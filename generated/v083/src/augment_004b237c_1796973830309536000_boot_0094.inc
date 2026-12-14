#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009489a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009489a8u, 6u, 0x80e981ull, 0x0ull);
    {   /* 009489a8 SUB ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x009489aeu, 5u, 0xfffe56e7e9ull, 0x0ull);
    TAIL_FN(0092e09a); return;  /* 009489ae JMP 0x92e09a */
}
void fn_00949126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949126u, 2u, 0x16aull, 0x0ull);
    {   /* 00949126 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949128u, 1u, 0x58ull, 0x0ull);
    {   /* 00949128 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00949129u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949129 RET */
}
void fn_0094912a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094912au, 2u, 0xc033ull, 0x0ull);
    {   /* 0094912a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094912cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094912c RET */
}
void fn_0094912d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094912du, 2u, 0xc033ull, 0x0ull);
    {   /* 0094912d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094912fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094912f RET */
}
void fn_00949130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949130u, 6u, 0x2ae0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2ae0u));  /* 00949130 MOV EAX,dword ptr [ECX + 0x2ae0] */
    s3_instruction(c, 0x00949136u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949136 RET */
}
void fn_00949137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949137u, 6u, 0x3178818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3178u));  /* 00949137 MOV EAX,dword ptr [ECX + 0x3178] */
    s3_instruction(c, 0x0094913du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094913d RET */
}
void fn_00949165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949165u, 5u, 0xbf12ecb8ull, 0x0ull);
    c->r[0] = 0xbf12ecu;  /* 00949165 MOV EAX,0xbf12ec */
    s3_instruction(c, 0x0094916au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094916a RET */
}
void fn_0094916b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094916bu, 5u, 0xbf12ecb8ull, 0x0ull);
    c->r[0] = 0xbf12ecu;  /* 0094916b MOV EAX,0xbf12ec */
    s3_instruction(c, 0x00949170u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00949170 MOV ECX,EAX */
    s3_instruction(c, 0x00949172u, 2u, 0xc985ull, 0x0ull);
    {   /* 00949172 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949174u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949182; }  /* 00949174 JE 0x949182 */
L_00949176: ;
    s3_instruction(c, 0x00949176u, 4u, 0x424443bull, 0x0ull);
    {   /* 00949176 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0094917au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949187; }  /* 0094917a JE 0x949187 */
    s3_instruction(c, 0x0094917cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094917c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094917eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094917e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949180u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00949176; }  /* 00949180 JNE 0x949176 */
L_00949182: ;
    s3_instruction(c, 0x00949182u, 2u, 0xc033ull, 0x0ull);
    {   /* 00949182 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00949184: ;
    s3_instruction(c, 0x00949184u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00949184 RET 0x4 */
L_00949187: ;
    s3_instruction(c, 0x00949187u, 2u, 0x16aull, 0x0ull);
    {   /* 00949187 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949189u, 1u, 0x58ull, 0x0ull);
    {   /* 00949189 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094918au, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00949184;  /* 0094918a JMP 0x949184 */
}
void fn_0094918d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094918du, 1u, 0x56ull, 0x0ull);
    {   /* 0094918d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094918eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094918e MOV ESI,ECX */
    s3_instruction(c, 0x00949190u, 5u, 0x38e8ull, 0x0ull);
    {   /* 00949190 CALL 0x9491cd */
        c->r[4] -= 4; wr32(c->r[4], 0x949195u);
        CALL_FN(009491cd);
    }
    s3_verify_return(c, 0x00949195u);
    s3_instruction(c, 0x00949195u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00949195 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094919au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009491aa; }  /* 0094919a JE 0x9491aa */
    s3_instruction(c, 0x0094919cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0094919c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0094919fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094919f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009491a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009491a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009491a5u, 5u, 0xffaba043e8ull, 0x0ull);
    {   /* 009491a5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9491aau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009491aau);
L_009491aa: ;
    s3_instruction(c, 0x009491aau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009491aa LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009491adu, 1u, 0x5eull, 0x0ull);
    {   /* 009491ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009491aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009491ae RET 0x4 */
}
void fn_009491cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009491cdu, 5u, 0xade02bb8ull, 0x0ull);
    c->r[0] = 0xade02bu;  /* 009491cd MOV EAX,0xade02b */
    s3_instruction(c, 0x009491d2u, 5u, 0x1179c1e8ull, 0x0ull);
    {   /* 009491d2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9491d7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009491d7u);
    s3_instruction(c, 0x009491d7u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 009491d7 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x009491dau, 1u, 0x53ull, 0x0ull);
    {   /* 009491da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009491dbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009491db MOV EBX,ECX */
    s3_instruction(c, 0x009491ddu, 7u, 0xb3d20cf843c7ull, 0x0ull);
    wr32((c->r[3] + 0xfffffff8u), (uint32_t)(0xb3d20cu));  /* 009491dd MOV dword ptr [EBX + -0x8],0xb3d20c */
    s3_instruction(c, 0x009491e4u, 7u, 0xb3d1e8fc43c7ull, 0x0ull);
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(0xb3d1e8u));  /* 009491e4 MOV dword ptr [EBX + -0x4],0xb3d1e8 */
    s3_instruction(c, 0x009491ebu, 1u, 0x56ull, 0x0ull);
    {   /* 009491eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009491ecu, 6u, 0xb3d1e403c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xb3d1e4u));  /* 009491ec MOV dword ptr [EBX],0xb3d1e4 */
    s3_instruction(c, 0x009491f2u, 1u, 0x57ull, 0x0ull);
    {   /* 009491f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009491f3u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009491f3 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009491f6u, 10u, 0xd1cc0000008083c7ull, 0xb3ull);
    wr32((c->r[3] + 0x80u), (uint32_t)(0xb3d1ccu));  /* 009491f6 MOV dword ptr [EBX + 0x80],0xb3d1cc */
    s3_instruction(c, 0x00949200u, 6u, 0x11a0b3ffull, 0x0ull);
    {   /* 00949200 PUSH dword ptr [EBX + 0x11a0] */
        uint32_t v_ = rd32((c->r[3] + 0x11a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949206u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00949206 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x0094920cu, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 0094920c MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00949213u, 5u, 0xffafab09e8ull, 0x0ull);
    {   /* 00949213 CALL 0x443d21 */
        c->r[4] -= 4; wr32(c->r[4], 0x949218u);
        recomp_call(c, 0x443d21u);
    }
    s3_verify_return(c, 0x00949218u);
    s3_instruction(c, 0x00949218u, 6u, 0x314c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x314cu));  /* 00949218 MOV EAX,dword ptr [EBX + 0x314c] */
    s3_instruction(c, 0x0094921eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094921e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949220u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949229; }  /* 00949220 JE 0x949229 */
    s3_instruction(c, 0x00949222u, 1u, 0x50ull, 0x0ull);
    {   /* 00949222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949223u, 5u, 0x40777e8ull, 0x0ull);
    {   /* 00949223 CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x949228u);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x00949228u);
    s3_instruction(c, 0x00949228u, 1u, 0x59ull, 0x0ull);
    {   /* 00949228 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00949229: ;
    s3_instruction(c, 0x00949229u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 00949229 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00949230u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094923c; }  /* 00949230 JNE 0x94923c */
    s3_instruction(c, 0x00949232u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00949232 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949237u, 5u, 0x116ba8e8ull, 0x0ull);
    {   /* 00949237 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94923cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094923cu);
L_0094923c: ;
    s3_instruction(c, 0x0094923cu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0094923c MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00949242u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00949242 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00949245u, 1u, 0x50ull, 0x0ull);
    {   /* 00949245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949246u, 5u, 0xffaee280e8ull, 0x0ull);
    {   /* 00949246 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x94924bu);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x0094924bu);
    s3_instruction(c, 0x0094924bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094924b MOV ESI,EAX */
    s3_instruction(c, 0x0094924du, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094924d CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00949250u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00949250 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00949254u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00949260; }  /* 00949254 JNE 0x949260 */
    s3_instruction(c, 0x00949256u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00949256 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094925bu, 5u, 0x116b84e8ull, 0x0ull);
    {   /* 0094925b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x949260u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00949260u);
L_00949260: ;
    s3_instruction(c, 0x00949260u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00949260 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00949262u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00949262 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x00949267u, 3u, 0xc87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc8u);  /* 00949267 LEA EDI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0094926au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094926a MOVSD */
    s3_instruction(c, 0x0094926bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094926b MOVSD */
    s3_instruction(c, 0x0094926cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094926c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094926eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094926e MOVSD */
    s3_instruction(c, 0x0094926fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094926f MOVSD */
    s3_instruction(c, 0x00949270u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00949270 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00949273u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00949273 MOV EDI,ESP */
    s3_instruction(c, 0x00949275u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00949275 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00949278u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949278 MOVSD */
    s3_instruction(c, 0x00949279u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949279 MOVSD */
    s3_instruction(c, 0x0094927au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094927a MOVSD */
    s3_instruction(c, 0x0094927bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094927b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094927cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094927c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094927fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094927f MOVSD */
    s3_instruction(c, 0x00949280u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00949280 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x949283u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949283u);
    s3_instruction(c, 0x00949283u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949283 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949285u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949295; }  /* 00949285 JGE 0x949295 */
    s3_instruction(c, 0x00949287u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00949287 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094928cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094928c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094928fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094928f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949290u, 5u, 0x116b5de8ull, 0x0ull);
    {   /* 00949290 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x949295u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00949295u);
L_00949295: ;
    s3_instruction(c, 0x00949295u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00949295 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00949298u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00949298 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0094929cu, 5u, 0xffacc3fde8ull, 0x0ull);
    {   /* 0094929c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9492a1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009492a1u);
    s3_instruction(c, 0x009492a1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 009492a1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x009492a6u, 1u, 0x56ull, 0x0ull);
    {   /* 009492a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009492a7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009492a7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009492aau, 5u, 0xffab9cd6e8ull, 0x0ull);
    {   /* 009492aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9492afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009492afu);
    s3_instruction(c, 0x009492afu, 1u, 0x56ull, 0x0ull);
    {   /* 009492af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009492b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009492b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009492b3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009492b3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009492b7u, 5u, 0xffab9cc9e8ull, 0x0ull);
    {   /* 009492b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9492bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009492bcu);
    s3_instruction(c, 0x009492bcu, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 009492bc CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009492c3u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009492c3 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009492c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009492d3; }  /* 009492c7 JNE 0x9492d3 */
    s3_instruction(c, 0x009492c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009492c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009492ceu, 5u, 0x116b11e8ull, 0x0ull);
    {   /* 009492ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9492d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009492d3u);
L_009492d3: ;
    s3_instruction(c, 0x009492d3u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009492d3 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009492d9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009492d9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009492dcu, 1u, 0x50ull, 0x0ull);
    {   /* 009492dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009492ddu, 5u, 0xffaee1e9e8ull, 0x0ull);
    {   /* 009492dd CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x9492e2u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x009492e2u);
    s3_instruction(c, 0x009492e2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009492e2 MOV ESI,EAX */
    s3_instruction(c, 0x009492e4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009492e4 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x009492e7u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009492e7 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009492ebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009492f7; }  /* 009492eb JNE 0x9492f7 */
    s3_instruction(c, 0x009492edu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009492ed PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009492f2u, 5u, 0x116aede8ull, 0x0ull);
    {   /* 009492f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9492f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009492f7u);
L_009492f7: ;
    s3_instruction(c, 0x009492f7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009492f7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009492f9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009492f9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009492fcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009492fc MOV EDI,ESP */
    s3_instruction(c, 0x009492feu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 009492fe LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00949301u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949301 MOVSD */
    s3_instruction(c, 0x00949302u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949302 MOVSD */
    s3_instruction(c, 0x00949303u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00949303 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00949305u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949305 MOVSD */
    s3_instruction(c, 0x00949306u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949306 MOVSD */
    s3_instruction(c, 0x00949307u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00949307 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094930au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094930a MOV EDI,ESP */
    s3_instruction(c, 0x0094930cu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0094930c LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094930fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094930f MOVSD */
    s3_instruction(c, 0x00949310u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949310 MOVSD */
    s3_instruction(c, 0x00949311u, 2u, 0x6aull, 0x0ull);
    {   /* 00949311 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949313u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00949313 MOVSD */
    s3_instruction(c, 0x00949314u, 2u, 0x6aull, 0x0ull);
    {   /* 00949314 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949316u, 1u, 0x50ull, 0x0ull);
    {   /* 00949316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949317u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00949317 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094931au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094931a MOVSD */
    s3_instruction(c, 0x0094931bu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0094931b CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x949321u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949321u);
    s3_instruction(c, 0x00949321u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949321 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949323u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949333; }  /* 00949323 JGE 0x949333 */
    s3_instruction(c, 0x00949325u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00949325 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094932au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094932a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094932du, 1u, 0x50ull, 0x0ull);
    {   /* 0094932d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094932eu, 5u, 0x116abfe8ull, 0x0ull);
    {   /* 0094932e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x949333u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00949333u);
L_00949333: ;
    s3_instruction(c, 0x00949333u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00949333 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00949336u, 5u, 0xffacc363e8ull, 0x0ull);
    {   /* 00949336 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x94933bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0094933bu);
    s3_instruction(c, 0x0094933bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0094933b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094933eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094933e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094933fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0094933f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00949343u, 5u, 0xffab95d5e8ull, 0x0ull);
    {   /* 00949343 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x949348u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00949348u);
    s3_instruction(c, 0x00949348u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949348 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094934au, 1u, 0x59ull, 0x0ull);
    {   /* 0094934a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094934bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00949353; }  /* 0094934b JGE 0x949353 */
    s3_instruction(c, 0x0094934du, 1u, 0x50ull, 0x0ull);
    {   /* 0094934d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094934eu, 5u, 0x116a91e8ull, 0x0ull);
    {   /* 0094934e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x949353u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00949353u);
L_00949353: ;
    s3_instruction(c, 0x00949353u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00949353 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00949356u, 1u, 0x50ull, 0x0ull);
    {   /* 00949356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949357u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00949357 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0094935bu, 5u, 0xffab95bde8ull, 0x0ull);
    {   /* 0094935b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x949360u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00949360u);
    s3_instruction(c, 0x00949360u, 2u, 0xc085ull, 0x0ull);
    {   /* 00949360 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00949362u, 1u, 0x59ull, 0x0ull);
    {   /* 00949362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00949363u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094936b; }  /* 00949363 JGE 0x94936b */
    s3_instruction(c, 0x00949365u, 1u, 0x50ull, 0x0ull);
    {   /* 00949365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949366u, 5u, 0x116a79e8ull, 0x0ull);
    {   /* 00949366 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94936bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094936bu);
L_0094936b: ;
    s3_instruction(c, 0x0094936bu, 6u, 0x32608b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3260u);  /* 0094936b LEA ECX,dword ptr [EBX + 0x3260] */
    s3_instruction(c, 0x00949371u, 5u, 0xaf2074beull, 0x0ull);
    c->r[6] = 0xaf2074u;  /* 00949371 MOV ESI,0xaf2074 */
    s3_instruction(c, 0x00949376u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00949376 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0094937au, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0094937a MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x0094937cu, 5u, 0xffb2b441e8ull, 0x0ull);
    {   /* 0094937c CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x949381u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00949381u);
    s3_instruction(c, 0x00949381u, 6u, 0x32488b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3248u);  /* 00949381 LEA ECX,dword ptr [EBX + 0x3248] */
    s3_instruction(c, 0x00949387u, 5u, 0xffacc339e8ull, 0x0ull);
    {   /* 00949387 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94938cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0094938cu);
    s3_instruction(c, 0x0094938cu, 6u, 0x32448b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3244u);  /* 0094938c LEA ECX,dword ptr [EBX + 0x3244] */
    s3_instruction(c, 0x00949392u, 5u, 0xffacc32ee8ull, 0x0ull);
    {   /* 00949392 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x949397u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00949397u);
    s3_instruction(c, 0x00949397u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00949397 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094939cu, 2u, 0x56aull, 0x0ull);
    {   /* 0094939c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094939eu, 2u, 0x46aull, 0x0ull);
    {   /* 0094939e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009493a0u, 6u, 0x3230838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x3230u);  /* 009493a0 LEA EAX,dword ptr [EBX + 0x3230] */
    s3_instruction(c, 0x009493a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009493a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009493a7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009493a7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009493abu, 5u, 0x117ce8e8ull, 0x0ull);
    {   /* 009493ab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9493b0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009493b0u);
    s3_instruction(c, 0x009493b0u, 6u, 0x322c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x322cu);  /* 009493b0 LEA ECX,dword ptr [EBX + 0x322c] */
    s3_instruction(c, 0x009493b6u, 5u, 0xffacc30ae8ull, 0x0ull);
    {   /* 009493b6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9493bbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009493bbu);
    s3_instruction(c, 0x009493bbu, 6u, 0x32288b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3228u);  /* 009493bb LEA ECX,dword ptr [EBX + 0x3228] */
    s3_instruction(c, 0x009493c1u, 5u, 0xffacc2d8e8ull, 0x0ull);
    {   /* 009493c1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9493c6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009493c6u);
    s3_instruction(c, 0x009493c6u, 6u, 0x32248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3224u);  /* 009493c6 LEA ECX,dword ptr [EBX + 0x3224] */
    s3_instruction(c, 0x009493ccu, 5u, 0xffacc2cde8ull, 0x0ull);
    {   /* 009493cc CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x9493d1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x009493d1u);
    s3_instruction(c, 0x009493d1u, 6u, 0x32048b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3204u);  /* 009493d1 LEA ECX,dword ptr [EBX + 0x3204] */
    s3_instruction(c, 0x009493d7u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009493d7 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009493dbu, 6u, 0xb3d26001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d260u));  /* 009493db MOV dword ptr [ECX],0xb3d260 */
    s3_instruction(c, 0x009493e1u, 5u, 0x184cbe8ull, 0x0ull);
    {   /* 009493e1 CALL 0x9618b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9493e6u);
        CALL_FN(009618b1);
    }
    s3_verify_return(c, 0x009493e6u);
    s3_instruction(c, 0x009493e6u, 6u, 0x31f48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31f4u);  /* 009493e6 LEA ECX,dword ptr [EBX + 0x31f4] */
    s3_instruction(c, 0x009493ecu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009493ec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009493f0u, 5u, 0x181a6e8ull, 0x0ull);
    {   /* 009493f0 CALL 0x96159b */
        c->r[4] -= 4; wr32(c->r[4], 0x9493f5u);
        recomp_call(c, 0x96159bu);
    }
    s3_verify_return(c, 0x009493f5u);
    s3_instruction(c, 0x009493f5u, 6u, 0x31e08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31e0u);  /* 009493f5 LEA ECX,dword ptr [EBX + 0x31e0] */
    s3_instruction(c, 0x009493fbu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009493fb MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009493ffu, 6u, 0xaf676801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6768u));  /* 009493ff MOV dword ptr [ECX],0xaf6768 */
    s3_instruction(c, 0x00949405u, 5u, 0xffc97e12e8ull, 0x0ull);
    {   /* 00949405 CALL 0x5e121c */
        c->r[4] -= 4; wr32(c->r[4], 0x94940au);
        recomp_call(c, 0x5e121cu);
    }
    s3_verify_return(c, 0x0094940au);
    s3_instruction(c, 0x0094940au, 6u, 0x31c88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31c8u);  /* 0094940a LEA ECX,dword ptr [EBX + 0x31c8] */
    s3_instruction(c, 0x00949410u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00949410 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00949414u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 00949414 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x00949416u, 5u, 0xffb2b3a7e8ull, 0x0ull);
    {   /* 00949416 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94941bu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0094941bu);
    s3_instruction(c, 0x0094941bu, 6u, 0x31b08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31b0u);  /* 0094941b LEA ECX,dword ptr [EBX + 0x31b0] */
    s3_instruction(c, 0x00949421u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00949421 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00949425u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 00949425 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x00949427u, 5u, 0xffb2b396e8ull, 0x0ull);
    {   /* 00949427 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94942cu);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0094942cu);
    s3_instruction(c, 0x0094942cu, 6u, 0x31908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3190u);  /* 0094942c LEA ECX,dword ptr [EBX + 0x3190] */
    s3_instruction(c, 0x00949432u, 5u, 0xb3d264bfull, 0x0ull);
    c->r[7] = 0xb3d264u;  /* 00949432 MOV EDI,0xb3d264 */
    s3_instruction(c, 0x00949437u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00949437 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0094943bu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0094943b MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0094943du, 5u, 0x18a23e8ull, 0x0ull);
    {   /* 0094943d CALL 0x961e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x949442u);
        recomp_call(c, 0x961e65u);
    }
    s3_verify_return(c, 0x00949442u);
    s3_instruction(c, 0x00949442u, 6u, 0x317c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x317cu);  /* 00949442 LEA ECX,dword ptr [EBX + 0x317c] */
    s3_instruction(c, 0x00949448u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00949448 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0094944cu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0094944c MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x0094944eu, 5u, 0x18a12e8ull, 0x0ull);
    {   /* 0094944e CALL 0x961e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x949453u);
        recomp_call(c, 0x961e65u);
    }
    s3_verify_return(c, 0x00949453u);
    s3_instruction(c, 0x00949453u, 6u, 0x3178838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3178u));  /* 00949453 MOV EAX,dword ptr [EBX + 0x3178] */
    s3_instruction(c, 0x00949459u, 2u, 0xff33ull, 0x0ull);
    {   /* 00949459 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094945bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0094945b CMP EAX,EDI */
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
    s3_instruction(c, 0x0094945du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0094945d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00949461u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949469; }  /* 00949461 JE 0x949469 */
    s3_instruction(c, 0x00949463u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00949463 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00949465u, 1u, 0x50ull, 0x0ull);
    {   /* 00949465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949466u, 3u, 0x851ffull, 0x0ull);
    {   /* 00949466 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x949469u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00949469u);
L_00949469: ;
    s3_instruction(c, 0x00949469u, 6u, 0x31508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3150u);  /* 00949469 LEA ECX,dword ptr [EBX + 0x3150] */
    s3_instruction(c, 0x0094946fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0094946f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00949473u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 00949473 MOV dword ptr [ECX],ESI */
    s3_instruction(c, 0x00949475u, 5u, 0xffb2b348e8ull, 0x0ull);
    {   /* 00949475 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94947au);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x0094947au);
    s3_instruction(c, 0x0094947au, 6u, 0x3134838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3134u));  /* 0094947a MOV EAX,dword ptr [EBX + 0x3134] */
    s3_instruction(c, 0x00949480u, 2u, 0xc73bull, 0x0ull);
    {   /* 00949480 CMP EAX,EDI */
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
    s3_instruction(c, 0x00949482u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00949482 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00949486u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094948e; }  /* 00949486 JE 0x94948e */
    s3_instruction(c, 0x00949488u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00949488 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094948au, 1u, 0x50ull, 0x0ull);
    {   /* 0094948a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094948bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0094948b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94948eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094948eu);
L_0094948e: ;
    s3_instruction(c, 0x0094948eu, 6u, 0x30c48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30c4u);  /* 0094948e LEA ECX,dword ptr [EBX + 0x30c4] */
    s3_instruction(c, 0x00949494u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00949494 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00949498u, 6u, 0xb3d26801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d268u));  /* 00949498 MOV dword ptr [ECX],0xb3d268 */
    s3_instruction(c, 0x0094949eu, 5u, 0x187bae8ull, 0x0ull);
    {   /* 0094949e CALL 0x961c5d */
        c->r[4] -= 4; wr32(c->r[4], 0x9494a3u);
        CALL_FN(00961c5d);
    }
    s3_verify_return(c, 0x009494a3u);
    s3_instruction(c, 0x009494a3u, 6u, 0x2bac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2bacu);  /* 009494a3 LEA ECX,dword ptr [EBX + 0x2bac] */
    s3_instruction(c, 0x009494a9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009494a9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009494adu, 5u, 0xfff9d6f1e8ull, 0x0ull);
    {   /* 009494ad CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9494b2u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x009494b2u);
    s3_instruction(c, 0x009494b2u, 6u, 0x2b988b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2b98u);  /* 009494b2 LEA ECX,dword ptr [EBX + 0x2b98] */
    s3_instruction(c, 0x009494b8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009494b8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009494bcu, 5u, 0xffafc5c6e8ull, 0x0ull);
    {   /* 009494bc CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x9494c1u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x009494c1u);
    s3_instruction(c, 0x009494c1u, 6u, 0x2b5cbb39ull, 0x0ull);
    {   /* 009494c1 CMP dword ptr [EBX + 0x2b5c],EDI */
        uint32_t ad_ = (c->r[3] + 0x2b5cu);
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
    s3_instruction(c, 0x009494c7u, 6u, 0x2b58b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x2b58u);  /* 009494c7 LEA ESI,dword ptr [EBX + 0x2b58] */
    s3_instruction(c, 0x009494cdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009494cd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009494d1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009494de; }  /* 009494d1 JE 0x9494de */
    s3_instruction(c, 0x009494d3u, 1u, 0x57ull, 0x0ull);
    {   /* 009494d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009494d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009494d4 MOV ECX,ESI */
    s3_instruction(c, 0x009494d6u, 5u, 0xffbb7943e8ull, 0x0ull);
    {   /* 009494d6 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9494dbu);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009494dbu);
    s3_instruction(c, 0x009494dbu, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 009494db MOV dword ptr [ESI + 0x4],EDI */
L_009494de: ;
    s3_instruction(c, 0x009494deu, 6u, 0x2b308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x2b30u);  /* 009494de LEA ECX,dword ptr [EBX + 0x2b30] */
    s3_instruction(c, 0x009494e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009494e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009494e8u, 6u, 0xb3d26c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d26cu));  /* 009494e8 MOV dword ptr [ECX],0xb3d26c */
    s3_instruction(c, 0x009494eeu, 5u, 0x18548e8ull, 0x0ull);
    {   /* 009494ee CALL 0x961a3b */
        c->r[4] -= 4; wr32(c->r[4], 0x9494f3u);
        recomp_call(c, 0x961a3bu);
    }
    s3_verify_return(c, 0x009494f3u);
    s3_instruction(c, 0x009494f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009494f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009494f7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009494f7 MOV ECX,EBX */
    s3_instruction(c, 0x009494f9u, 6u, 0xbebf983d89ull, 0x0ull);
    wr32(0xbebf98u, (uint32_t)(c->r[7]));  /* 009494f9 MOV dword ptr [0xbebf98],EDI */
    s3_instruction(c, 0x009494ffu, 5u, 0xfffe4cafe8ull, 0x0ull);
    {   /* 009494ff CALL 0x92e1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x949504u);
        recomp_call(c, 0x92e1b3u);
    }
    s3_verify_return(c, 0x00949504u);
    s3_instruction(c, 0x00949504u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00949504 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00949507u, 1u, 0x5full, 0x0ull);
    {   /* 00949507 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00949508u, 1u, 0x5eull, 0x0ull);
    {   /* 00949508 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00949509u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00949509 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00949510u, 1u, 0x5bull, 0x0ull);
    {   /* 00949510 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00949511u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00949511 LEAVE */
    s3_instruction(c, 0x00949512u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949512 RET */
}
void fn_00949b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949b15u, 1u, 0x55ull, 0x0ull);
    {   /* 00949b15 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b16u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00949b16 MOV EBP,ESP */
    s3_instruction(c, 0x00949b18u, 1u, 0x51ull, 0x0ull);
    {   /* 00949b18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b19u, 1u, 0x51ull, 0x0ull);
    {   /* 00949b19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b1au, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00949b1a MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00949b20u, 1u, 0x56ull, 0x0ull);
    {   /* 00949b20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b21u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00949b21 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00949b24u, 1u, 0x50ull, 0x0ull);
    {   /* 00949b24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b25u, 5u, 0xffadc1e1e8ull, 0x0ull);
    {   /* 00949b25 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x949b2au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00949b2au);
    s3_instruction(c, 0x00949b2au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00949b2a CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00949b2eu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00949b2e MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00949b31u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00949b41; }  /* 00949b31 JE 0x949b41 */
    s3_instruction(c, 0x00949b33u, 2u, 0x6aull, 0x0ull);
    {   /* 00949b33 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b35u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00949b35 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00949b38u, 5u, 0xffadf107e8ull, 0x0ull);
    {   /* 00949b38 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x949b3du);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00949b3du);
    s3_instruction(c, 0x00949b3du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00949b3d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00949b41: ;
    s3_instruction(c, 0x00949b41u, 3u, 0x3576ffull, 0x0ull);
    {   /* 00949b41 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b44u, 3u, 0x33c683ull, 0x0ull);
    {   /* 00949b44 ADD ESI,0x33 */
        uint32_t a_ = c->r[6], b_ = 0x33u;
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
    s3_instruction(c, 0x00949b47u, 1u, 0x56ull, 0x0ull);
    {   /* 00949b47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00949b48u, 5u, 0xffb2ab10e8ull, 0x0ull);
    {   /* 00949b48 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x949b4du);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00949b4du);
    s3_instruction(c, 0x00949b4du, 1u, 0x59ull, 0x0ull);
    {   /* 00949b4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00949b4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00949b4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00949b4fu, 1u, 0x5eull, 0x0ull);
    {   /* 00949b4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00949b50u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00949b50 LEAVE */
    s3_instruction(c, 0x00949b51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949b51 RET */
}
void fn_00949b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00949b52u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00949b52 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00949b57u, 5u, 0x213405ull, 0x0ull);
    {   /* 00949b57 ADD EAX,0x2134 */
        uint32_t a_ = c->r[0], b_ = 0x2134u;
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
    s3_instruction(c, 0x00949b5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00949b5c RET */
}
void fn_0094a10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094a10au, 1u, 0x56ull, 0x0ull);
    {   /* 0094a10a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a10bu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0094a10b PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a10fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094a10f MOV ESI,ECX */
    s3_instruction(c, 0x0094a111u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0094a111 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a115u, 5u, 0xfffe4bb7e8ull, 0x0ull);
    {   /* 0094a115 CALL 0x92ecd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a11au);
        recomp_call(c, 0x92ecd1u);
    }
    s3_verify_return(c, 0x0094a11au);
    s3_instruction(c, 0x0094a11au, 6u, 0x111c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x111cu));  /* 0094a11a MOV EAX,dword ptr [ESI + 0x111c] */
    s3_instruction(c, 0x0094a120u, 6u, 0x4e8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4e8u));  /* 0094a120 MOV ESI,dword ptr [ESI + 0x4e8] */
    s3_instruction(c, 0x0094a126u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094a126 MOV ECX,ESI */
    s3_instruction(c, 0x0094a128u, 2u, 0xce33ull, 0x0ull);
    {   /* 0094a128 XOR ECX,ESI */
        uint32_t r_ = (c->r[1] ^ c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a12au, 3u, 0x1e183ull, 0x0ull);
    {   /* 0094a12a AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a12du, 2u, 0xce33ull, 0x0ull);
    {   /* 0094a12d XOR ECX,ESI */
        uint32_t r_ = (c->r[1] ^ c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a12fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094a12f MOV EDX,EAX */
    s3_instruction(c, 0x0094a131u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0094a131 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0094a134u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0094a134 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x0094a136u, 2u, 0xd21bull, 0x0ull);
    {   /* 0094a136 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a138u, 2u, 0xd023ull, 0x0ull);
    {   /* 0094a138 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a13au, 6u, 0x1488a89ull, 0x0ull);
    wr32((c->r[2] + 0x148u), (uint32_t)(c->r[1]));  /* 0094a13a MOV dword ptr [EDX + 0x148],ECX */
    s3_instruction(c, 0x0094a140u, 1u, 0x5eull, 0x0ull);
    {   /* 0094a140 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094a141u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0094a141 RET 0x8 */
}
void fn_0094a144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094a144u, 5u, 0xade275b8ull, 0x0ull);
    c->r[0] = 0xade275u;  /* 0094a144 MOV EAX,0xade275 */
    s3_instruction(c, 0x0094a149u, 5u, 0x116a4ae8ull, 0x0ull);
    {   /* 0094a149 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a14eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094a14eu);
    s3_instruction(c, 0x0094a14eu, 6u, 0x790ec81ull, 0x0ull);
    {   /* 0094a14e SUB ESP,0x790 */
        uint32_t a_ = c->r[4], b_ = 0x790u;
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
    s3_instruction(c, 0x0094a154u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0094a154 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094a159u, 1u, 0x53ull, 0x0ull);
    {   /* 0094a159 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a15au, 1u, 0x56ull, 0x0ull);
    {   /* 0094a15a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a15bu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0094a15b MOV EBX,ECX */
    s3_instruction(c, 0x0094a15du, 1u, 0x57ull, 0x0ull);
    {   /* 0094a15d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a15eu, 6u, 0x203c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x203cu);  /* 0094a15e LEA ECX,dword ptr [EAX + 0x203c] */
    s3_instruction(c, 0x0094a164u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0094a164 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0094a167u, 5u, 0xffb29b72e8ull, 0x0ull);
    {   /* 0094a167 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x94a16cu);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0094a16cu);
    s3_instruction(c, 0x0094a16cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0094a16c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a16eu, 2u, 0x80a8ull, 0x0ull);
    {   /* 0094a16e TEST AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a170u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a186; }  /* 0094a170 JE 0x94a186 */
    s3_instruction(c, 0x0094a172u, 6u, 0x3178b339ull, 0x0ull);
    {   /* 0094a172 CMP dword ptr [EBX + 0x3178],ESI */
        uint32_t ad_ = (c->r[3] + 0x3178u);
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
    s3_instruction(c, 0x0094a178u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a186; }  /* 0094a178 JE 0x94a186 */
    s3_instruction(c, 0x0094a17au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094a17a MOV ECX,EBX */
    s3_instruction(c, 0x0094a17cu, 5u, 0xfffe69a6e8ull, 0x0ull);
    {   /* 0094a17c CALL 0x930b27 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a181u);
        recomp_call(c, 0x930b27u);
    }
    s3_verify_return(c, 0x0094a181u);
    s3_instruction(c, 0x0094a181u, 5u, 0x1c89e9ull, 0x0ull);
    goto L_0094be0f;  /* 0094a181 JMP 0x94be0f */
L_0094a186: ;
    s3_instruction(c, 0x0094a186u, 6u, 0x3204b339ull, 0x0ull);
    {   /* 0094a186 CMP dword ptr [EBX + 0x3204],ESI */
        uint32_t ad_ = (c->r[3] + 0x3204u);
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
    s3_instruction(c, 0x0094a18cu, 6u, 0x3204bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x3204u);  /* 0094a18c LEA EDI,dword ptr [EBX + 0x3204] */
    s3_instruction(c, 0x0094a192u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a1a9; }  /* 0094a192 JE 0x94a1a9 */
    s3_instruction(c, 0x0094a194u, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 0094a194 CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x94a19au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a19au);
    s3_instruction(c, 0x0094a19au, 3u, 0x44f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 0094a19a MOV ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094a19du, 3u, 0x32c183ull, 0x0ull);
    {   /* 0094a19d ADD ECX,0x32 */
        uint32_t a_ = c->r[1], b_ = 0x32u;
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
    s3_instruction(c, 0x0094a1a0u, 2u, 0xc13bull, 0x0ull);
    {   /* 0094a1a0 CMP EAX,ECX */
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
    s3_instruction(c, 0x0094a1a2u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0094a1a9; }  /* 0094a1a2 JBE 0x94a1a9 */
    s3_instruction(c, 0x0094a1a4u, 3u, 0x47789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 0094a1a4 MOV dword ptr [EDI + 0x4],ESI */
    s3_instruction(c, 0x0094a1a7u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0094a1a7 MOV dword ptr [EDI],ESI */
L_0094a1a9: ;
    s3_instruction(c, 0x0094a1a9u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0094a1a9 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0094a1afu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a1b0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094a1b0 MOV ECX,EDI */
    s3_instruction(c, 0x0094a1b2u, 5u, 0x1c6de8ull, 0x0ull);
    {   /* 0094a1b2 CALL 0x94be24 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1b7u);
        CALL_FN(0094be24);
    }
    s3_verify_return(c, 0x0094a1b7u);
    s3_instruction(c, 0x0094a1b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a1b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a1b9u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a1ce; }  /* 0094a1b9 JE 0x94a1ce */
    s3_instruction(c, 0x0094a1bbu, 6u, 0xffffff60b5ffull, 0x0ull);
    {   /* 0094a1bb PUSH dword ptr [EBP + -0xa0] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a1c1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094a1c1 MOV ECX,EBX */
    s3_instruction(c, 0x0094a1c3u, 6u, 0xffffff5cb5ffull, 0x0ull);
    {   /* 0094a1c3 PUSH dword ptr [EBP + -0xa4] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a1c9u, 5u, 0x2688e8ull, 0x0ull);
    {   /* 0094a1c9 CALL 0x94c856 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1ceu);
        recomp_call(c, 0x94c856u);
    }
    s3_verify_return(c, 0x0094a1ceu);
L_0094a1ce: ;
    s3_instruction(c, 0x0094a1ceu, 5u, 0x3d084e8ull, 0x0ull);
    {   /* 0094a1ce CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1d3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094a1d3u);
    s3_instruction(c, 0x0094a1d3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094a1d3 MOV EDI,EAX */
    s3_instruction(c, 0x0094a1d5u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0094a1d5 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0094a1d8u, 5u, 0xffaed82fe8ull, 0x0ull);
    {   /* 0094a1d8 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1ddu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094a1ddu);
    s3_instruction(c, 0x0094a1ddu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0094a1dd LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0094a1e3u, 5u, 0xffbeec6ee8ull, 0x0ull);
    {   /* 0094a1e3 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1e8u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0094a1e8u);
    s3_instruction(c, 0x0094a1e8u, 5u, 0x623a8243dull, 0x0ull);
    {   /* 0094a1e8 CMP EAX,0x623a824 */
        uint32_t a_ = c->r[0], b_ = 0x623a824u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a1edu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a20a; }  /* 0094a1ed JE 0x94a20a */
    s3_instruction(c, 0x0094a1efu, 5u, 0xffaed818e8ull, 0x0ull);
    {   /* 0094a1ef CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1f4u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094a1f4u);
    s3_instruction(c, 0x0094a1f4u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0094a1f4 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0094a1fau, 5u, 0xffbeec57e8ull, 0x0ull);
    {   /* 0094a1fa CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a1ffu);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0094a1ffu);
    s3_instruction(c, 0x0094a1ffu, 5u, 0x23c36d113dull, 0x0ull);
    {   /* 0094a1ff CMP EAX,0x23c36d11 */
        uint32_t a_ = c->r[0], b_ = 0x23c36d11u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a204u, 6u, 0x5d1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a7db; }  /* 0094a204 JNE 0x94a7db */
L_0094a20a: ;
    s3_instruction(c, 0x0094a20au, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094a20a LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094a20du, 1u, 0x50ull, 0x0ull);
    {   /* 0094a20d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a20eu, 6u, 0xaf006c15ffull, 0x0ull);
    {   /* 0094a20e CALL dword ptr [0xaf006c] */
        uint32_t t_ = rd32(0xaf006cu);
        c->r[4] -= 4; wr32(c->r[4], 0x94a214u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a214u);
    s3_instruction(c, 0x0094a214u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0094a214 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0094a21au, 1u, 0x50ull, 0x0ull);
    {   /* 0094a21a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a21bu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094a21b LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094a21eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a21e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a21fu, 6u, 0xaf006815ffull, 0x0ull);
    {   /* 0094a21f CALL dword ptr [0xaf0068] */
        uint32_t t_ = rd32(0xaf0068u);
        c->r[4] -= 4; wr32(c->r[4], 0x94a225u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a225u);
    s3_instruction(c, 0x0094a225u, 4u, 0xa645b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffa6u)));  /* 0094a225 MOVZX EAX,word ptr [EBP + -0x5a] */
    s3_instruction(c, 0x0094a229u, 2u, 0x56aull, 0x0ull);
    {   /* 0094a229 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a22bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094a22b CDQ */
    s3_instruction(c, 0x0094a22cu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a22c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a22du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94a22du);  /* 0094a22d IDIV ECX */
    s3_instruction(c, 0x0094a22fu, 2u, 0xd63bull, 0x0ull);
    {   /* 0094a22f CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a231u, 6u, 0x5a4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094a7db; }  /* 0094a231 JE 0x94a7db */
    s3_instruction(c, 0x0094a237u, 6u, 0x3254838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x3254u);  /* 0094a237 LEA EAX,dword ptr [EBX + 0x3254] */
    s3_instruction(c, 0x0094a23du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094a23d MOV ECX,EDI */
    s3_instruction(c, 0x0094a23fu, 2u, 0x82bull, 0x0ull);
    {   /* 0094a23f SUB ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0094a241u, 6u, 0x1388f981ull, 0x0ull);
    {   /* 0094a241 CMP ECX,0x1388 */
        uint32_t a_ = c->r[1], b_ = 0x1388u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a247u, 6u, 0x58e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094a7db; }  /* 0094a247 JL 0x94a7db */
    s3_instruction(c, 0x0094a24du, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0094a24d MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0094a24fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0094a24f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0094a252u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0094a252 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0094a255u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0094a255 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0094a258u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 0094a258 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x0094a25bu, 2u, 0x56aull, 0x0ull);
    {   /* 0094a25b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a25du, 1u, 0x5full, 0x0ull);
    {   /* 0094a25d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094a25eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a25e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a261u, 5u, 0x158b68ull, 0x0ull);
    {   /* 0094a261 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a266u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a266 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a267u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a267 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a26bu, 2u, 0xfa2bull, 0x0ull);
    {   /* 0094a26b SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x0094a26du, 5u, 0xffe54593e8ull, 0x0ull);
    {   /* 0094a26d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a272u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094a272u);
    s3_instruction(c, 0x0094a272u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a272 MOV ECX,EAX */
    s3_instruction(c, 0x0094a274u, 5u, 0xffabc1dce8ull, 0x0ull);
    {   /* 0094a274 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a279u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0094a279u);
    s3_instruction(c, 0x0094a279u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094a279 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a27bu, 1u, 0x57ull, 0x0ull);
    {   /* 0094a27b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a27cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a27c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a27du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0094a27d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094a280u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a281u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0094a281 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0094a285u, 5u, 0xffafb8c1e8ull, 0x0ull);
    {   /* 0094a285 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x94a28au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0094a28au);
    s3_instruction(c, 0x0094a28au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094a28a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a28du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0094a28d ADD ESP,0xc */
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
    s3_instruction(c, 0x0094a290u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a290 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a292u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a292 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a296u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a2a2; }  /* 0094a296 JE 0x94a2a2 */
    s3_instruction(c, 0x0094a298u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0094a298 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0094a29bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a29b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a29cu, 5u, 0xffadea72e8ull, 0x0ull);
    {   /* 0094a29c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2a1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0094a2a1u);
    s3_instruction(c, 0x0094a2a1u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a2a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0094a2a2: ;
    s3_instruction(c, 0x0094a2a2u, 5u, 0xffaed765e8ull, 0x0ull);
    {   /* 0094a2a2 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2a7u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094a2a7u);
    s3_instruction(c, 0x0094a2a7u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0094a2a7 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0094a2adu, 5u, 0xffbeeba4e8ull, 0x0ull);
    {   /* 0094a2ad CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2b2u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0094a2b2u);
    s3_instruction(c, 0x0094a2b2u, 5u, 0x623a8243dull, 0x0ull);
    {   /* 0094a2b2 CMP EAX,0x623a824 */
        uint32_t a_ = c->r[0], b_ = 0x623a824u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a2b7u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0094a2b7 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0094a2bcu, 1u, 0x57ull, 0x0ull);
    {   /* 0094a2bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2bdu, 6u, 0x1c5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a488; }  /* 0094a2bd JNE 0x94a488 */
    s3_instruction(c, 0x0094a2c3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094a2c3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a2c6u, 5u, 0xffab8cbae8ull, 0x0ull);
    {   /* 0094a2c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a2cbu);
    s3_instruction(c, 0x0094a2cbu, 1u, 0x57ull, 0x0ull);
    {   /* 0094a2cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2ccu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094a2cc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a2cfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0094a2cf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0094a2d3u, 5u, 0xffab8cade8ull, 0x0ull);
    {   /* 0094a2d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a2d8u);
    s3_instruction(c, 0x0094a2d8u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a2d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2d9u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a2d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2dau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094a2da LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a2ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a2dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2deu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a2de LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2e2u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a2e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2e3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a2e3 MOV ECX,ESP */
    s3_instruction(c, 0x0094a2e5u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a2e5 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a2e8u, 5u, 0xb3d2b468ull, 0x0ull);
    {   /* 0094a2e8 PUSH 0xb3d2b4 */
        uint32_t v_ = 0xb3d2b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2edu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0094a2ed MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0094a2f1u, 5u, 0xffab908ce8ull, 0x0ull);
    {   /* 0094a2f1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a2f6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0094a2f6u);
    s3_instruction(c, 0x0094a2f6u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a2f6 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a2fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a2fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a2fdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0094a2fd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0094a301u, 5u, 0xffabc16ce8ull, 0x0ull);
    {   /* 0094a301 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a306u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0094a306u);
    s3_instruction(c, 0x0094a306u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a306 MOV ECX,EAX */
    s3_instruction(c, 0x0094a308u, 5u, 0xffab8373e8ull, 0x0ull);
    {   /* 0094a308 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a30du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0094a30du);
    s3_instruction(c, 0x0094a30du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a30d MOV ECX,EAX */
    s3_instruction(c, 0x0094a30fu, 5u, 0xffab977fe8ull, 0x0ull);
    {   /* 0094a30f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a314u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0094a314u);
    s3_instruction(c, 0x0094a314u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a314 MOV ECX,EAX */
    s3_instruction(c, 0x0094a316u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0094a316 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0094a31au, 5u, 0xffab8f93e8ull, 0x0ull);
    {   /* 0094a31a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a31fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0094a31fu);
    s3_instruction(c, 0x0094a31fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a31f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a322u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a322 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a325u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a326u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a326 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a329u, 5u, 0xffabaf7fe8ull, 0x0ull);
    {   /* 0094a329 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x94a32eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0094a32eu);
    s3_instruction(c, 0x0094a32eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a32e CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a330u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0094a330 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0094a335u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a341; }  /* 0094a335 JGE 0x94a341 */
    s3_instruction(c, 0x0094a337u, 2u, 0xc73bull, 0x0ull);
    {   /* 0094a337 CMP EAX,EDI */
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
    s3_instruction(c, 0x0094a339u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a341; }  /* 0094a339 JE 0x94a341 */
    s3_instruction(c, 0x0094a33bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a33b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a33cu, 5u, 0x115aa3e8ull, 0x0ull);
    {   /* 0094a33c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a341u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a341u);
L_0094a341: ;
    s3_instruction(c, 0x0094a341u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a341 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a347u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a347 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a348u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0094a348 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0094a34cu, 5u, 0xffab85cce8ull, 0x0ull);
    {   /* 0094a34c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a351u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a351u);
    s3_instruction(c, 0x0094a351u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a351 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a353u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a353 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a354u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a35c; }  /* 0094a354 JGE 0x94a35c */
    s3_instruction(c, 0x0094a356u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a357u, 5u, 0x115a88e8ull, 0x0ull);
    {   /* 0094a357 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a35cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a35cu);
L_0094a35c: ;
    s3_instruction(c, 0x0094a35cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a35c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a35fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a35f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a360u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0094a360 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0094a364u, 5u, 0xffab85b4e8ull, 0x0ull);
    {   /* 0094a364 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a369u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a369u);
    s3_instruction(c, 0x0094a369u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a369 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a36bu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a36b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a36cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a374; }  /* 0094a36c JGE 0x94a374 */
    s3_instruction(c, 0x0094a36eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a36e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a36fu, 5u, 0x115a70e8ull, 0x0ull);
    {   /* 0094a36f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a374u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a374u);
L_0094a374: ;
    s3_instruction(c, 0x0094a374u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094a374 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a377u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a378u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a378 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a37cu, 5u, 0xffab859ce8ull, 0x0ull);
    {   /* 0094a37c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a381u);
    s3_instruction(c, 0x0094a381u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a381 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a383u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a38c; }  /* 0094a384 JGE 0x94a38c */
    s3_instruction(c, 0x0094a386u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a387u, 5u, 0x115a58e8ull, 0x0ull);
    {   /* 0094a387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a38cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a38cu);
L_0094a38c: ;
    s3_instruction(c, 0x0094a38cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a38c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a38du, 1u, 0x56ull, 0x0ull);
    {   /* 0094a38d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a38eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0094a38e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a390u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094a390 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a393u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a394u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a394 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a395u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0094a395 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x94a39bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a39bu);
    s3_instruction(c, 0x0094a39bu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0094a39b SHL EAX,0x1 */
    s3_instruction(c, 0x0094a39du, 3u, 0x3c083ull, 0x0ull);
    {   /* 0094a39d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0094a3a0u, 3u, 0xfce083ull, 0x0ull);
    {   /* 0094a3a0 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a3a3u, 5u, 0x116de8e8ull, 0x0ull);
    {   /* 0094a3a3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3a8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0094a3a8u);
    s3_instruction(c, 0x0094a3a8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0094a3a8 MOV EAX,ESP */
    s3_instruction(c, 0x0094a3aau, 1u, 0x56ull, 0x0ull);
    {   /* 0094a3aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3abu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a3ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3acu, 2u, 0xff6aull, 0x0ull);
    {   /* 0094a3ac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a3ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3afu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0094a3af LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094a3b2u, 5u, 0xffadde6fe8ull, 0x0ull);
    {   /* 0094a3b2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3b7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0094a3b7u);
    s3_instruction(c, 0x0094a3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3b8u, 5u, 0xffb207f5e8ull, 0x0ull);
    {   /* 0094a3b8 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3bdu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0094a3bdu);
    s3_instruction(c, 0x0094a3bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a3bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a3beu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a3be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a3bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a3bf MOV ECX,ESP */
    s3_instruction(c, 0x0094a3c1u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a3c1 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a3c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a3c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3c5u, 5u, 0xffab8fb8e8ull, 0x0ull);
    {   /* 0094a3c5 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3cau);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0094a3cau);
    s3_instruction(c, 0x0094a3cau, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a3ca LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3d1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a3d1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a3d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a3d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a3d8u, 5u, 0xffab825ee8ull, 0x0ull);
    {   /* 0094a3d8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3ddu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0094a3ddu);
    s3_instruction(c, 0x0094a3ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a3dd MOV ECX,EAX */
    s3_instruction(c, 0x0094a3dfu, 5u, 0xffab9551e8ull, 0x0ull);
    {   /* 0094a3df CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3e4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0094a3e4u);
    s3_instruction(c, 0x0094a3e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a3e4 MOV ECX,EAX */
    s3_instruction(c, 0x0094a3e6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0094a3e6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0094a3eau, 5u, 0xffab8ec3e8ull, 0x0ull);
    {   /* 0094a3ea CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3efu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0094a3efu);
    s3_instruction(c, 0x0094a3efu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a3ef MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a3f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a3f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a3f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a3f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a3f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a3f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a3f9u, 5u, 0xffabaeafe8ull, 0x0ull);
    {   /* 0094a3f9 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x94a3feu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0094a3feu);
    s3_instruction(c, 0x0094a3feu, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a3fe CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a400u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a40c; }  /* 0094a400 JGE 0x94a40c */
    s3_instruction(c, 0x0094a402u, 2u, 0xc73bull, 0x0ull);
    {   /* 0094a402 CMP EAX,EDI */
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
    s3_instruction(c, 0x0094a404u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a40c; }  /* 0094a404 JE 0x94a40c */
    s3_instruction(c, 0x0094a406u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a407u, 5u, 0x1159d8e8ull, 0x0ull);
    {   /* 0094a407 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a40cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a40cu);
L_0094a40c: ;
    s3_instruction(c, 0x0094a40cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a40c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a412u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a413u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a413 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a417u, 5u, 0xffab8501e8ull, 0x0ull);
    {   /* 0094a417 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a41cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a41cu);
    s3_instruction(c, 0x0094a41cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a41c CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a41eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a41e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a41fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a427; }  /* 0094a41f JGE 0x94a427 */
    s3_instruction(c, 0x0094a421u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a421 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a422u, 5u, 0x1159bde8ull, 0x0ull);
    {   /* 0094a422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a427u);
L_0094a427: ;
    s3_instruction(c, 0x0094a427u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a427 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a428u, 5u, 0xff68ull, 0x0ull);
    {   /* 0094a428 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a42du, 1u, 0x56ull, 0x0ull);
    {   /* 0094a42d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a42eu, 1u, 0x51ull, 0x0ull);
    {   /* 0094a42e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a42fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a42f MOV ECX,ESP */
    s3_instruction(c, 0x0094a431u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a431 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a434u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a434 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a435u, 5u, 0xffae87d6e8ull, 0x0ull);
    {   /* 0094a435 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a43au);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0094a43au);
    s3_instruction(c, 0x0094a43au, 2u, 0xb56aull, 0x0ull);
    {   /* 0094a43a PUSH -0x4b */
        uint32_t v_ = 0xffffffb5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a43cu, 5u, 0x16968ull, 0x0ull);
    {   /* 0094a43c PUSH 0x169 */
        uint32_t v_ = 0x169u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a441u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a441 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a442u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a442 MOV ECX,ESP */
    s3_instruction(c, 0x0094a444u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0094a444 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0094a447u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a447 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a448u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0094a448 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0094a44cu, 5u, 0xffae878ce8ull, 0x0ull);
    {   /* 0094a44c CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x94a451u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0094a451u);
    s3_instruction(c, 0x0094a451u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a451 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a452u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a452 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a453u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0094a453 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a456u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a456 MOV ECX,ESP */
    s3_instruction(c, 0x0094a458u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a458 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a45cu, 5u, 0xffaddd61e8ull, 0x0ull);
    {   /* 0094a45c CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a461u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0094a461u);
    s3_instruction(c, 0x0094a461u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a461 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a464u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a465u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a465 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a469u, 5u, 0xffaf45d0e8ull, 0x0ull);
    {   /* 0094a469 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x94a46eu);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x0094a46eu);
    s3_instruction(c, 0x0094a46eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 0094a46e ADD ESP,0x28 */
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
    s3_instruction(c, 0x0094a471u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094a471 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a473u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094a473 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a476u, 5u, 0xffade297e8ull, 0x0ull);
    {   /* 0094a476 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a47bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0094a47bu);
    s3_instruction(c, 0x0094a47bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0094a47b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a47eu, 5u, 0xffacb242e8ull, 0x0ull);
    {   /* 0094a47e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a483u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0094a483u);
    s3_instruction(c, 0x0094a483u, 5u, 0x1c8e9ull, 0x0ull);
    goto L_0094a650;  /* 0094a483 JMP 0x94a650 */
L_0094a488: ;
    s3_instruction(c, 0x0094a488u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094a488 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a48bu, 5u, 0xffab8af5e8ull, 0x0ull);
    {   /* 0094a48b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a490u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a490u);
    s3_instruction(c, 0x0094a490u, 1u, 0x57ull, 0x0ull);
    {   /* 0094a490 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a491u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094a491 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a494u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0094a494 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0094a498u, 5u, 0xffab8ae8e8ull, 0x0ull);
    {   /* 0094a498 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a49du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a49du);
    s3_instruction(c, 0x0094a49du, 1u, 0x56ull, 0x0ull);
    {   /* 0094a49d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a49eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a49e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a49fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094a49f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4a3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a4a3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a4a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a4a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4a7u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a4a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4a8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a4a8 MOV ECX,ESP */
    s3_instruction(c, 0x0094a4aau, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a4aa MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a4adu, 5u, 0xb3d27068ull, 0x0ull);
    {   /* 0094a4ad PUSH 0xb3d270 */
        uint32_t v_ = 0xb3d270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4b2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0094a4b2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0094a4b6u, 5u, 0xffab8ec7e8ull, 0x0ull);
    {   /* 0094a4b6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4bbu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0094a4bbu);
    s3_instruction(c, 0x0094a4bbu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a4bb LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a4c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a4c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4c2u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0094a4c2 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0094a4c6u, 5u, 0xffabbfa7e8ull, 0x0ull);
    {   /* 0094a4c6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4cbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0094a4cbu);
    s3_instruction(c, 0x0094a4cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a4cb MOV ECX,EAX */
    s3_instruction(c, 0x0094a4cdu, 5u, 0xffab81aee8ull, 0x0ull);
    {   /* 0094a4cd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4d2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0094a4d2u);
    s3_instruction(c, 0x0094a4d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a4d2 MOV ECX,EAX */
    s3_instruction(c, 0x0094a4d4u, 5u, 0xffab95bae8ull, 0x0ull);
    {   /* 0094a4d4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4d9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0094a4d9u);
    s3_instruction(c, 0x0094a4d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a4d9 MOV ECX,EAX */
    s3_instruction(c, 0x0094a4dbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0094a4db MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0094a4dfu, 5u, 0xffab8dcee8ull, 0x0ull);
    {   /* 0094a4df CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4e4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0094a4e4u);
    s3_instruction(c, 0x0094a4e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a4e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a4e7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a4e7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a4eau, 1u, 0x50ull, 0x0ull);
    {   /* 0094a4ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a4ebu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a4eb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a4eeu, 5u, 0xffabadbae8ull, 0x0ull);
    {   /* 0094a4ee CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x94a4f3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0094a4f3u);
    s3_instruction(c, 0x0094a4f3u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a4f3 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a4f5u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0094a4f5 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0094a4fau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a506; }  /* 0094a4fa JGE 0x94a506 */
    s3_instruction(c, 0x0094a4fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 0094a4fc CMP EAX,EDI */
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
    s3_instruction(c, 0x0094a4feu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a506; }  /* 0094a4fe JE 0x94a506 */
    s3_instruction(c, 0x0094a500u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a501u, 5u, 0x1158dee8ull, 0x0ull);
    {   /* 0094a501 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a506u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a506u);
L_0094a506: ;
    s3_instruction(c, 0x0094a506u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a506 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a50cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a50du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0094a50d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0094a511u, 5u, 0xffab8407e8ull, 0x0ull);
    {   /* 0094a511 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a516u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a516u);
    s3_instruction(c, 0x0094a516u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a516 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a518u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a519u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a521; }  /* 0094a519 JGE 0x94a521 */
    s3_instruction(c, 0x0094a51bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a51b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a51cu, 5u, 0x1158c3e8ull, 0x0ull);
    {   /* 0094a51c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a521u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a521u);
L_0094a521: ;
    s3_instruction(c, 0x0094a521u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a521 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a524u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a525u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0094a525 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0094a529u, 5u, 0xffab83efe8ull, 0x0ull);
    {   /* 0094a529 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a52eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a52eu);
    s3_instruction(c, 0x0094a52eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a52e CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a530u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a531u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a539; }  /* 0094a531 JGE 0x94a539 */
    s3_instruction(c, 0x0094a533u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a534u, 5u, 0x1158abe8ull, 0x0ull);
    {   /* 0094a534 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a539u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a539u);
L_0094a539: ;
    s3_instruction(c, 0x0094a539u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094a539 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a53cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a53du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a53d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a541u, 5u, 0xffab83d7e8ull, 0x0ull);
    {   /* 0094a541 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a546u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a546u);
    s3_instruction(c, 0x0094a546u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a546 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a548u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a549u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a551; }  /* 0094a549 JGE 0x94a551 */
    s3_instruction(c, 0x0094a54bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a54b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a54cu, 5u, 0x115893e8ull, 0x0ull);
    {   /* 0094a54c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a551u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a551u);
L_0094a551: ;
    s3_instruction(c, 0x0094a551u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a551 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a552u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a552 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a553u, 2u, 0xff6aull, 0x0ull);
    {   /* 0094a553 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a555u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094a555 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a558u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a558 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a559u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a55au, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0094a55a CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x94a560u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a560u);
    s3_instruction(c, 0x0094a560u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0094a560 SHL EAX,0x1 */
    s3_instruction(c, 0x0094a562u, 3u, 0x3c083ull, 0x0ull);
    {   /* 0094a562 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0094a565u, 3u, 0xfce083ull, 0x0ull);
    {   /* 0094a565 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a568u, 5u, 0x116c23e8ull, 0x0ull);
    {   /* 0094a568 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a56du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0094a56du);
    s3_instruction(c, 0x0094a56du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0094a56d MOV EAX,ESP */
    s3_instruction(c, 0x0094a56fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a56f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a570u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a570 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a571u, 2u, 0xff6aull, 0x0ull);
    {   /* 0094a571 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a573u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a574u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0094a574 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094a577u, 5u, 0xffaddcaae8ull, 0x0ull);
    {   /* 0094a577 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a57cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0094a57cu);
    s3_instruction(c, 0x0094a57cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a57du, 5u, 0xffb20630e8ull, 0x0ull);
    {   /* 0094a57d CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a582u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0094a582u);
    s3_instruction(c, 0x0094a582u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a582 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a583u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a583 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a584u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a584 MOV ECX,ESP */
    s3_instruction(c, 0x0094a586u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a586 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a589u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a58au, 5u, 0xffab8df3e8ull, 0x0ull);
    {   /* 0094a58a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a58fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0094a58fu);
    s3_instruction(c, 0x0094a58fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a58f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a595u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a596u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a596 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a599u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a599 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a59du, 5u, 0xffab8099e8ull, 0x0ull);
    {   /* 0094a59d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5a2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0094a5a2u);
    s3_instruction(c, 0x0094a5a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a5a2 MOV ECX,EAX */
    s3_instruction(c, 0x0094a5a4u, 5u, 0xffab938ce8ull, 0x0ull);
    {   /* 0094a5a4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5a9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0094a5a9u);
    s3_instruction(c, 0x0094a5a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a5a9 MOV ECX,EAX */
    s3_instruction(c, 0x0094a5abu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0094a5ab MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0094a5afu, 5u, 0xffab8cfee8ull, 0x0ull);
    {   /* 0094a5af CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5b4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0094a5b4u);
    s3_instruction(c, 0x0094a5b4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a5b4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a5b7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a5b7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a5bau, 1u, 0x50ull, 0x0ull);
    {   /* 0094a5ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5bbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0094a5bb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a5beu, 5u, 0xffabaceae8ull, 0x0ull);
    {   /* 0094a5be CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5c3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0094a5c3u);
    s3_instruction(c, 0x0094a5c3u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a5c3 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a5c5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a5d1; }  /* 0094a5c5 JGE 0x94a5d1 */
    s3_instruction(c, 0x0094a5c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0094a5c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0094a5c9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a5d1; }  /* 0094a5c9 JE 0x94a5d1 */
    s3_instruction(c, 0x0094a5cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a5cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5ccu, 5u, 0x115813e8ull, 0x0ull);
    {   /* 0094a5cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a5d1u);
L_0094a5d1: ;
    s3_instruction(c, 0x0094a5d1u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094a5d1 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094a5d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5d8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a5d8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a5dcu, 5u, 0xffab833ce8ull, 0x0ull);
    {   /* 0094a5dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a5e1u);
    s3_instruction(c, 0x0094a5e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a5e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a5e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a5e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a5e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a5ec; }  /* 0094a5e4 JGE 0x94a5ec */
    s3_instruction(c, 0x0094a5e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a5e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5e7u, 5u, 0x1157f8e8ull, 0x0ull);
    {   /* 0094a5e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a5ecu);
L_0094a5ec: ;
    s3_instruction(c, 0x0094a5ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a5ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5edu, 5u, 0xff68ull, 0x0ull);
    {   /* 0094a5ed PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5f2u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a5f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5f3u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a5f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a5f4 MOV ECX,ESP */
    s3_instruction(c, 0x0094a5f6u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a5f6 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a5f9u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a5f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a5fau, 5u, 0xffae8611e8ull, 0x0ull);
    {   /* 0094a5fa CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a5ffu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0094a5ffu);
    s3_instruction(c, 0x0094a5ffu, 5u, 0xffffff6e68ull, 0x0ull);
    {   /* 0094a5ff PUSH 0xffffff6e */
        uint32_t v_ = 0xffffff6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a604u, 5u, 0xfffffe6d68ull, 0x0ull);
    {   /* 0094a604 PUSH 0xfffffe6d */
        uint32_t v_ = 0xfffffe6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a609u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a609 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a60au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a60a MOV ECX,ESP */
    s3_instruction(c, 0x0094a60cu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0094a60c MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0094a60fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a60f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a610u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0094a610 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0094a614u, 5u, 0xffae85c4e8ull, 0x0ull);
    {   /* 0094a614 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x94a619u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0094a619u);
    s3_instruction(c, 0x0094a619u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a61au, 1u, 0x51ull, 0x0ull);
    {   /* 0094a61a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a61bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0094a61b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a61eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a61e MOV ECX,ESP */
    s3_instruction(c, 0x0094a620u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a620 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a623u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a624u, 5u, 0xffaddb99e8ull, 0x0ull);
    {   /* 0094a624 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a629u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0094a629u);
    s3_instruction(c, 0x0094a629u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094a629 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a62cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a62du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a62d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a631u, 5u, 0xffaf4408e8ull, 0x0ull);
    {   /* 0094a631 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x94a636u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x0094a636u);
    s3_instruction(c, 0x0094a636u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0094a636 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0094a639u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094a639 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a63bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094a63b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a63eu, 5u, 0xffade0cfe8ull, 0x0ull);
    {   /* 0094a63e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a643u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0094a643u);
    s3_instruction(c, 0x0094a643u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094a643 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094a646u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a646 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a648u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a650; }  /* 0094a648 JE 0x94a650 */
    s3_instruction(c, 0x0094a64au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a64a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a64cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a64c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a64du, 3u, 0x851ffull, 0x0ull);
    {   /* 0094a64d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a650u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a650u);
L_0094a650: ;
    s3_instruction(c, 0x0094a650u, 3u, 0xec7539ull, 0x0ull);
    {   /* 0094a650 CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x0094a653u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a65f; }  /* 0094a653 JNE 0x94a65f */
    s3_instruction(c, 0x0094a655u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094a655 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a65au, 5u, 0x115785e8ull, 0x0ull);
    {   /* 0094a65a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a65fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a65fu);
L_0094a65f: ;
    s3_instruction(c, 0x0094a65fu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0094a65f MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a662u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094a662 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094a664u, 2u, 0xff6aull, 0x0ull);
    {   /* 0094a664 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a666u, 1u, 0x57ull, 0x0ull);
    {   /* 0094a666 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a667u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0094a667 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a66du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a66du);
    s3_instruction(c, 0x0094a66du, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a66d CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a66fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a67d; }  /* 0094a66f JGE 0x94a67d */
    s3_instruction(c, 0x0094a671u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0094a671 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a676u, 1u, 0x57ull, 0x0ull);
    {   /* 0094a676 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a677u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a678u, 5u, 0x115775e8ull, 0x0ull);
    {   /* 0094a678 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a67du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094a67du);
L_0094a67d: ;
    s3_instruction(c, 0x0094a67du, 6u, 0x1150838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x1150u));  /* 0094a67d MOV EAX,dword ptr [EBX + 0x1150] */
    s3_instruction(c, 0x0094a683u, 2u, 0x16aull, 0x0ull);
    {   /* 0094a683 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a685u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a686u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094a686 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a689u, 5u, 0xffac6951e8ull, 0x0ull);
    {   /* 0094a689 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x94a68eu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0094a68eu);
    s3_instruction(c, 0x0094a68eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a68e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a691u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a691 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a693u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0094a693 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0094a697u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a6a6; }  /* 0094a697 JNE 0x94a6a6 */
    s3_instruction(c, 0x0094a699u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094a699 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a69eu, 5u, 0x115741e8ull, 0x0ull);
    {   /* 0094a69e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a6a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a6a3u);
    s3_instruction(c, 0x0094a6a3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a6a3 MOV EAX,dword ptr [EBP + -0x14] */
L_0094a6a6: ;
    s3_instruction(c, 0x0094a6a6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a6a6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a6a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094a6a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094a6abu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094a6ab MOV EDI,ESP */
    s3_instruction(c, 0x0094a6adu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0094a6ad LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a6b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a6b0 MOVSD */
    s3_instruction(c, 0x0094a6b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a6b1 MOVSD */
    s3_instruction(c, 0x0094a6b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a6b2 MOVSD */
    s3_instruction(c, 0x0094a6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6b4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a6b4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a6b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a6b7 MOVSD */
    s3_instruction(c, 0x0094a6b8u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0094a6b8 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x94a6beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a6beu);
    s3_instruction(c, 0x0094a6beu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a6be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a6c0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a6d0; }  /* 0094a6c0 JGE 0x94a6d0 */
    s3_instruction(c, 0x0094a6c2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0094a6c2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6c7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094a6c7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6cau, 1u, 0x50ull, 0x0ull);
    {   /* 0094a6ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6cbu, 5u, 0x115722e8ull, 0x0ull);
    {   /* 0094a6cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a6d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094a6d0u);
L_0094a6d0: ;
    s3_instruction(c, 0x0094a6d0u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a6d0 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a6d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a6d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a6d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a6d8u, 5u, 0xffab8240e8ull, 0x0ull);
    {   /* 0094a6d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a6ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a6ddu);
    s3_instruction(c, 0x0094a6ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a6dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a6dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0094a6df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a6e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a6e8; }  /* 0094a6e0 JGE 0x94a6e8 */
    s3_instruction(c, 0x0094a6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6e3u, 5u, 0x1156fce8ull, 0x0ull);
    {   /* 0094a6e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a6e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a6e8u);
L_0094a6e8: ;
    s3_instruction(c, 0x0094a6e8u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0094a6e8 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0094a6edu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a6ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6eeu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094a6ee LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a6f1u, 5u, 0xffab888fe8ull, 0x0ull);
    {   /* 0094a6f1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a6f6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a6f6u);
    s3_instruction(c, 0x0094a6f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a6f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a6f7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094a6f7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a6fau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0094a6fa MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0094a6feu, 5u, 0xffab8882e8ull, 0x0ull);
    {   /* 0094a6fe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a703u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094a703u);
    s3_instruction(c, 0x0094a703u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a703 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a706u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a706 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a708u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0094a708 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0094a70cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a71b; }  /* 0094a70c JNE 0x94a71b */
    s3_instruction(c, 0x0094a70eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094a70e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a713u, 5u, 0x1156cce8ull, 0x0ull);
    {   /* 0094a713 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a718u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a718u);
    s3_instruction(c, 0x0094a718u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a718 MOV EAX,dword ptr [EBP + -0x14] */
L_0094a71b: ;
    s3_instruction(c, 0x0094a71bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094a71b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094a71eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094a71e MOV EDI,ESP */
    s3_instruction(c, 0x0094a720u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0094a720 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a723u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a723 MOVSD */
    s3_instruction(c, 0x0094a724u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a724 MOVSD */
    s3_instruction(c, 0x0094a725u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a725 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a727u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a727 MOVSD */
    s3_instruction(c, 0x0094a728u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a728 MOVSD */
    s3_instruction(c, 0x0094a729u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094a729 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094a72cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094a72c MOV EDI,ESP */
    s3_instruction(c, 0x0094a72eu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0094a72e LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a731u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a731 MOVSD */
    s3_instruction(c, 0x0094a732u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a732 MOVSD */
    s3_instruction(c, 0x0094a733u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a733 MOVSD */
    s3_instruction(c, 0x0094a734u, 2u, 0x6aull, 0x0ull);
    {   /* 0094a734 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a736u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a737u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a737 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a73au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094a73a MOVSD */
    s3_instruction(c, 0x0094a73bu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0094a73b CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a741u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a741u);
    s3_instruction(c, 0x0094a741u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a741 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a743u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a753; }  /* 0094a743 JGE 0x94a753 */
    s3_instruction(c, 0x0094a745u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0094a745 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a74au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094a74a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a74du, 1u, 0x50ull, 0x0ull);
    {   /* 0094a74d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a74eu, 5u, 0x11569fe8ull, 0x0ull);
    {   /* 0094a74e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a753u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094a753u);
L_0094a753: ;
    s3_instruction(c, 0x0094a753u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094a753 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094a756u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a757u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0094a757 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0094a75bu, 5u, 0xffab81bde8ull, 0x0ull);
    {   /* 0094a75b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a760u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a760u);
    s3_instruction(c, 0x0094a760u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a760 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a762u, 1u, 0x59ull, 0x0ull);
    {   /* 0094a762 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a763u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a76b; }  /* 0094a763 JGE 0x94a76b */
    s3_instruction(c, 0x0094a765u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a766u, 5u, 0x115679e8ull, 0x0ull);
    {   /* 0094a766 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a76bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a76bu);
L_0094a76b: ;
    s3_instruction(c, 0x0094a76bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094a76b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094a76eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a76e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a76fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a76f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a773u, 5u, 0xffab81a5e8ull, 0x0ull);
    {   /* 0094a773 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94a778u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094a778u);
    s3_instruction(c, 0x0094a778u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a778 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a77au, 1u, 0x59ull, 0x0ull);
    {   /* 0094a77a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094a77bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094a783; }  /* 0094a77b JGE 0x94a783 */
    s3_instruction(c, 0x0094a77du, 1u, 0x50ull, 0x0ull);
    {   /* 0094a77d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a77eu, 5u, 0x115661e8ull, 0x0ull);
    {   /* 0094a77e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a783u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094a783u);
L_0094a783: ;
    s3_instruction(c, 0x0094a783u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a784u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0094a784 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a787u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0094a787 MOV EAX,ESP */
    s3_instruction(c, 0x0094a789u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0094a789 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0094a78bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a78b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a78eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a78e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a790u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0094a790 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0094a793u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a79b; }  /* 0094a793 JE 0x94a79b */
    s3_instruction(c, 0x0094a795u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a795 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a797u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a798u, 3u, 0x451ffull, 0x0ull);
    {   /* 0094a798 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a79bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a79bu);
L_0094a79b: ;
    s3_instruction(c, 0x0094a79bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0094a79b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094a79fu, 5u, 0xffae8518e8ull, 0x0ull);
    {   /* 0094a79f CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x94a7a4u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0094a7a4u);
    s3_instruction(c, 0x0094a7a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a7a4 MOV ECX,EAX */
    s3_instruction(c, 0x0094a7a6u, 5u, 0xffaeb5c4e8ull, 0x0ull);
    {   /* 0094a7a6 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x94a7abu);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0094a7abu);
    s3_instruction(c, 0x0094a7abu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0094a7ab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094a7aeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0094a7ae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0094a7b2u, 5u, 0xffabbb28e8ull, 0x0ull);
    {   /* 0094a7b2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x94a7b7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0094a7b7u);
    s3_instruction(c, 0x0094a7b7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0094a7b7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094a7bau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0094a7ba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7beu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a7be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a7c8; }  /* 0094a7c0 JE 0x94a7c8 */
    s3_instruction(c, 0x0094a7c2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a7c2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a7c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a7c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a7c5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094a7c5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a7c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a7c8u);
L_0094a7c8: ;
    s3_instruction(c, 0x0094a7c8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094a7c8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a7cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094a7cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a7cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a7d9; }  /* 0094a7d1 JE 0x94a7d9 */
    s3_instruction(c, 0x0094a7d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094a7d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a7d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a7d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a7d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094a7d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a7d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a7d9u);
L_0094a7d9: ;
    s3_instruction(c, 0x0094a7d9u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094a7d9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094a7db: ;
    s3_instruction(c, 0x0094a7dbu, 6u, 0x11a4bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x11a4u));  /* 0094a7db MOV EDI,dword ptr [EBX + 0x11a4] */
    s3_instruction(c, 0x0094a7e1u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094a7e1 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094a7e4u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 0094a7e4 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x0094a7e7u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0094a7e7 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0094a7e9u, 2u, 0xff1bull, 0x0ull);
    {   /* 0094a7e9 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7ebu, 2u, 0xf823ull, 0x0ull);
    {   /* 0094a7eb AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a7edu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0094a7ed LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0094a7f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a7f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a7f4u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0094a7f4 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x0094a7f7u, 5u, 0xffadb50fe8ull, 0x0ull);
    {   /* 0094a7f7 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x94a7fcu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0094a7fcu);
    s3_instruction(c, 0x0094a7fcu, 6u, 0xffffff68b539ull, 0x0ull);
    {   /* 0094a7fc CMP dword ptr [EBP + -0x98],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff68u);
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
    s3_instruction(c, 0x0094a802u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0094a802 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094a805u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0094a805 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0094a808u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a81c; }  /* 0094a808 JE 0x94a81c */
    s3_instruction(c, 0x0094a80au, 1u, 0x56ull, 0x0ull);
    {   /* 0094a80a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a80bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 0094a80b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0094a811u, 5u, 0xffade42ee8ull, 0x0ull);
    {   /* 0094a811 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a816u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0094a816u);
    s3_instruction(c, 0x0094a816u, 6u, 0xffffff68b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[6]));  /* 0094a816 MOV dword ptr [EBP + -0x98],ESI */
L_0094a81c: ;
    s3_instruction(c, 0x0094a81cu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0094a81c MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094a81fu, 6u, 0xbec1f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbec1f8u);  /* 0094a81f MOV ECX,dword ptr [0xbec1f8] */
    s3_instruction(c, 0x0094a825u, 5u, 0x213405ull, 0x0ull);
    {   /* 0094a825 ADD EAX,0x2134 */
        uint32_t a_ = c->r[0], b_ = 0x2134u;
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
    s3_instruction(c, 0x0094a82au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0094a82a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0094a82du, 5u, 0xffe035d7e8ull, 0x0ull);
    {   /* 0094a82d CALL 0x74de09 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a832u);
        CALL_FN(0074de09);
    }
    s3_verify_return(c, 0x0094a832u);
    s3_instruction(c, 0x0094a832u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094a832 MOV ECX,EDI */
    s3_instruction(c, 0x0094a834u, 5u, 0xfffe84abe8ull, 0x0ull);
    {   /* 0094a834 CALL 0x932ce4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a839u);
        recomp_call(c, 0x932ce4u);
    }
    s3_verify_return(c, 0x0094a839u);
    s3_instruction(c, 0x0094a839u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a839 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a83bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a84e; }  /* 0094a83b JE 0x94a84e */
    s3_instruction(c, 0x0094a83du, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094a83d MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094a840u, 6u, 0x31308339ull, 0x0ull);
    {   /* 0094a840 CMP dword ptr [EBX + 0x3130],EAX */
        uint32_t ad_ = (c->r[3] + 0x3130u);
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
    s3_instruction(c, 0x0094a846u, 2u, 0x67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094a84e; }  /* 0094a846 JG 0x94a84e */
    s3_instruction(c, 0x0094a848u, 6u, 0x17cb789ull, 0x0ull);
    wr32((c->r[7] + 0x17cu), (uint32_t)(c->r[6]));  /* 0094a848 MOV dword ptr [EDI + 0x17c],ESI */
L_0094a84e: ;
    s3_instruction(c, 0x0094a84eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094a84e MOV ECX,EDI */
    s3_instruction(c, 0x0094a850u, 5u, 0x670d3e8ull, 0x0ull);
    {   /* 0094a850 CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a855u);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x0094a855u);
    s3_instruction(c, 0x0094a855u, 6u, 0x148bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x148u));  /* 0094a855 MOV EDI,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x0094a85bu, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 0094a85b MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094a861u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094a861 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094a867u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a867 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a868u, 1u, 0x57ull, 0x0ull);
    {   /* 0094a868 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a869u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094a869 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a86cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a86cu);
    s3_instruction(c, 0x0094a86cu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0094a86c MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094a86fu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0094a86f LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094a872u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094a872 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94a875u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094a875u);
    s3_instruction(c, 0x0094a875u, 3u, 0x470ffull, 0x0ull);
    {   /* 0094a875 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a878u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094a878 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a87au, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0094a87a LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0094a880u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a881u, 5u, 0xffaed186e8ull, 0x0ull);
    {   /* 0094a881 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94a886u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094a886u);
    s3_instruction(c, 0x0094a886u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a886 MOV ECX,EAX */
    s3_instruction(c, 0x0094a888u, 5u, 0x114bfull, 0x0ull);
    c->r[7] = 0x114u;  /* 0094a888 MOV EDI,0x114 */
    s3_instruction(c, 0x0094a88du, 2u, 0xcf03ull, 0x0ull);
    {   /* 0094a88d ADD ECX,EDI */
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
    s3_instruction(c, 0x0094a88fu, 5u, 0xfffad852e8ull, 0x0ull);
    {   /* 0094a88f CALL 0x8f80e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a894u);
        CALL_FN(008f80e6);
    }
    s3_verify_return(c, 0x0094a894u);
    s3_instruction(c, 0x0094a894u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 0094a894 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0094a89au, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a89a CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a89cu, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 0094a89c MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0094a8a3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0094a8a3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0094a8a6u, 6u, 0xff840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094a9ab; }  /* 0094a8a6 JE 0x94a9ab */
L_0094a8ac: ;
    s3_instruction(c, 0x0094a8acu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0094a8ac MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094a8afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094a8af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a8b1u, 6u, 0x30c8833bull, 0x0ull);
    {   /* 0094a8b1 CMP EAX,dword ptr [EBX + 0x30c8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x30c8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a8b7u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0094a8b7 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0094a8bau, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094a986; }  /* 0094a8ba JE 0x94a986 */
    s3_instruction(c, 0x0094a8c0u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a8c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8c1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0094a8c1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094a8c4u, 6u, 0x30cc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30ccu);  /* 0094a8c4 LEA ECX,dword ptr [EBX + 0x30cc] */
    s3_instruction(c, 0x0094a8cau, 1u, 0x50ull, 0x0ull);
    {   /* 0094a8ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8cbu, 5u, 0x171a5e8ull, 0x0ull);
    {   /* 0094a8cb CALL 0x961a75 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a8d0u);
        recomp_call(c, 0x961a75u);
    }
    s3_verify_return(c, 0x0094a8d0u);
    s3_instruction(c, 0x0094a8d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094a8d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a8d2u, 6u, 0xae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a986; }  /* 0094a8d2 JNE 0x94a986 */
    s3_instruction(c, 0x0094a8d8u, 6u, 0xfffff8648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff864u);  /* 0094a8d8 LEA ECX,dword ptr [EBP + -0x79c] */
    s3_instruction(c, 0x0094a8deu, 5u, 0xfff9a0d2e8ull, 0x0ull);
    {   /* 0094a8de CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a8e3u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0094a8e3u);
    s3_instruction(c, 0x0094a8e3u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0094a8e3 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0094a8e6u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0094a8e6 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0094a8e9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0094a8e9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094a8ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094a8ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a8f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a8f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8f1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0094a8f1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0094a8f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8f5u, 3u, 0xc075ffull, 0x0ull);
    {   /* 0094a8f5 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a8f8u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0094a8f8 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0094a8fcu, 5u, 0xffaed10be8ull, 0x0ull);
    {   /* 0094a8fc CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94a901u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094a901u);
    s3_instruction(c, 0x0094a901u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a901 MOV ECX,EAX */
    s3_instruction(c, 0x0094a903u, 2u, 0xcf03ull, 0x0ull);
    {   /* 0094a903 ADD ECX,EDI */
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
    s3_instruction(c, 0x0094a905u, 5u, 0xfffac42ae8ull, 0x0ull);
    {   /* 0094a905 CALL 0x8f6d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a90au);
        CALL_FN(008f6d34);
    }
    s3_verify_return(c, 0x0094a90au);
    s3_instruction(c, 0x0094a90au, 2u, 0x16aull, 0x0ull);
    {   /* 0094a90a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a90cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094a90c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a90du, 1u, 0x56ull, 0x0ull);
    {   /* 0094a90d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a90eu, 2u, 0x16aull, 0x0ull);
    {   /* 0094a90e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a910u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a910 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a911u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a911 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a912u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a912 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a913u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0094a913 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094a916u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a916 MOV ECX,ESP */
    s3_instruction(c, 0x0094a918u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0094a918 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0094a91bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a91b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a91cu, 5u, 0xffadd8f0e8ull, 0x0ull);
    {   /* 0094a91c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a921u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0094a921u);
    s3_instruction(c, 0x0094a921u, 1u, 0x51ull, 0x0ull);
    {   /* 0094a921 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a922u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094a922 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a925u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094a925 MOV ECX,ESP */
    s3_instruction(c, 0x0094a927u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0094a927 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0094a92au, 1u, 0x50ull, 0x0ull);
    {   /* 0094a92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a92bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0094a92b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0094a92fu, 5u, 0xffadd8dde8ull, 0x0ull);
    {   /* 0094a92f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a934u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0094a934u);
    s3_instruction(c, 0x0094a934u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0094a934 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a937u, 6u, 0xfffff8648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff864u);  /* 0094a937 LEA ECX,dword ptr [EBP + -0x79c] */
    s3_instruction(c, 0x0094a93du, 3u, 0xb875ffull, 0x0ull);
    {   /* 0094a93d PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a940u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0094a940 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0094a944u, 5u, 0xfff9c807e8ull, 0x0ull);
    {   /* 0094a944 CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a949u);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x0094a949u);
    s3_instruction(c, 0x0094a949u, 6u, 0xfffff864858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff864u);  /* 0094a949 LEA EAX,dword ptr [EBP + -0x79c] */
    s3_instruction(c, 0x0094a94fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a94f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a950u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0094a950 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094a953u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a954u, 6u, 0x30cc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30ccu);  /* 0094a954 LEA ECX,dword ptr [EBX + 0x30cc] */
    s3_instruction(c, 0x0094a95au, 5u, 0x1716ae8ull, 0x0ull);
    {   /* 0094a95a CALL 0x961ac9 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a95fu);
        recomp_call(c, 0x961ac9u);
    }
    s3_verify_return(c, 0x0094a95fu);
    s3_instruction(c, 0x0094a95fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0094a95f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094a962u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0094a962 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0094a966u, 5u, 0xffabb974e8ull, 0x0ull);
    {   /* 0094a966 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x94a96bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0094a96bu);
    s3_instruction(c, 0x0094a96bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094a96b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094a96eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0094a96e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0094a972u, 5u, 0xffabb968e8ull, 0x0ull);
    {   /* 0094a972 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x94a977u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0094a977u);
    s3_instruction(c, 0x0094a977u, 6u, 0xfffff8648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff864u);  /* 0094a977 LEA ECX,dword ptr [EBP + -0x79c] */
    s3_instruction(c, 0x0094a97du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0094a97d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0094a981u, 5u, 0xfff9c21de8ull, 0x0ull);
    {   /* 0094a981 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94a986u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0094a986u);
L_0094a986: ;
    s3_instruction(c, 0x0094a986u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0094a986 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094a989u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a989 MOV ECX,EAX */
    s3_instruction(c, 0x0094a98bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0094a98b ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0094a98eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094a98e NEG ECX */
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
    s3_instruction(c, 0x0094a990u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094a990 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094a992u, 2u, 0xc823ull, 0x0ull);
    {   /* 0094a992 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a994u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0094a994 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0094a997u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094a997 MOV ECX,EAX */
    s3_instruction(c, 0x0094a999u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0094a999 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0094a99cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094a99c NEG ECX */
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
    s3_instruction(c, 0x0094a99eu, 2u, 0xc91bull, 0x0ull);
    {   /* 0094a99e SBB ECX,ECX */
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
    s3_instruction(c, 0x0094a9a0u, 2u, 0xc823ull, 0x0ull);
    {   /* 0094a9a0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a9a2u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0094a9a2 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0094a9a5u, 6u, 0xffffff01850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0094a8ac; }  /* 0094a9a5 JNE 0x94a8ac */
L_0094a9ab: ;
    s3_instruction(c, 0x0094a9abu, 6u, 0x30d0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30d0u));  /* 0094a9ab MOV EAX,dword ptr [EBX + 0x30d0] */
    s3_instruction(c, 0x0094a9b1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a9b1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a9b3u, 6u, 0x30ccbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x30ccu);  /* 0094a9b3 LEA EDI,dword ptr [EBX + 0x30cc] */
    s3_instruction(c, 0x0094a9b9u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094a9d2; }  /* 0094a9b9 JE 0x94a9d2 */
    s3_instruction(c, 0x0094a9bbu, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 0094a9bb MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0094a9beu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 0094a9be LEA ECX,dword ptr [EAX + ECX*0x4] */
L_0094a9c1: ;
    s3_instruction(c, 0x0094a9c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0094a9c1 CMP EAX,ECX */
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
    s3_instruction(c, 0x0094a9c3u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0094a9d2; }  /* 0094a9c3 JAE 0x94a9d2 */
    s3_instruction(c, 0x0094a9c5u, 2u, 0x3039ull, 0x0ull);
    {   /* 0094a9c5 CMP dword ptr [EAX],ESI */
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
    s3_instruction(c, 0x0094a9c7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094a9ce; }  /* 0094a9c7 JNE 0x94a9ce */
    s3_instruction(c, 0x0094a9c9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094a9c9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0094a9ccu, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094a9c1;  /* 0094a9cc JMP 0x94a9c1 */
L_0094a9ce: ;
    s3_instruction(c, 0x0094a9ceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094a9ce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a9d0u, 2u, 0x2ebull, 0x0ull);
    goto L_0094a9d4;  /* 0094a9d0 JMP 0x94a9d4 */
L_0094a9d2: ;
    s3_instruction(c, 0x0094a9d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0094a9d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094a9d4: ;
    s3_instruction(c, 0x0094a9d4u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094a9d4 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094a9d6u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0094a9d6 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0094a9d9u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094aa37; }  /* 0094a9d9 JE 0x94aa37 */
L_0094a9db: ;
    s3_instruction(c, 0x0094a9dbu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 0094a9db MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0094a9deu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094a9de MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094a9e1u, 1u, 0x56ull, 0x0ull);
    {   /* 0094a9e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a9e2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0094a9e2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0094a9e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094a9e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a9e6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094a9e6 MOV ECX,EDI */
    s3_instruction(c, 0x0094a9e8u, 5u, 0x172c1e8ull, 0x0ull);
    {   /* 0094a9e8 CALL 0x961cae */
        c->r[4] -= 4; wr32(c->r[4], 0x94a9edu);
        CALL_FN(00961cae);
    }
    s3_verify_return(c, 0x0094a9edu);
    s3_instruction(c, 0x0094a9edu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094a9ed MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094a9efu, 6u, 0x30c8833bull, 0x0ull);
    {   /* 0094a9ef CMP EAX,dword ptr [EBX + 0x30c8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x30c8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094a9f5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0094a9f5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0094a9f8u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094aa32; }  /* 0094a9f8 JE 0x94aa32 */
    s3_instruction(c, 0x0094a9fau, 1u, 0x56ull, 0x0ull);
    {   /* 0094a9fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a9fbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0094a9fb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094a9feu, 1u, 0x50ull, 0x0ull);
    {   /* 0094a9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094a9ffu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0094a9ff LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0094aa05u, 5u, 0xffc92566e8ull, 0x0ull);
    {   /* 0094aa05 CALL 0x5dcf70 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa0au);
        recomp_call(c, 0x5dcf70u);
    }
    s3_verify_return(c, 0x0094aa0au);
    s3_instruction(c, 0x0094aa0au, 2u, 0xc085ull, 0x0ull);
    {   /* 0094aa0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aa0cu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aa32; }  /* 0094aa0c JNE 0x94aa32 */
    s3_instruction(c, 0x0094aa0eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094aa0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aa0fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0094aa0f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094aa12u, 1u, 0x50ull, 0x0ull);
    {   /* 0094aa12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aa13u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094aa13 MOV ECX,EDI */
    s3_instruction(c, 0x0094aa15u, 5u, 0x170afe8ull, 0x0ull);
    {   /* 0094aa15 CALL 0x961ac9 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa1au);
        recomp_call(c, 0x961ac9u);
    }
    s3_verify_return(c, 0x0094aa1au);
    s3_instruction(c, 0x0094aa1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094aa1a MOV ECX,EAX */
    s3_instruction(c, 0x0094aa1cu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0094aa1c ADD ECX,0xc */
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
    s3_instruction(c, 0x0094aa1fu, 5u, 0xfff9c3ffe8ull, 0x0ull);
    {   /* 0094aa1f CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa24u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0094aa24u);
    s3_instruction(c, 0x0094aa24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094aa24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094aa27u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0094aa27 ADD EAX,0x8 */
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
    s3_instruction(c, 0x0094aa2au, 1u, 0x50ull, 0x0ull);
    {   /* 0094aa2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aa2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094aa2b MOV ECX,EDI */
    s3_instruction(c, 0x0094aa2du, 5u, 0x171bde8ull, 0x0ull);
    {   /* 0094aa2d CALL 0x961bef */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa32u);
        recomp_call(c, 0x961befu);
    }
    s3_verify_return(c, 0x0094aa32u);
L_0094aa32: ;
    s3_instruction(c, 0x0094aa32u, 3u, 0xc47539ull, 0x0ull);
    {   /* 0094aa32 CMP dword ptr [EBP + -0x3c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0094aa35u, 2u, 0xa475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0094a9db; }  /* 0094aa35 JNE 0x94a9db */
L_0094aa37: ;
    s3_instruction(c, 0x0094aa37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094aa37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aa3bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0094aa3b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0094aa41u, 10u, 0x1218ffffff7085c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(0xaf1218u));  /* 0094aa41 MOV dword ptr [EBP + -0x90],0xaf1218 */
    s3_instruction(c, 0x0094aa4bu, 5u, 0xffafb136e8ull, 0x0ull);
    {   /* 0094aa4b CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa50u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x0094aa50u);
    s3_instruction(c, 0x0094aa50u, 6u, 0xbec1f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbec1f4u);  /* 0094aa50 MOV ECX,dword ptr [0xbec1f4] */
    s3_instruction(c, 0x0094aa56u, 2u, 0xce3bull, 0x0ull);
    {   /* 0094aa56 CMP ECX,ESI */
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
    s3_instruction(c, 0x0094aa58u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094aa5e; }  /* 0094aa58 JE 0x94aa5e */
    s3_instruction(c, 0x0094aa5au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0094aa5a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0094aa5cu, 2u, 0x10ffull, 0x0ull);
    {   /* 0094aa5c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x94aa5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094aa5eu);
L_0094aa5e: ;
    s3_instruction(c, 0x0094aa5eu, 6u, 0x31acb339ull, 0x0ull);
    {   /* 0094aa5e CMP dword ptr [EBX + 0x31ac],ESI */
        uint32_t ad_ = (c->r[3] + 0x31acu);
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
    s3_instruction(c, 0x0094aa64u, 6u, 0x31ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x31acu);  /* 0094aa64 LEA ECX,dword ptr [EBX + 0x31ac] */
    s3_instruction(c, 0x0094aa6au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094aa85; }  /* 0094aa6a JE 0x94aa85 */
    s3_instruction(c, 0x0094aa6cu, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0094aa6c MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094aa6fu, 6u, 0x31b0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x31b0u);  /* 0094aa6f LEA EAX,dword ptr [EBX + 0x31b0] */
    s3_instruction(c, 0x0094aa75u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0094aa75 MOV EDI,EDX */
    s3_instruction(c, 0x0094aa77u, 2u, 0x382bull, 0x0ull);
    {   /* 0094aa77 SUB EDI,dword ptr [EAX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0094aa79u, 6u, 0x1b58ff81ull, 0x0ull);
    {   /* 0094aa79 CMP EDI,0x1b58 */
        uint32_t a_ = c->r[7], b_ = 0x1b58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aa7fu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094aa85; }  /* 0094aa7f JLE 0x94aa85 */
    s3_instruction(c, 0x0094aa81u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0094aa81 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x0094aa83u, 2u, 0x3189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[6]));  /* 0094aa83 MOV dword ptr [ECX],ESI */
L_0094aa85: ;
    s3_instruction(c, 0x0094aa85u, 6u, 0x3180b339ull, 0x0ull);
    {   /* 0094aa85 CMP dword ptr [EBX + 0x3180],ESI */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094aa8bu, 6u, 0x586840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b017; }  /* 0094aa8b JE 0x94b017 */
    s3_instruction(c, 0x0094aa91u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094aa91 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094aa97u, 5u, 0xffcf996ee8ull, 0x0ull);
    {   /* 0094aa97 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x94aa9cu);
        recomp_call(c, 0x64440au);
    }
    s3_verify_return(c, 0x0094aa9cu);
    s3_instruction(c, 0x0094aa9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094aa9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aa9eu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0094aa9e MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0094aaa4u, 6u, 0x152840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094abfc; }  /* 0094aaa4 JE 0x94abfc */
    s3_instruction(c, 0x0094aaaau, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094aaaa CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094aab1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aabd; }  /* 0094aab1 JNE 0x94aabd */
    s3_instruction(c, 0x0094aab3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094aab3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aab8u, 5u, 0x115327e8ull, 0x0ull);
    {   /* 0094aab8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aabdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aabdu);
L_0094aabd: ;
    s3_instruction(c, 0x0094aabdu, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094aabd MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094aac3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094aac3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094aac6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094aac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aac7u, 5u, 0xffac98fae8ull, 0x0ull);
    {   /* 0094aac7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aaccu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094aaccu);
    s3_instruction(c, 0x0094aaccu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094aacc MOV ESI,EAX */
    s3_instruction(c, 0x0094aaceu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094aace CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094aad1u, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 0094aad1 MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0094aad8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aae4; }  /* 0094aad8 JNE 0x94aae4 */
    s3_instruction(c, 0x0094aadau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094aada PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aadfu, 5u, 0x115300e8ull, 0x0ull);
    {   /* 0094aadf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aae4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aae4u);
L_0094aae4: ;
    s3_instruction(c, 0x0094aae4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0094aae4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0094aae6u, 5u, 0xffab91cce8ull, 0x0ull);
    {   /* 0094aae6 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aaebu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0094aaebu);
    s3_instruction(c, 0x0094aaebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094aaeb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aaedu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094aaed MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094aaf0u, 4u, 0xeb459f0full, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)(((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u));  /* 0094aaf0 SETG byte ptr [EBP + -0x15] */
    s3_instruction(c, 0x0094aaf4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094aaf4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aaf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094aaf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aafau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ab02; }  /* 0094aafa JE 0x94ab02 */
    s3_instruction(c, 0x0094aafcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094aafc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094aafeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094aafe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aaffu, 3u, 0x851ffull, 0x0ull);
    {   /* 0094aaff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94ab02u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ab02u);
L_0094ab02: ;
    s3_instruction(c, 0x0094ab02u, 4u, 0xeb7d80ull, 0x0ull);
    {   /* 0094ab02 CMP byte ptr [EBP + -0x15],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffebu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ab06u, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094abfc; }  /* 0094ab06 JE 0x94abfc */
    s3_instruction(c, 0x0094ab0cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094ab0c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094ab0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab10u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0094ab10 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x94ab12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ab12u);
    s3_instruction(c, 0x0094ab12u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0094ab12 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0094ab17u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094ab17 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094ab1au, 1u, 0x56ull, 0x0ull);
    {   /* 0094ab1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab1cu, 5u, 0xffab806be8ull, 0x0ull);
    {   /* 0094ab1c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab21u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0094ab21u);
    s3_instruction(c, 0x0094ab21u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ab21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ab23u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ab23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ab24u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ab24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ab25u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ab2d; }  /* 0094ab25 JGE 0x94ab2d */
    s3_instruction(c, 0x0094ab27u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab28u, 5u, 0x1152b7e8ull, 0x0ull);
    {   /* 0094ab28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ab2du);
L_0094ab2d: ;
    s3_instruction(c, 0x0094ab2du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094ab2d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ab30u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab31u, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 0094ab31 MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0094ab38u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0094ab38 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x94ab3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ab3au);
    s3_instruction(c, 0x0094ab3au, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094ab3a LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ab3du, 1u, 0x56ull, 0x0ull);
    {   /* 0094ab3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab3fu, 5u, 0xffab8048e8ull, 0x0ull);
    {   /* 0094ab3f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab44u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0094ab44u);
    s3_instruction(c, 0x0094ab44u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ab44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ab46u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ab46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ab47u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ab47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ab48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ab50; }  /* 0094ab48 JGE 0x94ab50 */
    s3_instruction(c, 0x0094ab4au, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab4bu, 5u, 0x115294e8ull, 0x0ull);
    {   /* 0094ab4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ab50u);
L_0094ab50: ;
    s3_instruction(c, 0x0094ab50u, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094ab50 CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094ab57u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0094ab57 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0094ab5bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ab67; }  /* 0094ab5b JNE 0x94ab67 */
    s3_instruction(c, 0x0094ab5du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ab5d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab62u, 5u, 0x11527de8ull, 0x0ull);
    {   /* 0094ab62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ab67u);
L_0094ab67: ;
    s3_instruction(c, 0x0094ab67u, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094ab67 MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094ab6du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094ab6d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094ab70u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ab70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab71u, 5u, 0xffac9850e8ull, 0x0ull);
    {   /* 0094ab71 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab76u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094ab76u);
    s3_instruction(c, 0x0094ab76u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094ab76 MOV ESI,EAX */
    s3_instruction(c, 0x0094ab78u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094ab78 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094ab7bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0094ab7b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0094ab7fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ab8b; }  /* 0094ab7f JNE 0x94ab8b */
    s3_instruction(c, 0x0094ab81u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ab81 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ab86u, 5u, 0x115259e8ull, 0x0ull);
    {   /* 0094ab86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ab8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ab8bu);
L_0094ab8b: ;
    s3_instruction(c, 0x0094ab8bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094ab8b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094ab8du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094ab8d SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094ab90u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094ab90 MOV EDI,ESP */
    s3_instruction(c, 0x0094ab92u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0094ab92 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094ab95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ab95 MOVSD */
    s3_instruction(c, 0x0094ab96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ab96 MOVSD */
    s3_instruction(c, 0x0094ab97u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094ab97 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ab99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ab99 MOVSD */
    s3_instruction(c, 0x0094ab9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ab9a MOVSD */
    s3_instruction(c, 0x0094ab9bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094ab9b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094ab9eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094ab9e MOV EDI,ESP */
    s3_instruction(c, 0x0094aba0u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0094aba0 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094aba3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094aba3 MOVSD */
    s3_instruction(c, 0x0094aba4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094aba4 MOVSD */
    s3_instruction(c, 0x0094aba5u, 2u, 0x6aull, 0x0ull);
    {   /* 0094aba5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aba7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094aba7 MOVSD */
    s3_instruction(c, 0x0094aba8u, 2u, 0x6aull, 0x0ull);
    {   /* 0094aba8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abaau, 1u, 0x50ull, 0x0ull);
    {   /* 0094abaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ababu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094abab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094abaeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094abae MOVSD */
    s3_instruction(c, 0x0094abafu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0094abaf CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x94abb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094abb5u);
    s3_instruction(c, 0x0094abb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094abb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094abb7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094abc7; }  /* 0094abb7 JGE 0x94abc7 */
    s3_instruction(c, 0x0094abb9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0094abb9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abbeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094abbe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094abc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abc2u, 5u, 0x11522be8ull, 0x0ull);
    {   /* 0094abc2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94abc7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094abc7u);
L_0094abc7: ;
    s3_instruction(c, 0x0094abc7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0094abc7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094abcau, 2u, 0xc085ull, 0x0ull);
    {   /* 0094abca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094abccu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0094abcc MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0094abd0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094abd8; }  /* 0094abd0 JE 0x94abd8 */
    s3_instruction(c, 0x0094abd2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094abd2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094abd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094abd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abd5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094abd5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94abd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094abd8u);
L_0094abd8: ;
    s3_instruction(c, 0x0094abd8u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094abd8 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094abdbu, 1u, 0x50ull, 0x0ull);
    {   /* 0094abdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abdcu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0094abdc MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0094abe0u, 5u, 0xffab7d38e8ull, 0x0ull);
    {   /* 0094abe0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94abe5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094abe5u);
    s3_instruction(c, 0x0094abe5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094abe5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094abe7u, 1u, 0x59ull, 0x0ull);
    {   /* 0094abe7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094abe8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094abf0; }  /* 0094abe8 JGE 0x94abf0 */
    s3_instruction(c, 0x0094abeau, 1u, 0x50ull, 0x0ull);
    {   /* 0094abea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094abebu, 5u, 0x1151f4e8ull, 0x0ull);
    {   /* 0094abeb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94abf0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094abf0u);
L_0094abf0: ;
    s3_instruction(c, 0x0094abf0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094abf0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094abf4u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094abf4 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094abf7u, 5u, 0x13fe9ull, 0x0ull);
    goto L_0094ad3b;  /* 0094abf7 JMP 0x94ad3b */
L_0094abfc: ;
    s3_instruction(c, 0x0094abfcu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094abfc LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094ac02u, 5u, 0xffcf9803e8ull, 0x0ull);
    {   /* 0094ac02 CALL 0x64440a */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac07u);
        recomp_call(c, 0x64440au);
    }
    s3_verify_return(c, 0x0094ac07u);
    s3_instruction(c, 0x0094ac07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ac07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ac09u, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ad4c; }  /* 0094ac09 JNE 0x94ad4c */
    s3_instruction(c, 0x0094ac0fu, 6u, 0x31808339ull, 0x0ull);
    {   /* 0094ac0f CMP dword ptr [EBX + 0x3180],EAX */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094ac15u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ac21; }  /* 0094ac15 JNE 0x94ac21 */
    s3_instruction(c, 0x0094ac17u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ac17 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac1cu, 5u, 0x1151c3e8ull, 0x0ull);
    {   /* 0094ac1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ac21u);
L_0094ac21: ;
    s3_instruction(c, 0x0094ac21u, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094ac21 MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094ac27u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094ac27 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094ac2au, 1u, 0x50ull, 0x0ull);
    {   /* 0094ac2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac2bu, 5u, 0xffac9796e8ull, 0x0ull);
    {   /* 0094ac2b CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac30u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094ac30u);
    s3_instruction(c, 0x0094ac30u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094ac30 MOV ESI,EAX */
    s3_instruction(c, 0x0094ac32u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094ac32 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094ac35u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 0094ac35 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0094ac3cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ac48; }  /* 0094ac3c JNE 0x94ac48 */
    s3_instruction(c, 0x0094ac3eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ac3e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac43u, 5u, 0x11519ce8ull, 0x0ull);
    {   /* 0094ac43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ac48u);
L_0094ac48: ;
    s3_instruction(c, 0x0094ac48u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0094ac48 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0094ac4au, 5u, 0xffab9068e8ull, 0x0ull);
    {   /* 0094ac4a CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac4fu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0094ac4fu);
    s3_instruction(c, 0x0094ac4fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094ac4f NEG EAX */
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
    s3_instruction(c, 0x0094ac51u, 2u, 0xc01aull, 0x0ull);
    {   /* 0094ac51 SBB AL,AL */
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
    s3_instruction(c, 0x0094ac53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094ac53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ac57u, 2u, 0xc0feull, 0x0ull);
    {   /* 0094ac57 INC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ac59u, 3u, 0xeb4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)((uint8_t)c->r[0]));  /* 0094ac59 MOV byte ptr [EBP + -0x15],AL */
    s3_instruction(c, 0x0094ac5cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094ac5c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094ac5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ac5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ac61u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ac69; }  /* 0094ac61 JE 0x94ac69 */
    s3_instruction(c, 0x0094ac63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094ac63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ac65u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ac65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac66u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094ac66 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94ac69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ac69u);
L_0094ac69: ;
    s3_instruction(c, 0x0094ac69u, 4u, 0xeb7d80ull, 0x0ull);
    {   /* 0094ac69 CMP byte ptr [EBP + -0x15],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffebu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ac6du, 6u, 0xd9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094ad4c; }  /* 0094ac6d JE 0x94ad4c */
    s3_instruction(c, 0x0094ac73u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0094ac73 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0094ac78u, 1u, 0x56ull, 0x0ull);
    {   /* 0094ac78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac79u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094ac79 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094ac7cu, 5u, 0xffab8304e8ull, 0x0ull);
    {   /* 0094ac7c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac81u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094ac81u);
    s3_instruction(c, 0x0094ac81u, 1u, 0x56ull, 0x0ull);
    {   /* 0094ac81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ac82u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094ac82 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ac85u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 0094ac85 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0094ac8cu, 5u, 0xffab82f4e8ull, 0x0ull);
    {   /* 0094ac8c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ac91u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094ac91u);
    s3_instruction(c, 0x0094ac91u, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094ac91 CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094ac98u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0094ac98 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0094ac9cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aca8; }  /* 0094ac9c JNE 0x94aca8 */
    s3_instruction(c, 0x0094ac9eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ac9e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aca3u, 5u, 0x11513ce8ull, 0x0ull);
    {   /* 0094aca3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aca8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aca8u);
L_0094aca8: ;
    s3_instruction(c, 0x0094aca8u, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094aca8 MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094acaeu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094acae LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094acb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094acb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094acb2u, 5u, 0xffac970fe8ull, 0x0ull);
    {   /* 0094acb2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94acb7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094acb7u);
    s3_instruction(c, 0x0094acb7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094acb7 MOV ESI,EAX */
    s3_instruction(c, 0x0094acb9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094acb9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094acbcu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0094acbc MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0094acc0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094accc; }  /* 0094acc0 JNE 0x94accc */
    s3_instruction(c, 0x0094acc2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094acc2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094acc7u, 5u, 0x115118e8ull, 0x0ull);
    {   /* 0094acc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94acccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094acccu);
L_0094accc: ;
    s3_instruction(c, 0x0094acccu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094accc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094acceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094acce SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094acd1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094acd1 MOV EDI,ESP */
    s3_instruction(c, 0x0094acd3u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0094acd3 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094acd6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094acd6 MOVSD */
    s3_instruction(c, 0x0094acd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094acd7 MOVSD */
    s3_instruction(c, 0x0094acd8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094acd8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094acdau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094acda MOVSD */
    s3_instruction(c, 0x0094acdbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094acdb MOVSD */
    s3_instruction(c, 0x0094acdcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094acdc SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094acdfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094acdf MOV EDI,ESP */
    s3_instruction(c, 0x0094ace1u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0094ace1 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ace4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ace4 MOVSD */
    s3_instruction(c, 0x0094ace5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ace5 MOVSD */
    s3_instruction(c, 0x0094ace6u, 2u, 0x6aull, 0x0ull);
    {   /* 0094ace6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ace8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ace8 MOVSD */
    s3_instruction(c, 0x0094ace9u, 5u, 0xff68ull, 0x0ull);
    {   /* 0094ace9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aceeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094acee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094acefu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094acef MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094acf2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094acf2 MOVSD */
    s3_instruction(c, 0x0094acf3u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0094acf3 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x94acf9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094acf9u);
    s3_instruction(c, 0x0094acf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094acf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094acfbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ad0b; }  /* 0094acfb JGE 0x94ad0b */
    s3_instruction(c, 0x0094acfdu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0094acfd PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad02u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094ad02 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad05u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad06u, 5u, 0x1150e7e8ull, 0x0ull);
    {   /* 0094ad06 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad0bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094ad0bu);
L_0094ad0b: ;
    s3_instruction(c, 0x0094ad0bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0094ad0b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094ad0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ad0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad10u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0094ad10 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0094ad14u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ad1c; }  /* 0094ad14 JE 0x94ad1c */
    s3_instruction(c, 0x0094ad16u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094ad16 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ad18u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad19u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094ad19 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94ad1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ad1cu);
L_0094ad1c: ;
    s3_instruction(c, 0x0094ad1cu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094ad1c LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ad1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad20u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0094ad20 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0094ad24u, 5u, 0xffab7bf4e8ull, 0x0ull);
    {   /* 0094ad24 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad29u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094ad29u);
    s3_instruction(c, 0x0094ad29u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ad29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad2bu, 1u, 0x59ull, 0x0ull);
    {   /* 0094ad2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ad2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ad34; }  /* 0094ad2c JGE 0x94ad34 */
    s3_instruction(c, 0x0094ad2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad2fu, 5u, 0x1150b0e8ull, 0x0ull);
    {   /* 0094ad2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ad34u);
L_0094ad34: ;
    s3_instruction(c, 0x0094ad34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094ad34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad38u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094ad38 LEA EAX,dword ptr [EBP + -0x50] */
L_0094ad3b: ;
    s3_instruction(c, 0x0094ad3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad3cu, 5u, 0xffab7bdce8ull, 0x0ull);
    {   /* 0094ad3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094ad41u);
    s3_instruction(c, 0x0094ad41u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ad41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad43u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ad43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ad44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ad4c; }  /* 0094ad44 JGE 0x94ad4c */
    s3_instruction(c, 0x0094ad46u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad47u, 5u, 0x115098e8ull, 0x0ull);
    {   /* 0094ad47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ad4cu);
L_0094ad4c: ;
    s3_instruction(c, 0x0094ad4cu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0094ad4c MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094ad4fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0094ad4f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad51u, 6u, 0x30b0b839ull, 0x0ull);
    {   /* 0094ad51 CMP dword ptr [EAX + 0x30b0],EDI */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x0094ad57u, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094aeb3; }  /* 0094ad57 JE 0x94aeb3 */
    s3_instruction(c, 0x0094ad5du, 6u, 0x3180bb39ull, 0x0ull);
    {   /* 0094ad5d CMP dword ptr [EBX + 0x3180],EDI */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094ad63u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ad6f; }  /* 0094ad63 JNE 0x94ad6f */
    s3_instruction(c, 0x0094ad65u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ad65 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad6au, 5u, 0x115075e8ull, 0x0ull);
    {   /* 0094ad6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ad6fu);
L_0094ad6f: ;
    s3_instruction(c, 0x0094ad6fu, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094ad6f MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094ad75u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094ad75 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094ad78u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ad78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad79u, 5u, 0xffac9648e8ull, 0x0ull);
    {   /* 0094ad79 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad7eu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094ad7eu);
    s3_instruction(c, 0x0094ad7eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094ad7e MOV ESI,EAX */
    s3_instruction(c, 0x0094ad80u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0094ad80 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0094ad82u, 7u, 0x23fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x23u));  /* 0094ad82 MOV dword ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0094ad89u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ad95; }  /* 0094ad89 JNE 0x94ad95 */
    s3_instruction(c, 0x0094ad8bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ad8b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ad90u, 5u, 0x11504fe8ull, 0x0ull);
    {   /* 0094ad90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ad95u);
L_0094ad95: ;
    s3_instruction(c, 0x0094ad95u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0094ad95 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0094ad97u, 5u, 0xffab8f1be8ull, 0x0ull);
    {   /* 0094ad97 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ad9cu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0094ad9cu);
    s3_instruction(c, 0x0094ad9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ad9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ad9eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094ad9e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094ada1u, 4u, 0xeb459f0full, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)(((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u));  /* 0094ada1 SETG byte ptr [EBP + -0x15] */
    s3_instruction(c, 0x0094ada5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094ada5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ada9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0094ada9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0094adabu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094adb3; }  /* 0094adab JE 0x94adb3 */
    s3_instruction(c, 0x0094adadu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094adad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094adafu, 1u, 0x50ull, 0x0ull);
    {   /* 0094adaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094adb0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094adb0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94adb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094adb3u);
L_0094adb3: ;
    s3_instruction(c, 0x0094adb3u, 4u, 0xeb7d80ull, 0x0ull);
    {   /* 0094adb3 CMP byte ptr [EBP + -0x15],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffebu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094adb7u, 6u, 0xf6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094aeb3; }  /* 0094adb7 JE 0x94aeb3 */
    s3_instruction(c, 0x0094adbdu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0094adbd MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0094adc3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094adc3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094adc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094adc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094adc7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0094adc7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x94adc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094adc9u);
    s3_instruction(c, 0x0094adc9u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0094adc9 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0094adceu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094adce LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094add1u, 1u, 0x57ull, 0x0ull);
    {   /* 0094add1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094add2u, 1u, 0x50ull, 0x0ull);
    {   /* 0094add2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094add3u, 5u, 0xffab7db4e8ull, 0x0ull);
    {   /* 0094add3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x94add8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0094add8u);
    s3_instruction(c, 0x0094add8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094add8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094addau, 1u, 0x59ull, 0x0ull);
    {   /* 0094adda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094addbu, 1u, 0x59ull, 0x0ull);
    {   /* 0094addb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094addcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ade4; }  /* 0094addc JGE 0x94ade4 */
    s3_instruction(c, 0x0094addeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094adde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094addfu, 5u, 0x115000e8ull, 0x0ull);
    {   /* 0094addf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ade4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ade4u);
L_0094ade4: ;
    s3_instruction(c, 0x0094ade4u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094ade4 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ade7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ade7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ade8u, 7u, 0x24fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x24u));  /* 0094ade8 MOV dword ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0094adefu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0094adef CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x94adf1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094adf1u);
    s3_instruction(c, 0x0094adf1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094adf1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094adf4u, 1u, 0x57ull, 0x0ull);
    {   /* 0094adf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094adf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094adf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094adf6u, 5u, 0xffab7d91e8ull, 0x0ull);
    {   /* 0094adf6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x94adfbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0094adfbu);
    s3_instruction(c, 0x0094adfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094adfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094adfdu, 1u, 0x59ull, 0x0ull);
    {   /* 0094adfd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094adfeu, 1u, 0x59ull, 0x0ull);
    {   /* 0094adfe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094adffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ae07; }  /* 0094adff JGE 0x94ae07 */
    s3_instruction(c, 0x0094ae01u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae02u, 5u, 0x114fdde8ull, 0x0ull);
    {   /* 0094ae02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ae07u);
L_0094ae07: ;
    s3_instruction(c, 0x0094ae07u, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094ae07 CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094ae0eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0094ae0e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0094ae12u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ae1e; }  /* 0094ae12 JNE 0x94ae1e */
    s3_instruction(c, 0x0094ae14u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ae14 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae19u, 5u, 0x114fc6e8ull, 0x0ull);
    {   /* 0094ae19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ae1eu);
L_0094ae1e: ;
    s3_instruction(c, 0x0094ae1eu, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094ae1e MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094ae24u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094ae24 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094ae27u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae28u, 5u, 0xffac9599e8ull, 0x0ull);
    {   /* 0094ae28 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae2du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094ae2du);
    s3_instruction(c, 0x0094ae2du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094ae2d MOV ESI,EAX */
    s3_instruction(c, 0x0094ae2fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094ae2f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094ae32u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0094ae32 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0094ae36u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ae42; }  /* 0094ae36 JNE 0x94ae42 */
    s3_instruction(c, 0x0094ae38u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094ae38 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae3du, 5u, 0x114fa2e8ull, 0x0ull);
    {   /* 0094ae3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094ae42u);
L_0094ae42: ;
    s3_instruction(c, 0x0094ae42u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094ae42 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094ae44u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094ae44 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094ae47u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094ae47 MOV EDI,ESP */
    s3_instruction(c, 0x0094ae49u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0094ae49 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094ae4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae4c MOVSD */
    s3_instruction(c, 0x0094ae4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae4d MOVSD */
    s3_instruction(c, 0x0094ae4eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094ae4e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ae50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae50 MOVSD */
    s3_instruction(c, 0x0094ae51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae51 MOVSD */
    s3_instruction(c, 0x0094ae52u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094ae52 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094ae55u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094ae55 MOV EDI,ESP */
    s3_instruction(c, 0x0094ae57u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0094ae57 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ae5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae5a MOVSD */
    s3_instruction(c, 0x0094ae5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae5b MOVSD */
    s3_instruction(c, 0x0094ae5cu, 2u, 0x6aull, 0x0ull);
    {   /* 0094ae5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae5eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae5e MOVSD */
    s3_instruction(c, 0x0094ae5fu, 2u, 0x6aull, 0x0ull);
    {   /* 0094ae5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae61u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae62u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094ae62 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094ae65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094ae65 MOVSD */
    s3_instruction(c, 0x0094ae66u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0094ae66 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x94ae6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ae6cu);
    s3_instruction(c, 0x0094ae6cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ae6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ae6eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094ae7e; }  /* 0094ae6e JGE 0x94ae7e */
    s3_instruction(c, 0x0094ae70u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0094ae70 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae75u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094ae75 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae78u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae79u, 5u, 0x114f74e8ull, 0x0ull);
    {   /* 0094ae79 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae7eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094ae7eu);
L_0094ae7e: ;
    s3_instruction(c, 0x0094ae7eu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0094ae7e MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094ae81u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ae81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ae83u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0094ae83 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0094ae87u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ae8f; }  /* 0094ae87 JE 0x94ae8f */
    s3_instruction(c, 0x0094ae89u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094ae89 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ae8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae8cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0094ae8c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94ae8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094ae8fu);
L_0094ae8f: ;
    s3_instruction(c, 0x0094ae8fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094ae8f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094ae92u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ae92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ae93u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0094ae93 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0094ae97u, 5u, 0xffab7a81e8ull, 0x0ull);
    {   /* 0094ae97 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94ae9cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094ae9cu);
    s3_instruction(c, 0x0094ae9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094ae9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ae9eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094ae9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ae9fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094aea7; }  /* 0094ae9f JGE 0x94aea7 */
    s3_instruction(c, 0x0094aea1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094aea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aea2u, 5u, 0x114f3de8ull, 0x0ull);
    {   /* 0094aea2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aea7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aea7u);
L_0094aea7: ;
    s3_instruction(c, 0x0094aea7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094aea7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aeabu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094aeab LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094aeaeu, 5u, 0x153e9ull, 0x0ull);
    goto L_0094b006;  /* 0094aeae JMP 0x94b006 */
L_0094aeb3: ;
    s3_instruction(c, 0x0094aeb3u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0094aeb3 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094aeb6u, 6u, 0x30b0b839ull, 0x0ull);
    {   /* 0094aeb6 CMP dword ptr [EAX + 0x30b0],EDI */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x0094aebcu, 6u, 0x155850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b017; }  /* 0094aebc JNE 0x94b017 */
    s3_instruction(c, 0x0094aec2u, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094aec2 CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094aec9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aed5; }  /* 0094aec9 JNE 0x94aed5 */
    s3_instruction(c, 0x0094aecbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094aecb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aed0u, 5u, 0x114f0fe8ull, 0x0ull);
    {   /* 0094aed0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aed5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aed5u);
L_0094aed5: ;
    s3_instruction(c, 0x0094aed5u, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094aed5 MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094aedbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094aedb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094aedeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094aede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aedfu, 5u, 0xffac94e2e8ull, 0x0ull);
    {   /* 0094aedf CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aee4u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094aee4u);
    s3_instruction(c, 0x0094aee4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094aee4 MOV ESI,EAX */
    s3_instruction(c, 0x0094aee6u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094aee6 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094aee9u, 7u, 0x27fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x27u));  /* 0094aee9 MOV dword ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0094aef0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094aefc; }  /* 0094aef0 JNE 0x94aefc */
    s3_instruction(c, 0x0094aef2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094aef2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094aef7u, 5u, 0x114ee8e8ull, 0x0ull);
    {   /* 0094aef7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94aefcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094aefcu);
L_0094aefc: ;
    s3_instruction(c, 0x0094aefcu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0094aefc MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0094aefeu, 5u, 0xffab8db4e8ull, 0x0ull);
    {   /* 0094aefe CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af03u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0094af03u);
    s3_instruction(c, 0x0094af03u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094af03 NEG EAX */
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
    s3_instruction(c, 0x0094af05u, 2u, 0xc01aull, 0x0ull);
    {   /* 0094af05 SBB AL,AL */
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
    s3_instruction(c, 0x0094af07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094af07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094af0bu, 2u, 0xc0feull, 0x0ull);
    {   /* 0094af0b INC AL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094af0du, 3u, 0xeb4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffebu), (uint8_t)((uint8_t)c->r[0]));  /* 0094af0d MOV byte ptr [EBP + -0x15],AL */
    s3_instruction(c, 0x0094af10u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094af10 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094af13u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094af13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094af15u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094af1d; }  /* 0094af15 JE 0x94af1d */
    s3_instruction(c, 0x0094af17u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094af17 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094af19u, 1u, 0x50ull, 0x0ull);
    {   /* 0094af19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af1au, 3u, 0x851ffull, 0x0ull);
    {   /* 0094af1a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94af1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094af1du);
L_0094af1d: ;
    s3_instruction(c, 0x0094af1du, 4u, 0xeb7d80ull, 0x0ull);
    {   /* 0094af1d CMP byte ptr [EBP + -0x15],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffebu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094af21u, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b017; }  /* 0094af21 JE 0x94b017 */
    s3_instruction(c, 0x0094af27u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094af27 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094af2au, 1u, 0x50ull, 0x0ull);
    {   /* 0094af2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af2bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0094af2b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x94af31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094af31u);
    s3_instruction(c, 0x0094af31u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0094af31 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0094af36u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094af36 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094af39u, 1u, 0x56ull, 0x0ull);
    {   /* 0094af39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af3au, 1u, 0x50ull, 0x0ull);
    {   /* 0094af3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af3bu, 5u, 0xffab7c4ce8ull, 0x0ull);
    {   /* 0094af3b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x94af40u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0094af40u);
    s3_instruction(c, 0x0094af40u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094af40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094af42u, 1u, 0x59ull, 0x0ull);
    {   /* 0094af42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094af43u, 1u, 0x59ull, 0x0ull);
    {   /* 0094af43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094af44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094af4c; }  /* 0094af44 JGE 0x94af4c */
    s3_instruction(c, 0x0094af46u, 1u, 0x50ull, 0x0ull);
    {   /* 0094af46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af47u, 5u, 0x114e98e8ull, 0x0ull);
    {   /* 0094af47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094af4cu);
L_0094af4c: ;
    s3_instruction(c, 0x0094af4cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094af4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af4du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094af4d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094af50u, 7u, 0x28fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x28u));  /* 0094af50 MOV dword ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0094af57u, 5u, 0xffab8029e8ull, 0x0ull);
    {   /* 0094af57 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af5cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0094af5cu);
    s3_instruction(c, 0x0094af5cu, 7u, 0x3180bb83ull, 0x0ull);
    {   /* 0094af5c CMP dword ptr [EBX + 0x3180],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3180u);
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
    s3_instruction(c, 0x0094af63u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0094af63 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0094af67u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094af73; }  /* 0094af67 JNE 0x94af73 */
    s3_instruction(c, 0x0094af69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094af69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af6eu, 5u, 0x114e71e8ull, 0x0ull);
    {   /* 0094af6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094af73u);
L_0094af73: ;
    s3_instruction(c, 0x0094af73u, 6u, 0x31808b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3180u));  /* 0094af73 MOV ECX,dword ptr [EBX + 0x3180] */
    s3_instruction(c, 0x0094af79u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094af79 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094af7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094af7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af7du, 5u, 0xffac9444e8ull, 0x0ull);
    {   /* 0094af7d CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af82u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0094af82u);
    s3_instruction(c, 0x0094af82u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094af82 MOV ESI,EAX */
    s3_instruction(c, 0x0094af84u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0094af84 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0094af87u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0094af87 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0094af8bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094af97; }  /* 0094af8b JNE 0x94af97 */
    s3_instruction(c, 0x0094af8du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0094af8d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094af92u, 5u, 0x114e4de8ull, 0x0ull);
    {   /* 0094af92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94af97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094af97u);
L_0094af97: ;
    s3_instruction(c, 0x0094af97u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094af97 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094af99u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094af99 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094af9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094af9c MOV EDI,ESP */
    s3_instruction(c, 0x0094af9eu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0094af9e LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094afa1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afa1 MOVSD */
    s3_instruction(c, 0x0094afa2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afa2 MOVSD */
    s3_instruction(c, 0x0094afa3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094afa3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094afa5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afa5 MOVSD */
    s3_instruction(c, 0x0094afa6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afa6 MOVSD */
    s3_instruction(c, 0x0094afa7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094afa7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094afaau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094afaa MOV EDI,ESP */
    s3_instruction(c, 0x0094afacu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0094afac LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094afafu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afaf MOVSD */
    s3_instruction(c, 0x0094afb0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afb0 MOVSD */
    s3_instruction(c, 0x0094afb1u, 2u, 0x6aull, 0x0ull);
    {   /* 0094afb1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afb3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afb3 MOVSD */
    s3_instruction(c, 0x0094afb4u, 5u, 0xff68ull, 0x0ull);
    {   /* 0094afb4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0094afb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afbau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094afba MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094afbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094afbd MOVSD */
    s3_instruction(c, 0x0094afbeu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0094afbe CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x94afc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094afc4u);
    s3_instruction(c, 0x0094afc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094afc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094afc6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094afd6; }  /* 0094afc6 JGE 0x94afd6 */
    s3_instruction(c, 0x0094afc8u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0094afc8 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afcdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0094afcd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afd0u, 1u, 0x50ull, 0x0ull);
    {   /* 0094afd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afd1u, 5u, 0x114e1ce8ull, 0x0ull);
    {   /* 0094afd1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94afd6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094afd6u);
L_0094afd6: ;
    s3_instruction(c, 0x0094afd6u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0094afd6 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094afd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094afd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094afdbu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0094afdb MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0094afdfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094afe7; }  /* 0094afdf JE 0x94afe7 */
    s3_instruction(c, 0x0094afe1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094afe1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094afe3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094afe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afe4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0094afe4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94afe7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094afe7u);
L_0094afe7: ;
    s3_instruction(c, 0x0094afe7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094afe7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094afeau, 1u, 0x50ull, 0x0ull);
    {   /* 0094afea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094afebu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0094afeb MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0094afefu, 5u, 0xffab7929e8ull, 0x0ull);
    {   /* 0094afef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94aff4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094aff4u);
    s3_instruction(c, 0x0094aff4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094aff4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094aff6u, 1u, 0x59ull, 0x0ull);
    {   /* 0094aff6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094aff7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094afff; }  /* 0094aff7 JGE 0x94afff */
    s3_instruction(c, 0x0094aff9u, 1u, 0x50ull, 0x0ull);
    {   /* 0094aff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094affau, 5u, 0x114de5e8ull, 0x0ull);
    {   /* 0094affa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94afffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094afffu);
L_0094afff: ;
    s3_instruction(c, 0x0094afffu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094afff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b003u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094b003 LEA EAX,dword ptr [EBP + -0x64] */
L_0094b006: ;
    s3_instruction(c, 0x0094b006u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b007u, 5u, 0xffab7911e8ull, 0x0ull);
    {   /* 0094b007 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x94b00cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0094b00cu);
    s3_instruction(c, 0x0094b00cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b00c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b00eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b00e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b00fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094b017; }  /* 0094b00f JGE 0x94b017 */
    s3_instruction(c, 0x0094b011u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b012u, 5u, 0x114dcde8ull, 0x0ull);
    {   /* 0094b012 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b017u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0094b017u);
L_0094b017: ;
    s3_instruction(c, 0x0094b017u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b017 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b01au, 6u, 0x308b7ffull, 0x0ull);
    {   /* 0094b01a PUSH dword ptr [EDI + 0x308] */
        uint32_t v_ = rd32((c->r[7] + 0x308u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b020u, 6u, 0x300b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x300u);  /* 0094b020 LEA ESI,dword ptr [EDI + 0x300] */
    s3_instruction(c, 0x0094b026u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b027u, 5u, 0xffacb537e8ull, 0x0ull);
    {   /* 0094b027 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b02cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b02cu);
    s3_instruction(c, 0x0094b02cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b02c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b02eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b02e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b02fu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b02f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b030u, 6u, 0x19b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b1d1; }  /* 0094b030 JE 0x94b1d1 */
    s3_instruction(c, 0x0094b036u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b036 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b039u, 6u, 0x3110832bull, 0x0ull);
    {   /* 0094b039 SUB EAX,dword ptr [EBX + 0x3110] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x3110u));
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
    s3_instruction(c, 0x0094b03fu, 5u, 0x3e83dull, 0x0ull);
    {   /* 0094b03f CMP EAX,0x3e8 */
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
    s3_instruction(c, 0x0094b044u, 6u, 0x1878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b1d1; }  /* 0094b044 JLE 0x94b1d1 */
    s3_instruction(c, 0x0094b04au, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0094b04a MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0094b050u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0094b050 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b053u, 3u, 0x12f883ull, 0x0ull);
    {   /* 0094b053 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b056u, 6u, 0x175840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b1d1; }  /* 0094b056 JE 0x94b1d1 */
    s3_instruction(c, 0x0094b05cu, 6u, 0x308b7ffull, 0x0ull);
    {   /* 0094b05c PUSH dword ptr [EDI + 0x308] */
        uint32_t v_ = rd32((c->r[7] + 0x308u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b062u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b062 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b063u, 5u, 0xffacb4fbe8ull, 0x0ull);
    {   /* 0094b063 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b068u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b068u);
    s3_instruction(c, 0x0094b068u, 2u, 0x46aull, 0x0ull);
    {   /* 0094b068 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b06au, 1u, 0x57ull, 0x0ull);
    {   /* 0094b06a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b06bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094b06b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b06eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b06e MOV ESI,EAX */
    s3_instruction(c, 0x0094b070u, 5u, 0xffe1a9bfe8ull, 0x0ull);
    {   /* 0094b070 CALL 0x765a34 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b075u);
        CALL_FN(00765a34);
    }
    s3_verify_return(c, 0x0094b075u);
    s3_instruction(c, 0x0094b075u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094b075 MOV ECX,EAX */
    s3_instruction(c, 0x0094b077u, 2u, 0x646aull, 0x0ull);
    {   /* 0094b077 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b079u, 1u, 0x58ull, 0x0ull);
    {   /* 0094b079 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094b07au, 2u, 0xc12bull, 0x0ull);
    {   /* 0094b07a SUB EAX,ECX */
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
    s3_instruction(c, 0x0094b07cu, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 0094b07c IMUL EAX,ESI */
    s3_instruction(c, 0x0094b07fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094b07f CDQ */
    s3_instruction(c, 0x0094b080u, 2u, 0x646aull, 0x0ull);
    {   /* 0094b080 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b082u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b083u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94b083u);  /* 0094b083 IDIV ECX */
    s3_instruction(c, 0x0094b085u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b085 MOV ESI,EAX */
    s3_instruction(c, 0x0094b087u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0094b087 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094b08au, 3u, 0x6570ffull, 0x0ull);
    {   /* 0094b08a PUSH dword ptr [EAX + 0x65] */
        uint32_t v_ = rd32((c->r[0] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b08du, 3u, 0x61c083ull, 0x0ull);
    {   /* 0094b08d ADD EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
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
    s3_instruction(c, 0x0094b090u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b091u, 5u, 0xffb29647e8ull, 0x0ull);
    {   /* 0094b091 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x94b096u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0094b096u);
    s3_instruction(c, 0x0094b096u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0094b096 MOVSX EAX,AX */
    s3_instruction(c, 0x0094b099u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 0094b099 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0094b09cu, 1u, 0x48ull, 0x0ull);
    {   /* 0094b09c DEC EAX */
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
    s3_instruction(c, 0x0094b09du, 2u, 0xc63bull, 0x0ull);
    {   /* 0094b09d CMP EAX,ESI */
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
    s3_instruction(c, 0x0094b09fu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094b0a3; }  /* 0094b09f JL 0x94b0a3 */
    s3_instruction(c, 0x0094b0a1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094b0a1 MOV EAX,ESI */
L_0094b0a3: ;
    s3_instruction(c, 0x0094b0a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b0a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b0a5u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b0ac; }  /* 0094b0a5 JLE 0x94b0ac */
    s3_instruction(c, 0x0094b0a7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0094b0a7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094b0aau, 2u, 0x4ebull, 0x0ull);
    goto L_0094b0b0;  /* 0094b0aa JMP 0x94b0b0 */
L_0094b0ac: ;
    s3_instruction(c, 0x0094b0acu, 4u, 0xec6583ull, 0x0ull);
    {   /* 0094b0ac AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b0b0: ;
    s3_instruction(c, 0x0094b0b0u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0094b0b0 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0094b0b4u, 6u, 0x1178e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b1d1; }  /* 0094b0b4 JLE 0x94b1d1 */
    s3_instruction(c, 0x0094b0bau, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094b0ba PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b0bdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b0bd MOV ECX,EBX */
    s3_instruction(c, 0x0094b0bfu, 5u, 0x11cffe8ull, 0x0ull);
    {   /* 0094b0bf CALL 0x95cdc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b0c4u);
        CALL_FN(0095cdc3);
    }
    s3_verify_return(c, 0x0094b0c4u);
    s3_instruction(c, 0x0094b0c4u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b0c4 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b0c7u, 6u, 0xaecb7ffull, 0x0ull);
    {   /* 0094b0c7 PUSH dword ptr [EDI + 0xaec] */
        uint32_t v_ = rd32((c->r[7] + 0xaecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b0cdu, 4u, 0xc46583ull, 0x0ull);
    {   /* 0094b0cd AND dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b0d1u, 6u, 0xaecb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xaecu);  /* 0094b0d1 LEA ESI,dword ptr [EDI + 0xaec] */
    s3_instruction(c, 0x0094b0d7u, 6u, 0xae4c781ull, 0x0ull);
    {   /* 0094b0d7 ADD EDI,0xae4 */
        uint32_t a_ = c->r[7], b_ = 0xae4u;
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
    s3_instruction(c, 0x0094b0ddu, 1u, 0x57ull, 0x0ull);
    {   /* 0094b0dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b0deu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0094b0de MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0094b0e1u, 5u, 0xffacb47de8ull, 0x0ull);
    {   /* 0094b0e1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b0e6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b0e6u);
    s3_instruction(c, 0x0094b0e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b0e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b0e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b0e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b0e9u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b0e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b0eau, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b110; }  /* 0094b0ea JLE 0x94b110 */
    s3_instruction(c, 0x0094b0ecu, 2u, 0x36ffull, 0x0ull);
    {   /* 0094b0ec PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b0eeu, 1u, 0x57ull, 0x0ull);
    {   /* 0094b0ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b0efu, 5u, 0xffacb46fe8ull, 0x0ull);
    {   /* 0094b0ef CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b0f4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b0f4u);
    s3_instruction(c, 0x0094b0f4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094b0f4 MOV EDX,EAX */
    s3_instruction(c, 0x0094b0f6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094b0f6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094b0f9u, 3u, 0xe4452bull, 0x0ull);
    {   /* 0094b0f9 SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x0094b0fcu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b0fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b0fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b0fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b0feu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0094b0fe MOV ECX,0x3e8 */
    s3_instruction(c, 0x0094b103u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094b103 MOV ESI,ECX */
    s3_instruction(c, 0x0094b105u, 2u, 0xf22bull, 0x0ull);
    {   /* 0094b105 SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x0094b107u, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 0094b107 IMUL EAX,ESI */
    s3_instruction(c, 0x0094b10au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094b10a CDQ */
    s3_instruction(c, 0x0094b10bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94b10bu);  /* 0094b10b IDIV ECX */
    s3_instruction(c, 0x0094b10du, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0094b10d MOV dword ptr [EBP + -0x3c],EAX */
L_0094b110: ;
    s3_instruction(c, 0x0094b110u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0094b110 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094b113u, 3u, 0xc4752bull, 0x0ull);
    {   /* 0094b113 SUB ESI,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x0094b116u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b116 MOV ECX,EBX */
    s3_instruction(c, 0x0094b118u, 3u, 0xe4752bull, 0x0ull);
    {   /* 0094b118 SUB ESI,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x0094b11bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094b11b MOV EAX,ESI */
    s3_instruction(c, 0x0094b11du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094b11d NEG EAX */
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
    s3_instruction(c, 0x0094b11fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b11f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b120u, 5u, 0xfffe3b2be8ull, 0x0ull);
    {   /* 0094b120 CALL 0x92ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b125u);
        recomp_call(c, 0x92ec50u);
    }
    s3_verify_return(c, 0x0094b125u);
    s3_instruction(c, 0x0094b125u, 6u, 0xffffff74bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff74u);  /* 0094b125 LEA EDI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094b12bu, 7u, 0x4c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x4u));  /* 0094b12b MOV dword ptr [EBP + -0x3c],0x4 */
L_0094b132: ;
    s3_instruction(c, 0x0094b132u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0094b132 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094b135u, 6u, 0x3450888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3450u);  /* 0094b135 LEA ECX,dword ptr [EAX + 0x3450] */
    s3_instruction(c, 0x0094b13bu, 5u, 0xffacb4ace8ull, 0x0ull);
    {   /* 0094b13b CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x94b140u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0094b140u);
    s3_instruction(c, 0x0094b140u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0094b140 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x0094b142u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0094b142 ADD EDI,0x4 */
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
    s3_instruction(c, 0x0094b145u, 3u, 0xc44dffull, 0x0ull);
    {   /* 0094b145 DEC dword ptr [EBP + -0x3c] */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0094b148u, 2u, 0xe875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0094b132; }  /* 0094b148 JNE 0x94b132 */
    s3_instruction(c, 0x0094b14au, 2u, 0x306aull, 0x0ull);
    {   /* 0094b14a PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b14cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b14c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b14fu, 5u, 0xffda187ae8ull, 0x0ull);
    {   /* 0094b14f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x94b154u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0094b154u);
    s3_instruction(c, 0x0094b154u, 7u, 0x2bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2bu));  /* 0094b154 MOV dword ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0094b15bu, 5u, 0x3c0f7e8ull, 0x0ull);
    {   /* 0094b15b CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b160u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094b160u);
    s3_instruction(c, 0x0094b160u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b161u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b161 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b164u, 5u, 0xffabb43de8ull, 0x0ull);
    {   /* 0094b164 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b169u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b169u);
    s3_instruction(c, 0x0094b169u, 5u, 0xfc68ull, 0x0ull);
    {   /* 0094b169 PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b16eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b16e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b171u, 5u, 0xffabb3d3e8ull, 0x0ull);
    {   /* 0094b171 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b176u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b176u);
    s3_instruction(c, 0x0094b176u, 2u, 0x46aull, 0x0ull);
    {   /* 0094b176 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b178u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b178 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b17bu, 5u, 0xffabb3c9e8ull, 0x0ull);
    {   /* 0094b17b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b180u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b180u);
    s3_instruction(c, 0x0094b180u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094b180 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b183u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b183 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b186u, 5u, 0xffabb41be8ull, 0x0ull);
    {   /* 0094b186 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b18bu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b18bu);
    s3_instruction(c, 0x0094b18bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b18b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b18du, 1u, 0x57ull, 0x0ull);
    {   /* 0094b18d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b18eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b18e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b191u, 5u, 0xffadcddee8ull, 0x0ull);
    {   /* 0094b191 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b196u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0094b196u);
    s3_instruction(c, 0x0094b196u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b196 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b198u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b198 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b19bu, 5u, 0xffabb3a9e8ull, 0x0ull);
    {   /* 0094b19b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b1a0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b1a0u);
    s3_instruction(c, 0x0094b1a0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0094b1a0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0094b1a6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094b1a6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b1a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b1a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1aau, 5u, 0xffb4b1cce8ull, 0x0ull);
    {   /* 0094b1aa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b1afu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0094b1afu);
    s3_instruction(c, 0x0094b1afu, 1u, 0x57ull, 0x0ull);
    {   /* 0094b1af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b1b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1b1u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b1b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1b2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b1b2 MOV ECX,EBX */
    s3_instruction(c, 0x0094b1b4u, 5u, 0x107ebe8ull, 0x0ull);
    {   /* 0094b1b4 CALL 0x95b9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b1b9u);
        recomp_call(c, 0x95b9a4u);
    }
    s3_verify_return(c, 0x0094b1b9u);
    s3_instruction(c, 0x0094b1b9u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b1b9 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b1bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094b1bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b1c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0094b1c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0094b1c3u, 6u, 0x31108389ull, 0x0ull);
    wr32((c->r[3] + 0x3110u), (uint32_t)(c->r[0]));  /* 0094b1c3 MOV dword ptr [EBX + 0x3110],EAX */
    s3_instruction(c, 0x0094b1c9u, 5u, 0xffaddb23e8ull, 0x0ull);
    {   /* 0094b1c9 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b1ceu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0094b1ceu);
    s3_instruction(c, 0x0094b1ceu, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b1ce MOV EDI,dword ptr [EBP + -0x20] */
L_0094b1d1: ;
    s3_instruction(c, 0x0094b1d1u, 6u, 0xbc4b7ffull, 0x0ull);
    {   /* 0094b1d1 PUSH dword ptr [EDI + 0xbc4] */
        uint32_t v_ = rd32((c->r[7] + 0xbc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1d7u, 6u, 0xbbcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xbbcu);  /* 0094b1d7 LEA ESI,dword ptr [EDI + 0xbbc] */
    s3_instruction(c, 0x0094b1ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0094b1dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b1deu, 5u, 0xffacb380e8ull, 0x0ull);
    {   /* 0094b1de CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b1e3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b1e3u);
    s3_instruction(c, 0x0094b1e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b1e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b1e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b1e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b1e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b1e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b1e7u, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b30b; }  /* 0094b1e7 JE 0x94b30b */
    s3_instruction(c, 0x0094b1edu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b1ed MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b1f0u, 6u, 0x311c832bull, 0x0ull);
    {   /* 0094b1f0 SUB EAX,dword ptr [EBX + 0x311c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x311cu));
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
    s3_instruction(c, 0x0094b1f6u, 5u, 0x7d03dull, 0x0ull);
    {   /* 0094b1f6 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b1fbu, 6u, 0x10a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b30b; }  /* 0094b1fb JLE 0x94b30b */
    s3_instruction(c, 0x0094b201u, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0094b201 MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0094b207u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0094b207 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b20au, 3u, 0x12f883ull, 0x0ull);
    {   /* 0094b20a CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b20du, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b30b; }  /* 0094b20d JE 0x94b30b */
    s3_instruction(c, 0x0094b213u, 6u, 0xbc4b7ffull, 0x0ull);
    {   /* 0094b213 PUSH dword ptr [EDI + 0xbc4] */
        uint32_t v_ = rd32((c->r[7] + 0xbc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b219u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b219 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b21au, 5u, 0xffacb344e8ull, 0x0ull);
    {   /* 0094b21a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b21fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b21fu);
    s3_instruction(c, 0x0094b21fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b21f MOV ESI,EAX */
    s3_instruction(c, 0x0094b221u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0094b221 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094b224u, 3u, 0x6570ffull, 0x0ull);
    {   /* 0094b224 PUSH dword ptr [EAX + 0x65] */
        uint32_t v_ = rd32((c->r[0] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b227u, 3u, 0x61c083ull, 0x0ull);
    {   /* 0094b227 ADD EAX,0x61 */
        uint32_t a_ = c->r[0], b_ = 0x61u;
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
    s3_instruction(c, 0x0094b22au, 1u, 0x50ull, 0x0ull);
    {   /* 0094b22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b22bu, 5u, 0xffb294ade8ull, 0x0ull);
    {   /* 0094b22b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x94b230u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0094b230u);
    s3_instruction(c, 0x0094b230u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 0094b230 MOVSX EAX,AX */
    s3_instruction(c, 0x0094b233u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0094b233 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0094b236u, 1u, 0x48ull, 0x0ull);
    {   /* 0094b236 DEC EAX */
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
    s3_instruction(c, 0x0094b237u, 2u, 0xc63bull, 0x0ull);
    {   /* 0094b237 CMP EAX,ESI */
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
    s3_instruction(c, 0x0094b239u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094b23d; }  /* 0094b239 JL 0x94b23d */
    s3_instruction(c, 0x0094b23bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094b23b MOV EAX,ESI */
L_0094b23d: ;
    s3_instruction(c, 0x0094b23du, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b23d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b23fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0094b23f CMP EAX,EDI */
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
    s3_instruction(c, 0x0094b241u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b247; }  /* 0094b241 JLE 0x94b247 */
    s3_instruction(c, 0x0094b243u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b243 MOV ESI,EAX */
    s3_instruction(c, 0x0094b245u, 2u, 0x2ebull, 0x0ull);
    goto L_0094b249;  /* 0094b245 JMP 0x94b249 */
L_0094b247: ;
    s3_instruction(c, 0x0094b247u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094b247 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b249: ;
    s3_instruction(c, 0x0094b249u, 2u, 0xf73bull, 0x0ull);
    {   /* 0094b249 CMP ESI,EDI */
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
    s3_instruction(c, 0x0094b24bu, 6u, 0xba8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b30b; }  /* 0094b24b JLE 0x94b30b */
    s3_instruction(c, 0x0094b251u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b251 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b252u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b252 MOV ECX,EBX */
    s3_instruction(c, 0x0094b254u, 5u, 0xfffe39f7e8ull, 0x0ull);
    {   /* 0094b254 CALL 0x92ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b259u);
        recomp_call(c, 0x92ec50u);
    }
    s3_verify_return(c, 0x0094b259u);
    s3_instruction(c, 0x0094b259u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0094b259 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094b25cu, 5u, 0x156168ull, 0x0ull);
    {   /* 0094b25c PUSH 0x1561 */
        uint32_t v_ = 0x1561u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b261u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b261 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b262u, 5u, 0xffe5359ee8ull, 0x0ull);
    {   /* 0094b262 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b267u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094b267u);
    s3_instruction(c, 0x0094b267u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094b267 MOV ECX,EAX */
    s3_instruction(c, 0x0094b269u, 5u, 0xffabb1e7e8ull, 0x0ull);
    {   /* 0094b269 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b26eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0094b26eu);
    s3_instruction(c, 0x0094b26eu, 2u, 0x76aull, 0x0ull);
    {   /* 0094b26e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b270u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b271u, 7u, 0x2cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2cu));  /* 0094b271 MOV dword ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0094b278u, 5u, 0xffb45438e8ull, 0x0ull);
    {   /* 0094b278 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b27du);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0094b27du);
    s3_instruction(c, 0x0094b27du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094b27d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b281u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b281 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b282u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b283u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0094b283 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094b286u, 5u, 0xffabb054e8ull, 0x0ull);
    {   /* 0094b286 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x94b28bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0094b28bu);
    s3_instruction(c, 0x0094b28bu, 2u, 0x306aull, 0x0ull);
    {   /* 0094b28b PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b28du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b28d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b290u, 5u, 0xffda1739e8ull, 0x0ull);
    {   /* 0094b290 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x94b295u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0094b295u);
    s3_instruction(c, 0x0094b295u, 7u, 0x2dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2du));  /* 0094b295 MOV dword ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0094b29cu, 5u, 0x3bfb6e8ull, 0x0ull);
    {   /* 0094b29c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2a1u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094b2a1u);
    s3_instruction(c, 0x0094b2a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b2a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2a2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2a2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2a5u, 5u, 0xffabb2fce8ull, 0x0ull);
    {   /* 0094b2a5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2aau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b2aau);
    s3_instruction(c, 0x0094b2aau, 5u, 0xfc68ull, 0x0ull);
    {   /* 0094b2aa PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2afu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2af LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2b2u, 5u, 0xffabb292e8ull, 0x0ull);
    {   /* 0094b2b2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2b7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b2b7u);
    s3_instruction(c, 0x0094b2b7u, 2u, 0x46aull, 0x0ull);
    {   /* 0094b2b7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2b9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2b9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2bcu, 5u, 0xffabb288e8ull, 0x0ull);
    {   /* 0094b2bc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2c1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b2c1u);
    s3_instruction(c, 0x0094b2c1u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b2c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2c5u, 5u, 0xffabb2dce8ull, 0x0ull);
    {   /* 0094b2c5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2cau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b2cau);
    s3_instruction(c, 0x0094b2cau, 1u, 0x57ull, 0x0ull);
    {   /* 0094b2ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2cbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2cb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2ceu, 5u, 0xffadcca1e8ull, 0x0ull);
    {   /* 0094b2ce CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2d3u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0094b2d3u);
    s3_instruction(c, 0x0094b2d3u, 2u, 0x36aull, 0x0ull);
    {   /* 0094b2d3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2d5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0094b2d5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2d8u, 5u, 0xffabb26ce8ull, 0x0ull);
    {   /* 0094b2d8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2ddu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b2ddu);
    s3_instruction(c, 0x0094b2ddu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0094b2dd MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0094b2e3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0094b2e3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0094b2e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b2e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2e7u, 5u, 0xffb4b08fe8ull, 0x0ull);
    {   /* 0094b2e7 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2ecu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0094b2ecu);
    s3_instruction(c, 0x0094b2ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0094b2ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2edu, 1u, 0x57ull, 0x0ull);
    {   /* 0094b2ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2eeu, 1u, 0x56ull, 0x0ull);
    {   /* 0094b2ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b2efu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b2ef MOV ECX,EBX */
    s3_instruction(c, 0x0094b2f1u, 5u, 0x106aee8ull, 0x0ull);
    {   /* 0094b2f1 CALL 0x95b9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b2f6u);
        recomp_call(c, 0x95b9a4u);
    }
    s3_verify_return(c, 0x0094b2f6u);
    s3_instruction(c, 0x0094b2f6u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b2f6 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b2f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094b2f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b2fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0094b2fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0094b300u, 6u, 0x311c8389ull, 0x0ull);
    wr32((c->r[3] + 0x311cu), (uint32_t)(c->r[0]));  /* 0094b300 MOV dword ptr [EBX + 0x311c],EAX */
    s3_instruction(c, 0x0094b306u, 5u, 0xffadd9e6e8ull, 0x0ull);
    {   /* 0094b306 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b30bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0094b30bu);
L_0094b30b: ;
    s3_instruction(c, 0x0094b30bu, 6u, 0x1eb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1eb8u);  /* 0094b30b LEA ECX,dword ptr [EBX + 0x1eb8] */
    s3_instruction(c, 0x0094b311u, 5u, 0xffadd427e8ull, 0x0ull);
    {   /* 0094b311 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x94b316u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0094b316u);
    s3_instruction(c, 0x0094b316u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b316 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b318u, 6u, 0x689850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b9a7; }  /* 0094b318 JNE 0x94b9a7 */
    s3_instruction(c, 0x0094b31eu, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0094b31e MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0094b324u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0094b324 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b327u, 3u, 0x12f883ull, 0x0ull);
    {   /* 0094b327 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b32au, 6u, 0x677840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b9a7; }  /* 0094b32a JE 0x94b9a7 */
    s3_instruction(c, 0x0094b330u, 4u, 0xc06583ull, 0x0ull);
    {   /* 0094b330 AND dword ptr [EBP + -0x40],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b334u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094b334 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094b337u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0094b337 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094b33au, 1u, 0x50ull, 0x0ull);
    {   /* 0094b33a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b33bu, 7u, 0x2efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2eu));  /* 0094b33b MOV dword ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0094b342u, 5u, 0xf462ee8ull, 0x0ull);
    {   /* 0094b342 CALL 0xa3f975 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b347u);
        recomp_call(c, 0xa3f975u);
    }
    s3_verify_return(c, 0x0094b347u);
    s3_instruction(c, 0x0094b347u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0094b347 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b34au, 6u, 0x11a8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x11a8u));  /* 0094b34a MOV ESI,dword ptr [EBX + 0x11a8] */
    s3_instruction(c, 0x0094b350u, 6u, 0xbebf683d8bull, 0x0ull);
    c->r[7] = rd32(0xbebf68u);  /* 0094b350 MOV EDI,dword ptr [0xbebf68] */
    s3_instruction(c, 0x0094b356u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0094b356 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b359u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b359 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b35cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b35cu);
    s3_instruction(c, 0x0094b35cu, 3u, 0x470ffull, 0x0ull);
    {   /* 0094b35c PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b35fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b35f MOV ECX,EDI */
    s3_instruction(c, 0x0094b361u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094b361 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b363u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0094b363 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094b366u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b367u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b367 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b368u, 5u, 0xffae65cde8ull, 0x0ull);
    {   /* 0094b368 CALL 0x43193a */
        c->r[4] -= 4; wr32(c->r[4], 0x94b36du);
        recomp_call(c, 0x43193au);
    }
    s3_verify_return(c, 0x0094b36du);
    s3_instruction(c, 0x0094b36du, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b36d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b36fu, 6u, 0x626850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b99b; }  /* 0094b36f JNE 0x94b99b */
    s3_instruction(c, 0x0094b375u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b375 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b377u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094b377 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094b37du, 6u, 0x88b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x88u);  /* 0094b37d LEA ESI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094b383u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b384u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b384 MOV ECX,ESI */
    s3_instruction(c, 0x0094b386u, 5u, 0xffb064b0e8ull, 0x0ull);
    {   /* 0094b386 CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b38bu);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x0094b38bu);
    s3_instruction(c, 0x0094b38bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b38b MOV ECX,EBX */
    s3_instruction(c, 0x0094b38du, 5u, 0xffba59b3e8ull, 0x0ull);
    {   /* 0094b38d CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b392u);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x0094b392u);
    s3_instruction(c, 0x0094b392u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b392 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b394u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b3a5; }  /* 0094b394 JNE 0x94b3a5 */
    s3_instruction(c, 0x0094b396u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b396 MOV ECX,EBX */
    s3_instruction(c, 0x0094b398u, 5u, 0xffba59c7e8ull, 0x0ull);
    {   /* 0094b398 CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b39du);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x0094b39du);
    s3_instruction(c, 0x0094b39du, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b39d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b39fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b3a5; }  /* 0094b39f JNE 0x94b3a5 */
    s3_instruction(c, 0x0094b3a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b3a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b3a3u, 2u, 0x5ebull, 0x0ull);
    goto L_0094b3aa;  /* 0094b3a3 JMP 0x94b3aa */
L_0094b3a5: ;
    s3_instruction(c, 0x0094b3a5u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b3a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3a7u, 1u, 0x58ull, 0x0ull);
    {   /* 0094b3a7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094b3a8u, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b3a8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b3aa: ;
    s3_instruction(c, 0x0094b3aau, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 0094b3aa MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x0094b3b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b3b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3b1u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094b3b1 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094b3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3b8u, 5u, 0xffd2d8bae8ull, 0x0ull);
    {   /* 0094b3b8 CALL 0x678c77 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b3bdu);
        recomp_call(c, 0x678c77u);
    }
    s3_verify_return(c, 0x0094b3bdu);
    s3_instruction(c, 0x0094b3bdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0094b3bd CMP EAX,EDI */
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
    s3_instruction(c, 0x0094b3bfu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0094b3bf MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0094b3c2u, 6u, 0x1f8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b5c0; }  /* 0094b3c2 JE 0x94b5c0 */
    s3_instruction(c, 0x0094b3c8u, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 0094b3c8 MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x0094b3ceu, 7u, 0x100000214b883ull, 0x0ull);
    {   /* 0094b3ce CMP dword ptr [EAX + 0x214],0x1 */
        uint32_t ad_ = (c->r[0] + 0x214u);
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
    s3_instruction(c, 0x0094b3d5u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b3ed; }  /* 0094b3d5 JNE 0x94b3ed */
    s3_instruction(c, 0x0094b3d7u, 3u, 0x1470ffull, 0x0ull);
    {   /* 0094b3d7 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3dau, 3u, 0xcc083ull, 0x0ull);
    {   /* 0094b3da ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0094b3ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b3dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3deu, 5u, 0xffb9cd6fe8ull, 0x0ull);
    {   /* 0094b3de CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b3e3u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x0094b3e3u);
    s3_instruction(c, 0x0094b3e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b3e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b3e4u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b3e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b3e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b3e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b3e6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b3e6 MOV ECX,EBX */
    s3_instruction(c, 0x0094b3e8u, 5u, 0x11a9de8ull, 0x0ull);
    {   /* 0094b3e8 CALL 0x95ce8a */
        c->r[4] -= 4; wr32(c->r[4], 0x94b3edu);
        CALL_FN(0095ce8a);
    }
    s3_verify_return(c, 0x0094b3edu);
L_0094b3ed: ;
    s3_instruction(c, 0x0094b3edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b3ed MOV ECX,ESI */
    s3_instruction(c, 0x0094b3efu, 5u, 0xffb06ce1e8ull, 0x0ull);
    {   /* 0094b3ef CALL 0x4520d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b3f4u);
        recomp_call(c, 0x4520d5u);
    }
    s3_verify_return(c, 0x0094b3f4u);
    s3_instruction(c, 0x0094b3f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b3f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b3f6u, 6u, 0x261850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b65d; }  /* 0094b3f6 JNE 0x94b65d */
    s3_instruction(c, 0x0094b3fcu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b3fc MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b3ffu, 6u, 0xca4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xca4u));  /* 0094b3ff MOV ECX,dword ptr [EAX + 0xca4] */
    s3_instruction(c, 0x0094b405u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0094b405 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0094b407u, 3u, 0x450ffull, 0x0ull);
    {   /* 0094b407 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b40au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b40au);
    s3_instruction(c, 0x0094b40au, 2u, 0xc084ull, 0x0ull);
    {   /* 0094b40a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b40cu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b49a; }  /* 0094b40c JE 0x94b49a */
    s3_instruction(c, 0x0094b412u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b412 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b414u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094b414 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094b417u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b417 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b418u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094b418 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094b41eu, 5u, 0xffb06418e8ull, 0x0ull);
    {   /* 0094b41e CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b423u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x0094b423u);
    s3_instruction(c, 0x0094b423u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0094b423 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094b426u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094b426 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094b429u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094b429 MOV EDI,ESP */
    s3_instruction(c, 0x0094b42bu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0094b42b LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094b42eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b42e MOVSD */
    s3_instruction(c, 0x0094b42fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b42f MOVSD */
    s3_instruction(c, 0x0094b430u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b430 MOVSD */
    s3_instruction(c, 0x0094b431u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0094b431 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0094b434u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b435u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b435 MOVSD */
    s3_instruction(c, 0x0094b436u, 5u, 0xffd191c8e8ull, 0x0ull);
    {   /* 0094b436 CALL 0x664603 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b43bu);
        recomp_call(c, 0x664603u);
    }
    s3_verify_return(c, 0x0094b43bu);
    s3_instruction(c, 0x0094b43bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094b43b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0094b43du, 4u, 0xe46583ull, 0x0ull);
    {   /* 0094b43d AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b441u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b441 MOV ECX,EBX */
    s3_instruction(c, 0x0094b443u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0094b443 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b446u);
    s3_instruction(c, 0x0094b446u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094b446 CDQ */
    s3_instruction(c, 0x0094b447u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0094b447 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b44au, 1u, 0x51ull, 0x0ull);
    {   /* 0094b44a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b44bu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 0094b44b MOV ECX,0x3e8 */
    s3_instruction(c, 0x0094b450u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94b450u);  /* 0094b450 IDIV ECX */
    s3_instruction(c, 0x0094b452u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0094b452 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0094b458u, 1u, 0x48ull, 0x0ull);
    {   /* 0094b458 DEC EAX */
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
    s3_instruction(c, 0x0094b459u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094b459 NEG EAX */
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
    s3_instruction(c, 0x0094b45bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094b45b SBB EAX,EAX */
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
    s3_instruction(c, 0x0094b45du, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 0094b45d AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b462u, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0094b462 ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0094b467u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b468u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094b468 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b46bu, 5u, 0xffe16286e8ull, 0x0ull);
    {   /* 0094b46b CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b470u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0094b470u);
    s3_instruction(c, 0x0094b470u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b470 MOV ESI,EAX */
    s3_instruction(c, 0x0094b472u, 2u, 0xf685ull, 0x0ull);
    {   /* 0094b472 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b474u, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b49a; }  /* 0094b474 JLE 0x94b49a */
    s3_instruction(c, 0x0094b476u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b476 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b479u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b479 MOV ECX,EDI */
    s3_instruction(c, 0x0094b47bu, 5u, 0xffdd67e5e8ull, 0x0ull);
    {   /* 0094b47b CALL 0x721c65 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b480u);
        recomp_call(c, 0x721c65u);
    }
    s3_verify_return(c, 0x0094b480u);
    s3_instruction(c, 0x0094b480u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b480 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b482u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b49d; }  /* 0094b482 JNE 0x94b49d */
    s3_instruction(c, 0x0094b484u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0094b484 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b487u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b487 MOV ECX,EBX */
    s3_instruction(c, 0x0094b489u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0094b489 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b48cu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0094b48c PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b48fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094b48f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b490u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0094b490 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b493u, 5u, 0x13c9de8ull, 0x0ull);
    {   /* 0094b493 CALL 0x95f135 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b498u);
        CALL_FN(0095f135);
    }
    s3_verify_return(c, 0x0094b498u);
    s3_instruction(c, 0x0094b498u, 2u, 0x3ebull, 0x0ull);
    goto L_0094b49d;  /* 0094b498 JMP 0x94b49d */
L_0094b49a: ;
    s3_instruction(c, 0x0094b49au, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b49a MOV EDI,dword ptr [EBP + -0x20] */
L_0094b49d: ;
    s3_instruction(c, 0x0094b49du, 6u, 0xb10b7ffull, 0x0ull);
    {   /* 0094b49d PUSH dword ptr [EDI + 0xb10] */
        uint32_t v_ = rd32((c->r[7] + 0xb10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4a3u, 6u, 0xb08c781ull, 0x0ull);
    {   /* 0094b4a3 ADD EDI,0xb08 */
        uint32_t a_ = c->r[7], b_ = 0xb08u;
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
    s3_instruction(c, 0x0094b4a9u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b4a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4aau, 5u, 0xffacb0b4e8ull, 0x0ull);
    {   /* 0094b4aa CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b4afu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b4afu);
    s3_instruction(c, 0x0094b4afu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b4af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b4b1u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b4b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b4b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b4b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b4b3u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b51f; }  /* 0094b4b3 JE 0x94b51f */
    s3_instruction(c, 0x0094b4b5u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b4b5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4b7u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094b4b7 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094b4bau, 1u, 0x50ull, 0x0ull);
    {   /* 0094b4ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4bbu, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0094b4bb LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0094b4c1u, 5u, 0xffb06375e8ull, 0x0ull);
    {   /* 0094b4c1 CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b4c6u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x0094b4c6u);
    s3_instruction(c, 0x0094b4c6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0094b4c6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094b4c9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0094b4c9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0094b4ccu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0094b4cc MOV EDI,ESP */
    s3_instruction(c, 0x0094b4ceu, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0094b4ce LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094b4d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b4d1 MOVSD */
    s3_instruction(c, 0x0094b4d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b4d2 MOVSD */
    s3_instruction(c, 0x0094b4d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b4d3 MOVSD */
    s3_instruction(c, 0x0094b4d4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0094b4d4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0094b4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0094b4d8 MOVSD */
    s3_instruction(c, 0x0094b4d9u, 5u, 0xffd19125e8ull, 0x0ull);
    {   /* 0094b4d9 CALL 0x664603 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b4deu);
        recomp_call(c, 0x664603u);
    }
    s3_verify_return(c, 0x0094b4deu);
    s3_instruction(c, 0x0094b4deu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0094b4de MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0094b4e4u, 4u, 0xe46583ull, 0x0ull);
    {   /* 0094b4e4 AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b4e8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0094b4e8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b4ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b4eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4ecu, 5u, 0x141f9cb68ull, 0x0ull);
    {   /* 0094b4ec PUSH 0x141f9cb */
        uint32_t v_ = 0x141f9cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4f1u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094b4f1 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b4f4u, 5u, 0xffe161fde8ull, 0x0ull);
    {   /* 0094b4f4 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b4f9u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0094b4f9u);
    s3_instruction(c, 0x0094b4f9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094b4f9 MOV ESI,EAX */
    s3_instruction(c, 0x0094b4fbu, 2u, 0xf685ull, 0x0ull);
    {   /* 0094b4fb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b4fdu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b51f; }  /* 0094b4fd JLE 0x94b51f */
    s3_instruction(c, 0x0094b4ffu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b4ff MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b502u, 5u, 0xffdd675ee8ull, 0x0ull);
    {   /* 0094b502 CALL 0x721c65 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b507u);
        recomp_call(c, 0x721c65u);
    }
    s3_verify_return(c, 0x0094b507u);
    s3_instruction(c, 0x0094b507u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b507 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b509u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b51f; }  /* 0094b509 JNE 0x94b51f */
    s3_instruction(c, 0x0094b50bu, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0094b50b PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b50eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b50e MOV ECX,EBX */
    s3_instruction(c, 0x0094b510u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0094b510 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b513u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0094b513 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b516u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b516 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b517u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0094b517 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b51au, 5u, 0x13c16e8ull, 0x0ull);
    {   /* 0094b51a CALL 0x95f135 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b51fu);
        CALL_FN(0095f135);
    }
    s3_verify_return(c, 0x0094b51fu);
L_0094b51f: ;
    s3_instruction(c, 0x0094b51fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0094b51f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0094b522u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 0094b522 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094b525u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094b525 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094b527u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b527 MOV ECX,ESI */
    s3_instruction(c, 0x0094b529u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0094b529 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b52cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b52cu);
    s3_instruction(c, 0x0094b52cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094b52c MOV EDI,EAX */
    s3_instruction(c, 0x0094b52eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094b52e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094b530u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b530 MOV ECX,ESI */
    s3_instruction(c, 0x0094b532u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b532 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b535u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b535u);
    s3_instruction(c, 0x0094b535u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0094b535 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x0094b537u, 2u, 0x372bull, 0x0ull);
    {   /* 0094b537 SUB ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x0094b539u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0094b539 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b53cu, 3u, 0x47b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4u);  /* 0094b53c LEA EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b53fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b53f MOV ECX,EDI */
    s3_instruction(c, 0x0094b541u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b541 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b544u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b544u);
    s3_instruction(c, 0x0094b544u, 2u, 0x302bull, 0x0ull);
    {   /* 0094b544 SUB ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0094b546u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094b546 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094b548u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b548 MOV ECX,EDI */
    s3_instruction(c, 0x0094b54au, 3u, 0x1450ffull, 0x0ull);
    {   /* 0094b54a CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b54du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b54du);
    s3_instruction(c, 0x0094b54du, 2u, 0x3003ull, 0x0ull);
    {   /* 0094b54d ADD ESI,dword ptr [EAX] */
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
    s3_instruction(c, 0x0094b54fu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0094b54f MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094b552u, 6u, 0x12cb0ffull, 0x0ull);
    {   /* 0094b552 PUSH dword ptr [EAX + 0x12c] */
        uint32_t v_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b558u, 5u, 0x12405ull, 0x0ull);
    {   /* 0094b558 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x0094b55du, 1u, 0x50ull, 0x0ull);
    {   /* 0094b55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b55eu, 5u, 0xffb66a7ee8ull, 0x0ull);
    {   /* 0094b55e CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b563u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x0094b563u);
    s3_instruction(c, 0x0094b563u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b563 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b565u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b565 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b566u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b566 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b567u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b58c; }  /* 0094b567 JE 0x94b58c */
    s3_instruction(c, 0x0094b569u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094b569 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094b56bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b56b MOV ECX,EDI */
    s3_instruction(c, 0x0094b56du, 3u, 0x1450ffull, 0x0ull);
    {   /* 0094b56d CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b570u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b570u);
    s3_instruction(c, 0x0094b570u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094b570 MOV EDX,EAX */
    s3_instruction(c, 0x0094b572u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094b572 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094b574u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b574 MOV ECX,EDI */
    s3_instruction(c, 0x0094b576u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 0094b576 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x0094b579u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b579 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b57cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b57cu);
    s3_instruction(c, 0x0094b57cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0094b57c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094b57fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0094b57f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094b582u, 3u, 0x4412bull, 0x0ull);
    {   /* 0094b582 SUB EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x0094b585u, 2u, 0x579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_0094b58c; }  /* 0094b585 JNS 0x94b58c */
    s3_instruction(c, 0x0094b587u, 5u, 0x7fffffffbeull, 0x0ull);
    c->r[6] = 0x7fffffffu;  /* 0094b587 MOV ESI,0x7fffffff */
L_0094b58c: ;
    s3_instruction(c, 0x0094b58cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094b58c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0094b58eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b58e MOV ECX,EBX */
    s3_instruction(c, 0x0094b590u, 3u, 0x850ffull, 0x0ull);
    {   /* 0094b590 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b593u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b593u);
    s3_instruction(c, 0x0094b593u, 6u, 0x230b0ffull, 0x0ull);
    {   /* 0094b593 PUSH dword ptr [EAX + 0x230] */
        uint32_t v_ = rd32((c->r[0] + 0x230u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b599u, 5u, 0x22805ull, 0x0ull);
    {   /* 0094b599 ADD EAX,0x228 */
        uint32_t a_ = c->r[0], b_ = 0x228u;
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
    s3_instruction(c, 0x0094b59eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b59e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b59fu, 5u, 0xffacafbfe8ull, 0x0ull);
    {   /* 0094b59f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b5a4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b5a4u);
    s3_instruction(c, 0x0094b5a4u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b5a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b5a5u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b5a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b5a6u, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0094b5a6 MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x0094b5a8u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b5a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5aau, 2u, 0x16aull, 0x0ull);
    {   /* 0094b5aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5acu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5adu, 1u, 0x56ull, 0x0ull);
    {   /* 0094b5ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5aeu, 2u, 0xff6aull, 0x0ull);
    {   /* 0094b5ae PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b0u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0094b5b0 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0094b5b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b5b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5b9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b5b9 MOV ECX,EBX */
    s3_instruction(c, 0x0094b5bbu, 3u, 0x4852ffull, 0x0ull);
    {   /* 0094b5bb CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b5beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b5beu);
    s3_instruction(c, 0x0094b5beu, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b5be XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b5c0: ;
    s3_instruction(c, 0x0094b5c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b5c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5c1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0094b5c1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0094b5c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5c5u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0094b5c5 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0094b5c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5c9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094b5c9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094b5ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5cdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094b5cd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094b5d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5d1u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0094b5d1 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0094b5d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b5d8u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0094b5d8 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0094b5dbu, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 0094b5db MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0094b5deu, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 0094b5de MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x0094b5e1u, 5u, 0xffaec426e8ull, 0x0ull);
    {   /* 0094b5e1 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94b5e6u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094b5e6u);
    s3_instruction(c, 0x0094b5e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094b5e6 MOV ECX,EAX */
    s3_instruction(c, 0x0094b5e8u, 5u, 0xffcf7123e8ull, 0x0ull);
    {   /* 0094b5e8 CALL 0x642710 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b5edu);
        recomp_call(c, 0x642710u);
    }
    s3_verify_return(c, 0x0094b5edu);
    s3_instruction(c, 0x0094b5edu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b5ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b5efu, 6u, 0x18e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b783; }  /* 0094b5ef JE 0x94b783 */
    s3_instruction(c, 0x0094b5f5u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0094b5f5 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0094b5f8u, 6u, 0x1698e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b767; }  /* 0094b5f8 JLE 0x94b767 */
    s3_instruction(c, 0x0094b5feu, 3u, 0x847d39ull, 0x0ull);
    {   /* 0094b5fe CMP dword ptr [EBP + -0x7c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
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
    s3_instruction(c, 0x0094b601u, 6u, 0x145850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b74c; }  /* 0094b601 JNE 0x94b74c */
    s3_instruction(c, 0x0094b607u, 3u, 0x887d39ull, 0x0ull);
    {   /* 0094b607 CMP dword ptr [EBP + -0x78],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x0094b60au, 6u, 0x13c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094b74c; }  /* 0094b60a JNE 0x94b74c */
    s3_instruction(c, 0x0094b610u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0094b610 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b613u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 0094b613 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b616u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b616 MOV ECX,ESI */
    s3_instruction(c, 0x0094b618u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0094b618 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b61bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b61bu);
    s3_instruction(c, 0x0094b61bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0094b61b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0094b61eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094b61e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094b620u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b620 MOV ECX,ESI */
    s3_instruction(c, 0x0094b622u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b622 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b625u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b625u);
    s3_instruction(c, 0x0094b625u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0094b625 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0094b627u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0094b627 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094b62au, 2u, 0x382bull, 0x0ull);
    {   /* 0094b62a SUB EDI,dword ptr [EAX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0094b62cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094b62c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094b62eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b62e MOV ECX,ESI */
    s3_instruction(c, 0x0094b630u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0094b630 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b633u);
    s3_instruction(c, 0x0094b633u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094b633 MOV EDX,EAX */
    s3_instruction(c, 0x0094b635u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094b635 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094b637u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b637 MOV ECX,ESI */
    s3_instruction(c, 0x0094b639u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 0094b639 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x0094b63cu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b63c CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b63fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b63fu);
    s3_instruction(c, 0x0094b63fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0094b63f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094b642u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0094b642 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094b645u, 3u, 0x4412bull, 0x0ull);
    {   /* 0094b645 SUB EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x0094b648u, 2u, 0xff85ull, 0x0ull);
    {   /* 0094b648 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b64au, 5u, 0xfffffef2b9ull, 0x0ull);
    c->r[1] = 0xfffffef2u;  /* 0094b64a MOV ECX,0xfffffef2 */
    s3_instruction(c, 0x0094b64fu, 6u, 0xe58d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094b73a; }  /* 0094b64f JGE 0x94b73a */
    s3_instruction(c, 0x0094b655u, 3u, 0x844d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[1]));  /* 0094b655 MOV dword ptr [EBP + -0x7c],ECX */
    s3_instruction(c, 0x0094b658u, 5u, 0xe6e9ull, 0x0ull);
    goto L_0094b743;  /* 0094b658 JMP 0x94b743 */
L_0094b65d: ;
    s3_instruction(c, 0x0094b65du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b65d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b660u, 6u, 0x31188b2bull, 0x0ull);
    {   /* 0094b660 SUB ECX,dword ptr [EBX + 0x3118] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x3118u));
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
    s3_instruction(c, 0x0094b666u, 6u, 0x3118838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x3118u);  /* 0094b666 LEA EAX,dword ptr [EBX + 0x3118] */
    s3_instruction(c, 0x0094b66cu, 6u, 0x7d0f981ull, 0x0ull);
    {   /* 0094b66c CMP ECX,0x7d0 */
        uint32_t a_ = c->r[1], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b672u, 6u, 0xffffff488c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0094b5c0; }  /* 0094b672 JL 0x94b5c0 */
    s3_instruction(c, 0x0094b678u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b678 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b67bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0094b67b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0094b67du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0094b67d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0094b683u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0094b683 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b686u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b687u, 5u, 0x4dd5cfbeull, 0x0ull);
    c->r[6] = 0x4dd5cfu;  /* 0094b687 MOV ESI,0x4dd5cf */
    s3_instruction(c, 0x0094b68cu, 1u, 0x56ull, 0x0ull);
    {   /* 0094b68c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b68du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094b68d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b690u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0094b690 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0094b693u, 5u, 0xffe1605ee8ull, 0x0ull);
    {   /* 0094b693 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b698u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0094b698u);
    s3_instruction(c, 0x0094b698u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0094b698 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b69bu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b69b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b69cu, 5u, 0xffe15882e8ull, 0x0ull);
    {   /* 0094b69c CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b6a1u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0094b6a1u);
    s3_instruction(c, 0x0094b6a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b6a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6a2u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0094b6a2 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0094b6a8u, 5u, 0x80ee8ull, 0x0ull);
    {   /* 0094b6a8 CALL 0x94bebb */
        c->r[4] -= 4; wr32(c->r[4], 0x94b6adu);
        recomp_call(c, 0x94bebbu);
    }
    s3_verify_return(c, 0x0094b6adu);
    s3_instruction(c, 0x0094b6adu, 6u, 0x570838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x570u));  /* 0094b6ad MOV EAX,dword ptr [EBX + 0x570] */
    s3_instruction(c, 0x0094b6b3u, 6u, 0xfffffe74b5ffull, 0x0ull);
    {   /* 0094b6b3 PUSH dword ptr [EBP + -0x18c] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffe74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6b9u, 3u, 0xfee083ull, 0x0ull);
    {   /* 0094b6b9 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b6bcu, 3u, 0xaf883ull, 0x0ull);
    {   /* 0094b6bc CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b6bfu, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 0094b6bf LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x0094b6c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b6c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6c6u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0094b6c6 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0094b6cau, 5u, 0xffacae94e8ull, 0x0ull);
    {   /* 0094b6ca CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b6cfu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b6cfu);
    s3_instruction(c, 0x0094b6cfu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b6cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b6d0u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b6d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b6d1u, 6u, 0xfffffe74b5ffull, 0x0ull);
    {   /* 0094b6d1 PUSH dword ptr [EBP + -0x18c] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffe74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6d7u, 6u, 0xfffffe6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe6cu);  /* 0094b6d7 LEA EAX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x0094b6ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b6dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6deu, 5u, 0xffacae80e8ull, 0x0ull);
    {   /* 0094b6de CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b6e3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b6e3u);
    s3_instruction(c, 0x0094b6e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b6e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b6e4u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b6e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b6e5u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 0094b6e5 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x0094b6eau, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0094b6ea MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0094b6edu, 5u, 0xffacaefae8ull, 0x0ull);
    {   /* 0094b6ed CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x94b6f2u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0094b6f2u);
    s3_instruction(c, 0x0094b6f2u, 2u, 0x646aull, 0x0ull);
    {   /* 0094b6f2 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b6f4u, 2u, 0xd233ull, 0x0ull);
    {   /* 0094b6f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b6f6u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b6f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b6f7u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x94b6f7u);  /* 0094b6f7 DIV ECX */
    s3_instruction(c, 0x0094b6f9u, 3u, 0xcc5539ull, 0x0ull);
    {   /* 0094b6f9 CMP dword ptr [EBP + -0x34],EDX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0094b6fcu, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0094b712; }  /* 0094b6fc JAE 0x94b712 */
    s3_instruction(c, 0x0094b6feu, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0094b6fe LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0094b704u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0094b704 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0094b708u, 5u, 0xffe1f9f4e8ull, 0x0ull);
    {   /* 0094b708 CALL 0x76b101 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b70du);
        recomp_call(c, 0x76b101u);
    }
    s3_verify_return(c, 0x0094b70du);
    s3_instruction(c, 0x0094b70du, 5u, 0xfffffeaee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094b5c0;  /* 0094b70d JMP 0x94b5c0 */
L_0094b712: ;
    s3_instruction(c, 0x0094b712u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b712 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b713u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b713 MOV ECX,EBX */
    s3_instruction(c, 0x0094b715u, 5u, 0x22159e8ull, 0x0ull);
    {   /* 0094b715 CALL 0x96d873 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b71au);
        recomp_call(c, 0x96d873u);
    }
    s3_verify_return(c, 0x0094b71au);
    s3_instruction(c, 0x0094b71au, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0094b71a LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0094b720u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0094b720 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0094b724u, 5u, 0xffe1f9d8e8ull, 0x0ull);
    {   /* 0094b724 CALL 0x76b101 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b729u);
        recomp_call(c, 0x76b101u);
    }
    s3_verify_return(c, 0x0094b729u);
    s3_instruction(c, 0x0094b729u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094b729 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b72du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0094b72d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094b730u, 5u, 0xffb5402de8ull, 0x0ull);
    {   /* 0094b730 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b735u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x0094b735u);
    s3_instruction(c, 0x0094b735u, 5u, 0x6d5e9ull, 0x0ull);
    goto L_0094be0f;  /* 0094b735 JMP 0x94be0f */
L_0094b73a: ;
    s3_instruction(c, 0x0094b73au, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b743; }  /* 0094b73a JLE 0x94b743 */
    s3_instruction(c, 0x0094b73cu, 7u, 0x10e8445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(0x10eu));  /* 0094b73c MOV dword ptr [EBP + -0x7c],0x10e */
L_0094b743: ;
    s3_instruction(c, 0x0094b743u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b743 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b745u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094b74a; }  /* 0094b745 JG 0x94b74a */
    s3_instruction(c, 0x0094b747u, 3u, 0x884d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[1]));  /* 0094b747 MOV dword ptr [EBP + -0x78],ECX */
L_0094b74a: ;
    s3_instruction(c, 0x0094b74au, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b74a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b74c: ;
    s3_instruction(c, 0x0094b74cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094b74c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0094b74eu, 2u, 0x16aull, 0x0ull);
    {   /* 0094b74e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b750u, 2u, 0x16aull, 0x0ull);
    {   /* 0094b750 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b752u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b752 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b753u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b753 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b754u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b754 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b755u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b755 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b756u, 3u, 0xd075ffull, 0x0ull);
    {   /* 0094b756 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b759u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b759 MOV ECX,EBX */
    s3_instruction(c, 0x0094b75bu, 3u, 0x8875ffull, 0x0ull);
    {   /* 0094b75b PUSH dword ptr [EBP + -0x78] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b75eu, 3u, 0x8475ffull, 0x0ull);
    {   /* 0094b75e PUSH dword ptr [EBP + -0x7c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b761u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094b761 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b764u, 3u, 0x4850ffull, 0x0ull);
    {   /* 0094b764 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b767u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b767u);
L_0094b767: ;
    s3_instruction(c, 0x0094b767u, 5u, 0xffaec2a0e8ull, 0x0ull);
    {   /* 0094b767 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94b76cu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094b76cu);
    s3_instruction(c, 0x0094b76cu, 3u, 0xc47d39ull, 0x0ull);
    {   /* 0094b76c CMP dword ptr [EBP + -0x3c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x0094b76fu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b783; }  /* 0094b76f JE 0x94b783 */
    s3_instruction(c, 0x0094b771u, 2u, 0xc73bull, 0x0ull);
    {   /* 0094b771 CMP EAX,EDI */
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
    s3_instruction(c, 0x0094b773u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b783; }  /* 0094b773 JE 0x94b783 */
    s3_instruction(c, 0x0094b775u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b775 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b776u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b776 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b777u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b777 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b778u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b779u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0094b779 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b77cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094b77c MOV ECX,EAX */
    s3_instruction(c, 0x0094b77eu, 5u, 0xffbe4bdae8ull, 0x0ull);
    {   /* 0094b77e CALL 0x53035d */
        c->r[4] -= 4; wr32(c->r[4], 0x94b783u);
        recomp_call(c, 0x53035du);
    }
    s3_verify_return(c, 0x0094b783u);
L_0094b783: ;
    s3_instruction(c, 0x0094b783u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b783 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b786u, 6u, 0x3114832bull, 0x0ull);
    {   /* 0094b786 SUB EAX,dword ptr [EBX + 0x3114] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x3114u));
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
    s3_instruction(c, 0x0094b78cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0094b78c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0094b78fu, 5u, 0x3e83dull, 0x0ull);
    {   /* 0094b78f CMP EAX,0x3e8 */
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
    s3_instruction(c, 0x0094b794u, 6u, 0x1d88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b972; }  /* 0094b794 JLE 0x94b972 */
    s3_instruction(c, 0x0094b79au, 6u, 0xbebf68358bull, 0x0ull);
    c->r[6] = rd32(0xbebf68u);  /* 0094b79a MOV ESI,dword ptr [0xbebf68] */
    s3_instruction(c, 0x0094b7a0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0094b7a0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b7a3u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0094b7a3 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0094b7a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b7a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7a7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0094b7a7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0094b7a9u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0094b7a9 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0094b7acu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094b7ac CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94b7afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094b7afu);
    s3_instruction(c, 0x0094b7afu, 3u, 0x470ffull, 0x0ull);
    {   /* 0094b7af PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094b7b2 MOV ECX,ESI */
    s3_instruction(c, 0x0094b7b4u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094b7b4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7b6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0094b7b6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0094b7b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b7b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7bau, 5u, 0xffae5fc4e8ull, 0x0ull);
    {   /* 0094b7ba CALL 0x431783 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b7bfu);
        recomp_call(c, 0x431783u);
    }
    s3_verify_return(c, 0x0094b7bfu);
    s3_instruction(c, 0x0094b7bfu, 3u, 0xbc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffbcu));  /* 0094b7bf MOV ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0094b7c2u, 2u, 0xf73bull, 0x0ull);
    {   /* 0094b7c2 CMP ESI,EDI */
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
    s3_instruction(c, 0x0094b7c4u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0094b7c4 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0094b7c8u, 6u, 0x192840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094b960; }  /* 0094b7c8 JE 0x94b960 */
    s3_instruction(c, 0x0094b7ceu, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094b7ce MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094b7d1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0094b7d1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0094b7d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b7d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7d5u, 5u, 0xffada531e8ull, 0x0ull);
    {   /* 0094b7d5 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b7dau);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0094b7dau);
    s3_instruction(c, 0x0094b7dau, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0094b7da MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094b7ddu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0094b7dd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0094b7e0u, 3u, 0x8e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x8u);  /* 0094b7e0 SHR EAX,0x8 */
    s3_instruction(c, 0x0094b7e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b7e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7e4u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0094b7e4 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x0094b7e8u, 5u, 0xffe1a422e8ull, 0x0ull);
    {   /* 0094b7e8 CALL 0x765c0f */
        c->r[4] -= 4; wr32(c->r[4], 0x94b7edu);
        CALL_FN(00765c0f);
    }
    s3_verify_return(c, 0x0094b7edu);
    s3_instruction(c, 0x0094b7edu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b7ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7eeu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0094b7ee PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7f1u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b7f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7f2u, 5u, 0xffe1a23de8ull, 0x0ull);
    {   /* 0094b7f2 CALL 0x765a34 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b7f7u);
        CALL_FN(00765a34);
    }
    s3_verify_return(c, 0x0094b7f7u);
    s3_instruction(c, 0x0094b7f7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0094b7f7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0094b7fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094b7fa MOV ECX,EAX */
    s3_instruction(c, 0x0094b7fcu, 2u, 0x646aull, 0x0ull);
    {   /* 0094b7fc PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b7feu, 1u, 0x58ull, 0x0ull);
    {   /* 0094b7fe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094b7ffu, 2u, 0xc12bull, 0x0ull);
    {   /* 0094b7ff SUB EAX,ECX */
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
    s3_instruction(c, 0x0094b801u, 4u, 0x3446af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x34u)));  /* 0094b801 IMUL EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0094b805u, 2u, 0x646aull, 0x0ull);
    {   /* 0094b805 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b807u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094b807 CDQ */
    s3_instruction(c, 0x0094b808u, 1u, 0x59ull, 0x0ull);
    {   /* 0094b808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b809u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94b809u);  /* 0094b809 IDIV ECX */
    s3_instruction(c, 0x0094b80bu, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 0094b80b CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x0094b80fu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0094b80f MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0094b813u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0094b813 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094b816u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b822; }  /* 0094b816 JE 0x94b822 */
    s3_instruction(c, 0x0094b818u, 2u, 0x6aull, 0x0ull);
    {   /* 0094b818 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b81au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0094b81a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0094b81du, 5u, 0xffadd422e8ull, 0x0ull);
    {   /* 0094b81d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b822u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0094b822u);
L_0094b822: ;
    s3_instruction(c, 0x0094b822u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094b822 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b825u, 2u, 0xc033ull, 0x0ull);
    {   /* 0094b825 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b827u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0094b827 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0094b82au, 3u, 0x30408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x30u))) & 0xffu);  /* 0094b82a MOV AL,byte ptr [EAX + 0x30] */
    s3_instruction(c, 0x0094b82du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b82d MOV ECX,EBX */
    s3_instruction(c, 0x0094b82fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094b82f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b830u, 5u, 0x14256e8ull, 0x0ull);
    {   /* 0094b830 CALL 0x95fa8b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b835u);
        CALL_FN(0095fa8b);
    }
    s3_verify_return(c, 0x0094b835u);
    s3_instruction(c, 0x0094b835u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b835 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b837u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0094b837 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094b83au, 6u, 0x11e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b95e; }  /* 0094b83a JLE 0x94b95e */
    s3_instruction(c, 0x0094b840u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b841u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b841 MOV ECX,EBX */
    s3_instruction(c, 0x0094b843u, 5u, 0x1157be8ull, 0x0ull);
    {   /* 0094b843 CALL 0x95cdc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b848u);
        CALL_FN(0095cdc3);
    }
    s3_verify_return(c, 0x0094b848u);
    s3_instruction(c, 0x0094b848u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 0094b848 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094b84bu, 6u, 0xaecb7ffull, 0x0ull);
    {   /* 0094b84b PUSH dword ptr [EDI + 0xaec] */
        uint32_t v_ = rd32((c->r[7] + 0xaecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b851u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 0094b851 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b855u, 6u, 0xaecb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xaecu);  /* 0094b855 LEA ESI,dword ptr [EDI + 0xaec] */
    s3_instruction(c, 0x0094b85bu, 6u, 0xae4c781ull, 0x0ull);
    {   /* 0094b85b ADD EDI,0xae4 */
        uint32_t a_ = c->r[7], b_ = 0xae4u;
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
    s3_instruction(c, 0x0094b861u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b861 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b862u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094b862 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094b865u, 5u, 0xffacacf9e8ull, 0x0ull);
    {   /* 0094b865 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b86au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b86au);
    s3_instruction(c, 0x0094b86au, 2u, 0xc085ull, 0x0ull);
    {   /* 0094b86a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b86cu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b86c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b86du, 1u, 0x59ull, 0x0ull);
    {   /* 0094b86d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b86eu, 2u, 0x287eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b898; }  /* 0094b86e JLE 0x94b898 */
    s3_instruction(c, 0x0094b870u, 2u, 0x36ffull, 0x0ull);
    {   /* 0094b870 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b872u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b873u, 5u, 0xffacacebe8ull, 0x0ull);
    {   /* 0094b873 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b878u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094b878u);
    s3_instruction(c, 0x0094b878u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094b878 MOV EDX,EAX */
    s3_instruction(c, 0x0094b87au, 1u, 0x59ull, 0x0ull);
    {   /* 0094b87a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b87bu, 1u, 0x59ull, 0x0ull);
    {   /* 0094b87b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094b87cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0094b87c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094b87fu, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 0094b87f MOV ESI,0x3e8 */
    s3_instruction(c, 0x0094b884u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0094b884 MOV EAX,ECX */
    s3_instruction(c, 0x0094b886u, 3u, 0xf0452bull, 0x0ull);
    {   /* 0094b886 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0094b889u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 0094b889 MOV EDI,ESI */
    s3_instruction(c, 0x0094b88bu, 2u, 0xfa2bull, 0x0ull);
    {   /* 0094b88b SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x0094b88du, 3u, 0xc7af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 0094b88d IMUL EAX,EDI */
    s3_instruction(c, 0x0094b890u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094b890 CDQ */
    s3_instruction(c, 0x0094b891u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x94b891u);  /* 0094b891 IDIV ESI */
    s3_instruction(c, 0x0094b893u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0094b893 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0094b896u, 2u, 0x3ebull, 0x0ull);
    goto L_0094b89b;  /* 0094b896 JMP 0x94b89b */
L_0094b898: ;
    s3_instruction(c, 0x0094b898u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0094b898 MOV ECX,dword ptr [EBP + -0x14] */
L_0094b89b: ;
    s3_instruction(c, 0x0094b89bu, 3u, 0xdc4d2bull, 0x0ull);
    {   /* 0094b89b SUB ECX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffdcu));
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
    s3_instruction(c, 0x0094b89eu, 3u, 0xf04d2bull, 0x0ull);
    {   /* 0094b89e SUB ECX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x0094b8a1u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0094b8a1 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x0094b8a4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094b8a4 NEG ECX */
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
    s3_instruction(c, 0x0094b8a6u, 1u, 0x51ull, 0x0ull);
    {   /* 0094b8a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b8a7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b8a7 MOV ECX,EBX */
    s3_instruction(c, 0x0094b8a9u, 5u, 0xfffe33a2e8ull, 0x0ull);
    {   /* 0094b8a9 CALL 0x92ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8aeu);
        recomp_call(c, 0x92ec50u);
    }
    s3_verify_return(c, 0x0094b8aeu);
    s3_instruction(c, 0x0094b8aeu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0094b8ae MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094b8b1u, 6u, 0x3450b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x3450u);  /* 0094b8b1 LEA EDI,dword ptr [EAX + 0x3450] */
    s3_instruction(c, 0x0094b8b7u, 3u, 0x8c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff8cu);  /* 0094b8b7 LEA ESI,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094b8bau, 7u, 0x4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x4u));  /* 0094b8ba MOV dword ptr [EBP + -0x10],0x4 */
L_0094b8c1: ;
    s3_instruction(c, 0x0094b8c1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094b8c1 MOV ECX,EDI */
    s3_instruction(c, 0x0094b8c3u, 5u, 0xffacad24e8ull, 0x0ull);
    {   /* 0094b8c3 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8c8u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0094b8c8u);
    s3_instruction(c, 0x0094b8c8u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0094b8c8 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0094b8cau, 3u, 0x4c683ull, 0x0ull);
    {   /* 0094b8ca ADD ESI,0x4 */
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
    s3_instruction(c, 0x0094b8cdu, 3u, 0xf04dffull, 0x0ull);
    {   /* 0094b8cd DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0094b8d0u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0094b8c1; }  /* 0094b8d0 JNE 0x94b8c1 */
    s3_instruction(c, 0x0094b8d2u, 2u, 0x306aull, 0x0ull);
    {   /* 0094b8d2 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b8d4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b8d4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b8d7u, 5u, 0xffda10f2e8ull, 0x0ull);
    {   /* 0094b8d7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8dcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0094b8dcu);
    s3_instruction(c, 0x0094b8dcu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 0094b8dc MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x0094b8e0u, 5u, 0x3b972e8ull, 0x0ull);
    {   /* 0094b8e0 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8e5u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094b8e5u);
    s3_instruction(c, 0x0094b8e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b8e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b8e6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b8e6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b8e9u, 5u, 0xffabacb8e8ull, 0x0ull);
    {   /* 0094b8e9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8eeu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b8eeu);
    s3_instruction(c, 0x0094b8eeu, 5u, 0xfc68ull, 0x0ull);
    {   /* 0094b8ee PUSH 0xfc */
        uint32_t v_ = 0xfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b8f3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b8f3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b8f6u, 5u, 0xffabac4ee8ull, 0x0ull);
    {   /* 0094b8f6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b8fbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b8fbu);
    s3_instruction(c, 0x0094b8fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0094b8fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b8fdu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0094b8fd MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0094b900u, 3u, 0x30408aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x30u))) & 0xffu);  /* 0094b900 MOV AL,byte ptr [EAX + 0x30] */
    s3_instruction(c, 0x0094b903u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b903 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b906u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b907u, 5u, 0xffabac3de8ull, 0x0ull);
    {   /* 0094b907 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b90cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b90cu);
    s3_instruction(c, 0x0094b90cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094b90c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b90fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b90f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b912u, 5u, 0xffabac8fe8ull, 0x0ull);
    {   /* 0094b912 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b917u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094b917u);
    s3_instruction(c, 0x0094b917u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0094b917 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b91au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b91a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b91du, 5u, 0xffadc652e8ull, 0x0ull);
    {   /* 0094b91d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b922u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0094b922u);
    s3_instruction(c, 0x0094b922u, 2u, 0x26aull, 0x0ull);
    {   /* 0094b922 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b924u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0094b924 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b927u, 5u, 0xffabac1de8ull, 0x0ull);
    {   /* 0094b927 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b92cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094b92cu);
    s3_instruction(c, 0x0094b92cu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0094b92c MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0094b932u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0094b932 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0094b935u, 1u, 0x50ull, 0x0ull);
    {   /* 0094b935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b936u, 5u, 0xffb4aa40e8ull, 0x0ull);
    {   /* 0094b936 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x94b93bu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0094b93bu);
    s3_instruction(c, 0x0094b93bu, 2u, 0x6aull, 0x0ull);
    {   /* 0094b93b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b93du, 2u, 0x6aull, 0x0ull);
    {   /* 0094b93d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b93fu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0094b93f PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b942u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b942 MOV ECX,EBX */
    s3_instruction(c, 0x0094b944u, 5u, 0x1005be8ull, 0x0ull);
    {   /* 0094b944 CALL 0x95b9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b949u);
        recomp_call(c, 0x95b9a4u);
    }
    s3_verify_return(c, 0x0094b949u);
    s3_instruction(c, 0x0094b949u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b949 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b94cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0094b94c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0094b94fu, 6u, 0x31148389ull, 0x0ull);
    wr32((c->r[3] + 0x3114u), (uint32_t)(c->r[0]));  /* 0094b94f MOV dword ptr [EBX + 0x3114],EAX */
    s3_instruction(c, 0x0094b955u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0094b955 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0094b959u, 5u, 0xffadd393e8ull, 0x0ull);
    {   /* 0094b959 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b95eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0094b95eu);
L_0094b95e: ;
    s3_instruction(c, 0x0094b95eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0094b95e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094b960: ;
    s3_instruction(c, 0x0094b960u, 3u, 0xbc7d39ull, 0x0ull);
    {   /* 0094b960 CMP dword ptr [EBP + -0x44],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x0094b963u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0094b963 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0094b967u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b972; }  /* 0094b967 JE 0x94b972 */
    s3_instruction(c, 0x0094b969u, 1u, 0x57ull, 0x0ull);
    {   /* 0094b969 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b96au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0094b96a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0094b96du, 5u, 0xffae748ce8ull, 0x0ull);
    {   /* 0094b96d CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x94b972u);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x0094b972u);
L_0094b972: ;
    s3_instruction(c, 0x0094b972u, 6u, 0x3150bb39ull, 0x0ull);
    {   /* 0094b972 CMP dword ptr [EBX + 0x3150],EDI */
        uint32_t ad_ = (c->r[3] + 0x3150u);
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
    s3_instruction(c, 0x0094b978u, 6u, 0x31508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3150u);  /* 0094b978 LEA ECX,dword ptr [EBX + 0x3150] */
    s3_instruction(c, 0x0094b97eu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b999; }  /* 0094b97e JE 0x94b999 */
    s3_instruction(c, 0x0094b980u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 0094b980 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094b983u, 6u, 0x314c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x314cu);  /* 0094b983 LEA EAX,dword ptr [EBX + 0x314c] */
    s3_instruction(c, 0x0094b989u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0094b989 MOV ESI,EDX */
    s3_instruction(c, 0x0094b98bu, 2u, 0x302bull, 0x0ull);
    {   /* 0094b98b SUB ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0094b98du, 6u, 0x1388fe81ull, 0x0ull);
    {   /* 0094b98d CMP ESI,0x1388 */
        uint32_t a_ = c->r[6], b_ = 0x1388u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b993u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094b999; }  /* 0094b993 JLE 0x94b999 */
    s3_instruction(c, 0x0094b995u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0094b995 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x0094b997u, 2u, 0x2ebull, 0x0ull);
    goto L_0094b99b;  /* 0094b997 JMP 0x94b99b */
L_0094b999: ;
    s3_instruction(c, 0x0094b999u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 0094b999 MOV dword ptr [ECX],EDI */
L_0094b99b: ;
    s3_instruction(c, 0x0094b99bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094b99b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b99fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0094b99f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094b9a2u, 5u, 0xffb53dbbe8ull, 0x0ull);
    {   /* 0094b9a2 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9a7u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x0094b9a7u);
L_0094b9a7: ;
    s3_instruction(c, 0x0094b9a7u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094b9a7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094b9a9u, 6u, 0x2ae4b339ull, 0x0ull);
    {   /* 0094b9a9 CMP dword ptr [EBX + 0x2ae4],ESI */
        uint32_t ad_ = (c->r[3] + 0x2ae4u);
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
    s3_instruction(c, 0x0094b9afu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094b9bb; }  /* 0094b9af JE 0x94b9bb */
    s3_instruction(c, 0x0094b9b1u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b9b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b9b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b9b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b9b3u, 1u, 0x56ull, 0x0ull);
    {   /* 0094b9b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094b9b4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9b4 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9b6u, 5u, 0x10225e8ull, 0x0ull);
    {   /* 0094b9b6 CALL 0x95bbe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9bbu);
        recomp_call(c, 0x95bbe0u);
    }
    s3_verify_return(c, 0x0094b9bbu);
L_0094b9bb: ;
    s3_instruction(c, 0x0094b9bbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9bb MOV ECX,EBX */
    s3_instruction(c, 0x0094b9bdu, 5u, 0x25a5e8ull, 0x0ull);
    {   /* 0094b9bd CALL 0x94df67 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9c2u);
        CALL_FN(0094df67);
    }
    s3_verify_return(c, 0x0094b9c2u);
    s3_instruction(c, 0x0094b9c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9c2 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9c4u, 5u, 0x20fde8ull, 0x0ull);
    {   /* 0094b9c4 CALL 0x94dac6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9c9u);
        CALL_FN(0094dac6);
    }
    s3_verify_return(c, 0x0094b9c9u);
    s3_instruction(c, 0x0094b9c9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9c9 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9cbu, 5u, 0x2136ee8ull, 0x0ull);
    {   /* 0094b9cb CALL 0x96cd3e */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9d0u);
        CALL_FN(0096cd3e);
    }
    s3_verify_return(c, 0x0094b9d0u);
    s3_instruction(c, 0x0094b9d0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9d0 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9d2u, 5u, 0x214a2e8ull, 0x0ull);
    {   /* 0094b9d2 CALL 0x96ce79 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9d7u);
        CALL_FN(0096ce79);
    }
    s3_verify_return(c, 0x0094b9d7u);
    s3_instruction(c, 0x0094b9d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9d7 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9d9u, 5u, 0x2142fe8ull, 0x0ull);
    {   /* 0094b9d9 CALL 0x96ce0d */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9deu);
        CALL_FN(0096ce0d);
    }
    s3_verify_return(c, 0x0094b9deu);
    s3_instruction(c, 0x0094b9deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9de MOV ECX,EBX */
    s3_instruction(c, 0x0094b9e0u, 5u, 0x21538e8ull, 0x0ull);
    {   /* 0094b9e0 CALL 0x96cf1d */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9e5u);
        CALL_FN(0096cf1d);
    }
    s3_verify_return(c, 0x0094b9e5u);
    s3_instruction(c, 0x0094b9e5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9e5 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9e7u, 5u, 0x2bf9e8ull, 0x0ull);
    {   /* 0094b9e7 CALL 0x94e5e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9ecu);
        CALL_FN(0094e5e5);
    }
    s3_verify_return(c, 0x0094b9ecu);
    s3_instruction(c, 0x0094b9ecu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9ec MOV ECX,EBX */
    s3_instruction(c, 0x0094b9eeu, 5u, 0x2ce0e8ull, 0x0ull);
    {   /* 0094b9ee CALL 0x94e6d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9f3u);
        CALL_FN(0094e6d3);
    }
    s3_verify_return(c, 0x0094b9f3u);
    s3_instruction(c, 0x0094b9f3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094b9f3 MOV ECX,EBX */
    s3_instruction(c, 0x0094b9f5u, 5u, 0x2c98e8ull, 0x0ull);
    {   /* 0094b9f5 CALL 0x94e692 */
        c->r[4] -= 4; wr32(c->r[4], 0x94b9fau);
        CALL_FN(0094e692);
    }
    s3_verify_return(c, 0x0094b9fau);
    s3_instruction(c, 0x0094b9fau, 6u, 0x3134b339ull, 0x0ull);
    {   /* 0094b9fa CMP dword ptr [EBX + 0x3134],ESI */
        uint32_t ad_ = (c->r[3] + 0x3134u);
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
    s3_instruction(c, 0x0094ba00u, 6u, 0x264840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc6a; }  /* 0094ba00 JE 0x94bc6a */
    s3_instruction(c, 0x0094ba06u, 6u, 0x2ae8b3ffull, 0x0ull);
    {   /* 0094ba06 PUSH dword ptr [EBX + 0x2ae8] */
        uint32_t v_ = rd32((c->r[3] + 0x2ae8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ba0cu, 5u, 0xffbb4f60e8ull, 0x0ull);
    {   /* 0094ba0c CALL 0x500971 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ba11u);
        recomp_call(c, 0x500971u);
    }
    s3_verify_return(c, 0x0094ba11u);
    s3_instruction(c, 0x0094ba11u, 5u, 0x3e83dull, 0x0ull);
    {   /* 0094ba11 CMP EAX,0x3e8 */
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
    s3_instruction(c, 0x0094ba16u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ba16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ba17u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ba30; }  /* 0094ba17 JE 0x94ba30 */
    s3_instruction(c, 0x0094ba19u, 5u, 0x7d03dull, 0x0ull);
    {   /* 0094ba19 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba1eu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ba4d; }  /* 0094ba1e JNE 0x94ba4d */
    s3_instruction(c, 0x0094ba20u, 5u, 0x3b832e8ull, 0x0ull);
    {   /* 0094ba20 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ba25u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094ba25u);
    s3_instruction(c, 0x0094ba25u, 6u, 0x312c832bull, 0x0ull);
    {   /* 0094ba25 SUB EAX,dword ptr [EBX + 0x312c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x312cu));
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
    s3_instruction(c, 0x0094ba2bu, 2u, 0x1e6aull, 0x0ull);
    {   /* 0094ba2b PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ba2du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094ba2d CDQ */
    s3_instruction(c, 0x0094ba2eu, 2u, 0xeebull, 0x0ull);
    goto L_0094ba3e;  /* 0094ba2e JMP 0x94ba3e */
L_0094ba30: ;
    s3_instruction(c, 0x0094ba30u, 5u, 0x3b822e8ull, 0x0ull);
    {   /* 0094ba30 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ba35u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094ba35u);
    s3_instruction(c, 0x0094ba35u, 6u, 0x312c832bull, 0x0ull);
    {   /* 0094ba35 SUB EAX,dword ptr [EBX + 0x312c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x312cu));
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
    s3_instruction(c, 0x0094ba3bu, 2u, 0xf6aull, 0x0ull);
    {   /* 0094ba3b PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ba3du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0094ba3d CDQ */
L_0094ba3e: ;
    s3_instruction(c, 0x0094ba3eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094ba3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ba3fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x94ba3fu);  /* 0094ba3f IDIV ECX */
    s3_instruction(c, 0x0094ba41u, 1u, 0x40ull, 0x0ull);
    {   /* 0094ba41 INC EAX */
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
    s3_instruction(c, 0x0094ba42u, 1u, 0x40ull, 0x0ull);
    {   /* 0094ba42 INC EAX */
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
    s3_instruction(c, 0x0094ba43u, 3u, 0x45f883ull, 0x0ull);
    {   /* 0094ba43 CMP EAX,0x45 */
        uint32_t a_ = c->r[0], b_ = 0x45u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba46u, 2u, 0xb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094ba53; }  /* 0094ba46 JL 0x94ba53 */
    s3_instruction(c, 0x0094ba48u, 2u, 0x456aull, 0x0ull);
    {   /* 0094ba48 PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ba4au, 1u, 0x58ull, 0x0ull);
    {   /* 0094ba4a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094ba4bu, 2u, 0x6ebull, 0x0ull);
    goto L_0094ba53;  /* 0094ba4b JMP 0x94ba53 */
L_0094ba4d: ;
    s3_instruction(c, 0x0094ba4du, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 0094ba4d MOV EAX,dword ptr [EBP + -0x94] */
L_0094ba53: ;
    s3_instruction(c, 0x0094ba53u, 6u, 0x31408339ull, 0x0ull);
    {   /* 0094ba53 CMP dword ptr [EBX + 0x3140],EAX */
        uint32_t ad_ = (c->r[3] + 0x3140u);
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
    s3_instruction(c, 0x0094ba59u, 6u, 0x31408b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3140u);  /* 0094ba59 LEA ECX,dword ptr [EBX + 0x3140] */
    s3_instruction(c, 0x0094ba5fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ba6a; }  /* 0094ba5f JE 0x94ba6a */
    s3_instruction(c, 0x0094ba61u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0094ba61 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0094ba63u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094ba63 MOV ECX,EBX */
    s3_instruction(c, 0x0094ba65u, 5u, 0x10979e8ull, 0x0ull);
    {   /* 0094ba65 CALL 0x95c3e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ba6au);
        recomp_call(c, 0x95c3e3u);
    }
    s3_verify_return(c, 0x0094ba6au);
L_0094ba6a: ;
    s3_instruction(c, 0x0094ba6au, 6u, 0x2ae8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2ae8u));  /* 0094ba6a MOV EAX,dword ptr [EBX + 0x2ae8] */
    s3_instruction(c, 0x0094ba70u, 5u, 0x2f9f6c3dull, 0x0ull);
    {   /* 0094ba70 CMP EAX,0x2f9f6c */
        uint32_t a_ = c->r[0], b_ = 0x2f9f6cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba75u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094ba7e; }  /* 0094ba75 JE 0x94ba7e */
    s3_instruction(c, 0x0094ba77u, 5u, 0xc80eda3dull, 0x0ull);
    {   /* 0094ba77 CMP EAX,0xc80eda */
        uint32_t a_ = c->r[0], b_ = 0xc80edau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba7cu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ba93; }  /* 0094ba7c JNE 0x94ba93 */
L_0094ba7e: ;
    s3_instruction(c, 0x0094ba7eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0094ba7e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094ba81u, 6u, 0x31448b2bull, 0x0ull);
    {   /* 0094ba81 SUB ECX,dword ptr [EBX + 0x3144] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x3144u));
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
    s3_instruction(c, 0x0094ba87u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 0094ba87 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x0094ba8eu, 3u, 0x64f983ull, 0x0ull);
    {   /* 0094ba8e CMP ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba91u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094ba96; }  /* 0094ba91 JG 0x94ba96 */
L_0094ba93: ;
    s3_instruction(c, 0x0094ba93u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0094ba93 MOV dword ptr [EBP + -0x24],ESI */
L_0094ba96: ;
    s3_instruction(c, 0x0094ba96u, 5u, 0x4faa8c3dull, 0x0ull);
    {   /* 0094ba96 CMP EAX,0x4faa8c */
        uint32_t a_ = c->r[0], b_ = 0x4faa8cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ba9bu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bab2; }  /* 0094ba9b JNE 0x94bab2 */
    s3_instruction(c, 0x0094ba9du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0094ba9d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094baa0u, 6u, 0x31488b2bull, 0x0ull);
    {   /* 0094baa0 SUB ECX,dword ptr [EBX + 0x3148] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x3148u));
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
    s3_instruction(c, 0x0094baa6u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0094baa6 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x0094baadu, 3u, 0x64f983ull, 0x0ull);
    {   /* 0094baad CMP ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bab0u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094bab5; }  /* 0094bab0 JG 0x94bab5 */
L_0094bab2: ;
    s3_instruction(c, 0x0094bab2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0094bab2 MOV dword ptr [EBP + -0x14],ESI */
L_0094bab5: ;
    s3_instruction(c, 0x0094bab5u, 3u, 0xdc7539ull, 0x0ull);
    {   /* 0094bab5 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0094bab8u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bac3; }  /* 0094bab8 JNE 0x94bac3 */
    s3_instruction(c, 0x0094babau, 3u, 0xec7539ull, 0x0ull);
    {   /* 0094baba CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x0094babdu, 6u, 0x169840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc2c; }  /* 0094babd JE 0x94bc2c */
L_0094bac3: ;
    s3_instruction(c, 0x0094bac3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0094bac3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094bac6u, 1u, 0x51ull, 0x0ull);
    {   /* 0094bac6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bac7u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0094bac7 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0094bacdu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bacd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094baceu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094bace PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bad1u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094bad1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bad3u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 0094bad3 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x0094bad6u, 5u, 0xffe15c1be8ull, 0x0ull);
    {   /* 0094bad6 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94badbu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0094badbu);
    s3_instruction(c, 0x0094badbu, 3u, 0xdc7539ull, 0x0ull);
    {   /* 0094badb CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0094badeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094bade MOV EDI,EAX */
    s3_instruction(c, 0x0094bae0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0094bae0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0094bae3u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bb03; }  /* 0094bae3 JE 0x94bb03 */
    s3_instruction(c, 0x0094bae5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094bae5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0094bae7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bae7 MOV ECX,EBX */
    s3_instruction(c, 0x0094bae9u, 3u, 0x850ffull, 0x0ull);
    {   /* 0094bae9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x94baecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094baecu);
    s3_instruction(c, 0x0094baecu, 6u, 0x2c0b0ffull, 0x0ull);
    {   /* 0094baec PUSH dword ptr [EAX + 0x2c0] */
        uint32_t v_ = rd32((c->r[0] + 0x2c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094baf2u, 5u, 0x2b805ull, 0x0ull);
    {   /* 0094baf2 ADD EAX,0x2b8 */
        uint32_t a_ = c->r[0], b_ = 0x2b8u;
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
    s3_instruction(c, 0x0094baf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094baf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094baf8u, 5u, 0xffacaa66e8ull, 0x0ull);
    {   /* 0094baf8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bafdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094bafdu);
    s3_instruction(c, 0x0094bafdu, 2u, 0xc63bull, 0x0ull);
    {   /* 0094bafd CMP EAX,ESI */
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
    s3_instruction(c, 0x0094baffu, 1u, 0x59ull, 0x0ull);
    {   /* 0094baff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb00u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb01u, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bb49; }  /* 0094bb01 JNE 0x94bb49 */
L_0094bb03: ;
    s3_instruction(c, 0x0094bb03u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bb03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb04u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bb04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb05u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bb05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb06u, 1u, 0x57ull, 0x0ull);
    {   /* 0094bb06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb07u, 3u, 0xc075ffull, 0x0ull);
    {   /* 0094bb07 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb0au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bb0a MOV ECX,EBX */
    s3_instruction(c, 0x0094bb0cu, 5u, 0xffffe04ce8ull, 0x0ull);
    {   /* 0094bb0c CALL 0x949b5d */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb11u);
        recomp_call(c, 0x949b5du);
    }
    s3_verify_return(c, 0x0094bb11u);
    s3_instruction(c, 0x0094bb11u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bb11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bb13u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bb49; }  /* 0094bb13 JNE 0x94bb49 */
    s3_instruction(c, 0x0094bb15u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0094bb15 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094bb18u, 5u, 0xb2168ull, 0x0ull);
    {   /* 0094bb18 PUSH 0xb21 */
        uint32_t v_ = 0xb21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb1du, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb1eu, 5u, 0xffe52ce2e8ull, 0x0ull);
    {   /* 0094bb1e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb23u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094bb23u);
    s3_instruction(c, 0x0094bb23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094bb23 MOV ECX,EAX */
    s3_instruction(c, 0x0094bb25u, 5u, 0xffaba92be8ull, 0x0ull);
    {   /* 0094bb25 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb2au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0094bb2au);
    s3_instruction(c, 0x0094bb2au, 2u, 0xc6aull, 0x0ull);
    {   /* 0094bb2a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb2du, 7u, 0x33fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x33u));  /* 0094bb2d MOV dword ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0094bb34u, 5u, 0xffb44b7ce8ull, 0x0ull);
    {   /* 0094bb34 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb39u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0094bb39u);
    s3_instruction(c, 0x0094bb39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094bb39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bb3du, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb3eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb3fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0094bb3f LEA ECX,dword ptr [EBP + -0x34] */
L_0094bb42: ;
    s3_instruction(c, 0x0094bb42u, 5u, 0xffaba798e8ull, 0x0ull);
    {   /* 0094bb42 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb47u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0094bb47u);
    s3_instruction(c, 0x0094bb47u, 2u, 0x6cebull, 0x0ull);
    goto L_0094bbb5;  /* 0094bb47 JMP 0x94bbb5 */
L_0094bb49: ;
    s3_instruction(c, 0x0094bb49u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0094bb49 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094bb4cu, 3u, 0x7570ffull, 0x0ull);
    {   /* 0094bb4c PUSH dword ptr [EAX + 0x75] */
        uint32_t v_ = rd32((c->r[0] + 0x75u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb4fu, 3u, 0x71c083ull, 0x0ull);
    {   /* 0094bb4f ADD EAX,0x71 */
        uint32_t a_ = c->r[0], b_ = 0x71u;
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
    s3_instruction(c, 0x0094bb52u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb53u, 5u, 0xffb28b85e8ull, 0x0ull);
    {   /* 0094bb53 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb58u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0094bb58u);
    s3_instruction(c, 0x0094bb58u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb59u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb5au, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 0094bb5a MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0094bb5du, 1u, 0x57ull, 0x0ull);
    {   /* 0094bb5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb5eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094bb5e MOV ESI,EAX */
    s3_instruction(c, 0x0094bb60u, 5u, 0xffe153bee8ull, 0x0ull);
    {   /* 0094bb60 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb65u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0094bb65u);
    s3_instruction(c, 0x0094bb65u, 6u, 0xa8b0ffull, 0x0ull);
    {   /* 0094bb65 PUSH dword ptr [EAX + 0xa8] */
        uint32_t v_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb6bu, 5u, 0xa005ull, 0x0ull);
    {   /* 0094bb6b ADD EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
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
    s3_instruction(c, 0x0094bb70u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb71u, 5u, 0xffaca9ede8ull, 0x0ull);
    {   /* 0094bb71 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb76u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094bb76u);
    s3_instruction(c, 0x0094bb76u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb77u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bb77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bb78u, 3u, 0xcebf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[6]);  /* 0094bb78 MOVSX ECX,SI */
    s3_instruction(c, 0x0094bb7bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0094bb7b CMP ECX,EAX */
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
    s3_instruction(c, 0x0094bb7du, 2u, 0x2f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094bbae; }  /* 0094bb7d JGE 0x94bbae */
    s3_instruction(c, 0x0094bb7fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0094bb7f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094bb82u, 5u, 0xb1768ull, 0x0ull);
    {   /* 0094bb82 PUSH 0xb17 */
        uint32_t v_ = 0xb17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb87u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb88u, 5u, 0xffe52c78e8ull, 0x0ull);
    {   /* 0094bb88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094bb8du);
    s3_instruction(c, 0x0094bb8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094bb8d MOV ECX,EAX */
    s3_instruction(c, 0x0094bb8fu, 5u, 0xffaba8c1e8ull, 0x0ull);
    {   /* 0094bb8f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bb94u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0094bb94u);
    s3_instruction(c, 0x0094bb94u, 2u, 0xc6aull, 0x0ull);
    {   /* 0094bb94 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb96u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bb97u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 0094bb97 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0094bb9eu, 5u, 0xffb44b12e8ull, 0x0ull);
    {   /* 0094bb9e CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bba3u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0094bba3u);
    s3_instruction(c, 0x0094bba3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094bba3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bba7u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bba7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bba8u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bba8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bba9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0094bba9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0094bbacu, 2u, 0x94ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094bb42;  /* 0094bbac JMP 0x94bb42 */
L_0094bbae: ;
    s3_instruction(c, 0x0094bbaeu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0094bbae MOV dword ptr [EBP + -0x10],0x1 */
L_0094bbb5: ;
    s3_instruction(c, 0x0094bbb5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bbb5 MOV ECX,EBX */
    s3_instruction(c, 0x0094bbb7u, 5u, 0x296e8ull, 0x0ull);
    {   /* 0094bbb7 CALL 0x94be52 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bbbcu);
        recomp_call(c, 0x94be52u);
    }
    s3_verify_return(c, 0x0094bbbcu);
    s3_instruction(c, 0x0094bbbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bbbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bbbeu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc03; }  /* 0094bbbe JE 0x94bc03 */
    s3_instruction(c, 0x0094bbc0u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094bbc0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bbc2u, 3u, 0xf07539ull, 0x0ull);
    {   /* 0094bbc2 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x0094bbc5u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc05; }  /* 0094bbc5 JE 0x94bc05 */
    s3_instruction(c, 0x0094bbc7u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbc8u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbc9u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbcau, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbcbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0094bbcb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0094bbceu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bbce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbcfu, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbd0u, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbd1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bbd1 MOV ECX,EBX */
    s3_instruction(c, 0x0094bbd3u, 5u, 0x4d49e8ull, 0x0ull);
    {   /* 0094bbd3 CALL 0x950921 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bbd8u);
        recomp_call(c, 0x950921u);
    }
    s3_verify_return(c, 0x0094bbd8u);
    s3_instruction(c, 0x0094bbd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bbd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bbdau, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bc05; }  /* 0094bbda JNE 0x94bc05 */
    s3_instruction(c, 0x0094bbdcu, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbddu, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbdeu, 1u, 0x56ull, 0x0ull);
    {   /* 0094bbde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbdfu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0094bbdf PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbe2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bbe2 MOV ECX,EBX */
    s3_instruction(c, 0x0094bbe4u, 1u, 0x57ull, 0x0ull);
    {   /* 0094bbe4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbe5u, 3u, 0xc075ffull, 0x0ull);
    {   /* 0094bbe5 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbe8u, 5u, 0x7be8e8ull, 0x0ull);
    {   /* 0094bbe8 CALL 0x9537d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bbedu);
        recomp_call(c, 0x9537d5u);
    }
    s3_verify_return(c, 0x0094bbedu);
    s3_instruction(c, 0x0094bbedu, 3u, 0xec7539ull, 0x0ull);
    {   /* 0094bbed CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x0094bbf0u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bc0c; }  /* 0094bbf0 JNE 0x94bc0c */
    s3_instruction(c, 0x0094bbf2u, 2u, 0x2a6aull, 0x0ull);
    {   /* 0094bbf2 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbf4u, 6u, 0x2ae8b3ffull, 0x0ull);
    {   /* 0094bbf4 PUSH dword ptr [EBX + 0x2ae8] */
        uint32_t v_ = rd32((c->r[3] + 0x2ae8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bbfau, 5u, 0x3db2ae8ull, 0x0ull);
    {   /* 0094bbfa CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bbffu);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x0094bbffu);
    s3_instruction(c, 0x0094bbffu, 1u, 0x59ull, 0x0ull);
    {   /* 0094bbff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bc00u, 1u, 0x59ull, 0x0ull);
    {   /* 0094bc00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bc01u, 2u, 0x9ebull, 0x0ull);
    goto L_0094bc0c;  /* 0094bc01 JMP 0x94bc0c */
L_0094bc03: ;
    s3_instruction(c, 0x0094bc03u, 2u, 0xf633ull, 0x0ull);
    {   /* 0094bc03 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094bc05: ;
    s3_instruction(c, 0x0094bc05u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bc05 MOV ECX,EBX */
    s3_instruction(c, 0x0094bc07u, 5u, 0x102d3e8ull, 0x0ull);
    {   /* 0094bc07 CALL 0x95bedf */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc0cu);
        recomp_call(c, 0x95bedfu);
    }
    s3_verify_return(c, 0x0094bc0cu);
L_0094bc0c: ;
    s3_instruction(c, 0x0094bc0cu, 3u, 0xdc7539ull, 0x0ull);
    {   /* 0094bc0c CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0094bc0fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc1c; }  /* 0094bc0f JE 0x94bc1c */
    s3_instruction(c, 0x0094bc11u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094bc11 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094bc14u, 6u, 0x31448389ull, 0x0ull);
    wr32((c->r[3] + 0x3144u), (uint32_t)(c->r[0]));  /* 0094bc14 MOV dword ptr [EBX + 0x3144],EAX */
    s3_instruction(c, 0x0094bc1au, 2u, 0x12ebull, 0x0ull);
    goto L_0094bc2e;  /* 0094bc1a JMP 0x94bc2e */
L_0094bc1c: ;
    s3_instruction(c, 0x0094bc1cu, 3u, 0xec7539ull, 0x0ull);
    {   /* 0094bc1c CMP dword ptr [EBP + -0x14],ESI */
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
    s3_instruction(c, 0x0094bc1fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc2e; }  /* 0094bc1f JE 0x94bc2e */
    s3_instruction(c, 0x0094bc21u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0094bc21 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094bc24u, 6u, 0x31488389ull, 0x0ull);
    wr32((c->r[3] + 0x3148u), (uint32_t)(c->r[0]));  /* 0094bc24 MOV dword ptr [EBX + 0x3148],EAX */
    s3_instruction(c, 0x0094bc2au, 2u, 0x2ebull, 0x0ull);
    goto L_0094bc2e;  /* 0094bc2a JMP 0x94bc2e */
L_0094bc2c: ;
    s3_instruction(c, 0x0094bc2cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0094bc2c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094bc2e: ;
    s3_instruction(c, 0x0094bc2eu, 6u, 0x1f308b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1f30u));  /* 0094bc2e MOV ECX,dword ptr [EBX + 0x1f30] */
    s3_instruction(c, 0x0094bc34u, 2u, 0xce3bull, 0x0ull);
    {   /* 0094bc34 CMP ECX,ESI */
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
    s3_instruction(c, 0x0094bc36u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc49; }  /* 0094bc36 JE 0x94bc49 */
    s3_instruction(c, 0x0094bc38u, 6u, 0x312cb3ffull, 0x0ull);
    {   /* 0094bc38 PUSH dword ptr [EBX + 0x312c] */
        uint32_t v_ = rd32((c->r[3] + 0x312cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bc3eu, 6u, 0x2ae8b3ffull, 0x0ull);
    {   /* 0094bc3e PUSH dword ptr [EBX + 0x2ae8] */
        uint32_t v_ = rd32((c->r[3] + 0x2ae8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bc44u, 5u, 0xffbb4cc4e8ull, 0x0ull);
    {   /* 0094bc44 CALL 0x50090d */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc49u);
        CALL_FN(0050090d);
    }
    s3_verify_return(c, 0x0094bc49u);
L_0094bc49: ;
    s3_instruction(c, 0x0094bc49u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bc49 MOV ECX,EBX */
    s3_instruction(c, 0x0094bc4bu, 5u, 0x202e8ull, 0x0ull);
    {   /* 0094bc4b CALL 0x94be52 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc50u);
        recomp_call(c, 0x94be52u);
    }
    s3_verify_return(c, 0x0094bc50u);
    s3_instruction(c, 0x0094bc50u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bc50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bc52u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc63; }  /* 0094bc52 JE 0x94bc63 */
    s3_instruction(c, 0x0094bc54u, 5u, 0xbed770a1ull, 0x0ull);
    c->r[0] = rd32(0xbed770u);  /* 0094bc54 MOV EAX,dword ptr [0xbed770] */
    s3_instruction(c, 0x0094bc59u, 3u, 0xc7039ull, 0x0ull);
    {   /* 0094bc59 CMP dword ptr [EAX + 0xc],ESI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0094bc5cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bc63; }  /* 0094bc5c JNE 0x94bc63 */
    s3_instruction(c, 0x0094bc5eu, 3u, 0x147039ull, 0x0ull);
    {   /* 0094bc5e CMP dword ptr [EAX + 0x14],ESI */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0094bc61u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bc6a; }  /* 0094bc61 JE 0x94bc6a */
L_0094bc63: ;
    s3_instruction(c, 0x0094bc63u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bc63 MOV ECX,EBX */
    s3_instruction(c, 0x0094bc65u, 5u, 0x10275e8ull, 0x0ull);
    {   /* 0094bc65 CALL 0x95bedf */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc6au);
        recomp_call(c, 0x95bedfu);
    }
    s3_verify_return(c, 0x0094bc6au);
L_0094bc6a: ;
    s3_instruction(c, 0x0094bc6au, 6u, 0x3170b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x3170u);  /* 0094bc6a LEA ESI,dword ptr [EBX + 0x3170] */
    s3_instruction(c, 0x0094bc70u, 2u, 0xff33ull, 0x0ull);
    {   /* 0094bc70 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bc72u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0094bc72 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0094bc74u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094bc84; }  /* 0094bc74 JNE 0x94bc84 */
    s3_instruction(c, 0x0094bc76u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094bc76 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094bc79u, 5u, 0xbca57e8ull, 0x0ull);
    {   /* 0094bc79 CALL 0xa086d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc7eu);
        recomp_call(c, 0xa086d5u);
    }
    s3_verify_return(c, 0x0094bc7eu);
    s3_instruction(c, 0x0094bc7eu, 6u, 0x106c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1u));  /* 0094bc7e MOV dword ptr [ESI],0x1 */
L_0094bc84: ;
    s3_instruction(c, 0x0094bc84u, 6u, 0x3174b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x3174u);  /* 0094bc84 LEA ESI,dword ptr [EBX + 0x3174] */
    s3_instruction(c, 0x0094bc8au, 5u, 0x3b5c8e8ull, 0x0ull);
    {   /* 0094bc8a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bc8fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094bc8fu);
    s3_instruction(c, 0x0094bc8fu, 2u, 0x62bull, 0x0ull);
    {   /* 0094bc8f SUB EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    s3_instruction(c, 0x0094bc91u, 5u, 0x27103dull, 0x0ull);
    {   /* 0094bc91 CMP EAX,0x2710 */
        uint32_t a_ = c->r[0], b_ = 0x2710u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bc96u, 2u, 0x1872ull, 0x0ull);
    if (c->eflags_cf) { goto L_0094bcb0; }  /* 0094bc96 JB 0x94bcb0 */
    s3_instruction(c, 0x0094bc98u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094bc98 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094bc9bu, 5u, 0xbcf9ce8ull, 0x0ull);
    {   /* 0094bc9b CALL 0xa08c3c */
        c->r[4] -= 4; wr32(c->r[4], 0x94bca0u);
        CALL_FN(00a08c3c);
    }
    s3_verify_return(c, 0x0094bca0u);
    s3_instruction(c, 0x0094bca0u, 5u, 0x3b5b2e8ull, 0x0ull);
    {   /* 0094bca0 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bca5u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094bca5u);
    s3_instruction(c, 0x0094bca5u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094bca5 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094bca8u, 1u, 0x57ull, 0x0ull);
    {   /* 0094bca8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bca9u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0094bca9 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0094bcabu, 5u, 0xd3c33e8ull, 0x0ull);
    {   /* 0094bcab CALL 0xa1f8e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bcb0u);
        recomp_call(c, 0xa1f8e3u);
    }
    s3_verify_return(c, 0x0094bcb0u);
L_0094bcb0: ;
    s3_instruction(c, 0x0094bcb0u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 0094bcb0 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0094bcb3u, 5u, 0xbd078e8ull, 0x0ull);
    {   /* 0094bcb3 CALL 0xa08d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bcb8u);
        recomp_call(c, 0xa08d30u);
    }
    s3_verify_return(c, 0x0094bcb8u);
    s3_instruction(c, 0x0094bcb8u, 6u, 0x524bb39ull, 0x0ull);
    {   /* 0094bcb8 CMP dword ptr [EBX + 0x524],EDI */
        uint32_t ad_ = (c->r[3] + 0x524u);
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
    s3_instruction(c, 0x0094bcbeu, 6u, 0x524838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x524u);  /* 0094bcbe LEA EAX,dword ptr [EBX + 0x524] */
    s3_instruction(c, 0x0094bcc4u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bd11; }  /* 0094bcc4 JE 0x94bd11 */
    s3_instruction(c, 0x0094bcc6u, 2u, 0x336aull, 0x0ull);
    {   /* 0094bcc6 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bcc8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094bcc8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094bccbu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 0094bccb MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x0094bccdu, 5u, 0xffda0cfce8ull, 0x0ull);
    {   /* 0094bccd CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x94bcd2u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0094bcd2u);
    s3_instruction(c, 0x0094bcd2u, 6u, 0x520b3ffull, 0x0ull);
    {   /* 0094bcd2 PUSH dword ptr [EBX + 0x520] */
        uint32_t v_ = rd32((c->r[3] + 0x520u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bcd8u, 6u, 0x518838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x518u);  /* 0094bcd8 LEA EAX,dword ptr [EBX + 0x518] */
    s3_instruction(c, 0x0094bcdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bcde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bcdfu, 7u, 0x35fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x35u));  /* 0094bcdf MOV dword ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x0094bce6u, 5u, 0xffaca878e8ull, 0x0ull);
    {   /* 0094bce6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bcebu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094bcebu);
    s3_instruction(c, 0x0094bcebu, 1u, 0x59ull, 0x0ull);
    {   /* 0094bceb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bcecu, 1u, 0x59ull, 0x0ull);
    {   /* 0094bcec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094bcedu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bceeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0094bcee LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094bcf1u, 5u, 0xffaba8b0e8ull, 0x0ull);
    {   /* 0094bcf1 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bcf6u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0094bcf6u);
    s3_instruction(c, 0x0094bcf6u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0094bcf6 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0094bcfcu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0094bcfc LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0094bcffu, 1u, 0x50ull, 0x0ull);
    {   /* 0094bcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bd00u, 5u, 0xffb4a676e8ull, 0x0ull);
    {   /* 0094bd00 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd05u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0094bd05u);
    s3_instruction(c, 0x0094bd05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094bd05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bd09u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0094bd09 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0094bd0cu, 5u, 0xffadcfe0e8ull, 0x0ull);
    {   /* 0094bd0c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd11u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0094bd11u);
L_0094bd11: ;
    s3_instruction(c, 0x0094bd11u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bd11 MOV ECX,EBX */
    s3_instruction(c, 0x0094bd13u, 5u, 0xfffe4e0fe8ull, 0x0ull);
    {   /* 0094bd13 CALL 0x930b27 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd18u);
        recomp_call(c, 0x930b27u);
    }
    s3_verify_return(c, 0x0094bd18u);
L_0094bd18: ;
    s3_instruction(c, 0x0094bd18u, 6u, 0x318cbb39ull, 0x0ull);
    {   /* 0094bd18 CMP dword ptr [EBX + 0x318c],EDI */
        uint32_t ad_ = (c->r[3] + 0x318cu);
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
    s3_instruction(c, 0x0094bd1eu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bd43; }  /* 0094bd1e JE 0x94bd43 */
    s3_instruction(c, 0x0094bd20u, 6u, 0x3190b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x3190u));  /* 0094bd20 MOV ESI,dword ptr [EBX + 0x3190] */
    s3_instruction(c, 0x0094bd26u, 5u, 0x3b52ce8ull, 0x0ull);
    {   /* 0094bd26 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd2bu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094bd2bu);
    s3_instruction(c, 0x0094bd2bu, 3u, 0x44639ull, 0x0ull);
    {   /* 0094bd2b CMP dword ptr [ESI + 0x4],EAX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0094bd2eu, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094bd43; }  /* 0094bd2e JGE 0x94bd43 */
    s3_instruction(c, 0x0094bd30u, 6u, 0x3190b3ffull, 0x0ull);
    {   /* 0094bd30 PUSH dword ptr [EBX + 0x3190] */
        uint32_t v_ = rd32((c->r[3] + 0x3190u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bd36u, 6u, 0x31848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3184u);  /* 0094bd36 LEA ECX,dword ptr [EBX + 0x3184] */
    s3_instruction(c, 0x0094bd3cu, 5u, 0x16012e8ull, 0x0ull);
    {   /* 0094bd3c CALL 0x961d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd41u);
        CALL_FN(00961d53);
    }
    s3_verify_return(c, 0x0094bd41u);
    s3_instruction(c, 0x0094bd41u, 2u, 0xd5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094bd18;  /* 0094bd41 JMP 0x94bd18 */
L_0094bd43: ;
    s3_instruction(c, 0x0094bd43u, 6u, 0x31a0bb39ull, 0x0ull);
    {   /* 0094bd43 CMP dword ptr [EBX + 0x31a0],EDI */
        uint32_t ad_ = (c->r[3] + 0x31a0u);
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
    s3_instruction(c, 0x0094bd49u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bd6e; }  /* 0094bd49 JE 0x94bd6e */
    s3_instruction(c, 0x0094bd4bu, 6u, 0x31a4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x31a4u));  /* 0094bd4b MOV ESI,dword ptr [EBX + 0x31a4] */
    s3_instruction(c, 0x0094bd51u, 5u, 0x3b501e8ull, 0x0ull);
    {   /* 0094bd51 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd56u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094bd56u);
    s3_instruction(c, 0x0094bd56u, 3u, 0x44639ull, 0x0ull);
    {   /* 0094bd56 CMP dword ptr [ESI + 0x4],EAX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0094bd59u, 2u, 0x137dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094bd6e; }  /* 0094bd59 JGE 0x94bd6e */
    s3_instruction(c, 0x0094bd5bu, 6u, 0x31a4b3ffull, 0x0ull);
    {   /* 0094bd5b PUSH dword ptr [EBX + 0x31a4] */
        uint32_t v_ = rd32((c->r[3] + 0x31a4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bd61u, 6u, 0x31988b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3198u);  /* 0094bd61 LEA ECX,dword ptr [EBX + 0x3198] */
    s3_instruction(c, 0x0094bd67u, 5u, 0x15fe7e8ull, 0x0ull);
    {   /* 0094bd67 CALL 0x961d53 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bd6cu);
        CALL_FN(00961d53);
    }
    s3_verify_return(c, 0x0094bd6cu);
    s3_instruction(c, 0x0094bd6cu, 2u, 0xd5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094bd43;  /* 0094bd6c JMP 0x94bd43 */
L_0094bd6e: ;
    s3_instruction(c, 0x0094bd6eu, 6u, 0x32008b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3200u));  /* 0094bd6e MOV ECX,dword ptr [EBX + 0x3200] */
    s3_instruction(c, 0x0094bd74u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0094bd74 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bd76u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094bd7c; }  /* 0094bd76 JE 0x94bd7c */
    s3_instruction(c, 0x0094bd78u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0094bd78 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0094bd7au, 2u, 0x10ffull, 0x0ull);
    {   /* 0094bd7a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x94bd7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094bd7cu);
L_0094bd7c: ;
    s3_instruction(c, 0x0094bd7cu, 6u, 0xbe78dc358bull, 0x0ull);
    c->r[6] = rd32(0xbe78dcu);  /* 0094bd7c MOV ESI,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0094bd82u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0094bd82 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0094bd88u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bd88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bd89u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0094bd89 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0094bd8bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bd8b MOV ECX,EBX */
    s3_instruction(c, 0x0094bd8du, 6u, 0xffffff6cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[7]));  /* 0094bd8d MOV dword ptr [EBP + -0x94],EDI */
    s3_instruction(c, 0x0094bd93u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0094bd93 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x94bd96u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094bd96u);
    s3_instruction(c, 0x0094bd96u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094bd96 MOV ECX,EAX */
    s3_instruction(c, 0x0094bd98u, 5u, 0x1312d11b8ull, 0x0ull);
    c->r[0] = 0x1312d11u;  /* 0094bd98 MOV EAX,0x1312d11 */
    s3_instruction(c, 0x0094bd9du, 2u, 0xc82bull, 0x0ull);
    {   /* 0094bd9d SUB ECX,EAX */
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
    s3_instruction(c, 0x0094bd9fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094bd9f NEG ECX */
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
    s3_instruction(c, 0x0094bda1u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094bda1 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094bda3u, 6u, 0xf422fe181ull, 0x0ull);
    {   /* 0094bda3 AND ECX,0xf422f */
        uint32_t r_ = (c->r[1] & 0xf422fu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bda9u, 2u, 0xc803ull, 0x0ull);
    {   /* 0094bda9 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0094bdabu, 1u, 0x51ull, 0x0ull);
    {   /* 0094bdab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bdacu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0094bdac PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bdafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094bdaf MOV ECX,ESI */
    s3_instruction(c, 0x0094bdb1u, 5u, 0xffe15940e8ull, 0x0ull);
    {   /* 0094bdb1 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bdb6u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0094bdb6u);
    s3_instruction(c, 0x0094bdb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bdb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bdb8u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094bdd9; }  /* 0094bdb8 JLE 0x94bdd9 */
    s3_instruction(c, 0x0094bdbau, 6u, 0x3220bb39ull, 0x0ull);
    {   /* 0094bdba CMP dword ptr [EBX + 0x3220],EDI */
        uint32_t ad_ = (c->r[3] + 0x3220u);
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
    s3_instruction(c, 0x0094bdc0u, 2u, 0x177eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094bdd9; }  /* 0094bdc0 JLE 0x94bdd9 */
    s3_instruction(c, 0x0094bdc2u, 6u, 0x3224838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3224u));  /* 0094bdc2 MOV EAX,dword ptr [EBX + 0x3224] */
    s3_instruction(c, 0x0094bdc8u, 5u, 0xbb805ull, 0x0ull);
    {   /* 0094bdc8 ADD EAX,0xbb8 */
        uint32_t a_ = c->r[0], b_ = 0xbb8u;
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
    s3_instruction(c, 0x0094bdcdu, 3u, 0xd4453bull, 0x0ull);
    {   /* 0094bdcd CMP EAX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bdd0u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0094bdd9; }  /* 0094bdd0 JAE 0x94bdd9 */
    s3_instruction(c, 0x0094bdd2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094bdd2 MOV ECX,EBX */
    s3_instruction(c, 0x0094bdd4u, 5u, 0x15148e8ull, 0x0ull);
    {   /* 0094bdd4 CALL 0x960f21 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bdd9u);
        recomp_call(c, 0x960f21u);
    }
    s3_verify_return(c, 0x0094bdd9u);
L_0094bdd9: ;
    s3_instruction(c, 0x0094bdd9u, 5u, 0xffaebc2ee8ull, 0x0ull);
    {   /* 0094bdd9 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94bddeu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094bddeu);
    s3_instruction(c, 0x0094bddeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094bdde MOV ECX,EAX */
    s3_instruction(c, 0x0094bde0u, 5u, 0xffbec8a1e8ull, 0x0ull);
    {   /* 0094bde0 CALL 0x538686 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bde5u);
        CALL_FN(00538686);
    }
    s3_verify_return(c, 0x0094bde5u);
    s3_instruction(c, 0x0094bde5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bde5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bde7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094be0f; }  /* 0094bde7 JE 0x94be0f */
    s3_instruction(c, 0x0094bde9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0094bde9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0094bdecu, 6u, 0xbe8b0ffull, 0x0ull);
    {   /* 0094bdec PUSH dword ptr [EAX + 0xbe8] */
        uint32_t v_ = rd32((c->r[0] + 0xbe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bdf2u, 5u, 0xbe005ull, 0x0ull);
    {   /* 0094bdf2 ADD EAX,0xbe0 */
        uint32_t a_ = c->r[0], b_ = 0xbe0u;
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
    s3_instruction(c, 0x0094bdf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094bdf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094bdf8u, 5u, 0xffaca766e8ull, 0x0ull);
    {   /* 0094bdf8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x94bdfdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0094bdfdu);
    s3_instruction(c, 0x0094bdfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094bdfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094bdffu, 1u, 0x59ull, 0x0ull);
    {   /* 0094bdff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094be00u, 1u, 0x59ull, 0x0ull);
    {   /* 0094be00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094be01u, 2u, 0xc7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094be0f; }  /* 0094be01 JG 0x94be0f */
    s3_instruction(c, 0x0094be03u, 5u, 0xffaebc04e8ull, 0x0ull);
    {   /* 0094be03 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94be08u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094be08u);
    s3_instruction(c, 0x0094be08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094be08 MOV ECX,EAX */
    s3_instruction(c, 0x0094be0au, 5u, 0xffbec7d3e8ull, 0x0ull);
    {   /* 0094be0a CALL 0x5385e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94be0fu);
        recomp_call(c, 0x5385e2u);
    }
    s3_verify_return(c, 0x0094be0fu);
L_0094be0f: ;
    s3_instruction(c, 0x0094be0fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094be0f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094be12u, 6u, 0xfffff858a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffff858u);  /* 0094be12 LEA ESP,dword ptr [EBP + -0x7a8] */
    s3_instruction(c, 0x0094be18u, 1u, 0x5full, 0x0ull);
    {   /* 0094be18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094be19u, 1u, 0x5eull, 0x0ull);
    {   /* 0094be19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094be1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094be1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094be21u, 1u, 0x5bull, 0x0ull);
    {   /* 0094be21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094be22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094be22 LEAVE */
    s3_instruction(c, 0x0094be23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094be23 RET */
}
void fn_0094be24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094be24u, 4u, 0x107983ull, 0x0ull);
    {   /* 0094be24 CMP dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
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
    s3_instruction(c, 0x0094be28u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094be2e; }  /* 0094be28 JNE 0x94be2e */
    s3_instruction(c, 0x0094be2au, 2u, 0xc033ull, 0x0ull);
    {   /* 0094be2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094be2cu, 2u, 0x21ebull, 0x0ull);
    goto L_0094be4f;  /* 0094be2c JMP 0x94be4f */
L_0094be2e: ;
    s3_instruction(c, 0x0094be2eu, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 0094be2e MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0094be31u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0094be31 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0094be35u, 1u, 0x56ull, 0x0ull);
    {   /* 0094be35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094be36u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 0094be36 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x0094be38u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0094be38 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0094be3au, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0094be3a MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x0094be3du, 3u, 0x8c183ull, 0x0ull);
    {   /* 0094be3d ADD ECX,0x8 */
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
    s3_instruction(c, 0x0094be40u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0094be40 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0094be43u, 3u, 0xc71ffull, 0x0ull);
    {   /* 0094be43 PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094be46u, 5u, 0x15954e8ull, 0x0ull);
    {   /* 0094be46 CALL 0x96179f */
        c->r[4] -= 4; wr32(c->r[4], 0x94be4bu);
        recomp_call(c, 0x96179fu);
    }
    s3_verify_return(c, 0x0094be4bu);
    s3_instruction(c, 0x0094be4bu, 2u, 0x16aull, 0x0ull);
    {   /* 0094be4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094be4du, 1u, 0x58ull, 0x0ull);
    {   /* 0094be4d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0094be4eu, 1u, 0x5eull, 0x0ull);
    {   /* 0094be4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0094be4f: ;
    s3_instruction(c, 0x0094be4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094be4f RET 0x4 */
}
static void body_0094d311(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x94d3cau: goto L_0094d3ca;
    default: break;
    }
    s3_instruction(c, 0x0094d311u, 5u, 0xade332b8ull, 0x0ull);
    c->r[0] = 0xade332u;  /* 0094d311 MOV EAX,0xade332 */
    s3_instruction(c, 0x0094d316u, 5u, 0x11387de8ull, 0x0ull);
    {   /* 0094d316 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94d31bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094d31bu);
    s3_instruction(c, 0x0094d31bu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0094d31b SUB ESP,0xc */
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
    s3_instruction(c, 0x0094d31eu, 4u, 0xf06583ull, 0x0ull);
    {   /* 0094d31e AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d322u, 1u, 0x56ull, 0x0ull);
    {   /* 0094d322 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d323u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094d323 MOV ESI,ECX */
    s3_instruction(c, 0x0094d325u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0094d325 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094d32bu, 5u, 0xffba65a3e8ull, 0x0ull);
    {   /* 0094d32b CALL 0x4f38d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x94d330u);
        recomp_call(c, 0x4f38d3u);
    }
    s3_verify_return(c, 0x0094d330u);
    s3_instruction(c, 0x0094d330u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094d330 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d332u, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094d3ae; }  /* 0094d332 JNE 0x94d3ae */
    s3_instruction(c, 0x0094d334u, 5u, 0xffaea6d3e8ull, 0x0ull);
    {   /* 0094d334 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94d339u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094d339u);
    s3_instruction(c, 0x0094d339u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 0094d339 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x0094d33fu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0094d33f SHR EAX,0x1 */
    s3_instruction(c, 0x0094d341u, 3u, 0x1e083ull, 0x0ull);
    {   /* 0094d341 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d344u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094d344 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094d347u, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d3ae; }  /* 0094d347 JE 0x94d3ae */
    s3_instruction(c, 0x0094d349u, 5u, 0x9068ull, 0x0ull);
    {   /* 0094d349 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d34eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0094d34e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0094d353u, 5u, 0xffab5d0de8ull, 0x0ull);
    {   /* 0094d353 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x94d358u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0094d358u);
    TAIL_FN2(0094d358); return;
L_0094d3ae: ;
    s3_instruction(c, 0x0094d3aeu, 6u, 0x2b60868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b60u));  /* 0094d3ae MOV EAX,dword ptr [ESI + 0x2b60] */
    s3_instruction(c, 0x0094d3b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094d3b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d3b6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0094d3b6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0094d3b9u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0094d3b9 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0094d3bcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d3c8; }  /* 0094d3bc JE 0x94d3c8 */
    s3_instruction(c, 0x0094d3beu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094d3be ADD EAX,0x4 */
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
    s3_instruction(c, 0x0094d3c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094d3c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d3c2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0094d3c2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x94d3c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094d3c8u);
L_0094d3c8: ;
    s3_instruction(c, 0x0094d3c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094d3c8 MOV EAX,ESI */
L_0094d3ca: ;
    s3_instruction(c, 0x0094d3cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094d3ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094d3cdu, 1u, 0x5eull, 0x0ull);
    {   /* 0094d3cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094d3ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094d3ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094d3d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094d3d5 LEAVE */
    s3_instruction(c, 0x0094d3d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094d3d6 RET 0x4 */
}
void fn_0094d311(X86 *RECOMP_CTX c) { body_0094d311(c, 0u); }
void fn_0094d3ca(X86 *RECOMP_CTX c) { body_0094d311(c, 0x94d3cau); }
void fn_0094d358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094d358u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094d358 MOV ECX,EAX */
    s3_instruction(c, 0x0094d35au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0094d35a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0094d35du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0094d35d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d361u, 2u, 0xc985ull, 0x0ull);
    {   /* 0094d361 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d363u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d36c; }  /* 0094d363 JE 0x94d36c */
    s3_instruction(c, 0x0094d365u, 5u, 0xffbb1498e8ull, 0x0ull);
    {   /* 0094d365 CALL 0x4fe802 */
        c->r[4] -= 4; wr32(c->r[4], 0x94d36au);
        recomp_call(c, 0x4fe802u);
    }
    s3_verify_return(c, 0x0094d36au);
    s3_instruction(c, 0x0094d36au, 2u, 0x2ebull, 0x0ull);
    goto L_0094d36e;  /* 0094d36a JMP 0x94d36e */
L_0094d36c: ;
    s3_instruction(c, 0x0094d36cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0094d36c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094d36e: ;
    s3_instruction(c, 0x0094d36eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094d36e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d372u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094d372 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d374u, 6u, 0xaf01fc358bull, 0x0ull);
    c->r[6] = rd32(0xaf01fcu);  /* 0094d374 MOV ESI,dword ptr [0xaf01fc] */
    s3_instruction(c, 0x0094d37au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0094d37a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094d37du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d388; }  /* 0094d37d JE 0x94d388 */
    s3_instruction(c, 0x0094d37fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094d37f ADD EAX,0x4 */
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
    s3_instruction(c, 0x0094d382u, 1u, 0x50ull, 0x0ull);
    {   /* 0094d382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d383u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0094d383 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x94d385u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094d385u);
    s3_instruction(c, 0x0094d385u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0094d385 MOV EAX,dword ptr [EBP + -0x14] */
L_0094d388: ;
    s3_instruction(c, 0x0094d388u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094d388 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094d38au, 1u, 0x57ull, 0x0ull);
    {   /* 0094d38a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d38bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0094d38b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0094d38eu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0094d38e MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x0094d391u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d3a9; }  /* 0094d391 JE 0x94d3a9 */
    s3_instruction(c, 0x0094d393u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0094d393 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0094d396u, 1u, 0x50ull, 0x0ull);
    {   /* 0094d396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d397u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0094d397 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x94d399u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094d399u);
    s3_instruction(c, 0x0094d399u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0094d399 CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x0094d39du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094d3a9; }  /* 0094d39d JE 0x94d3a9 */
    s3_instruction(c, 0x0094d39fu, 2u, 0x6aull, 0x0ull);
    {   /* 0094d39f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094d3a1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0094d3a1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0094d3a4u, 5u, 0xffbb3a75e8ull, 0x0ull);
    {   /* 0094d3a4 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x94d3a9u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x0094d3a9u);
L_0094d3a9: ;
    s3_instruction(c, 0x0094d3a9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0094d3a9 MOV EAX,EDI */
    s3_instruction(c, 0x0094d3abu, 1u, 0x5full, 0x0ull);
    {   /* 0094d3ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094d3acu, 2u, 0x1cebull, 0x0ull);
    TAIL_FN(0094d3ca); return;  /* 0094d3ac JMP 0x94d3ca */
}
void fn_0094dac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094dac6u, 5u, 0xade388b8ull, 0x0ull);
    c->r[0] = 0xade388u;  /* 0094dac6 MOV EAX,0xade388 */
    s3_instruction(c, 0x0094dacbu, 5u, 0x1130c8e8ull, 0x0ull);
    {   /* 0094dacb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dad0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094dad0u);
    s3_instruction(c, 0x0094dad0u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0094dad0 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0094dad3u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0094dad3 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0094dad6u, 1u, 0x53ull, 0x0ull);
    {   /* 0094dad6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dad7u, 1u, 0x56ull, 0x0ull);
    {   /* 0094dad7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dad8u, 6u, 0xbed768358bull, 0x0ull);
    c->r[6] = rd32(0xbed768u);  /* 0094dad8 MOV ESI,dword ptr [0xbed768] */
    s3_instruction(c, 0x0094dadeu, 1u, 0x57ull, 0x0ull);
    {   /* 0094dade PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dadfu, 3u, 0x4798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x4u);  /* 0094dadf LEA EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0094dae2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0094dae2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0094dae5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094dae5 MOV ECX,EDI */
    s3_instruction(c, 0x0094dae7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094dae7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94daeau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094daeau);
    s3_instruction(c, 0x0094daeau, 3u, 0x470ffull, 0x0ull);
    {   /* 0094daea PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094daedu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094daed MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094daefu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094daef MOV ECX,EDI */
    s3_instruction(c, 0x0094daf1u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094daf1 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94daf4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094daf4u);
    s3_instruction(c, 0x0094daf4u, 2u, 0x30ffull, 0x0ull);
    {   /* 0094daf4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094daf6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094daf6 MOV ECX,ESI */
    s3_instruction(c, 0x0094daf8u, 5u, 0xffdc5064e8ull, 0x0ull);
    {   /* 0094daf8 CALL 0x712b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dafdu);
        recomp_call(c, 0x712b61u);
    }
    s3_verify_return(c, 0x0094dafdu);
    s3_instruction(c, 0x0094dafdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094dafd MOV ESI,EAX */
    s3_instruction(c, 0x0094daffu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0094daff XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094db01u, 2u, 0xf33bull, 0x0ull);
    {   /* 0094db01 CMP ESI,EBX */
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
    s3_instruction(c, 0x0094db03u, 6u, 0x30a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094db03 JE 0x94de13 */
    s3_instruction(c, 0x0094db09u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0094db09 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0094db0cu, 3u, 0x9f883ull, 0x0ull);
    {   /* 0094db0c CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094db0fu, 6u, 0xd9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094dbee; }  /* 0094db0f JNE 0x94dbee */
    s3_instruction(c, 0x0094db15u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0094db15 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094db1bu, 1u, 0x53ull, 0x0ull);
    {   /* 0094db1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db1cu, 3u, 0x2c76ffull, 0x0ull);
    {   /* 0094db1c PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db1fu, 5u, 0xffb380d3e8ull, 0x0ull);
    {   /* 0094db1f CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x94db24u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x0094db24u);
    s3_instruction(c, 0x0094db24u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094db24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094db26u, 6u, 0x2e7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094db26 JE 0x94de13 */
    s3_instruction(c, 0x0094db2cu, 3u, 0x285e39ull, 0x0ull);
    {   /* 0094db2c CMP dword ptr [ESI + 0x28],EBX */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x0094db2fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094db42; }  /* 0094db2f JE 0x94db42 */
    s3_instruction(c, 0x0094db31u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094db31 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094db33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0094db33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094db36u, 6u, 0x31b4813bull, 0x0ull);
    {   /* 0094db36 CMP EAX,dword ptr [ECX + 0x31b4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x31b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094db3cu, 6u, 0x2d1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094db3c JE 0x94de13 */
L_0094db42: ;
    s3_instruction(c, 0x0094db42u, 2u, 0x646aull, 0x0ull);
    {   /* 0094db42 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0094db44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094db47u, 5u, 0xffd9ee82e8ull, 0x0ull);
    {   /* 0094db47 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x94db4cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0094db4cu);
    s3_instruction(c, 0x0094db4cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0094db4c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0094db4fu, 5u, 0xffae9eb8e8ull, 0x0ull);
    {   /* 0094db4f CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94db54u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094db54u);
    s3_instruction(c, 0x0094db54u, 6u, 0x134808aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x134u))) & 0xffu);  /* 0094db54 MOV AL,byte ptr [EAX + 0x134] */
    s3_instruction(c, 0x0094db5au, 3u, 0xec4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffecu), (uint8_t)((uint8_t)c->r[0]));  /* 0094db5a MOV byte ptr [EBP + -0x14],AL */
    s3_instruction(c, 0x0094db5du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0094db5d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0094db60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094db63u, 5u, 0xffab89e1e8ull, 0x0ull);
    {   /* 0094db63 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x94db68u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0094db68u);
    s3_instruction(c, 0x0094db68u, 1u, 0x51ull, 0x0ull);
    {   /* 0094db68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db69u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094db69 MOV ECX,ESP */
    s3_instruction(c, 0x0094db6bu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0094db6b LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094db6eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0094db6e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0094db71u, 1u, 0x50ull, 0x0ull);
    {   /* 0094db71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db72u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0094db72 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0094db74u, 5u, 0xffaca650e8ull, 0x0ull);
    {   /* 0094db74 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x94db79u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0094db79u);
    s3_instruction(c, 0x0094db79u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0094db79 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094db7cu, 5u, 0xffb2184ee8ull, 0x0ull);
    {   /* 0094db7c CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x94db81u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0094db81u);
    s3_instruction(c, 0x0094db81u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094db81 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094db83u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094db83 MOV ECX,EDI */
    s3_instruction(c, 0x0094db85u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094db85 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94db88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094db88u);
    s3_instruction(c, 0x0094db88u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0094db88 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x0094db8bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0094db8b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094db8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0094db8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094db8fu, 5u, 0xffada3e0e8ull, 0x0ull);
    {   /* 0094db8f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94db94u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0094db94u);
    s3_instruction(c, 0x0094db94u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094db94 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094db96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094db96 MOV ECX,EDI */
    s3_instruction(c, 0x0094db98u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094db98 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94db9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094db9bu);
    s3_instruction(c, 0x0094db9bu, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 0094db9b MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094db9fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0094db9f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094dba2u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dba3u, 5u, 0xffada3cce8ull, 0x0ull);
    {   /* 0094dba3 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dba8u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0094dba8u);
    s3_instruction(c, 0x0094dba8u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0094dba8 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0094dbaeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0094dbae LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0094dbb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dbb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dbb2u, 5u, 0xffb487c4e8ull, 0x0ull);
    {   /* 0094dbb2 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x94dbb7u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0094dbb7u);
    s3_instruction(c, 0x0094dbb7u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0094dbb7 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0094dbbdu, 10u, 0x1000020a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x20a4u), (uint32_t)(0x1u));  /* 0094dbbd MOV dword ptr [EDI + 0x20a4],0x1 */
    s3_instruction(c, 0x0094dbc7u, 5u, 0x3968be8ull, 0x0ull);
    {   /* 0094dbc7 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dbccu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094dbccu);
    s3_instruction(c, 0x0094dbccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0094dbcc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094dbcfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094dbcf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dbd3u, 6u, 0x20a88789ull, 0x0ull);
    wr32((c->r[7] + 0x20a8u), (uint32_t)(c->r[0]));  /* 0094dbd3 MOV dword ptr [EDI + 0x20a8],EAX */
    s3_instruction(c, 0x0094dbd9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094dbd9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094dbdbu, 6u, 0x31b48189ull, 0x0ull);
    wr32((c->r[1] + 0x31b4u), (uint32_t)(c->r[0]));  /* 0094dbdb MOV dword ptr [ECX + 0x31b4],EAX */
    s3_instruction(c, 0x0094dbe1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0094dbe1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0094dbe4u, 5u, 0xffadb108e8ull, 0x0ull);
    {   /* 0094dbe4 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dbe9u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0094dbe9u);
    s3_instruction(c, 0x0094dbe9u, 5u, 0x225e9ull, 0x0ull);
    goto L_0094de13;  /* 0094dbe9 JMP 0x94de13 */
L_0094dbee: ;
    s3_instruction(c, 0x0094dbeeu, 3u, 0xcf883ull, 0x0ull);
    {   /* 0094dbee CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dbf1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094dc00; }  /* 0094dbf1 JNE 0x94dc00 */
    s3_instruction(c, 0x0094dbf3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0094dbf3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094dbf6u, 5u, 0x227e8ull, 0x0ull);
    {   /* 0094dbf6 CALL 0x94de22 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dbfbu);
        CALL_FN(0094de22);
    }
    s3_verify_return(c, 0x0094dbfbu);
    s3_instruction(c, 0x0094dbfbu, 5u, 0x213e9ull, 0x0ull);
    goto L_0094de13;  /* 0094dbfb JMP 0x94de13 */
L_0094dc00: ;
    s3_instruction(c, 0x0094dc00u, 3u, 0xdf883ull, 0x0ull);
    {   /* 0094dc00 CMP EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc03u, 6u, 0x155850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094dd5e; }  /* 0094dc03 JNE 0x94dd5e */
    s3_instruction(c, 0x0094dc09u, 5u, 0xffae9dfee8ull, 0x0ull);
    {   /* 0094dc09 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94dc0eu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094dc0eu);
    s3_instruction(c, 0x0094dc0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dc0e MOV ECX,EAX */
    s3_instruction(c, 0x0094dc10u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0094dc10 CMP ECX,EBX */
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
    s3_instruction(c, 0x0094dc12u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0094dc12 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0094dc15u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc21; }  /* 0094dc15 JE 0x94dc21 */
    s3_instruction(c, 0x0094dc17u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0094dc17 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0094dc19u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0094dc19 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x94dc1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094dc1cu);
    s3_instruction(c, 0x0094dc1cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0094dc1c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094dc1fu, 2u, 0x2ebull, 0x0ull);
    goto L_0094dc23;  /* 0094dc1f JMP 0x94dc23 */
L_0094dc21: ;
    s3_instruction(c, 0x0094dc21u, 2u, 0xc033ull, 0x0ull);
    {   /* 0094dc21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094dc23: ;
    s3_instruction(c, 0x0094dc23u, 3u, 0x13f883ull, 0x0ull);
    {   /* 0094dc23 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc26u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc4d; }  /* 0094dc26 JE 0x94dc4d */
    s3_instruction(c, 0x0094dc28u, 3u, 0x14f883ull, 0x0ull);
    {   /* 0094dc28 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc2bu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc4d; }  /* 0094dc2b JE 0x94dc4d */
    s3_instruction(c, 0x0094dc2du, 3u, 0x15f883ull, 0x0ull);
    {   /* 0094dc2d CMP EAX,0x15 */
        uint32_t a_ = c->r[0], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc30u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc4d; }  /* 0094dc30 JE 0x94dc4d */
    s3_instruction(c, 0x0094dc32u, 3u, 0x19f883ull, 0x0ull);
    {   /* 0094dc32 CMP EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc35u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc4d; }  /* 0094dc35 JE 0x94dc4d */
    s3_instruction(c, 0x0094dc37u, 6u, 0x138c181ull, 0x0ull);
    {   /* 0094dc37 ADD ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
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
    s3_instruction(c, 0x0094dc3du, 5u, 0xffbeb214e8ull, 0x0ull);
    {   /* 0094dc3d CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dc42u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0094dc42u);
    s3_instruction(c, 0x0094dc42u, 5u, 0xaba95023dull, 0x0ull);
    {   /* 0094dc42 CMP EAX,0xaba9502 */
        uint32_t a_ = c->r[0], b_ = 0xaba9502u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc47u, 6u, 0x1c6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094de13; }  /* 0094dc47 JNE 0x94de13 */
L_0094dc4d: ;
    s3_instruction(c, 0x0094dc4du, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 0094dc4d MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0094dc50u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0094dc50 CMP ECX,EBX */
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
    s3_instruction(c, 0x0094dc52u, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 0094dc52 LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0094dc55u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc82; }  /* 0094dc55 JE 0x94dc82 */
    s3_instruction(c, 0x0094dc57u, 2u, 0x1938ull, 0x0ull);
    {   /* 0094dc57 CMP byte ptr [ECX],BL */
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
    s3_instruction(c, 0x0094dc59u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094dc82; }  /* 0094dc59 JE 0x94dc82 */
    s3_instruction(c, 0x0094dc5bu, 1u, 0x51ull, 0x0ull);
    {   /* 0094dc5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dc5cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094dc5c MOV ECX,ESP */
    s3_instruction(c, 0x0094dc5eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0094dc5e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0094dc61u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dc61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dc62u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0094dc62 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0094dc64u, 5u, 0xffaca560e8ull, 0x0ull);
    {   /* 0094dc64 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dc69u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0094dc69u);
    s3_instruction(c, 0x0094dc69u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094dc69 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc6du, 5u, 0x13864e8ull, 0x0ull);
    {   /* 0094dc6d CALL 0x9614d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dc72u);
        CALL_FN(009614d6);
    }
    s3_verify_return(c, 0x0094dc72u);
    s3_instruction(c, 0x0094dc72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dc72 MOV ECX,EAX */
    s3_instruction(c, 0x0094dc74u, 5u, 0xffde809ae8ull, 0x0ull);
    {   /* 0094dc74 CALL 0x735d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dc79u);
        CALL_FN(00735d13);
    }
    s3_verify_return(c, 0x0094dc79u);
    s3_instruction(c, 0x0094dc79u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0094dc79 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0094dc7cu, 6u, 0x191850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0094de13; }  /* 0094dc7c JNE 0x94de13 */
L_0094dc82: ;
    s3_instruction(c, 0x0094dc82u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094dc82 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094dc85u, 6u, 0x11a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x11a4u));  /* 0094dc85 MOV ECX,dword ptr [EAX + 0x11a4] */
    s3_instruction(c, 0x0094dc8bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0094dc8b MOV EAX,ECX */
    s3_instruction(c, 0x0094dc8du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094dc8d NEG EAX */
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
    s3_instruction(c, 0x0094dc8fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0094dc8f SBB EAX,EAX */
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
    s3_instruction(c, 0x0094dc91u, 3u, 0xf4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff4u);  /* 0094dc91 LEA EDX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094dc94u, 2u, 0xc223ull, 0x0ull);
    {   /* 0094dc94 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dc96u, 6u, 0x1109839ull, 0x0ull);
    {   /* 0094dc96 CMP dword ptr [EAX + 0x110],EBX */
        uint32_t ad_ = (c->r[0] + 0x110u);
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
    s3_instruction(c, 0x0094dc9cu, 6u, 0x171840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094dc9c JE 0x94de13 */
    s3_instruction(c, 0x0094dca2u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0094dca2 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094dca5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094dca5 NEG ECX */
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
    s3_instruction(c, 0x0094dca7u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094dca7 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094dca9u, 2u, 0x136aull, 0x0ull);
    {   /* 0094dca9 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dcabu, 2u, 0xc823ull, 0x0ull);
    {   /* 0094dcab AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dcadu, 5u, 0xffbe1265e8ull, 0x0ull);
    {   /* 0094dcad CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dcb2u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x0094dcb2u);
    s3_instruction(c, 0x0094dcb2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0094dcb2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094dcb5u, 6u, 0x11a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x11a4u));  /* 0094dcb5 MOV ECX,dword ptr [EAX + 0x11a4] */
    s3_instruction(c, 0x0094dcbbu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 0094dcbb MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0094dcbeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094dcbe NEG EAX */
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
    s3_instruction(c, 0x0094dcc0u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dcc0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dcc1u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dcc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dcc2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0094dcc2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0094dcc5u, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 0094dcc5 FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094dcc8u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0094dcc8 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094dccbu, 3u, 0x241cddull, 0x0ull);
    {   /* 0094dccb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0094dcceu, 1u, 0x51ull, 0x0ull);
    {   /* 0094dcce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dccfu, 3u, 0x3846dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x38u)));  /* 0094dccf FILD dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0094dcd2u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dcd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dcd3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094dcd3 NEG ECX */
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
    s3_instruction(c, 0x0094dcd5u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094dcd5 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094dcd7u, 2u, 0xc823ull, 0x0ull);
    {   /* 0094dcd7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dcd9u, 3u, 0x241cddull, 0x0ull);
    {   /* 0094dcd9 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0094dcdcu, 5u, 0xffe58672e8ull, 0x0ull);
    {   /* 0094dcdc CALL 0x7a6353 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dce1u);
        recomp_call(c, 0x7a6353u);
    }
    s3_verify_return(c, 0x0094dce1u);
    s3_instruction(c, 0x0094dce1u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0094dce1 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dce6u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dce6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dce7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094dce7 MOV ECX,ESP */
    s3_instruction(c, 0x0094dce9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0094dce9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0094dcecu, 1u, 0x53ull, 0x0ull);
    {   /* 0094dcec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dcedu, 5u, 0xffae4f1ee8ull, 0x0ull);
    {   /* 0094dced CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dcf2u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0094dcf2u);
    s3_instruction(c, 0x0094dcf2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094dcf2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094dcf4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094dcf4 MOV ECX,EDI */
    s3_instruction(c, 0x0094dcf6u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0094dcf6 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0094dcfdu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094dcfd CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94dd00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094dd00u);
    s3_instruction(c, 0x0094dd00u, 3u, 0x470ffull, 0x0ull);
    {   /* 0094dd00 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd03u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0094dd03 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0094dd05u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094dd05 MOV ECX,EDI */
    s3_instruction(c, 0x0094dd07u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094dd07 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94dd0au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094dd0au);
    s3_instruction(c, 0x0094dd0au, 2u, 0x30ffull, 0x0ull);
    {   /* 0094dd0a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd0cu, 1u, 0x51ull, 0x0ull);
    {   /* 0094dd0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd0du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094dd0d MOV ECX,ESP */
    s3_instruction(c, 0x0094dd0fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0094dd0f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0094dd12u, 1u, 0x53ull, 0x0ull);
    {   /* 0094dd12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd13u, 5u, 0xffae4ec5e8ull, 0x0ull);
    {   /* 0094dd13 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd18u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0094dd18u);
    s3_instruction(c, 0x0094dd18u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094dd18 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094dd1bu, 5u, 0xaab68ull, 0x0ull);
    {   /* 0094dd1b PUSH 0xaab */
        uint32_t v_ = 0xaabu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd20u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dd20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd21u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0094dd21 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0094dd25u, 5u, 0xffe50adbe8ull, 0x0ull);
    {   /* 0094dd25 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd2au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094dd2au);
    s3_instruction(c, 0x0094dd2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dd2a MOV ECX,EAX */
    s3_instruction(c, 0x0094dd2cu, 5u, 0xffab8545e8ull, 0x0ull);
    {   /* 0094dd2c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd31u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0094dd31u);
    s3_instruction(c, 0x0094dd31u, 2u, 0xc933ull, 0x0ull);
    {   /* 0094dd31 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dd33u, 3u, 0x385e39ull, 0x0ull);
    {   /* 0094dd33 CMP dword ptr [ESI + 0x38],EBX */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x0094dd36u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0094dd36 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0094dd3au, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0094dd3a SETNE CL */
    s3_instruction(c, 0x0094dd3du, 1u, 0x51ull, 0x0ull);
    {   /* 0094dd3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dd3e MOV ECX,EAX */
    s3_instruction(c, 0x0094dd40u, 5u, 0xffac6947e8ull, 0x0ull);
    {   /* 0094dd40 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd45u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0094dd45u);
    s3_instruction(c, 0x0094dd45u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dd45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd46u, 5u, 0xffae4f71e8ull, 0x0ull);
    {   /* 0094dd46 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd4bu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0094dd4bu);
    s3_instruction(c, 0x0094dd4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dd4b MOV ECX,EAX */
    s3_instruction(c, 0x0094dd4du, 5u, 0xffaeb9fee8ull, 0x0ull);
    {   /* 0094dd4d CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd52u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0094dd52u);
    s3_instruction(c, 0x0094dd52u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094dd52 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dd56u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094dd56 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094dd59u, 5u, 0xb0e9ull, 0x0ull);
    goto L_0094de0e;  /* 0094dd59 JMP 0x94de0e */
L_0094dd5e: ;
    s3_instruction(c, 0x0094dd5eu, 7u, 0x3b9ac9ff1c7e81ull, 0x0ull);
    {   /* 0094dd5e CMP dword ptr [ESI + 0x1c],0x3b9ac9ff */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0x3b9ac9ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dd65u, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094dd65 JE 0x94de13 */
    s3_instruction(c, 0x0094dd6bu, 5u, 0xffae9c9ce8ull, 0x0ull);
    {   /* 0094dd6b CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd70u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0094dd70u);
    s3_instruction(c, 0x0094dd70u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0094dd70 MOV EDI,EAX */
    s3_instruction(c, 0x0094dd72u, 6u, 0x1388f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x138u);  /* 0094dd72 LEA ECX,dword ptr [EDI + 0x138] */
    s3_instruction(c, 0x0094dd78u, 5u, 0xffbeb0d9e8ull, 0x0ull);
    {   /* 0094dd78 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd7du);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0094dd7du);
    s3_instruction(c, 0x0094dd7du, 3u, 0x1c463bull, 0x0ull);
    {   /* 0094dd7d CMP EAX,dword ptr [ESI + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dd80u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094ddcb; }  /* 0094dd80 JNE 0x94ddcb */
    s3_instruction(c, 0x0094dd82u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0094dd82 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0094dd85u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0094dd85 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094dd88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0094dd88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094dd8bu, 2u, 0x16aull, 0x0ull);
    {   /* 0094dd8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd8du, 1u, 0x50ull, 0x0ull);
    {   /* 0094dd8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd8eu, 1u, 0x56ull, 0x0ull);
    {   /* 0094dd8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd8fu, 1u, 0x53ull, 0x0ull);
    {   /* 0094dd8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd90u, 1u, 0x53ull, 0x0ull);
    {   /* 0094dd90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dd91u, 5u, 0x9ddee8ull, 0x0ull);
    {   /* 0094dd91 CALL 0x957b74 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dd96u);
        recomp_call(c, 0x957b74u);
    }
    s3_verify_return(c, 0x0094dd96u);
    s3_instruction(c, 0x0094dd96u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094dd96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dd98u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094dd98 JE 0x94de13 */
    s3_instruction(c, 0x0094dd9au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094dd9a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094dd9du, 5u, 0x15ba68ull, 0x0ull);
    {   /* 0094dd9d PUSH 0x15ba */
        uint32_t v_ = 0x15bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dda2u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dda2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dda3u, 5u, 0xffe50a5de8ull, 0x0ull);
    {   /* 0094dda3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dda8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094dda8u);
    s3_instruction(c, 0x0094dda8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dda8 MOV ECX,EAX */
    s3_instruction(c, 0x0094ddaau, 5u, 0xffab84c7e8ull, 0x0ull);
    {   /* 0094ddaa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ddafu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0094ddafu);
    s3_instruction(c, 0x0094ddafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094ddaf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ddb1u, 2u, 0x646aull, 0x0ull);
    {   /* 0094ddb1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ddb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddb4u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0094ddb4 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0094ddbbu, 5u, 0x3bbf1e8ull, 0x0ull);
    {   /* 0094ddbb CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ddc0u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x0094ddc0u);
    s3_instruction(c, 0x0094ddc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094ddc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ddc4u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ddc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ddc5u, 1u, 0x59ull, 0x0ull);
    {   /* 0094ddc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094ddc6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094ddc6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094ddc9u, 2u, 0x43ebull, 0x0ull);
    goto L_0094de0e;  /* 0094ddc9 JMP 0x94de0e */
L_0094ddcb: ;
    s3_instruction(c, 0x0094ddcbu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0094ddcb MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0094ddceu, 1u, 0x53ull, 0x0ull);
    {   /* 0094ddce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddcfu, 1u, 0x53ull, 0x0ull);
    {   /* 0094ddcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddd0u, 1u, 0x53ull, 0x0ull);
    {   /* 0094ddd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddd1u, 1u, 0x56ull, 0x0ull);
    {   /* 0094ddd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddd2u, 2u, 0xff6aull, 0x0ull);
    {   /* 0094ddd2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddd4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0094ddd4 MOV ECX,EDI */
    s3_instruction(c, 0x0094ddd6u, 5u, 0xffbe2582e8ull, 0x0ull);
    {   /* 0094ddd6 CALL 0x53035d */
        c->r[4] -= 4; wr32(c->r[4], 0x94dddbu);
        recomp_call(c, 0x53035du);
    }
    s3_verify_return(c, 0x0094dddbu);
    s3_instruction(c, 0x0094dddbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094dddb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094ddddu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094de13; }  /* 0094dddd JE 0x94de13 */
    s3_instruction(c, 0x0094dddfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0094dddf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0094dde2u, 5u, 0x15ba68ull, 0x0ull);
    {   /* 0094dde2 PUSH 0x15ba */
        uint32_t v_ = 0x15bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dde7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094dde7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dde8u, 5u, 0xffe50a18e8ull, 0x0ull);
    {   /* 0094dde8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ddedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094ddedu);
    s3_instruction(c, 0x0094ddedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094dded MOV ECX,EAX */
    s3_instruction(c, 0x0094ddefu, 5u, 0xffab8482e8ull, 0x0ull);
    {   /* 0094ddef CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x94ddf4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0094ddf4u);
    s3_instruction(c, 0x0094ddf4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0094ddf4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0094ddf6u, 2u, 0x646aull, 0x0ull);
    {   /* 0094ddf6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0094ddf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ddf9u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0094ddf9 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0094de00u, 5u, 0x3bbace8ull, 0x0ull);
    {   /* 0094de00 CALL 0x9899b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94de05u);
        recomp_call(c, 0x9899b1u);
    }
    s3_verify_return(c, 0x0094de05u);
    s3_instruction(c, 0x0094de05u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094de05 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094de09u, 1u, 0x59ull, 0x0ull);
    {   /* 0094de09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094de0au, 1u, 0x59ull, 0x0ull);
    {   /* 0094de0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094de0bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0094de0b LEA ECX,dword ptr [EBP + -0x18] */
L_0094de0e: ;
    s3_instruction(c, 0x0094de0eu, 5u, 0xffab484be8ull, 0x0ull);
    {   /* 0094de0e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x94de13u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0094de13u);
L_0094de13: ;
    s3_instruction(c, 0x0094de13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094de13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094de16u, 1u, 0x5full, 0x0ull);
    {   /* 0094de16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094de17u, 1u, 0x5eull, 0x0ull);
    {   /* 0094de17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094de18u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094de18 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094de1fu, 1u, 0x5bull, 0x0ull);
    {   /* 0094de1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094de20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094de20 LEAVE */
    s3_instruction(c, 0x0094de21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094de21 RET */
}
void fn_0094de22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094de22u, 5u, 0xade3acb8ull, 0x0ull);
    c->r[0] = 0xade3acu;  /* 0094de22 MOV EAX,0xade3ac */
    s3_instruction(c, 0x0094de27u, 5u, 0x112d6ce8ull, 0x0ull);
    {   /* 0094de27 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94de2cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094de2cu);
    s3_instruction(c, 0x0094de2cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0094de2c SUB ESP,0xc */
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
    s3_instruction(c, 0x0094de2fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094de2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094de30u, 1u, 0x57ull, 0x0ull);
    {   /* 0094de30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094de31u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0094de31 MOV EDI,ECX */
    s3_instruction(c, 0x0094de33u, 6u, 0x11a48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x11a4u));  /* 0094de33 MOV ECX,dword ptr [EDI + 0x11a4] */
    s3_instruction(c, 0x0094de39u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0094de39 MOV EAX,ECX */
    s3_instruction(c, 0x0094de3bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094de3b NEG EAX */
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
    s3_instruction(c, 0x0094de3du, 2u, 0xc01bull, 0x0ull);
    {   /* 0094de3d SBB EAX,EAX */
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
    s3_instruction(c, 0x0094de3fu, 3u, 0xf4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff4u);  /* 0094de3f LEA EDX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094de42u, 2u, 0xc223ull, 0x0ull);
    {   /* 0094de42 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094de44u, 7u, 0x110b883ull, 0x0ull);
    {   /* 0094de44 CMP dword ptr [EAX + 0x110],0x0 */
        uint32_t ad_ = (c->r[0] + 0x110u);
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
    s3_instruction(c, 0x0094de4bu, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094df59; }  /* 0094de4b JE 0x94df59 */
    s3_instruction(c, 0x0094de51u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0094de51 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094de54u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094de54 NEG ECX */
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
    s3_instruction(c, 0x0094de56u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094de56 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094de58u, 2u, 0x126aull, 0x0ull);
    {   /* 0094de58 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094de5au, 2u, 0xc823ull, 0x0ull);
    {   /* 0094de5a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094de5cu, 5u, 0xffbe10b6e8ull, 0x0ull);
    {   /* 0094de5c CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x94de61u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x0094de61u);
    s3_instruction(c, 0x0094de61u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0094de61 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0094de67u, 2u, 0x256aull, 0x0ull);
    {   /* 0094de67 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094de69u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0094de69 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0094de6cu, 5u, 0xffc4c3e9e8ull, 0x0ull);
    {   /* 0094de6c CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x94de71u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x0094de71u);
    s3_instruction(c, 0x0094de71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0094de71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094de74u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094de74 MOV ESI,EAX */
    s3_instruction(c, 0x0094de76u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0094de76 NEG ESI */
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
    s3_instruction(c, 0x0094de78u, 2u, 0xf61bull, 0x0ull);
    {   /* 0094de78 SBB ESI,ESI */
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
    s3_instruction(c, 0x0094de7au, 2u, 0x276aull, 0x0ull);
    {   /* 0094de7a PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094de7cu, 3u, 0x9ce683ull, 0x0ull);
    {   /* 0094de7c AND ESI,0xffffff9c */
        uint32_t r_ = (c->r[6] & 0xffffff9cu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094de7fu, 5u, 0xffc4c3d6e8ull, 0x0ull);
    {   /* 0094de7f CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x94de84u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x0094de84u);
    s3_instruction(c, 0x0094de84u, 6u, 0xb3d33005ddull, 0x0ull);
    fpush(c, rdf64(0xb3d330u));  /* 0094de84 FLD double ptr [0xb3d330] */
    s3_instruction(c, 0x0094de8au, 6u, 0x11a48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x11a4u));  /* 0094de8a MOV ECX,dword ptr [EDI + 0x11a4] */
    s3_instruction(c, 0x0094de90u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094de90 NEG EAX */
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
    s3_instruction(c, 0x0094de92u, 2u, 0xc01bull, 0x0ull);
    {   /* 0094de92 SBB EAX,EAX */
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
    s3_instruction(c, 0x0094de94u, 3u, 0x64e083ull, 0x0ull);
    {   /* 0094de94 AND EAX,0x64 */
        uint32_t r_ = (c->r[0] & 0x64u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094de97u, 2u, 0xf003ull, 0x0ull);
    {   /* 0094de97 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0094de99u, 6u, 0x570878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x570u));  /* 0094de99 MOV EAX,dword ptr [EDI + 0x570] */
    s3_instruction(c, 0x0094de9fu, 2u, 0x124ull, 0x0ull);
    {   /* 0094de9f AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dea1u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0094dea1 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dea3u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dea3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dea4u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dea4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dea5u, 3u, 0x241cddull, 0x0ull);
    {   /* 0094dea5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0094dea8u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dea8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dea9u, 1u, 0x51ull, 0x0ull);
    {   /* 0094dea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094deaau, 2u, 0xc01bull, 0x0ull);
    {   /* 0094deaa SBB EAX,EAX */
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
    s3_instruction(c, 0x0094deacu, 5u, 0xfffffe7025ull, 0x0ull);
    {   /* 0094deac AND EAX,0xfffffe70 */
        uint32_t r_ = (c->r[0] & 0xfffffe70u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094deb1u, 5u, 0xc805ull, 0x0ull);
    {   /* 0094deb1 ADD EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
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
    s3_instruction(c, 0x0094deb6u, 2u, 0xc603ull, 0x0ull);
    {   /* 0094deb6 ADD EAX,ESI */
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
    s3_instruction(c, 0x0094deb8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094deb8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094debbu, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 0094debb FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0094debeu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0094debe LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094dec1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094dec1 NEG ECX */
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
    s3_instruction(c, 0x0094dec3u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094dec3 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094dec5u, 3u, 0x241cddull, 0x0ull);
    {   /* 0094dec5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0094dec8u, 2u, 0xc823ull, 0x0ull);
    {   /* 0094dec8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094decau, 5u, 0xffe58484e8ull, 0x0ull);
    {   /* 0094deca CALL 0x7a6353 */
        c->r[4] -= 4; wr32(c->r[4], 0x94decfu);
        recomp_call(c, 0x7a6353u);
    }
    s3_verify_return(c, 0x0094decfu);
    s3_instruction(c, 0x0094decfu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0094decf PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ded4u, 1u, 0x51ull, 0x0ull);
    {   /* 0094ded4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094ded5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094ded5 MOV ECX,ESP */
    s3_instruction(c, 0x0094ded7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0094ded7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0094dedau, 2u, 0x6aull, 0x0ull);
    {   /* 0094deda PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094dedcu, 5u, 0xffae4d2fe8ull, 0x0ull);
    {   /* 0094dedc CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x94dee1u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0094dee1u);
    s3_instruction(c, 0x0094dee1u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0094dee1 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094dee4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0094dee4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094dee8u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0094dee8 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094deebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094deeb MOV ECX,ESI */
    s3_instruction(c, 0x0094deedu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094deed CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94def0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094def0u);
    s3_instruction(c, 0x0094def0u, 3u, 0x470ffull, 0x0ull);
    {   /* 0094def0 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094def3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094def3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094def5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094def5 MOV ECX,ESI */
    s3_instruction(c, 0x0094def7u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094def7 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94defau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094defau);
    s3_instruction(c, 0x0094defau, 2u, 0x30ffull, 0x0ull);
    {   /* 0094defa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094defcu, 1u, 0x51ull, 0x0ull);
    {   /* 0094defc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094defdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0094defd MOV ECX,ESP */
    s3_instruction(c, 0x0094deffu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0094deff MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0094df02u, 2u, 0x6aull, 0x0ull);
    {   /* 0094df02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df04u, 5u, 0xffae4cd4e8ull, 0x0ull);
    {   /* 0094df04 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x94df09u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0094df09u);
    s3_instruction(c, 0x0094df09u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0094df09 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094df0cu, 5u, 0xaab68ull, 0x0ull);
    {   /* 0094df0c PUSH 0xaab */
        uint32_t v_ = 0xaabu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df11u, 1u, 0x50ull, 0x0ull);
    {   /* 0094df11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df12u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0094df12 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0094df16u, 5u, 0xffe508eae8ull, 0x0ull);
    {   /* 0094df16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0094df1bu);
    s3_instruction(c, 0x0094df1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094df1b MOV ECX,EAX */
    s3_instruction(c, 0x0094df1du, 5u, 0xffab8354e8ull, 0x0ull);
    {   /* 0094df1d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df22u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0094df22u);
    s3_instruction(c, 0x0094df22u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0094df22 MOV ESI,EAX */
    s3_instruction(c, 0x0094df24u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 0094df24 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x0094df2au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0094df2a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0094df2eu, 5u, 0xffb03f0fe8ull, 0x0ull);
    {   /* 0094df2e CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df33u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x0094df33u);
    s3_instruction(c, 0x0094df33u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094df33 NEG EAX */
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
    s3_instruction(c, 0x0094df35u, 2u, 0xc01bull, 0x0ull);
    {   /* 0094df35 SBB EAX,EAX */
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
    s3_instruction(c, 0x0094df37u, 1u, 0x40ull, 0x0ull);
    {   /* 0094df37 INC EAX */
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
    s3_instruction(c, 0x0094df38u, 1u, 0x50ull, 0x0ull);
    {   /* 0094df38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094df39 MOV ECX,ESI */
    s3_instruction(c, 0x0094df3bu, 5u, 0xffac674ce8ull, 0x0ull);
    {   /* 0094df3b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x94df40u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0094df40u);
    s3_instruction(c, 0x0094df40u, 1u, 0x50ull, 0x0ull);
    {   /* 0094df40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df41u, 5u, 0xffae4d76e8ull, 0x0ull);
    {   /* 0094df41 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x94df46u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0094df46u);
    s3_instruction(c, 0x0094df46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0094df46 MOV ECX,EAX */
    s3_instruction(c, 0x0094df48u, 5u, 0xffaeb803e8ull, 0x0ull);
    {   /* 0094df48 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df4du);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0094df4du);
    s3_instruction(c, 0x0094df4du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0094df4d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094df51u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0094df51 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0094df54u, 5u, 0xffab4705e8ull, 0x0ull);
    {   /* 0094df54 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x94df59u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0094df59u);
L_0094df59: ;
    s3_instruction(c, 0x0094df59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094df59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094df5cu, 1u, 0x5full, 0x0ull);
    {   /* 0094df5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094df5du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094df5d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094df64u, 1u, 0x5eull, 0x0ull);
    {   /* 0094df64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094df65u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094df65 LEAVE */
    s3_instruction(c, 0x0094df66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094df66 RET */
}
void fn_0094df67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094df67u, 1u, 0x56ull, 0x0ull);
    {   /* 0094df67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df68u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094df68 MOV ESI,ECX */
    s3_instruction(c, 0x0094df6au, 5u, 0x392e8e8ull, 0x0ull);
    {   /* 0094df6a CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df6fu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094df6fu);
    s3_instruction(c, 0x0094df6fu, 6u, 0x32648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3264u);  /* 0094df6f LEA ECX,dword ptr [ESI + 0x3264] */
    s3_instruction(c, 0x0094df75u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0094df75 MOV EDX,EAX */
    s3_instruction(c, 0x0094df77u, 2u, 0x112bull, 0x0ull);
    {   /* 0094df77 SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0094df79u, 6u, 0x3e8fa81ull, 0x0ull);
    {   /* 0094df79 CMP EDX,0x3e8 */
        uint32_t a_ = c->r[2], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094df7fu, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094df99; }  /* 0094df7f JL 0x94df99 */
    s3_instruction(c, 0x0094df81u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0094df81 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0094df83u, 6u, 0xbed7740d8bull, 0x0ull);
    c->r[1] = rd32(0xbed774u);  /* 0094df83 MOV ECX,dword ptr [0xbed774] */
    s3_instruction(c, 0x0094df89u, 2u, 0xc985ull, 0x0ull);
    {   /* 0094df89 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094df8bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094df99; }  /* 0094df8b JE 0x94df99 */
    s3_instruction(c, 0x0094df8du, 6u, 0x3268c681ull, 0x0ull);
    {   /* 0094df8d ADD ESI,0x3268 */
        uint32_t a_ = c->r[6], b_ = 0x3268u;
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
    s3_instruction(c, 0x0094df93u, 1u, 0x56ull, 0x0ull);
    {   /* 0094df93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094df94u, 5u, 0xffde7df7e8ull, 0x0ull);
    {   /* 0094df94 CALL 0x735d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x94df99u);
        CALL_FN(00735d90);
    }
    s3_verify_return(c, 0x0094df99u);
L_0094df99: ;
    s3_instruction(c, 0x0094df99u, 1u, 0x5eull, 0x0ull);
    {   /* 0094df99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094df9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094df9a RET */
}
void fn_0094e5e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094e5e5u, 1u, 0x53ull, 0x0ull);
    {   /* 0094e5e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e5e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0094e5e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e5e7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094e5e7 MOV ESI,ECX */
    s3_instruction(c, 0x0094e5e9u, 5u, 0x38c69e8ull, 0x0ull);
    {   /* 0094e5e9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e5eeu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094e5eeu);
    s3_instruction(c, 0x0094e5eeu, 7u, 0x2b18be83ull, 0x0ull);
    {   /* 0094e5ee CMP dword ptr [ESI + 0x2b18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2b18u);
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
    s3_instruction(c, 0x0094e5f5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0094e5f5 MOV EBX,EAX */
    s3_instruction(c, 0x0094e5f7u, 6u, 0x92840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094e68f; }  /* 0094e5f7 JE 0x94e68f */
    s3_instruction(c, 0x0094e5fdu, 6u, 0x2b28868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b28u));  /* 0094e5fd MOV EAX,dword ptr [ESI + 0x2b28] */
    s3_instruction(c, 0x0094e603u, 2u, 0xc32bull, 0x0ull);
    {   /* 0094e603 SUB EAX,EBX */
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
    s3_instruction(c, 0x0094e605u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094e605 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e607u, 6u, 0x828f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094e68f; }  /* 0094e607 JG 0x94e68f */
    s3_instruction(c, 0x0094e60du, 6u, 0x2b24868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b24u));  /* 0094e60d MOV EAX,dword ptr [ESI + 0x2b24] */
    s3_instruction(c, 0x0094e613u, 6u, 0x2b208e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2b20u));  /* 0094e613 MOV ECX,dword ptr [ESI + 0x2b20] */
    s3_instruction(c, 0x0094e619u, 1u, 0x57ull, 0x0ull);
    {   /* 0094e619 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e61au, 6u, 0x11a4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x11a4u));  /* 0094e61a MOV EDI,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x0094e620u, 3u, 0xf4578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xfffffff4u);  /* 0094e620 LEA EDX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x0094e623u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0094e623 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0094e625u, 2u, 0xff1bull, 0x0ull);
    {   /* 0094e625 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e627u, 2u, 0xfa23ull, 0x0ull);
    {   /* 0094e627 AND EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e629u, 3u, 0xc578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 0094e629 MOV EDX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0094e62cu, 1u, 0x50ull, 0x0ull);
    {   /* 0094e62c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e62du, 3u, 0xcc783ull, 0x0ull);
    {   /* 0094e62d ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x0094e630u, 1u, 0x51ull, 0x0ull);
    {   /* 0094e630 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e631u, 1u, 0x57ull, 0x0ull);
    {   /* 0094e631 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e632u, 3u, 0x4052ffull, 0x0ull);
    {   /* 0094e632 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x94e635u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094e635u);
    s3_instruction(c, 0x0094e635u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094e635 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e637u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094e645; }  /* 0094e637 JGE 0x94e645 */
    s3_instruction(c, 0x0094e639u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0094e639 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e63eu, 1u, 0x57ull, 0x0ull);
    {   /* 0094e63e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e63fu, 1u, 0x50ull, 0x0ull);
    {   /* 0094e63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e640u, 5u, 0x1117ade8ull, 0x0ull);
    {   /* 0094e640 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e645u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094e645u);
L_0094e645: ;
    s3_instruction(c, 0x0094e645u, 6u, 0x2b20868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b20u));  /* 0094e645 MOV EAX,dword ptr [ESI + 0x2b20] */
    s3_instruction(c, 0x0094e64bu, 7u, 0x2b18a683ull, 0x0ull);
    {   /* 0094e64b AND dword ptr [ESI + 0x2b18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2b18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e652u, 6u, 0x11748689ull, 0x0ull);
    wr32((c->r[6] + 0x1174u), (uint32_t)(c->r[0]));  /* 0094e652 MOV dword ptr [ESI + 0x1174],EAX */
    s3_instruction(c, 0x0094e658u, 6u, 0x2b24868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b24u));  /* 0094e658 MOV EAX,dword ptr [ESI + 0x2b24] */
    s3_instruction(c, 0x0094e65eu, 6u, 0x11788689ull, 0x0ull);
    wr32((c->r[6] + 0x1178u), (uint32_t)(c->r[0]));  /* 0094e65e MOV dword ptr [ESI + 0x1178],EAX */
    s3_instruction(c, 0x0094e664u, 6u, 0x2b20868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b20u));  /* 0094e664 MOV EAX,dword ptr [ESI + 0x2b20] */
    s3_instruction(c, 0x0094e66au, 6u, 0x116c8689ull, 0x0ull);
    wr32((c->r[6] + 0x116cu), (uint32_t)(c->r[0]));  /* 0094e66a MOV dword ptr [ESI + 0x116c],EAX */
    s3_instruction(c, 0x0094e670u, 6u, 0x2b24868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2b24u));  /* 0094e670 MOV EAX,dword ptr [ESI + 0x2b24] */
    s3_instruction(c, 0x0094e676u, 6u, 0x2b289e89ull, 0x0ull);
    wr32((c->r[6] + 0x2b28u), (uint32_t)(c->r[3]));  /* 0094e676 MOV dword ptr [ESI + 0x2b28],EBX */
    s3_instruction(c, 0x0094e67cu, 6u, 0x258c381ull, 0x0ull);
    {   /* 0094e67c ADD EBX,0x258 */
        uint32_t a_ = c->r[3], b_ = 0x258u;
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
    s3_instruction(c, 0x0094e682u, 6u, 0x11708689ull, 0x0ull);
    wr32((c->r[6] + 0x1170u), (uint32_t)(c->r[0]));  /* 0094e682 MOV dword ptr [ESI + 0x1170],EAX */
    s3_instruction(c, 0x0094e688u, 6u, 0x2b2c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2b2cu), (uint32_t)(c->r[3]));  /* 0094e688 MOV dword ptr [ESI + 0x2b2c],EBX */
    s3_instruction(c, 0x0094e68eu, 1u, 0x5full, 0x0ull);
    {   /* 0094e68e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0094e68f: ;
    s3_instruction(c, 0x0094e68fu, 1u, 0x5eull, 0x0ull);
    {   /* 0094e68f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094e690u, 1u, 0x5bull, 0x0ull);
    {   /* 0094e690 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094e691u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094e691 RET */
}
void fn_0094e692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094e692u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0094e692 MOV EAX,ECX */
    s3_instruction(c, 0x0094e694u, 7u, 0x2b50b883ull, 0x0ull);
    {   /* 0094e694 CMP dword ptr [EAX + 0x2b50],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2b50u);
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
    s3_instruction(c, 0x0094e69bu, 6u, 0x2b50888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2b50u);  /* 0094e69b LEA ECX,dword ptr [EAX + 0x2b50] */
    s3_instruction(c, 0x0094e6a1u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094e6d2; }  /* 0094e6a1 JE 0x94e6d2 */
    s3_instruction(c, 0x0094e6a3u, 3u, 0x2183ull, 0x0ull);
    {   /* 0094e6a3 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e6a6u, 6u, 0x11a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x11a4u));  /* 0094e6a6 MOV ECX,dword ptr [EAX + 0x11a4] */
    s3_instruction(c, 0x0094e6acu, 6u, 0x2b54808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2b54u));  /* 0094e6ac MOV EAX,dword ptr [EAX + 0x2b54] */
    s3_instruction(c, 0x0094e6b2u, 3u, 0xf4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff4u);  /* 0094e6b2 LEA EDX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094e6b5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094e6b5 NEG ECX */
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
    s3_instruction(c, 0x0094e6b7u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094e6b7 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094e6b9u, 2u, 0xca23ull, 0x0ull);
    {   /* 0094e6b9 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e6bbu, 2u, 0xe6aull, 0x0ull);
    {   /* 0094e6bb PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e6bdu, 10u, 0x10000017081c7ull, 0x0ull);
    wr32((c->r[1] + 0x170u), (uint32_t)(0x1u));  /* 0094e6bd MOV dword ptr [ECX + 0x170],0x1 */
    s3_instruction(c, 0x0094e6c7u, 6u, 0x1748189ull, 0x0ull);
    wr32((c->r[1] + 0x174u), (uint32_t)(c->r[0]));  /* 0094e6c7 MOV dword ptr [ECX + 0x174],EAX */
    s3_instruction(c, 0x0094e6cdu, 5u, 0xffbe0845e8ull, 0x0ull);
    {   /* 0094e6cd CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e6d2u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x0094e6d2u);
L_0094e6d2: ;
    s3_instruction(c, 0x0094e6d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094e6d2 RET */
}
void fn_0094e6d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094e6d3u, 1u, 0x55ull, 0x0ull);
    {   /* 0094e6d3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e6d4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0094e6d4 MOV EBP,ESP */
    s3_instruction(c, 0x0094e6d6u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0094e6d6 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0094e6d9u, 1u, 0x53ull, 0x0ull);
    {   /* 0094e6d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e6dau, 1u, 0x56ull, 0x0ull);
    {   /* 0094e6da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e6dbu, 1u, 0x57ull, 0x0ull);
    {   /* 0094e6db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e6dcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0094e6dc MOV EDI,ECX */
    s3_instruction(c, 0x0094e6deu, 5u, 0x38b74e8ull, 0x0ull);
    {   /* 0094e6de CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e6e3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0094e6e3u);
    s3_instruction(c, 0x0094e6e3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0094e6e3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e6e5u, 6u, 0x2b349f39ull, 0x0ull);
    {   /* 0094e6e5 CMP dword ptr [EDI + 0x2b34],EBX */
        uint32_t ad_ = (c->r[7] + 0x2b34u);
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
    s3_instruction(c, 0x0094e6ebu, 6u, 0x196840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094e887; }  /* 0094e6eb JE 0x94e887 */
L_0094e6f1: ;
    s3_instruction(c, 0x0094e6f1u, 6u, 0x2b409f39ull, 0x0ull);
    {   /* 0094e6f1 CMP dword ptr [EDI + 0x2b40],EBX */
        uint32_t ad_ = (c->r[7] + 0x2b40u);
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
    s3_instruction(c, 0x0094e6f7u, 6u, 0x18a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094e887; }  /* 0094e6f7 JE 0x94e887 */
    s3_instruction(c, 0x0094e6fdu, 6u, 0x2b44878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2b44u));  /* 0094e6fd MOV EAX,dword ptr [EDI + 0x2b44] */
    s3_instruction(c, 0x0094e703u, 3u, 0x45839ull, 0x0ull);
    {   /* 0094e703 CMP dword ptr [EAX + 0x4],EBX */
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
    s3_instruction(c, 0x0094e706u, 2u, 0x137full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094e71b; }  /* 0094e706 JG 0x94e71b */
    s3_instruction(c, 0x0094e708u, 6u, 0x2b44b7ffull, 0x0ull);
    {   /* 0094e708 PUSH dword ptr [EDI + 0x2b44] */
        uint32_t v_ = rd32((c->r[7] + 0x2b44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e70eu, 6u, 0x2b388f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x2b38u);  /* 0094e70e LEA ECX,dword ptr [EDI + 0x2b38] */
    s3_instruction(c, 0x0094e714u, 5u, 0x13210e8ull, 0x0ull);
    {   /* 0094e714 CALL 0x961929 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e719u);
        CALL_FN(00961929);
    }
    s3_verify_return(c, 0x0094e719u);
    s3_instruction(c, 0x0094e719u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094e6f1;  /* 0094e719 JMP 0x94e6f1 */
L_0094e71b: ;
    s3_instruction(c, 0x0094e71bu, 6u, 0x2b44b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x2b44u));  /* 0094e71b MOV ESI,dword ptr [EDI + 0x2b44] */
    s3_instruction(c, 0x0094e721u, 4u, 0xe2044683ull, 0x0ull);
    {   /* 0094e721 ADD dword ptr [ESI + 0x4],-0x1e */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0094e725u, 3u, 0x85e39ull, 0x0ull);
    {   /* 0094e725 CMP dword ptr [ESI + 0x8],EBX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0094e728u, 6u, 0x159840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094e887; }  /* 0094e728 JE 0x94e887 */
    s3_instruction(c, 0x0094e72eu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0094e72e MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094e731u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 0094e731 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0094e734u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0094e734 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x94e737u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094e737u);
    s3_instruction(c, 0x0094e737u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094e737 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0094e739u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0094e739 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0094e73cu, 5u, 0xbebfa0a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa0u);  /* 0094e73c MOV EAX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x0094e741u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0094e741 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0094e744u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0094e744 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0094e746u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0094e746 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0094e749u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0094e749 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0094e74cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094e74c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094e74fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094e762; }  /* 0094e74f JNE 0x94e762 */
    s3_instruction(c, 0x0094e751u, 3u, 0x846dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[6] + 0x8u)));  /* 0094e751 FILD dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0094e754u, 6u, 0xaf0d400ddcull, 0x0ull);
    {   /* 0094e754 FMUL double ptr [0xaf0d40] */
        double v_ = rdf64(0xaf0d40u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0094e75au, 5u, 0x1138b9e8ull, 0x0ull);
    {   /* 0094e75a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e75fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0094e75fu);
    s3_instruction(c, 0x0094e75fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0094e75f MOV dword ptr [ESI + 0x8],EAX */
L_0094e762: ;
    s3_instruction(c, 0x0094e762u, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0094e762 MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0094e765u, 3u, 0xe87501ull, 0x0ull);
    {   /* 0094e765 ADD dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    s3_instruction(c, 0x0094e768u, 3u, 0x1efe83ull, 0x0ull);
    {   /* 0094e768 CMP ESI,0x1e */
        uint32_t a_ = c->r[6], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e76bu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094e776; }  /* 0094e76b JGE 0x94e776 */
    s3_instruction(c, 0x0094e76du, 4u, 0x2f07d83ull, 0x0ull);
    {   /* 0094e76d CMP dword ptr [EBP + -0x10],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0094e771u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094e776; }  /* 0094e771 JE 0x94e776 */
    s3_instruction(c, 0x0094e773u, 2u, 0x1e6aull, 0x0ull);
    {   /* 0094e773 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e775u, 1u, 0x5eull, 0x0ull);
    {   /* 0094e775 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0094e776: ;
    s3_instruction(c, 0x0094e776u, 2u, 0x16aull, 0x0ull);
    {   /* 0094e776 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e778u, 1u, 0x56ull, 0x0ull);
    {   /* 0094e778 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e779u, 5u, 0x1132b5e8ull, 0x0ull);
    {   /* 0094e779 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e77eu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x0094e77eu);
    s3_instruction(c, 0x0094e77eu, 1u, 0x59ull, 0x0ull);
    {   /* 0094e77e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094e77fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0094e77f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0094e782u, 2u, 0xc303ull, 0x0ull);
    {   /* 0094e782 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0094e784u, 1u, 0x50ull, 0x0ull);
    {   /* 0094e784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e785u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0094e785 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0094e788u, 1u, 0x50ull, 0x0ull);
    {   /* 0094e788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e789u, 1u, 0x53ull, 0x0ull);
    {   /* 0094e789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e78au, 3u, 0xe875ffull, 0x0ull);
    {   /* 0094e78a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e78du, 5u, 0xf6df3e8ull, 0x0ull);
    {   /* 0094e78d CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e792u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x0094e792u);
    s3_instruction(c, 0x0094e792u, 1u, 0x56ull, 0x0ull);
    {   /* 0094e792 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e793u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0094e793 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0094e796u, 5u, 0x113298e8ull, 0x0ull);
    {   /* 0094e796 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e79bu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x0094e79bu);
    s3_instruction(c, 0x0094e79bu, 1u, 0x59ull, 0x0ull);
    {   /* 0094e79b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0094e79cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0094e79c MOV ECX,EBX */
    s3_instruction(c, 0x0094e79eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0094e79e SUB ECX,EAX */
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
    s3_instruction(c, 0x0094e7a0u, 1u, 0x51ull, 0x0ull);
    {   /* 0094e7a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e7a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0094e7a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0094e7a4u, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0094e7a4 LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094e7a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0094e7a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e7a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0094e7a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e7a9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0094e7a9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e7acu, 5u, 0xf6cece8ull, 0x0ull);
    {   /* 0094e7ac CALL 0xa4549d */
        c->r[4] -= 4; wr32(c->r[4], 0x94e7b1u);
        recomp_call(c, 0xa4549du);
    }
    s3_verify_return(c, 0x0094e7b1u);
    s3_instruction(c, 0x0094e7b1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0094e7b1 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0094e7b5u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094e7d7; }  /* 0094e7b5 JE 0x94e7d7 */
    s3_instruction(c, 0x0094e7b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094e7b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7b9u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094e7d2; }  /* 0094e7b9 JE 0x94e7d2 */
    s3_instruction(c, 0x0094e7bbu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0094e7bb MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0094e7beu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0094e7be MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094e7c1u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 0094e7c1 MOV EDX,EBX */
    s3_instruction(c, 0x0094e7c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094e7c3 MOV ESI,ECX */
    s3_instruction(c, 0x0094e7c5u, 2u, 0xd02bull, 0x0ull);
    {   /* 0094e7c5 SUB EDX,EAX */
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
    s3_instruction(c, 0x0094e7c7u, 2u, 0xf32bull, 0x0ull);
    {   /* 0094e7c7 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x0094e7c9u, 2u, 0xf23bull, 0x0ull);
    {   /* 0094e7c9 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7cbu, 2u, 0x157full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094e7e2; }  /* 0094e7cb JG 0x94e7e2 */
    s3_instruction(c, 0x0094e7cdu, 3u, 0xff598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xffffffffu);  /* 0094e7cd LEA EBX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x0094e7d0u, 2u, 0x13ebull, 0x0ull);
    goto L_0094e7e5;  /* 0094e7d0 JMP 0x94e7e5 */
L_0094e7d2: ;
    s3_instruction(c, 0x0094e7d2u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0094e7d2 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0094e7d5u, 2u, 0xbebull, 0x0ull);
    goto L_0094e7e2;  /* 0094e7d5 JMP 0x94e7e2 */
L_0094e7d7: ;
    s3_instruction(c, 0x0094e7d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0094e7d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7d9u, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0094e880; }  /* 0094e7d9 JE 0x94e880 */
    s3_instruction(c, 0x0094e7dfu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0094e7df MOV EAX,dword ptr [EBP + -0xc] */
L_0094e7e2: ;
    s3_instruction(c, 0x0094e7e2u, 3u, 0xff588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffffffu);  /* 0094e7e2 LEA EBX,dword ptr [EAX + -0x1] */
L_0094e7e5: ;
    s3_instruction(c, 0x0094e7e5u, 6u, 0x2b30878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2b30u));  /* 0094e7e5 MOV EAX,dword ptr [EDI + 0x2b30] */
    s3_instruction(c, 0x0094e7ebu, 5u, 0x141f5e23dull, 0x0ull);
    {   /* 0094e7eb CMP EAX,0x141f5e2 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7f0u, 2u, 0x1e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094e810; }  /* 0094e7f0 JG 0x94e810 */
    s3_instruction(c, 0x0094e7f2u, 5u, 0x141f5e13dull, 0x0ull);
    {   /* 0094e7f2 CMP EAX,0x141f5e1 */
        uint32_t a_ = c->r[0], b_ = 0x141f5e1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7f7u, 2u, 0x337dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094e82c; }  /* 0094e7f7 JGE 0x94e82c */
    s3_instruction(c, 0x0094e7f9u, 5u, 0x1312d0e3dull, 0x0ull);
    {   /* 0094e7f9 CMP EAX,0x1312d0e */
        uint32_t a_ = c->r[0], b_ = 0x1312d0eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e7feu, 2u, 0x427cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094e842; }  /* 0094e7fe JL 0x94e842 */
    s3_instruction(c, 0x0094e800u, 5u, 0x1312d0f3dull, 0x0ull);
    {   /* 0094e800 CMP EAX,0x1312d0f */
        uint32_t a_ = c->r[0], b_ = 0x1312d0fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e805u, 2u, 0x257eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094e82c; }  /* 0094e805 JLE 0x94e82c */
    s3_instruction(c, 0x0094e807u, 5u, 0x1406f423dull, 0x0ull);
    {   /* 0094e807 CMP EAX,0x1406f42 */
        uint32_t a_ = c->r[0], b_ = 0x1406f42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e80cu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094e82c; }  /* 0094e80c JE 0x94e82c */
    s3_instruction(c, 0x0094e80eu, 2u, 0x32ebull, 0x0ull);
    goto L_0094e842;  /* 0094e80e JMP 0x94e842 */
L_0094e810: ;
    s3_instruction(c, 0x0094e810u, 5u, 0x1421cf73dull, 0x0ull);
    {   /* 0094e810 CMP EAX,0x1421cf7 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e815u, 2u, 0x2b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0094e842; }  /* 0094e815 JL 0x94e842 */
    s3_instruction(c, 0x0094e817u, 5u, 0x1421cf83dull, 0x0ull);
    {   /* 0094e817 CMP EAX,0x1421cf8 */
        uint32_t a_ = c->r[0], b_ = 0x1421cf8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e81cu, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094e82c; }  /* 0094e81c JLE 0x94e82c */
    s3_instruction(c, 0x0094e81eu, 5u, 0x14244083dull, 0x0ull);
    {   /* 0094e81e CMP EAX,0x1424408 */
        uint32_t a_ = c->r[0], b_ = 0x1424408u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e823u, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0094e842; }  /* 0094e823 JLE 0x94e842 */
    s3_instruction(c, 0x0094e825u, 5u, 0x142440a3dull, 0x0ull);
    {   /* 0094e825 CMP EAX,0x142440a */
        uint32_t a_ = c->r[0], b_ = 0x142440au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e82au, 2u, 0x167full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0094e842; }  /* 0094e82a JG 0x94e842 */
L_0094e82c: ;
    s3_instruction(c, 0x0094e82cu, 6u, 0x11a48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x11a4u));  /* 0094e82c MOV ECX,dword ptr [EDI + 0x11a4] */
    s3_instruction(c, 0x0094e832u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0094e832 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0094e835u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0094e835 NEG ECX */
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
    s3_instruction(c, 0x0094e837u, 2u, 0xc91bull, 0x0ull);
    {   /* 0094e837 SBB ECX,ECX */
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
    s3_instruction(c, 0x0094e839u, 2u, 0x156aull, 0x0ull);
    {   /* 0094e839 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e83bu, 2u, 0xc823ull, 0x0ull);
    {   /* 0094e83b AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e83du, 5u, 0xffbe06d5e8ull, 0x0ull);
    {   /* 0094e83d CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e842u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x0094e842u);
L_0094e842: ;
    s3_instruction(c, 0x0094e842u, 6u, 0x11a4b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x11a4u));  /* 0094e842 MOV ESI,dword ptr [EDI + 0x11a4] */
    s3_instruction(c, 0x0094e848u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0094e848 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0094e84bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0094e84b NEG ESI */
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
    s3_instruction(c, 0x0094e84du, 2u, 0xf61bull, 0x0ull);
    {   /* 0094e84d SBB ESI,ESI */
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
    s3_instruction(c, 0x0094e84fu, 1u, 0x53ull, 0x0ull);
    {   /* 0094e84f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e850u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0094e850 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e853u, 2u, 0xf023ull, 0x0ull);
    {   /* 0094e853 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e855u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0094e855 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0094e858u, 3u, 0xcc683ull, 0x0ull);
    {   /* 0094e858 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x0094e85bu, 1u, 0x56ull, 0x0ull);
    {   /* 0094e85b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e85cu, 3u, 0x4050ffull, 0x0ull);
    {   /* 0094e85c CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x94e85fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0094e85fu);
    s3_instruction(c, 0x0094e85fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0094e85f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094e861u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0094e86f; }  /* 0094e861 JGE 0x94e86f */
    s3_instruction(c, 0x0094e863u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0094e863 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e868u, 1u, 0x56ull, 0x0ull);
    {   /* 0094e868 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e869u, 1u, 0x50ull, 0x0ull);
    {   /* 0094e869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094e86au, 5u, 0x111583e8ull, 0x0ull);
    {   /* 0094e86a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x94e86fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0094e86fu);
L_0094e86f: ;
    s3_instruction(c, 0x0094e86fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0094e86f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0094e872u, 6u, 0x116c8789ull, 0x0ull);
    wr32((c->r[7] + 0x116cu), (uint32_t)(c->r[0]));  /* 0094e872 MOV dword ptr [EDI + 0x116c],EAX */
    s3_instruction(c, 0x0094e878u, 6u, 0x11709f89ull, 0x0ull);
    wr32((c->r[7] + 0x1170u), (uint32_t)(c->r[3]));  /* 0094e878 MOV dword ptr [EDI + 0x1170],EBX */
    s3_instruction(c, 0x0094e87eu, 2u, 0x7ebull, 0x0ull);
    goto L_0094e887;  /* 0094e87e JMP 0x94e887 */
L_0094e880: ;
    s3_instruction(c, 0x0094e880u, 7u, 0x2b34a783ull, 0x0ull);
    {   /* 0094e880 AND dword ptr [EDI + 0x2b34],0x0 */
        uint32_t ad_ = (c->r[7] + 0x2b34u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094e887: ;
    s3_instruction(c, 0x0094e887u, 1u, 0x5full, 0x0ull);
    {   /* 0094e887 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094e888u, 1u, 0x5eull, 0x0ull);
    {   /* 0094e888 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094e889u, 1u, 0x5bull, 0x0ull);
    {   /* 0094e889 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0094e88au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094e88a LEAVE */
    s3_instruction(c, 0x0094e88bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094e88b RET */
}
