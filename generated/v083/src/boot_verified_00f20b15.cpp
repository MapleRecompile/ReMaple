#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00f20b10(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf20b15u: goto L_00f20b15;
    default: break;
    }
    s3_instruction(c, 0x00f20b10u, 4u, 0x824548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 00f20b10 MOV DL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f20b14u, 1u, 0x53ull, 0x0ull);
    {   /* 00f20b14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f20b15: ;
    s3_instruction(c, 0x00f20b15u, 4u, 0x8245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x8u));  /* 00f20b15 MOV EBX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f20b19u, 1u, 0x56ull, 0x0ull);
    {   /* 00f20b19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f20b1au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f20b1a MOV ESI,EAX */
    s3_instruction(c, 0x00f20b1cu, 6u, 0xf0e681ull, 0x0ull);
    {   /* 00f20b1c AND ESI,0xf0 */
        uint32_t r_ = (c->r[6] & 0xf0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f20b22u, 3u, 0xfe083ull, 0x0ull);
    {   /* 00f20b22 AND EAX,0xf */
        uint32_t r_ = (c->r[0] & 0xfu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f20b25u, 6u, 0xb0ee81ull, 0x0ull);
    {   /* 00f20b25 SUB ESI,0xb0 */
        uint32_t a_ = c->r[6], b_ = 0xb0u;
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
    s3_instruction(c, 0x00f20b2bu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f20b58; }  /* 00f20b2b JE 0xf20b58 */
    s3_instruction(c, 0x00f20b2du, 3u, 0x10ee83ull, 0x0ull);
    {   /* 00f20b2d SUB ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x00f20b30u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f20b4f; }  /* 00f20b30 JE 0xf20b4f */
    s3_instruction(c, 0x00f20b32u, 3u, 0x20ee83ull, 0x0ull);
    {   /* 00f20b32 SUB ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00f20b35u, 6u, 0x140850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00f20c7b; }  /* 00f20b35 JNE 0xf20c7b */
    s3_instruction(c, 0x00f20b3bu, 3u, 0xf3be0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[3]);  /* 00f20b3b MOVSX ESI,BL */
    s3_instruction(c, 0x00f20b3eu, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20b3e MOVSX EDX,DL */
    s3_instruction(c, 0x00f20b41u, 4u, 0x40817489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x40u), (uint32_t)(c->r[6]));  /* 00f20b41 MOV dword ptr [ECX + EAX*0x4 + 0x40],ESI */
    s3_instruction(c, 0x00f20b45u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b46u, 7u, 0x80819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x80u), (uint32_t)(c->r[2]));  /* 00f20b46 MOV dword ptr [ECX + EAX*0x4 + 0x80],EDX */
    s3_instruction(c, 0x00f20b4du, 1u, 0x5bull, 0x0ull);
    {   /* 00f20b4d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20b4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20b4e RET */
L_00f20b4f: ;
    s3_instruction(c, 0x00f20b4fu, 3u, 0xd3be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[3]);  /* 00f20b4f MOVSX EDX,BL */
    s3_instruction(c, 0x00f20b52u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b53u, 3u, 0x811489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u), (uint32_t)(c->r[2]));  /* 00f20b53 MOV dword ptr [ECX + EAX*0x4],EDX */
    s3_instruction(c, 0x00f20b56u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20b56 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20b57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20b57 RET */
L_00f20b58: ;
    s3_instruction(c, 0x00f20b58u, 3u, 0x77fb83ull, 0x0ull);
    {   /* 00f20b58 CMP EBX,0x77 */
        uint32_t a_ = c->r[3], b_ = 0x77u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f20b5bu, 6u, 0x11a870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00f20c7b; }  /* 00f20b5b JA 0xf20c7b */
    s3_instruction(c, 0x00f20b61u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00f20b61 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00f20b65u, 7u, 0xf20cd4b6b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8((c->r[6] + 0xf20cd4u)));  /* 00f20b65 MOVZX ESI,byte ptr [ESI + 0xf20cd4] */
    s3_instruction(c, 0x00f20b6cu, 7u, 0xf20c80b524ffull, 0x0ull);
    {   /* 00f20b6c JMP dword ptr [ESI*0x4 + 0xf20c80] */
        uint32_t t_ = rd32((c->r[6] * 4u + 0xf20c80u));
        switch (t_) {
        case 0xf20b73u: goto L_00f20b73;
        case 0xf20b80u: goto L_00f20b80;
        case 0xf20b8du: goto L_00f20b8d;
        case 0xf20b9au: goto L_00f20b9a;
        case 0xf20ba7u: goto L_00f20ba7;
        case 0xf20bb4u: goto L_00f20bb4;
        case 0xf20bc1u: goto L_00f20bc1;
        case 0xf20bceu: goto L_00f20bce;
        case 0xf20bdbu: goto L_00f20bdb;
        case 0xf20be8u: goto L_00f20be8;
        case 0xf20bf5u: goto L_00f20bf5;
        case 0xf20c02u: goto L_00f20c02;
        case 0xf20c0fu: goto L_00f20c0f;
        case 0xf20c1cu: goto L_00f20c1c;
        case 0xf20c29u: goto L_00f20c29;
        case 0xf20c36u: goto L_00f20c36;
        case 0xf20c43u: goto L_00f20c43;
        case 0xf20c50u: goto L_00f20c50;
        case 0xf20c5du: goto L_00f20c5d;
        case 0xf20c71u: goto L_00f20c71;
        case 0xf20c7bu: goto L_00f20c7b;
        default: c->eip = 0xf20b6cu; recomp_jump(c, t_); return;
        }
    }
L_00f20b73: ;
    s3_instruction(c, 0x00f20b73u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20b73 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20b76u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b77u, 7u, 0xc0819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0xc0u), (uint32_t)(c->r[2]));  /* 00f20b77 MOV dword ptr [ECX + EAX*0x4 + 0xc0],EDX */
    s3_instruction(c, 0x00f20b7eu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20b7e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20b7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20b7f RET */
L_00f20b80: ;
    s3_instruction(c, 0x00f20b80u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20b80 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20b83u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b84u, 7u, 0x100819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x100u), (uint32_t)(c->r[2]));  /* 00f20b84 MOV dword ptr [ECX + EAX*0x4 + 0x100],EDX */
    s3_instruction(c, 0x00f20b8bu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20b8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20b8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20b8c RET */
L_00f20b8d: ;
    s3_instruction(c, 0x00f20b8du, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20b8d MOVSX EDX,DL */
    s3_instruction(c, 0x00f20b90u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b90 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b91u, 7u, 0x140819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x140u), (uint32_t)(c->r[2]));  /* 00f20b91 MOV dword ptr [ECX + EAX*0x4 + 0x140],EDX */
    s3_instruction(c, 0x00f20b98u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20b98 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20b99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20b99 RET */
L_00f20b9a: ;
    s3_instruction(c, 0x00f20b9au, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20b9a MOVSX EDX,DL */
    s3_instruction(c, 0x00f20b9du, 1u, 0x5eull, 0x0ull);
    {   /* 00f20b9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20b9eu, 7u, 0x180819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x180u), (uint32_t)(c->r[2]));  /* 00f20b9e MOV dword ptr [ECX + EAX*0x4 + 0x180],EDX */
    s3_instruction(c, 0x00f20ba5u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20ba5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20ba6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20ba6 RET */
L_00f20ba7: ;
    s3_instruction(c, 0x00f20ba7u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20ba7 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20baau, 1u, 0x5eull, 0x0ull);
    {   /* 00f20baa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20babu, 7u, 0x1c0819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x1c0u), (uint32_t)(c->r[2]));  /* 00f20bab MOV dword ptr [ECX + EAX*0x4 + 0x1c0],EDX */
    s3_instruction(c, 0x00f20bb2u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20bb2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20bb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20bb3 RET */
L_00f20bb4: ;
    s3_instruction(c, 0x00f20bb4u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20bb4 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bb7u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20bb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20bb8u, 7u, 0x200819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x200u), (uint32_t)(c->r[2]));  /* 00f20bb8 MOV dword ptr [ECX + EAX*0x4 + 0x200],EDX */
    s3_instruction(c, 0x00f20bbfu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20bbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20bc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20bc0 RET */
L_00f20bc1: ;
    s3_instruction(c, 0x00f20bc1u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20bc1 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bc4u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20bc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20bc5u, 7u, 0x240819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x240u), (uint32_t)(c->r[2]));  /* 00f20bc5 MOV dword ptr [ECX + EAX*0x4 + 0x240],EDX */
    s3_instruction(c, 0x00f20bccu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20bcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20bcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20bcd RET */
L_00f20bce: ;
    s3_instruction(c, 0x00f20bceu, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20bce MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bd1u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20bd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20bd2u, 7u, 0x280819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x280u), (uint32_t)(c->r[2]));  /* 00f20bd2 MOV dword ptr [ECX + EAX*0x4 + 0x280],EDX */
    s3_instruction(c, 0x00f20bd9u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20bd9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20bdau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20bda RET */
L_00f20bdb: ;
    s3_instruction(c, 0x00f20bdbu, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20bdb MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bdeu, 1u, 0x5eull, 0x0ull);
    {   /* 00f20bde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20bdfu, 7u, 0x2c0819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x2c0u), (uint32_t)(c->r[2]));  /* 00f20bdf MOV dword ptr [ECX + EAX*0x4 + 0x2c0],EDX */
    s3_instruction(c, 0x00f20be6u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20be6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20be7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20be7 RET */
L_00f20be8: ;
    s3_instruction(c, 0x00f20be8u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20be8 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bebu, 1u, 0x5eull, 0x0ull);
    {   /* 00f20beb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20becu, 7u, 0x300819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x300u), (uint32_t)(c->r[2]));  /* 00f20bec MOV dword ptr [ECX + EAX*0x4 + 0x300],EDX */
    s3_instruction(c, 0x00f20bf3u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20bf3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20bf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20bf4 RET */
L_00f20bf5: ;
    s3_instruction(c, 0x00f20bf5u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20bf5 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20bf8u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20bf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20bf9u, 7u, 0x340819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x340u), (uint32_t)(c->r[2]));  /* 00f20bf9 MOV dword ptr [ECX + EAX*0x4 + 0x340],EDX */
    s3_instruction(c, 0x00f20c00u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c00 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c01 RET */
L_00f20c02: ;
    s3_instruction(c, 0x00f20c02u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c02 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c05u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c06u, 7u, 0x380819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x380u), (uint32_t)(c->r[2]));  /* 00f20c06 MOV dword ptr [ECX + EAX*0x4 + 0x380],EDX */
    s3_instruction(c, 0x00f20c0du, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c0d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c0e RET */
L_00f20c0f: ;
    s3_instruction(c, 0x00f20c0fu, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c0f MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c12u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c13u, 7u, 0x3c0819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x3c0u), (uint32_t)(c->r[2]));  /* 00f20c13 MOV dword ptr [ECX + EAX*0x4 + 0x3c0],EDX */
    s3_instruction(c, 0x00f20c1au, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c1b RET */
L_00f20c1c: ;
    s3_instruction(c, 0x00f20c1cu, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c1c MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c20u, 7u, 0x400819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x400u), (uint32_t)(c->r[2]));  /* 00f20c20 MOV dword ptr [ECX + EAX*0x4 + 0x400],EDX */
    s3_instruction(c, 0x00f20c27u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c27 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c28 RET */
L_00f20c29: ;
    s3_instruction(c, 0x00f20c29u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c29 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c2du, 7u, 0x440819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x440u), (uint32_t)(c->r[2]));  /* 00f20c2d MOV dword ptr [ECX + EAX*0x4 + 0x440],EDX */
    s3_instruction(c, 0x00f20c34u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c35 RET */
L_00f20c36: ;
    s3_instruction(c, 0x00f20c36u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c36 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c39u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c3au, 7u, 0x480819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x480u), (uint32_t)(c->r[2]));  /* 00f20c3a MOV dword ptr [ECX + EAX*0x4 + 0x480],EDX */
    s3_instruction(c, 0x00f20c41u, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c42 RET */
L_00f20c43: ;
    s3_instruction(c, 0x00f20c43u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c43 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c46u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c47u, 7u, 0x500819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x500u), (uint32_t)(c->r[2]));  /* 00f20c47 MOV dword ptr [ECX + EAX*0x4 + 0x500],EDX */
    s3_instruction(c, 0x00f20c4eu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c4f RET */
L_00f20c50: ;
    s3_instruction(c, 0x00f20c50u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c50 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c53u, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c54u, 7u, 0x540819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x540u), (uint32_t)(c->r[2]));  /* 00f20c54 MOV dword ptr [ECX + EAX*0x4 + 0x540],EDX */
    s3_instruction(c, 0x00f20c5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c5c RET */
L_00f20c5d: ;
    s3_instruction(c, 0x00f20c5du, 8u, 0x50081bc83ull, 0x0ull);
    {   /* 00f20c5d CMP dword ptr [ECX + EAX*0x4 + 0x500],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u + 0x500u);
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
    s3_instruction(c, 0x00f20c65u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f20c7b; }  /* 00f20c65 JNE 0xf20c7b */
    s3_instruction(c, 0x00f20c67u, 8u, 0x54081bc83ull, 0x0ull);
    {   /* 00f20c67 CMP dword ptr [ECX + EAX*0x4 + 0x540],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u + 0x540u);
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
    s3_instruction(c, 0x00f20c6fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f20c7b; }  /* 00f20c6f JNE 0xf20c7b */
L_00f20c71: ;
    s3_instruction(c, 0x00f20c71u, 3u, 0xd2be0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[2]);  /* 00f20c71 MOVSX EDX,DL */
    s3_instruction(c, 0x00f20c74u, 7u, 0x4c0819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x4c0u), (uint32_t)(c->r[2]));  /* 00f20c74 MOV dword ptr [ECX + EAX*0x4 + 0x4c0],EDX */
L_00f20c7b: ;
    s3_instruction(c, 0x00f20c7bu, 1u, 0x5eull, 0x0ull);
    {   /* 00f20c7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f20c7cu, 1u, 0x5bull, 0x0ull);
    {   /* 00f20c7c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f20c7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f20c7d RET */
}
void fn_00f20b15(X86 *RECOMP_CTX c) { body_00f20b10(c, 0xf20b15u); }
static void body_00f31690(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf317cbu: goto L_00f317cb;
    default: break;
    }
    s3_instruction(c, 0x00f31690u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00f31690 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f31693u, 1u, 0x57ull, 0x0ull);
    {   /* 00f31693 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f31694u, 5u, 0xfffff747e8ull, 0x0ull);
    {   /* 00f31694 CALL 0xf30de0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf31699u);
        recomp_call(c, 0xf30de0u);
    }
    s3_verify_return(c, 0x00f31699u);
    s3_instruction(c, 0x00f31699u, 2u, 0xc084ull, 0x0ull);
    {   /* 00f31699 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3169bu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f316ae; }  /* 00f3169b JNE 0xf316ae */
    s3_instruction(c, 0x00f3169du, 5u, 0xf5b88468ull, 0x0ull);
    {   /* 00f3169d PUSH 0xf5b884 */
        uint32_t v_ = 0xf5b884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316a2u, 5u, 0xfffe1789e8ull, 0x0ull);
    {   /* 00f316a2 CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf316a7u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f316a7u);
    s3_instruction(c, 0x00f316a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f316a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f316a9u, 1u, 0x5full, 0x0ull);
    {   /* 00f316a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f316aau, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f316aa ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f316adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f316ad RET */
L_00f316ae: ;
    s3_instruction(c, 0x00f316aeu, 2u, 0x6aull, 0x0ull);
    {   /* 00f316ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316b0u, 4u, 0x824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x8u);  /* 00f316b0 LEA EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f316b4u, 1u, 0x50ull, 0x0ull);
    {   /* 00f316b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316b5u, 2u, 0x6aull, 0x0ull);
    {   /* 00f316b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316b7u, 6u, 0xf8e7b015ffull, 0x0ull);
    {   /* 00f316b7 CALL dword ptr [0xf8e7b0] */
        uint32_t t_ = rd32(0xf8e7b0u);
        c->r[4] -= 4; wr32(c->r[4], 0xf316bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f316bdu);
    s3_instruction(c, 0x00f316bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f316bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f316bfu, 2u, 0x167dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f316d7; }  /* 00f316bf JGE 0xf316d7 */
    s3_instruction(c, 0x00f316c1u, 5u, 0xfffff7dae8ull, 0x0ull);
    {   /* 00f316c1 CALL 0xf30ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf316c6u);
        recomp_call(c, 0xf30ea0u);
    }
    s3_verify_return(c, 0x00f316c6u);
    s3_instruction(c, 0x00f316c6u, 5u, 0xf5b8c068ull, 0x0ull);
    {   /* 00f316c6 PUSH 0xf5b8c0 */
        uint32_t v_ = 0xf5b8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316cbu, 5u, 0xfffe1760e8ull, 0x0ull);
    {   /* 00f316cb CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf316d0u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f316d0u);
    s3_instruction(c, 0x00f316d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f316d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f316d2u, 1u, 0x5full, 0x0ull);
    {   /* 00f316d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f316d3u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f316d3 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f316d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f316d6 RET */
L_00f316d7: ;
    s3_instruction(c, 0x00f316d7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f316d7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f316dbu, 4u, 0x824548dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x8u);  /* 00f316db LEA EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f316dfu, 8u, 0x82444c7ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(0x0u));  /* 00f316df MOV dword ptr [ESP + 0x8],0x0 */
    s3_instruction(c, 0x00f316e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f316e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f316e9u, 1u, 0x52ull, 0x0ull);
    {   /* 00f316e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316eau, 1u, 0x50ull, 0x0ull);
    {   /* 00f316ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316ebu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 00f316eb MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x00f316eeu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f316ee CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf316f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f316f0u);
    s3_instruction(c, 0x00f316f0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f316f0 MOV EDI,EAX */
    s3_instruction(c, 0x00f316f2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00f316f2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00f316f6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f316f6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f316f8u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00f316f8 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00f316fbu, 1u, 0x50ull, 0x0ull);
    {   /* 00f316fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f316fcu, 2u, 0xd2ffull, 0x0ull);
    {   /* 00f316fc CALL EDX */
        uint32_t t_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], 0xf316feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f316feu);
    s3_instruction(c, 0x00f316feu, 5u, 0xfffff79de8ull, 0x0ull);
    {   /* 00f316fe CALL 0xf30ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0xf31703u);
        recomp_call(c, 0xf30ea0u);
    }
    s3_verify_return(c, 0x00f31703u);
    s3_instruction(c, 0x00f31703u, 2u, 0xff85ull, 0x0ull);
    {   /* 00f31703 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31705u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00f31718; }  /* 00f31705 JGE 0xf31718 */
    s3_instruction(c, 0x00f31707u, 5u, 0xf5b90468ull, 0x0ull);
    {   /* 00f31707 PUSH 0xf5b904 */
        uint32_t v_ = 0xf5b904u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3170cu, 5u, 0xfffe171fe8ull, 0x0ull);
    {   /* 00f3170c CALL 0xf12e30 */
        c->r[4] -= 4; wr32(c->r[4], 0xf31711u);
        recomp_call(c, 0xf12e30u);
    }
    s3_verify_return(c, 0x00f31711u);
    s3_instruction(c, 0x00f31711u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f31711 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f31713u, 1u, 0x5full, 0x0ull);
    {   /* 00f31713 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f31714u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f31714 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f31717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f31717 RET */
L_00f31718: ;
    s3_instruction(c, 0x00f31718u, 5u, 0x82444b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[4] + 0x8u)));  /* 00f31718 MOVZX EAX,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x00f3171du, 3u, 0x7f883ull, 0x0ull);
    {   /* 00f3171d CMP EAX,0x7 */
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
    s3_instruction(c, 0x00f31720u, 6u, 0x206c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x2u));  /* 00f31720 MOV dword ptr [ESI],0x2 */
    s3_instruction(c, 0x00f31726u, 6u, 0x9f870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00f317cb; }  /* 00f31726 JA 0xf317cb */
    s3_instruction(c, 0x00f3172cu, 7u, 0xf317d88524ffull, 0x0ull);
    {   /* 00f3172c JMP dword ptr [EAX*0x4 + 0xf317d8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xf317d8u));
        switch (t_) {
        case 0xf31733u: TAIL_FN2(00f31733); return;
        case 0xf31743u: TAIL_FN2(00f31743); return;
        case 0xf31753u: TAIL_FN2(00f31753); return;
        case 0xf31763u: TAIL_FN2(00f31763); return;
        case 0xf31773u: TAIL_FN2(00f31773); return;
        case 0xf317b5u: TAIL_FN2(00f317b5); return;
        case 0xf317c5u: TAIL_FN2(00f317c5); return;
        default: c->eip = 0xf3172cu; recomp_jump(c, t_); return;
        }
    }
L_00f317cb: ;
    s3_instruction(c, 0x00f317cbu, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 00f317cb MOV EAX,0x1 */
    s3_instruction(c, 0x00f317d0u, 1u, 0x5full, 0x0ull);
    {   /* 00f317d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f317d1u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f317d1 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f317d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f317d4 RET */
}
void fn_00f317cb(X86 *RECOMP_CTX c) { body_00f31690(c, 0xf317cbu); }
static void body_00f35c00(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf35decu: goto L_00f35dec;
    case 0xf35f20u: goto L_00f35f20;
    case 0xf35f25u: goto L_00f35f25;
    case 0xf35f28u: goto L_00f35f28;
    case 0xf35f38u: goto L_00f35f38;
    case 0xf35f4cu: goto L_00f35f4c;
    default: break;
    }
    s3_instruction(c, 0x00f35c00u, 1u, 0x55ull, 0x0ull);
    {   /* 00f35c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35c01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f35c01 MOV EBP,ESP */
    s3_instruction(c, 0x00f35c03u, 1u, 0x57ull, 0x0ull);
    {   /* 00f35c03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35c04u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35c04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35c05u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00f35c05 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f35c08u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00f35c08 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00f35c0bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00f35c0b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35c0eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f35c0e MOV EAX,ECX */
    s3_instruction(c, 0x00f35c10u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f35c10 MOV EDX,ECX */
    s3_instruction(c, 0x00f35c12u, 2u, 0xc603ull, 0x0ull);
    {   /* 00f35c12 ADD EAX,ESI */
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
    s3_instruction(c, 0x00f35c14u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00f35c14 CMP EDI,ESI */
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
    s3_instruction(c, 0x00f35c16u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00f35c20; }  /* 00f35c16 JBE 0xf35c20 */
    s3_instruction(c, 0x00f35c18u, 2u, 0xf83bull, 0x0ull);
    {   /* 00f35c18 CMP EDI,EAX */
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
    s3_instruction(c, 0x00f35c1au, 6u, 0x1a4820full, 0x0ull);
    if (c->eflags_cf) { goto L_00f35dc4; }  /* 00f35c1a JB 0xf35dc4 */
L_00f35c20: ;
    s3_instruction(c, 0x00f35c20u, 6u, 0x100f981ull, 0x0ull);
    {   /* 00f35c20 CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c26u, 2u, 0x1f72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f35c47; }  /* 00f35c26 JB 0xf35c47 */
    s3_instruction(c, 0x00f35c28u, 7u, 0xf902c83d83ull, 0x0ull);
    {   /* 00f35c28 CMP dword ptr [0xf902c8],0x0 */
        uint32_t ad_ = 0xf902c8u;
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
    s3_instruction(c, 0x00f35c2fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f35c47; }  /* 00f35c2f JE 0xf35c47 */
    s3_instruction(c, 0x00f35c31u, 1u, 0x57ull, 0x0ull);
    {   /* 00f35c31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35c32u, 1u, 0x56ull, 0x0ull);
    {   /* 00f35c32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f35c33u, 3u, 0xfe783ull, 0x0ull);
    {   /* 00f35c33 AND EDI,0xf */
        uint32_t r_ = (c->r[7] & 0xfu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c36u, 3u, 0xfe683ull, 0x0ull);
    {   /* 00f35c36 AND ESI,0xf */
        uint32_t r_ = (c->r[6] & 0xfu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c39u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00f35c39 CMP EDI,ESI */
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
    s3_instruction(c, 0x00f35c3bu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35c3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35c3cu, 1u, 0x5full, 0x0ull);
    {   /* 00f35c3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35c3du, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35c47; }  /* 00f35c3d JNE 0xf35c47 */
    s3_instruction(c, 0x00f35c3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35c3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35c40u, 1u, 0x5full, 0x0ull);
    {   /* 00f35c40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35c41u, 1u, 0x5dull, 0x0ull);
    {   /* 00f35c41 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f35c42u, 5u, 0x2021e9ull, 0x0ull);
    c->eip = 0xf35c42u; recomp_jump(c, 0xf37c68u); return;  /* 00f35c42 JMP 0xf37c68 */
L_00f35c47: ;
    s3_instruction(c, 0x00f35c47u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00f35c47 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c4du, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35c64; }  /* 00f35c4d JNE 0xf35c64 */
    s3_instruction(c, 0x00f35c4fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35c4f SHR ECX,0x2 */
    s3_instruction(c, 0x00f35c52u, 3u, 0x3e283ull, 0x0ull);
    {   /* 00f35c52 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c55u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35c55 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c58u, 2u, 0x2a72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f35c84; }  /* 00f35c58 JB 0xf35c84 */
    s3_instruction(c, 0x00f35c5au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35c5a MOVSD.REP */
    s3_instruction(c, 0x00f35c5cu, 7u, 0xf35d749524ffull, 0x0ull);
    {   /* 00f35c5c JMP dword ptr [EDX*0x4 + 0xf35d74] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35d74u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35c5cu; recomp_jump(c, t_); return;
        }
    }
L_00f35c64: ;
    s3_instruction(c, 0x00f35c64u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f35c64 MOV EAX,EDI */
    s3_instruction(c, 0x00f35c66u, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00f35c66 MOV EDX,0x3 */
    s3_instruction(c, 0x00f35c6bu, 3u, 0x4e983ull, 0x0ull);
    {   /* 00f35c6b SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00f35c6eu, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f35c7c; }  /* 00f35c6e JB 0xf35c7c */
    s3_instruction(c, 0x00f35c70u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00f35c70 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c73u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f35c73 ADD ECX,EAX */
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
    s3_instruction(c, 0x00f35c75u, 7u, 0xf35c888524ffull, 0x0ull);
    {   /* 00f35c75 JMP dword ptr [EAX*0x4 + 0xf35c88] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xf35c88u));
        switch (t_) {
        case 0xf35c98u: goto L_00f35c98;
        case 0xf35cc4u: goto L_00f35cc4;
        case 0xf35ce8u: goto L_00f35ce8;
        default: c->eip = 0xf35c75u; recomp_jump(c, t_); return;
        }
    }
L_00f35c7c: ;
    s3_instruction(c, 0x00f35c7cu, 7u, 0xf35d848d24ffull, 0x0ull);
    {   /* 00f35c7c JMP dword ptr [ECX*0x4 + 0xf35d84] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf35d84u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35c7cu; recomp_jump(c, t_); return;
        }
    }
L_00f35c84: ;
    s3_instruction(c, 0x00f35c84u, 7u, 0xf35d088d24ffull, 0x0ull);
    {   /* 00f35c84 JMP dword ptr [ECX*0x4 + 0xf35d08] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf35d08u));
        switch (t_) {
        case 0xf35d28u: goto L_00f35d28;
        case 0xf35d30u: goto L_00f35d30;
        case 0xf35d38u: goto L_00f35d38;
        case 0xf35d40u: goto L_00f35d40;
        case 0xf35d48u: goto L_00f35d48;
        case 0xf35d50u: goto L_00f35d50;
        case 0xf35d58u: goto L_00f35d58;
        case 0xf35d6bu: goto L_00f35d6b;
        default: c->eip = 0xf35c84u; recomp_jump(c, t_); return;
        }
    }
L_00f35c98: ;
    s3_instruction(c, 0x00f35c98u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35c98 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35c9au, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35c9a MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35c9cu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35c9c MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35c9eu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35c9e MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35ca1u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35ca1 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35ca4u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35ca4 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35ca7u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35ca7 SHR ECX,0x2 */
    s3_instruction(c, 0x00f35caau, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35caa MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35cadu, 3u, 0x3c683ull, 0x0ull);
    {   /* 00f35cad ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00f35cb0u, 3u, 0x3c783ull, 0x0ull);
    {   /* 00f35cb0 ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00f35cb3u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35cb3 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35cb6u, 2u, 0xcc72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35c84; }  /* 00f35cb6 JB 0xf35c84 */
    s3_instruction(c, 0x00f35cb8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35cb8 MOVSD.REP */
    s3_instruction(c, 0x00f35cbau, 7u, 0xf35d749524ffull, 0x0ull);
    {   /* 00f35cba JMP dword ptr [EDX*0x4 + 0xf35d74] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35d74u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35cbau; recomp_jump(c, t_); return;
        }
    }
L_00f35cc4: ;
    s3_instruction(c, 0x00f35cc4u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35cc4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35cc6u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35cc6 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35cc8u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35cc8 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35ccau, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35cca MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35ccdu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35ccd SHR ECX,0x2 */
    s3_instruction(c, 0x00f35cd0u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35cd0 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35cd3u, 3u, 0x2c683ull, 0x0ull);
    {   /* 00f35cd3 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f35cd6u, 3u, 0x2c783ull, 0x0ull);
    {   /* 00f35cd6 ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00f35cd9u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35cd9 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35cdcu, 2u, 0xa672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35c84; }  /* 00f35cdc JB 0xf35c84 */
    s3_instruction(c, 0x00f35cdeu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35cde MOVSD.REP */
    s3_instruction(c, 0x00f35ce0u, 7u, 0xf35d749524ffull, 0x0ull);
    {   /* 00f35ce0 JMP dword ptr [EDX*0x4 + 0xf35d74] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35d74u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35ce0u; recomp_jump(c, t_); return;
        }
    }
L_00f35ce8: ;
    s3_instruction(c, 0x00f35ce8u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35ce8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35ceau, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35cea MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35cecu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35cec MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35ceeu, 3u, 0x1c683ull, 0x0ull);
    {   /* 00f35cee ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35cf1u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35cf1 SHR ECX,0x2 */
    s3_instruction(c, 0x00f35cf4u, 3u, 0x1c783ull, 0x0ull);
    {   /* 00f35cf4 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35cf7u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35cf7 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35cfau, 2u, 0x8872ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35c84; }  /* 00f35cfa JB 0xf35c84 */
    s3_instruction(c, 0x00f35cfcu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35cfc MOVSD.REP */
    s3_instruction(c, 0x00f35cfeu, 7u, 0xf35d749524ffull, 0x0ull);
    {   /* 00f35cfe JMP dword ptr [EDX*0x4 + 0xf35d74] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35d74u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35cfeu; recomp_jump(c, t_); return;
        }
    }
L_00f35d28: ;
    s3_instruction(c, 0x00f35d28u, 4u, 0xe48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe4u));  /* 00f35d28 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c] */
    s3_instruction(c, 0x00f35d2cu, 4u, 0xe48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f35d2c MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX */
L_00f35d30: ;
    s3_instruction(c, 0x00f35d30u, 4u, 0xe88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe8u));  /* 00f35d30 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18] */
    s3_instruction(c, 0x00f35d34u, 4u, 0xe88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00f35d34 MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX */
L_00f35d38: ;
    s3_instruction(c, 0x00f35d38u, 4u, 0xec8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffecu));  /* 00f35d38 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14] */
    s3_instruction(c, 0x00f35d3cu, 4u, 0xec8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00f35d3c MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX */
L_00f35d40: ;
    s3_instruction(c, 0x00f35d40u, 4u, 0xf08e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff0u));  /* 00f35d40 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10] */
    s3_instruction(c, 0x00f35d44u, 4u, 0xf08f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00f35d44 MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX */
L_00f35d48: ;
    s3_instruction(c, 0x00f35d48u, 4u, 0xf48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff4u));  /* 00f35d48 MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc] */
    s3_instruction(c, 0x00f35d4cu, 4u, 0xf48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00f35d4c MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX */
L_00f35d50: ;
    s3_instruction(c, 0x00f35d50u, 4u, 0xf88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff8u));  /* 00f35d50 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8] */
    s3_instruction(c, 0x00f35d54u, 4u, 0xf88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00f35d54 MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX */
L_00f35d58: ;
    s3_instruction(c, 0x00f35d58u, 4u, 0xfc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffffcu));  /* 00f35d58 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4] */
    s3_instruction(c, 0x00f35d5cu, 4u, 0xfc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00f35d5c MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX */
    s3_instruction(c, 0x00f35d60u, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00f35d60 LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00f35d67u, 2u, 0xf003ull, 0x0ull);
    {   /* 00f35d67 ADD ESI,EAX */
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
    s3_instruction(c, 0x00f35d69u, 2u, 0xf803ull, 0x0ull);
    {   /* 00f35d69 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_00f35d6b: ;
    s3_instruction(c, 0x00f35d6bu, 7u, 0xf35d749524ffull, 0x0ull);
    {   /* 00f35d6b JMP dword ptr [EDX*0x4 + 0xf35d74] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35d74u));
        switch (t_) {
        case 0xf35d84u: goto L_00f35d84;
        case 0xf35d8cu: goto L_00f35d8c;
        case 0xf35d98u: goto L_00f35d98;
        case 0xf35dacu: goto L_00f35dac;
        default: c->eip = 0xf35d6bu; recomp_jump(c, t_); return;
        }
    }
L_00f35d84: ;
    s3_instruction(c, 0x00f35d84u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35d84 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35d87u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35d88u, 1u, 0x5full, 0x0ull);
    {   /* 00f35d88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35d89u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35d89 LEAVE */
    s3_instruction(c, 0x00f35d8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35d8a RET */
L_00f35d8c: ;
    s3_instruction(c, 0x00f35d8cu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35d8c MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35d8eu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35d8e MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35d90u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35d90 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35d93u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35d93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35d94u, 1u, 0x5full, 0x0ull);
    {   /* 00f35d94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35d95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35d95 LEAVE */
    s3_instruction(c, 0x00f35d96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35d96 RET */
L_00f35d98: ;
    s3_instruction(c, 0x00f35d98u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35d98 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35d9au, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35d9a MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35d9cu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35d9c MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35d9fu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35d9f MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35da2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35da2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35da5u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35da5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35da6u, 1u, 0x5full, 0x0ull);
    {   /* 00f35da6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35da7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35da7 LEAVE */
    s3_instruction(c, 0x00f35da8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35da8 RET */
L_00f35dac: ;
    s3_instruction(c, 0x00f35dacu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f35dac MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f35daeu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f35dae MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f35db0u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35db0 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35db3u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35db3 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35db6u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35db6 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35db9u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35db9 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35dbcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35dbc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35dbfu, 1u, 0x5eull, 0x0ull);
    {   /* 00f35dbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35dc0u, 1u, 0x5full, 0x0ull);
    {   /* 00f35dc0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35dc1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35dc1 LEAVE */
    s3_instruction(c, 0x00f35dc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35dc2 RET */
L_00f35dc4: ;
    s3_instruction(c, 0x00f35dc4u, 4u, 0xfc31748dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[6] + 0xfffffffcu);  /* 00f35dc4 LEA ESI,dword ptr [ECX + ESI*0x1 + -0x4] */
    s3_instruction(c, 0x00f35dc8u, 4u, 0xfc397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffffcu);  /* 00f35dc8 LEA EDI,dword ptr [ECX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00f35dccu, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00f35dcc TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35dd2u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f35df8; }  /* 00f35dd2 JNE 0xf35df8 */
    s3_instruction(c, 0x00f35dd4u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35dd4 SHR ECX,0x2 */
    s3_instruction(c, 0x00f35dd7u, 3u, 0x3e283ull, 0x0ull);
    {   /* 00f35dd7 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35ddau, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35dda CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35dddu, 2u, 0xd72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f35dec; }  /* 00f35ddd JB 0xf35dec */
    s3_instruction(c, 0x00f35ddfu, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f35ddf STD */
    s3_instruction(c, 0x00f35de0u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35de0 MOVSD.REP */
    s3_instruction(c, 0x00f35de2u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f35de2 CLD */
    s3_instruction(c, 0x00f35de3u, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35de3 JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35de3u; recomp_jump(c, t_); return;
        }
    }
L_00f35dec: ;
    s3_instruction(c, 0x00f35decu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00f35dec NEG ECX */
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
    s3_instruction(c, 0x00f35deeu, 7u, 0xf35ec08d24ffull, 0x0ull);
    {   /* 00f35dee JMP dword ptr [ECX*0x4 + 0xf35ec0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf35ec0u));
        switch (t_) {
        case 0xf35ec4u: goto L_00f35ec4;
        case 0xf35eccu: goto L_00f35ecc;
        case 0xf35ed4u: goto L_00f35ed4;
        case 0xf35edcu: goto L_00f35edc;
        case 0xf35ee4u: goto L_00f35ee4;
        case 0xf35eecu: goto L_00f35eec;
        case 0xf35ef4u: goto L_00f35ef4;
        case 0xf35f07u: goto L_00f35f07;
        default: c->eip = 0xf35deeu; recomp_jump(c, t_); return;
        }
    }
L_00f35df8: ;
    s3_instruction(c, 0x00f35df8u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f35df8 MOV EAX,EDI */
    s3_instruction(c, 0x00f35dfau, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00f35dfa MOV EDX,0x3 */
    s3_instruction(c, 0x00f35dffu, 3u, 0x4f983ull, 0x0ull);
    {   /* 00f35dff CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e02u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f35e10; }  /* 00f35e02 JB 0xf35e10 */
    s3_instruction(c, 0x00f35e04u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00f35e04 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e07u, 2u, 0xc82bull, 0x0ull);
    {   /* 00f35e07 SUB ECX,EAX */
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
    s3_instruction(c, 0x00f35e09u, 7u, 0xf35e148524ffull, 0x0ull);
    {   /* 00f35e09 JMP dword ptr [EAX*0x4 + 0xf35e14] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xf35e14u));
        switch (t_) {
        case 0xf35e24u: goto L_00f35e24;
        case 0xf35e48u: goto L_00f35e48;
        case 0xf35e70u: goto L_00f35e70;
        default: c->eip = 0xf35e09u; recomp_jump(c, t_); return;
        }
    }
L_00f35e10: ;
    s3_instruction(c, 0x00f35e10u, 7u, 0xf35f108d24ffull, 0x0ull);
    {   /* 00f35e10 JMP dword ptr [ECX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35e10u; recomp_jump(c, t_); return;
        }
    }
L_00f35e24: ;
    s3_instruction(c, 0x00f35e24u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35e24 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35e27u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35e27 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e29u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e29 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35e2cu, 3u, 0x1ee83ull, 0x0ull);
    {   /* 00f35e2c SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35e2fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35e2f SHR ECX,0x2 */
    s3_instruction(c, 0x00f35e32u, 3u, 0x1ef83ull, 0x0ull);
    {   /* 00f35e32 SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f35e35u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35e35 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e38u, 2u, 0xb272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35dec; }  /* 00f35e38 JB 0xf35dec */
    s3_instruction(c, 0x00f35e3au, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f35e3a STD */
    s3_instruction(c, 0x00f35e3bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35e3b MOVSD.REP */
    s3_instruction(c, 0x00f35e3du, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f35e3d CLD */
    s3_instruction(c, 0x00f35e3eu, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35e3e JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35e3eu; recomp_jump(c, t_); return;
        }
    }
L_00f35e48: ;
    s3_instruction(c, 0x00f35e48u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35e48 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35e4bu, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35e4b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e4du, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e4d MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35e50u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35e50 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35e53u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35e53 SHR ECX,0x2 */
    s3_instruction(c, 0x00f35e56u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e56 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35e59u, 3u, 0x2ee83ull, 0x0ull);
    {   /* 00f35e59 SUB ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f35e5cu, 3u, 0x2ef83ull, 0x0ull);
    {   /* 00f35e5c SUB EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00f35e5fu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35e5f CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e62u, 2u, 0x8872ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35dec; }  /* 00f35e62 JB 0xf35dec */
    s3_instruction(c, 0x00f35e64u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f35e64 STD */
    s3_instruction(c, 0x00f35e65u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35e65 MOVSD.REP */
    s3_instruction(c, 0x00f35e67u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f35e67 CLD */
    s3_instruction(c, 0x00f35e68u, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35e68 JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35e68u; recomp_jump(c, t_); return;
        }
    }
L_00f35e70: ;
    s3_instruction(c, 0x00f35e70u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35e70 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35e73u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f35e73 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e75u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e75 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35e78u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35e78 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35e7bu, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e7b MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35e7eu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35e7e MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35e81u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f35e81 SHR ECX,0x2 */
    s3_instruction(c, 0x00f35e84u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35e84 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35e87u, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00f35e87 SUB ESI,0x3 */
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
    s3_instruction(c, 0x00f35e8au, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00f35e8a SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00f35e8du, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f35e8d CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f35e90u, 6u, 0xffffff56820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f35dec; }  /* 00f35e90 JB 0xf35dec */
    s3_instruction(c, 0x00f35e96u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f35e96 STD */
    s3_instruction(c, 0x00f35e97u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f35e97 MOVSD.REP */
    s3_instruction(c, 0x00f35e99u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f35e99 CLD */
    s3_instruction(c, 0x00f35e9au, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35e9a JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35e9au; recomp_jump(c, t_); return;
        }
    }
L_00f35ec4: ;
    s3_instruction(c, 0x00f35ec4u, 4u, 0x1c8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x1cu));  /* 00f35ec4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c] */
    s3_instruction(c, 0x00f35ec8u, 4u, 0x1c8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x1cu), (uint32_t)(c->r[0]));  /* 00f35ec8 MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX */
L_00f35ecc: ;
    s3_instruction(c, 0x00f35eccu, 4u, 0x188e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x18u));  /* 00f35ecc MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18] */
    s3_instruction(c, 0x00f35ed0u, 4u, 0x188f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x18u), (uint32_t)(c->r[0]));  /* 00f35ed0 MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX */
L_00f35ed4: ;
    s3_instruction(c, 0x00f35ed4u, 4u, 0x148e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x14u));  /* 00f35ed4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14] */
    s3_instruction(c, 0x00f35ed8u, 4u, 0x148f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x14u), (uint32_t)(c->r[0]));  /* 00f35ed8 MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX */
L_00f35edc: ;
    s3_instruction(c, 0x00f35edcu, 4u, 0x108e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x10u));  /* 00f35edc MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10] */
    s3_instruction(c, 0x00f35ee0u, 4u, 0x108f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x10u), (uint32_t)(c->r[0]));  /* 00f35ee0 MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX */
L_00f35ee4: ;
    s3_instruction(c, 0x00f35ee4u, 4u, 0xc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xcu));  /* 00f35ee4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00f35ee8u, 4u, 0xc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xcu), (uint32_t)(c->r[0]));  /* 00f35ee8 MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX */
L_00f35eec: ;
    s3_instruction(c, 0x00f35eecu, 4u, 0x88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x8u));  /* 00f35eec MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8] */
    s3_instruction(c, 0x00f35ef0u, 4u, 0x88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x8u), (uint32_t)(c->r[0]));  /* 00f35ef0 MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX */
L_00f35ef4: ;
    s3_instruction(c, 0x00f35ef4u, 4u, 0x48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x4u));  /* 00f35ef4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4] */
    s3_instruction(c, 0x00f35ef8u, 4u, 0x48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x4u), (uint32_t)(c->r[0]));  /* 00f35ef8 MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX */
    s3_instruction(c, 0x00f35efcu, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00f35efc LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00f35f03u, 2u, 0xf003ull, 0x0ull);
    {   /* 00f35f03 ADD ESI,EAX */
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
    s3_instruction(c, 0x00f35f05u, 2u, 0xf803ull, 0x0ull);
    {   /* 00f35f05 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_00f35f07: ;
    s3_instruction(c, 0x00f35f07u, 7u, 0xf35f109524ffull, 0x0ull);
    {   /* 00f35f07 JMP dword ptr [EDX*0x4 + 0xf35f10] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf35f10u));
        switch (t_) {
        case 0xf35f20u: goto L_00f35f20;
        case 0xf35f28u: goto L_00f35f28;
        case 0xf35f38u: goto L_00f35f38;
        case 0xf35f4cu: goto L_00f35f4c;
        default: c->eip = 0xf35f07u; recomp_jump(c, t_); return;
        }
    }
L_00f35f20: ;
    s3_instruction(c, 0x00f35f20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35f20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35f23u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35f23 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35f24u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f35f25: ;
    s3_instruction(c, 0x00f35f25u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35f25 LEAVE */
    s3_instruction(c, 0x00f35f26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35f26 RET */
L_00f35f28: ;
    s3_instruction(c, 0x00f35f28u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35f28 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35f2bu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f2b MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35f2eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35f2e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35f31u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35f31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35f32u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35f33u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35f33 LEAVE */
    s3_instruction(c, 0x00f35f34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35f34 RET */
L_00f35f38: ;
    s3_instruction(c, 0x00f35f38u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35f38 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35f3bu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f3b MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35f3eu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35f3e MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35f41u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f41 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35f44u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35f44 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35f47u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35f47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35f48u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35f49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35f49 LEAVE */
    s3_instruction(c, 0x00f35f4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35f4a RET */
L_00f35f4c: ;
    s3_instruction(c, 0x00f35f4cu, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f35f4c MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f35f4fu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f4f MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f35f52u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f35f52 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f35f55u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f55 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f35f58u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f35f58 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f35f5bu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f35f5b MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f35f5eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f35f5e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f35f61u, 1u, 0x5eull, 0x0ull);
    {   /* 00f35f61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f35f62u, 1u, 0x5full, 0x0ull);
    {   /* 00f35f62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f35f63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f35f63 LEAVE */
    s3_instruction(c, 0x00f35f64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f35f64 RET */
}
void fn_00f35dec(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35decu); }
void fn_00f35f20(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35f20u); }
void fn_00f35f25(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35f25u); }
void fn_00f35f28(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35f28u); }
void fn_00f35f38(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35f38u); }
void fn_00f35f4c(X86 *RECOMP_CTX c) { body_00f35c00(c, 0xf35f4cu); }
static void body_00f36c06(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf36cedu: goto L_00f36ced;
    default: break;
    }
    s3_instruction(c, 0x00f36c06u, 2u, 0xc6aull, 0x0ull);
    {   /* 00f36c06 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c08u, 5u, 0xf6134068ull, 0x0ull);
    {   /* 00f36c08 PUSH 0xf61340 */
        uint32_t v_ = 0xf61340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c0du, 5u, 0x2c22e8ull, 0x0ull);
    {   /* 00f36c0d CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf36c12u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f36c12u);
    s3_instruction(c, 0x00f36c12u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00f36c12 MOV EDI,ECX */
    s3_instruction(c, 0x00f36c14u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00f36c14 MOV ESI,EDX */
    s3_instruction(c, 0x00f36c16u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00f36c16 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f36c19u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f36c19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c1bu, 1u, 0x40ull, 0x0ull);
    {   /* 00f36c1b INC EAX */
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
    s3_instruction(c, 0x00f36c1cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f36c1c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00f36c1fu, 2u, 0xf685ull, 0x0ull);
    {   /* 00f36c1f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c21u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36c2f; }  /* 00f36c21 JNE 0xf36c2f */
    s3_instruction(c, 0x00f36c23u, 6u, 0xf68ebc1539ull, 0x0ull);
    {   /* 00f36c23 CMP dword ptr [0xf68ebc],EDX */
        uint32_t ad_ = 0xf68ebcu;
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
    s3_instruction(c, 0x00f36c29u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f36cf4; }  /* 00f36c29 JE 0xf36cf4 */
L_00f36c2f: ;
    s3_instruction(c, 0x00f36c2fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00f36c2f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c33u, 2u, 0xf03bull, 0x0ull);
    {   /* 00f36c33 CMP ESI,EAX */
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
    s3_instruction(c, 0x00f36c35u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36c3c; }  /* 00f36c35 JE 0xf36c3c */
    s3_instruction(c, 0x00f36c37u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00f36c37 CMP ESI,0x2 */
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
    s3_instruction(c, 0x00f36c3au, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36c6a; }  /* 00f36c3a JNE 0xf36c6a */
L_00f36c3c: ;
    s3_instruction(c, 0x00f36c3cu, 5u, 0xf502cca1ull, 0x0ull);
    c->r[0] = rd32(0xf502ccu);  /* 00f36c3c MOV EAX,dword ptr [0xf502cc] */
    s3_instruction(c, 0x00f36c41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36c41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c43u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36c4d; }  /* 00f36c43 JE 0xf36c4d */
    s3_instruction(c, 0x00f36c45u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c46u, 1u, 0x56ull, 0x0ull);
    {   /* 00f36c46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c47u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c48u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f36c48 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf36c4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f36c4au);
    s3_instruction(c, 0x00f36c4au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f36c4a MOV dword ptr [EBP + -0x1c],EAX */
L_00f36c4d: ;
    s3_instruction(c, 0x00f36c4du, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00f36c4d CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f36c51u, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f36ced; }  /* 00f36c51 JE 0xf36ced */
    s3_instruction(c, 0x00f36c57u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c58u, 1u, 0x56ull, 0x0ull);
    {   /* 00f36c58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c59u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c5au, 5u, 0xfffffdcee8ull, 0x0ull);
    {   /* 00f36c5a CALL 0xf36a2d */
        c->r[4] -= 4; wr32(c->r[4], 0xf36c5fu);
        recomp_call(c, 0xf36a2du);
    }
    s3_verify_return(c, 0x00f36c5fu);
    s3_instruction(c, 0x00f36c5fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f36c5f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00f36c62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36c62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c64u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f36ced; }  /* 00f36c64 JE 0xf36ced */
L_00f36c6a: ;
    s3_instruction(c, 0x00f36c6au, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00f36c6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c6du, 5u, 0xfffcb19ee8ull, 0x0ull);
    {   /* 00f36c6d CALL 0xf01e10 */
        c->r[4] -= 4; wr32(c->r[4], 0xf36c72u);
        recomp_call(c, 0xf01e10u);
    }
    s3_verify_return(c, 0x00f36c72u);
    s3_instruction(c, 0x00f36c72u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f36c72 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00f36c75u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00f36c75 CMP ESI,0x1 */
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
    s3_instruction(c, 0x00f36c78u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36c9e; }  /* 00f36c78 JNE 0xf36c9e */
    s3_instruction(c, 0x00f36c7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c7cu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36c9e; }  /* 00f36c7c JNE 0xf36c9e */
    s3_instruction(c, 0x00f36c7eu, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00f36c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c80u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c81u, 5u, 0xfffcb18ae8ull, 0x0ull);
    {   /* 00f36c81 CALL 0xf01e10 */
        c->r[4] -= 4; wr32(c->r[4], 0xf36c86u);
        recomp_call(c, 0xf01e10u);
    }
    s3_verify_return(c, 0x00f36c86u);
    s3_instruction(c, 0x00f36c86u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c87u, 2u, 0x6aull, 0x0ull);
    {   /* 00f36c87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c89u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c8au, 5u, 0xfffffd9ee8ull, 0x0ull);
    {   /* 00f36c8a CALL 0xf36a2d */
        c->r[4] -= 4; wr32(c->r[4], 0xf36c8fu);
        recomp_call(c, 0xf36a2du);
    }
    s3_verify_return(c, 0x00f36c8fu);
    s3_instruction(c, 0x00f36c8fu, 5u, 0xf502cca1ull, 0x0ull);
    c->r[0] = rd32(0xf502ccu);  /* 00f36c8f MOV EAX,dword ptr [0xf502cc] */
    s3_instruction(c, 0x00f36c94u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36c94 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36c96u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36c9e; }  /* 00f36c96 JE 0xf36c9e */
    s3_instruction(c, 0x00f36c98u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36c98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c99u, 2u, 0x6aull, 0x0ull);
    {   /* 00f36c99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00f36c9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36c9cu, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f36c9c CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf36c9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f36c9eu);
L_00f36c9e: ;
    s3_instruction(c, 0x00f36c9eu, 2u, 0xf685ull, 0x0ull);
    {   /* 00f36c9e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36ca0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36ca7; }  /* 00f36ca0 JE 0xf36ca7 */
    s3_instruction(c, 0x00f36ca2u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 00f36ca2 CMP ESI,0x3 */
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
    s3_instruction(c, 0x00f36ca5u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36ccd; }  /* 00f36ca5 JNE 0xf36ccd */
L_00f36ca7: ;
    s3_instruction(c, 0x00f36ca7u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36ca7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36ca8u, 1u, 0x56ull, 0x0ull);
    {   /* 00f36ca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36ca9u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36ca9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36caau, 5u, 0xfffffd7ee8ull, 0x0ull);
    {   /* 00f36caa CALL 0xf36a2d */
        c->r[4] -= 4; wr32(c->r[4], 0xf36cafu);
        recomp_call(c, 0xf36a2du);
    }
    s3_verify_return(c, 0x00f36cafu);
    s3_instruction(c, 0x00f36cafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36caf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36cb1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f36cb6; }  /* 00f36cb1 JNE 0xf36cb6 */
    s3_instruction(c, 0x00f36cb3u, 3u, 0xe44521ull, 0x0ull);
    {   /* 00f36cb3 AND dword ptr [EBP + -0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f36cb6: ;
    s3_instruction(c, 0x00f36cb6u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 00f36cb6 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f36cbau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36ccd; }  /* 00f36cba JE 0xf36ccd */
    s3_instruction(c, 0x00f36cbcu, 5u, 0xf502cca1ull, 0x0ull);
    c->r[0] = rd32(0xf502ccu);  /* 00f36cbc MOV EAX,dword ptr [0xf502cc] */
    s3_instruction(c, 0x00f36cc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f36cc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f36cc3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f36ccd; }  /* 00f36cc3 JE 0xf36ccd */
    s3_instruction(c, 0x00f36cc5u, 1u, 0x57ull, 0x0ull);
    {   /* 00f36cc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36cc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00f36cc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36cc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00f36cc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f36cc8u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00f36cc8 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xf36ccau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f36ccau);
    s3_instruction(c, 0x00f36ccau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f36cca MOV dword ptr [EBP + -0x1c],EAX */
L_00f36ccd: ;
    s3_instruction(c, 0x00f36ccdu, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f36ccd MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f36cd4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f36cd4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f36cd7u, 2u, 0x1debull, 0x0ull);
    goto L_00f36cf6;  /* 00f36cd7 JMP 0xf36cf6 */
L_00f36ced: ;
    s3_instruction(c, 0x00f36cedu, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f36ced MOV dword ptr [EBP + -0x4],0xfffffffe */
L_00f36cf4: ;
    s3_instruction(c, 0x00f36cf4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f36cf4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f36cf6: ;
    s3_instruction(c, 0x00f36cf6u, 5u, 0x2b7ee8ull, 0x0ull);
    {   /* 00f36cf6 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf36cfbu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f36cfbu);
    s3_instruction(c, 0x00f36cfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f36cfb RET */
}
void fn_00f36ced(X86 *RECOMP_CTX c) { body_00f36c06(c, 0xf36cedu); }
static void body_00f37e97(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf37ed0u: goto L_00f37ed0;
    default: break;
    }
    s3_instruction(c, 0x00f37e97u, 2u, 0xc6aull, 0x0ull);
    {   /* 00f37e97 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37e99u, 5u, 0xf6136068ull, 0x0ull);
    {   /* 00f37e99 PUSH 0xf61360 */
        uint32_t v_ = 0xf61360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f37e9eu, 5u, 0x1991e8ull, 0x0ull);
    {   /* 00f37e9e CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf37ea3u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f37ea3u);
    s3_instruction(c, 0x00f37ea3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00f37ea3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f37ea7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f37ea7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f37eaau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f37eaa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f37eacu, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00f37eac MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x00f37eb3u, 2u, 0x1bebull, 0x0ull);
    goto L_00f37ed0;  /* 00f37eb3 JMP 0xf37ed0 */
L_00f37ed0: ;
    s3_instruction(c, 0x00f37ed0u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f37ed0 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f37ed7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f37ed7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f37edau, 5u, 0x199ae8ull, 0x0ull);
    {   /* 00f37eda CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf37edfu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f37edfu);
    s3_instruction(c, 0x00f37edfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00f37edf RET 0x4 */
}
void fn_00f37ed0(X86 *RECOMP_CTX c) { body_00f37e97(c, 0xf37ed0u); }
static void body_00f39b5d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf39d94u: goto L_00f39d94;
    default: break;
    }
    s3_instruction(c, 0x00f39b5du, 2u, 0x546aull, 0x0ull);
    {   /* 00f39b5d PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b5fu, 5u, 0xf6149068ull, 0x0ull);
    {   /* 00f39b5f PUSH 0xf61490 */
        uint32_t v_ = 0xf61490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b64u, 5u, 0xfffffccbe8ull, 0x0ull);
    {   /* 00f39b64 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39b69u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f39b69u);
    s3_instruction(c, 0x00f39b69u, 2u, 0xff33ull, 0x0ull);
    {   /* 00f39b69 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39b6bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00f39b6b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00f39b6eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00f39b6e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00f39b71u, 1u, 0x50ull, 0x0ull);
    {   /* 00f39b71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b72u, 6u, 0xf5001c15ffull, 0x0ull);
    {   /* 00f39b72 CALL dword ptr [0xf5001c] */
        uint32_t t_ = rd32(0xf5001cu);
        c->r[4] -= 4; wr32(c->r[4], 0xf39b78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f39b78u);
    s3_instruction(c, 0x00f39b78u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f39b78 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f39b7fu, 2u, 0x386aull, 0x0ull);
    {   /* 00f39b7f PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b81u, 2u, 0x206aull, 0x0ull);
    {   /* 00f39b81 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b83u, 1u, 0x5eull, 0x0ull);
    {   /* 00f39b83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f39b84u, 1u, 0x56ull, 0x0ull);
    {   /* 00f39b84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39b85u, 5u, 0xfffff030e8ull, 0x0ull);
    {   /* 00f39b85 CALL 0xf38bba */
        c->r[4] -= 4; wr32(c->r[4], 0xf39b8au);
        recomp_call(c, 0xf38bbau);
    }
    s3_verify_return(c, 0x00f39b8au);
    s3_instruction(c, 0x00f39b8au, 1u, 0x59ull, 0x0ull);
    {   /* 00f39b8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39b8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00f39b8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39b8cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00f39b8c CMP EAX,EDI */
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
    s3_instruction(c, 0x00f39b8eu, 6u, 0x200840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d94; }  /* 00f39b8e JE 0xf39d94 */
    s3_instruction(c, 0x00f39b94u, 5u, 0xf8f1a0a3ull, 0x0ull);
    wr32(0xf8f1a0u, (uint32_t)(c->r[0]));  /* 00f39b94 MOV dword ptr [0xf8f1a0],EAX */
    s3_instruction(c, 0x00f39b99u, 6u, 0xf8f1983589ull, 0x0ull);
    wr32(0xf8f198u, (uint32_t)(c->r[6]));  /* 00f39b99 MOV dword ptr [0xf8f198],ESI */
    s3_instruction(c, 0x00f39b9fu, 6u, 0x700888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x700u);  /* 00f39b9f LEA ECX,dword ptr [EAX + 0x700] */
    s3_instruction(c, 0x00f39ba5u, 2u, 0x29ebull, 0x0ull);
    goto L_00f39bd0;  /* 00f39ba5 JMP 0xf39bd0 */
L_00f39ba7: ;
    s3_instruction(c, 0x00f39ba7u, 4u, 0x440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 00f39ba7 MOV byte ptr [EAX + 0x4],0x0 */
    s3_instruction(c, 0x00f39babu, 3u, 0xff0883ull, 0x0ull);
    {   /* 00f39bab OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39baeu, 4u, 0xa0540c6ull, 0x0ull);
    wr8((c->r[0] + 0x5u), (uint8_t)(0xau));  /* 00f39bae MOV byte ptr [EAX + 0x5],0xa */
    s3_instruction(c, 0x00f39bb2u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00f39bb2 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x00f39bb5u, 4u, 0x2440c6ull, 0x0ull);
    wr8((c->r[0] + 0x24u), (uint8_t)(0x0u));  /* 00f39bb5 MOV byte ptr [EAX + 0x24],0x0 */
    s3_instruction(c, 0x00f39bb9u, 4u, 0xa2540c6ull, 0x0ull);
    wr8((c->r[0] + 0x25u), (uint8_t)(0xau));  /* 00f39bb9 MOV byte ptr [EAX + 0x25],0xa */
    s3_instruction(c, 0x00f39bbdu, 4u, 0xa2640c6ull, 0x0ull);
    wr8((c->r[0] + 0x26u), (uint8_t)(0xau));  /* 00f39bbd MOV byte ptr [EAX + 0x26],0xa */
    s3_instruction(c, 0x00f39bc1u, 3u, 0x38c083ull, 0x0ull);
    {   /* 00f39bc1 ADD EAX,0x38 */
        uint32_t a_ = c->r[0], b_ = 0x38u;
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
    s3_instruction(c, 0x00f39bc4u, 6u, 0xf8f1a00d8bull, 0x0ull);
    c->r[1] = rd32(0xf8f1a0u);  /* 00f39bc4 MOV ECX,dword ptr [0xf8f1a0] */
    s3_instruction(c, 0x00f39bcau, 6u, 0x700c181ull, 0x0ull);
    {   /* 00f39bca ADD ECX,0x700 */
        uint32_t a_ = c->r[1], b_ = 0x700u;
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
L_00f39bd0: ;
    s3_instruction(c, 0x00f39bd0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00f39bd0 CMP EAX,ECX */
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
    s3_instruction(c, 0x00f39bd2u, 2u, 0xd372ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f39ba7; }  /* 00f39bd2 JB 0xf39ba7 */
    s3_instruction(c, 0x00f39bd4u, 4u, 0xce7d3966ull, 0x0ull);
    {   /* 00f39bd4 CMP word ptr [EBP + -0x32],DI */
        uint32_t ad_ = (c->r[5] + 0xffffffceu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39bd8u, 6u, 0xfd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cdb; }  /* 00f39bd8 JE 0xf39cdb */
    s3_instruction(c, 0x00f39bdeu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00f39bde MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00f39be1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00f39be1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00f39be3u, 6u, 0xf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cdb; }  /* 00f39be3 JE 0xf39cdb */
    s3_instruction(c, 0x00f39be9u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00f39be9 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00f39bebu, 3u, 0x4588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4u);  /* 00f39beb LEA EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00f39beeu, 3u, 0x3b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[7]);  /* 00f39bee LEA EAX,dword ptr [EBX + EDI*0x1] */
    s3_instruction(c, 0x00f39bf1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f39bf1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00f39bf4u, 5u, 0x800b8ull, 0x0ull);
    c->r[0] = 0x800u;  /* 00f39bf4 MOV EAX,0x800 */
    s3_instruction(c, 0x00f39bf9u, 2u, 0xf83bull, 0x0ull);
    {   /* 00f39bf9 CMP EDI,EAX */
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
    s3_instruction(c, 0x00f39bfbu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00f39bff; }  /* 00f39bfb JL 0xf39bff */
    s3_instruction(c, 0x00f39bfdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f39bfd MOV EDI,EAX */
L_00f39bff: ;
    s3_instruction(c, 0x00f39bffu, 2u, 0xf633ull, 0x0ull);
    {   /* 00f39bff XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c01u, 1u, 0x46ull, 0x0ull);
    {   /* 00f39c01 INC ESI */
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
    s3_instruction(c, 0x00f39c02u, 2u, 0x52ebull, 0x0ull);
    goto L_00f39c56;  /* 00f39c02 JMP 0xf39c56 */
L_00f39c04: ;
    s3_instruction(c, 0x00f39c04u, 2u, 0x386aull, 0x0ull);
    {   /* 00f39c04 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39c06u, 2u, 0x206aull, 0x0ull);
    {   /* 00f39c06 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39c08u, 5u, 0xffffefade8ull, 0x0ull);
    {   /* 00f39c08 CALL 0xf38bba */
        c->r[4] -= 4; wr32(c->r[4], 0xf39c0du);
        recomp_call(c, 0xf38bbau);
    }
    s3_verify_return(c, 0x00f39c0du);
    s3_instruction(c, 0x00f39c0du, 1u, 0x59ull, 0x0ull);
    {   /* 00f39c0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39c0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00f39c0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39c0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39c0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c11u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39c60; }  /* 00f39c11 JE 0xf39c60 */
    s3_instruction(c, 0x00f39c13u, 7u, 0xf8f1a0b50c8dull, 0x0ull);
    c->r[1] = (c->r[6] * 4u + 0xf8f1a0u);  /* 00f39c13 LEA ECX,dword ptr [ESI*0x4 + 0xf8f1a0] */
    s3_instruction(c, 0x00f39c1au, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00f39c1a MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00f39c1cu, 7u, 0x2000f8f1980583ull, 0x0ull);
    {   /* 00f39c1c ADD dword ptr [0xf8f198],0x20 */
        uint32_t ad_ = 0xf8f198u;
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
    s3_instruction(c, 0x00f39c23u, 6u, 0x700908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x700u);  /* 00f39c23 LEA EDX,dword ptr [EAX + 0x700] */
    s3_instruction(c, 0x00f39c29u, 2u, 0x26ebull, 0x0ull);
    goto L_00f39c51;  /* 00f39c29 JMP 0xf39c51 */
L_00f39c2b: ;
    s3_instruction(c, 0x00f39c2bu, 4u, 0x440c6ull, 0x0ull);
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 00f39c2b MOV byte ptr [EAX + 0x4],0x0 */
    s3_instruction(c, 0x00f39c2fu, 3u, 0xff0883ull, 0x0ull);
    {   /* 00f39c2f OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c32u, 4u, 0xa0540c6ull, 0x0ull);
    wr8((c->r[0] + 0x5u), (uint8_t)(0xau));  /* 00f39c32 MOV byte ptr [EAX + 0x5],0xa */
    s3_instruction(c, 0x00f39c36u, 4u, 0x86083ull, 0x0ull);
    {   /* 00f39c36 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c3au, 4u, 0x80246080ull, 0x0ull);
    {   /* 00f39c3a AND byte ptr [EAX + 0x24],0x80 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t r_ = (rd8(ad_) & 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c3eu, 4u, 0xa2540c6ull, 0x0ull);
    wr8((c->r[0] + 0x25u), (uint8_t)(0xau));  /* 00f39c3e MOV byte ptr [EAX + 0x25],0xa */
    s3_instruction(c, 0x00f39c42u, 4u, 0xa2640c6ull, 0x0ull);
    wr8((c->r[0] + 0x26u), (uint8_t)(0xau));  /* 00f39c42 MOV byte ptr [EAX + 0x26],0xa */
    s3_instruction(c, 0x00f39c46u, 3u, 0x38c083ull, 0x0ull);
    {   /* 00f39c46 ADD EAX,0x38 */
        uint32_t a_ = c->r[0], b_ = 0x38u;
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
    s3_instruction(c, 0x00f39c49u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00f39c49 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00f39c4bu, 6u, 0x700c281ull, 0x0ull);
    {   /* 00f39c4b ADD EDX,0x700 */
        uint32_t a_ = c->r[2], b_ = 0x700u;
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
L_00f39c51: ;
    s3_instruction(c, 0x00f39c51u, 2u, 0xc23bull, 0x0ull);
    {   /* 00f39c51 CMP EAX,EDX */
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
    s3_instruction(c, 0x00f39c53u, 2u, 0xd672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f39c2b; }  /* 00f39c53 JB 0xf39c2b */
    s3_instruction(c, 0x00f39c55u, 1u, 0x46ull, 0x0ull);
    {   /* 00f39c55 INC ESI */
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
L_00f39c56: ;
    s3_instruction(c, 0x00f39c56u, 6u, 0xf8f1983d39ull, 0x0ull);
    {   /* 00f39c56 CMP dword ptr [0xf8f198],EDI */
        uint32_t ad_ = 0xf8f198u;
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
    s3_instruction(c, 0x00f39c5cu, 2u, 0xa67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f39c04; }  /* 00f39c5c JL 0xf39c04 */
    s3_instruction(c, 0x00f39c5eu, 2u, 0x6ebull, 0x0ull);
    goto L_00f39c66;  /* 00f39c5e JMP 0xf39c66 */
L_00f39c60: ;
    s3_instruction(c, 0x00f39c60u, 6u, 0xf8f1983d8bull, 0x0ull);
    c->r[7] = rd32(0xf8f198u);  /* 00f39c60 MOV EDI,dword ptr [0xf8f198] */
L_00f39c66: ;
    s3_instruction(c, 0x00f39c66u, 4u, 0xe06583ull, 0x0ull);
    {   /* 00f39c66 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c6au, 2u, 0xff85ull, 0x0ull);
    {   /* 00f39c6a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c6cu, 2u, 0x6d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00f39cdb; }  /* 00f39c6c JLE 0xf39cdb */
L_00f39c6e: ;
    s3_instruction(c, 0x00f39c6eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f39c6e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f39c71u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00f39c71 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00f39c73u, 3u, 0xfff983ull, 0x0ull);
    {   /* 00f39c73 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c76u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cce; }  /* 00f39c76 JE 0xf39cce */
    s3_instruction(c, 0x00f39c78u, 3u, 0xfef983ull, 0x0ull);
    {   /* 00f39c78 CMP ECX,-0x2 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c7bu, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cce; }  /* 00f39c7b JE 0xf39cce */
    s3_instruction(c, 0x00f39c7du, 2u, 0x38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 00f39c7d MOV AL,byte ptr [EBX] */
    s3_instruction(c, 0x00f39c7fu, 2u, 0x1a8ull, 0x0ull);
    {   /* 00f39c7f TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c81u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cce; }  /* 00f39c81 JE 0xf39cce */
    s3_instruction(c, 0x00f39c83u, 2u, 0x8a8ull, 0x0ull);
    {   /* 00f39c83 TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c85u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39c92; }  /* 00f39c85 JNE 0xf39c92 */
    s3_instruction(c, 0x00f39c87u, 1u, 0x51ull, 0x0ull);
    {   /* 00f39c87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39c88u, 6u, 0xf5002015ffull, 0x0ull);
    {   /* 00f39c88 CALL dword ptr [0xf50020] */
        uint32_t t_ = rd32(0xf50020u);
        c->r[4] -= 4; wr32(c->r[4], 0xf39c8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f39c8eu);
    s3_instruction(c, 0x00f39c8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39c8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c90u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cce; }  /* 00f39c90 JE 0xf39cce */
L_00f39c92: ;
    s3_instruction(c, 0x00f39c92u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00f39c92 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00f39c95u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00f39c95 MOV EAX,ESI */
    s3_instruction(c, 0x00f39c97u, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00f39c97 SAR EAX,0x5 */
    s3_instruction(c, 0x00f39c9au, 3u, 0x1fe683ull, 0x0ull);
    {   /* 00f39c9a AND ESI,0x1f */
        uint32_t r_ = (c->r[6] & 0x1fu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39c9du, 3u, 0x38f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x38u);  /* 00f39c9d IMUL ESI,ESI,0x38 */
    s3_instruction(c, 0x00f39ca0u, 7u, 0xf8f1a0853403ull, 0x0ull);
    {   /* 00f39ca0 ADD ESI,dword ptr [EAX*0x4 + 0xf8f1a0] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] * 4u + 0xf8f1a0u));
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
    s3_instruction(c, 0x00f39ca7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f39ca7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f39caau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00f39caa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00f39cacu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00f39cac MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00f39caeu, 2u, 0x38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 00f39cae MOV AL,byte ptr [EBX] */
    s3_instruction(c, 0x00f39cb0u, 3u, 0x44688ull, 0x0ull);
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 00f39cb0 MOV byte ptr [ESI + 0x4],AL */
    s3_instruction(c, 0x00f39cb3u, 5u, 0xfa068ull, 0x0ull);
    {   /* 00f39cb3 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39cb8u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00f39cb8 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f39cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00f39cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39cbcu, 5u, 0x4594e8ull, 0x0ull);
    {   /* 00f39cbc CALL 0xf3e255 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39cc1u);
        recomp_call(c, 0xf3e255u);
    }
    s3_verify_return(c, 0x00f39cc1u);
    s3_instruction(c, 0x00f39cc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39cc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39cc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39cc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39cc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39cc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39cc5u, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d94; }  /* 00f39cc5 JE 0xf39d94 */
    s3_instruction(c, 0x00f39ccbu, 3u, 0x846ffull, 0x0ull);
    {   /* 00f39ccb INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
L_00f39cce: ;
    s3_instruction(c, 0x00f39cceu, 3u, 0xe045ffull, 0x0ull);
    {   /* 00f39cce INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00f39cd1u, 1u, 0x43ull, 0x0ull);
    {   /* 00f39cd1 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39cd2u, 4u, 0x4e44583ull, 0x0ull);
    {   /* 00f39cd2 ADD dword ptr [EBP + -0x1c],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00f39cd6u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00f39cd6 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00f39cd9u, 2u, 0x937cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f39c6e; }  /* 00f39cd9 JL 0xf39c6e */
L_00f39cdb: ;
    s3_instruction(c, 0x00f39cdbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00f39cdb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f39cdd: ;
    s3_instruction(c, 0x00f39cddu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00f39cdd MOV ESI,EBX */
    s3_instruction(c, 0x00f39cdfu, 3u, 0x38f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x38u);  /* 00f39cdf IMUL ESI,ESI,0x38 */
    s3_instruction(c, 0x00f39ce2u, 6u, 0xf8f1a03503ull, 0x0ull);
    {   /* 00f39ce2 ADD ESI,dword ptr [0xf8f1a0] */
        uint32_t a_ = c->r[6], b_ = rd32(0xf8f1a0u);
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
    s3_instruction(c, 0x00f39ce8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f39ce8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f39ceau, 3u, 0xfff883ull, 0x0ull);
    {   /* 00f39cea CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39cedu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cfa; }  /* 00f39ced JE 0xf39cfa */
    s3_instruction(c, 0x00f39cefu, 3u, 0xfef883ull, 0x0ull);
    {   /* 00f39cef CMP EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39cf2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39cfa; }  /* 00f39cf2 JE 0xf39cfa */
    s3_instruction(c, 0x00f39cf4u, 4u, 0x80044e80ull, 0x0ull);
    {   /* 00f39cf4 OR byte ptr [ESI + 0x4],0x80 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39cf8u, 2u, 0x72ebull, 0x0ull);
    goto L_00f39d6c;  /* 00f39cf8 JMP 0xf39d6c */
L_00f39cfa: ;
    s3_instruction(c, 0x00f39cfau, 4u, 0x810446c6ull, 0x0ull);
    wr8((c->r[6] + 0x4u), (uint8_t)(0x81u));  /* 00f39cfa MOV byte ptr [ESI + 0x4],0x81 */
    s3_instruction(c, 0x00f39cfeu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00f39cfe TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d00u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39d07; }  /* 00f39d00 JNE 0xf39d07 */
    s3_instruction(c, 0x00f39d02u, 2u, 0xf66aull, 0x0ull);
    {   /* 00f39d02 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d04u, 1u, 0x58ull, 0x0ull);
    {   /* 00f39d04 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00f39d05u, 2u, 0xaebull, 0x0ull);
    goto L_00f39d11;  /* 00f39d05 JMP 0xf39d11 */
L_00f39d07: ;
    s3_instruction(c, 0x00f39d07u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00f39d07 MOV EAX,EBX */
    s3_instruction(c, 0x00f39d09u, 1u, 0x48ull, 0x0ull);
    {   /* 00f39d09 DEC EAX */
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
    s3_instruction(c, 0x00f39d0au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00f39d0a NEG EAX */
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
    s3_instruction(c, 0x00f39d0cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00f39d0c SBB EAX,EAX */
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
    s3_instruction(c, 0x00f39d0eu, 3u, 0xf5c083ull, 0x0ull);
    {   /* 00f39d0e ADD EAX,-0xb */
        uint32_t a_ = c->r[0], b_ = 0xfffffff5u;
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
L_00f39d11: ;
    s3_instruction(c, 0x00f39d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00f39d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d12u, 6u, 0xf5002415ffull, 0x0ull);
    {   /* 00f39d12 CALL dword ptr [0xf50024] */
        uint32_t t_ = rd32(0xf50024u);
        c->r[4] -= 4; wr32(c->r[4], 0xf39d18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f39d18u);
    s3_instruction(c, 0x00f39d18u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00f39d18 MOV EDI,EAX */
    s3_instruction(c, 0x00f39d1au, 3u, 0xffff83ull, 0x0ull);
    {   /* 00f39d1a CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d1du, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d62; }  /* 00f39d1d JE 0xf39d62 */
    s3_instruction(c, 0x00f39d1fu, 2u, 0xff85ull, 0x0ull);
    {   /* 00f39d1f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d21u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d62; }  /* 00f39d21 JE 0xf39d62 */
    s3_instruction(c, 0x00f39d23u, 1u, 0x57ull, 0x0ull);
    {   /* 00f39d23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d24u, 6u, 0xf5002015ffull, 0x0ull);
    {   /* 00f39d24 CALL dword ptr [0xf50020] */
        uint32_t t_ = rd32(0xf50020u);
        c->r[4] -= 4; wr32(c->r[4], 0xf39d2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f39d2au);
    s3_instruction(c, 0x00f39d2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39d2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d2cu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d62; }  /* 00f39d2c JE 0xf39d62 */
    s3_instruction(c, 0x00f39d2eu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00f39d2e MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00f39d30u, 5u, 0xff25ull, 0x0ull);
    {   /* 00f39d30 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d35u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00f39d35 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00f39d38u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39d40; }  /* 00f39d38 JNE 0xf39d40 */
    s3_instruction(c, 0x00f39d3au, 4u, 0x40044e80ull, 0x0ull);
    {   /* 00f39d3a OR byte ptr [ESI + 0x4],0x40 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x40u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d3eu, 2u, 0x9ebull, 0x0ull);
    goto L_00f39d49;  /* 00f39d3e JMP 0xf39d49 */
L_00f39d40: ;
    s3_instruction(c, 0x00f39d40u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00f39d40 CMP EAX,0x3 */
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
    s3_instruction(c, 0x00f39d43u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f39d49; }  /* 00f39d43 JNE 0xf39d49 */
    s3_instruction(c, 0x00f39d45u, 4u, 0x8044e80ull, 0x0ull);
    {   /* 00f39d45 OR byte ptr [ESI + 0x4],0x8 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x8u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f39d49: ;
    s3_instruction(c, 0x00f39d49u, 5u, 0xfa068ull, 0x0ull);
    {   /* 00f39d49 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d4eu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00f39d4e LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00f39d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00f39d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d52u, 5u, 0x44fee8ull, 0x0ull);
    {   /* 00f39d52 CALL 0xf3e255 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39d57u);
        recomp_call(c, 0xf3e255u);
    }
    s3_verify_return(c, 0x00f39d57u);
    s3_instruction(c, 0x00f39d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39d58u, 1u, 0x59ull, 0x0ull);
    {   /* 00f39d58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f39d59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f39d59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d5bu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f39d94; }  /* 00f39d5b JE 0xf39d94 */
    s3_instruction(c, 0x00f39d5du, 3u, 0x846ffull, 0x0ull);
    {   /* 00f39d5d INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00f39d60u, 2u, 0xaebull, 0x0ull);
    goto L_00f39d6c;  /* 00f39d60 JMP 0xf39d6c */
L_00f39d62: ;
    s3_instruction(c, 0x00f39d62u, 4u, 0x40044e80ull, 0x0ull);
    {   /* 00f39d62 OR byte ptr [ESI + 0x4],0x40 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd8(ad_) | 0x40u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d66u, 6u, 0xfffffffe06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xfffffffeu));  /* 00f39d66 MOV dword ptr [ESI],0xfffffffe */
L_00f39d6c: ;
    s3_instruction(c, 0x00f39d6cu, 1u, 0x43ull, 0x0ull);
    {   /* 00f39d6c INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d6du, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00f39d6d CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d70u, 6u, 0xffffff678c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00f39cdd; }  /* 00f39d70 JL 0xf39cdd */
    s3_instruction(c, 0x00f39d76u, 6u, 0xf8f19835ffull, 0x0ull);
    {   /* 00f39d76 PUSH dword ptr [0xf8f198] */
        uint32_t v_ = rd32(0xf8f198u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f39d7cu, 6u, 0xf5002815ffull, 0x0ull);
    {   /* 00f39d7c CALL dword ptr [0xf50028] */
        uint32_t t_ = rd32(0xf50028u);
        c->r[4] -= 4; wr32(c->r[4], 0xf39d82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f39d82u);
    s3_instruction(c, 0x00f39d82u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f39d82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f39d84u, 2u, 0x11ebull, 0x0ull);
    goto L_00f39d97;  /* 00f39d84 JMP 0xf39d97 */
L_00f39d94: ;
    s3_instruction(c, 0x00f39d94u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00f39d94 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00f39d97: ;
    s3_instruction(c, 0x00f39d97u, 5u, 0xfffffadde8ull, 0x0ull);
    {   /* 00f39d97 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf39d9cu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f39d9cu);
    s3_instruction(c, 0x00f39d9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f39d9c RET */
}
void fn_00f39d94(X86 *RECOMP_CTX c) { body_00f39b5d(c, 0xf39d94u); }
static void body_00f3c3b5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3c3f5u: goto L_00f3c3f5;
    default: break;
    }
    s3_instruction(c, 0x00f3c3b5u, 2u, 0xc6aull, 0x0ull);
    {   /* 00f3c3b5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3c3b7u, 5u, 0xf6159068ull, 0x0ull);
    {   /* 00f3c3b7 PUSH 0xf61590 */
        uint32_t v_ = 0xf61590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3c3bcu, 5u, 0xffffd473e8ull, 0x0ull);
    {   /* 00f3c3bc CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3c3c1u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3c3c1u);
    s3_instruction(c, 0x00f3c3c1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00f3c3c1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3c3c5u, 4u, 0xc1280f66ull, 0x0ull);
    {   /* 00f3c3c5 MOVAPD XMM0,XMM1 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    s3_instruction(c, 0x00f3c3c9u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00f3c3c9 MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x00f3c3d0u, 2u, 0x23ebull, 0x0ull);
    goto L_00f3c3f5;  /* 00f3c3d0 JMP 0xf3c3f5 */
L_00f3c3f5: ;
    s3_instruction(c, 0x00f3c3f5u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3c3f5 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3c3fcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00f3c3fc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f3c3ffu, 5u, 0xffffd475e8ull, 0x0ull);
    {   /* 00f3c3ff CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3c404u);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3c404u);
    s3_instruction(c, 0x00f3c404u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3c404 RET */
}
void fn_00f3c3f5(X86 *RECOMP_CTX c) { body_00f3c3b5(c, 0xf3c3f5u); }
static void body_00f3e180(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3e220u: goto L_00f3e220;
    default: break;
    }
    s3_instruction(c, 0x00f3e180u, 1u, 0x55ull, 0x0ull);
    {   /* 00f3e180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f3e181 MOV EBP,ESP */
    s3_instruction(c, 0x00f3e183u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00f3e183 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e185u, 5u, 0xf616b868ull, 0x0ull);
    {   /* 00f3e185 PUSH 0xf616b8 */
        uint32_t v_ = 0xf616b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e18au, 5u, 0xf3989068ull, 0x0ull);
    {   /* 00f3e18a PUSH 0xf39890 */
        uint32_t v_ = 0xf39890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e18fu, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00f3e18f MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00f3e195u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e196u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00f3e196 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f3e199u, 1u, 0x53ull, 0x0ull);
    {   /* 00f3e199 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e19au, 1u, 0x56ull, 0x0ull);
    {   /* 00f3e19a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e19bu, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e19b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e19cu, 5u, 0xf67120a1ull, 0x0ull);
    c->r[0] = rd32(0xf67120u);  /* 00f3e19c MOV EAX,dword ptr [0xf67120] */
    s3_instruction(c, 0x00f3e1a1u, 3u, 0xf84531ull, 0x0ull);
    {   /* 00f3e1a1 XOR dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) ^ c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e1a4u, 2u, 0xc533ull, 0x0ull);
    {   /* 00f3e1a4 XOR EAX,EBP */
        uint32_t r_ = (c->r[0] ^ c->r[5]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e1a6u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e1a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e1a7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00f3e1a7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00f3e1aau, 6u, 0xa364ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[0]));  /* 00f3e1aa MOV dword ptr FS:[0x0],EAX */
    s3_instruction(c, 0x00f3e1b0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00f3e1b0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00f3e1b3u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00f3e1b3 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00f3e1bau, 5u, 0xf0000068ull, 0x0ull);
    {   /* 00f3e1ba PUSH 0xf00000 */
        uint32_t v_ = 0xf00000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e1bfu, 5u, 0xffffff3ce8ull, 0x0ull);
    {   /* 00f3e1bf CALL 0xf3e100 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e1c4u);
        recomp_call(c, 0xf3e100u);
    }
    s3_verify_return(c, 0x00f3e1c4u);
    s3_instruction(c, 0x00f3e1c4u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00f3e1c4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00f3e1c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3e1c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e1c9u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e220; }  /* 00f3e1c9 JE 0xf3e220 */
    s3_instruction(c, 0x00f3e1cbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3e1cb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3e1ceu, 5u, 0xf000002dull, 0x0ull);
    {   /* 00f3e1ce SUB EAX,0xf00000 */
        uint32_t a_ = c->r[0], b_ = 0xf00000u;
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
    s3_instruction(c, 0x00f3e1d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e1d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e1d4u, 5u, 0xf0000068ull, 0x0ull);
    {   /* 00f3e1d4 PUSH 0xf00000 */
        uint32_t v_ = 0xf00000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e1d9u, 5u, 0xffffff52e8ull, 0x0ull);
    {   /* 00f3e1d9 CALL 0xf3e130 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e1deu);
        recomp_call(c, 0xf3e130u);
    }
    s3_verify_return(c, 0x00f3e1deu);
    s3_instruction(c, 0x00f3e1deu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00f3e1de ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x00f3e1e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f3e1e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e1e3u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e220; }  /* 00f3e1e3 JE 0xf3e220 */
    s3_instruction(c, 0x00f3e1e5u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 00f3e1e5 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00f3e1e8u, 3u, 0x1fe8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 00f3e1e8 SHR EAX,0x1f */
    s3_instruction(c, 0x00f3e1ebu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00f3e1eb NOT EAX */
    s3_instruction(c, 0x00f3e1edu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00f3e1ed AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e1f0u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3e1f0 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3e1f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00f3e1f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00f3e1fau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00f3e1fa MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00f3e201u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e201 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e202u, 1u, 0x5full, 0x0ull);
    {   /* 00f3e202 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3e203u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3e203 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3e204u, 1u, 0x5bull, 0x0ull);
    {   /* 00f3e204 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3e205u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f3e205 MOV ESP,EBP */
    s3_instruction(c, 0x00f3e207u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3e207 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3e208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e208 RET */
L_00f3e220: ;
    s3_instruction(c, 0x00f3e220u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3e220 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3e227u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f3e227 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e229u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00f3e229 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00f3e22cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00f3e22c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x00f3e233u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e233 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e234u, 1u, 0x5full, 0x0ull);
    {   /* 00f3e234 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3e235u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3e235 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3e236u, 1u, 0x5bull, 0x0ull);
    {   /* 00f3e236 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f3e237u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f3e237 MOV ESP,EBP */
    s3_instruction(c, 0x00f3e239u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3e239 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3e23au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e23a RET */
}
void fn_00f3e220(X86 *RECOMP_CTX c) { body_00f3e180(c, 0xf3e220u); }
static void body_00f3e255(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3e30au: goto L_00f3e30a;
    default: break;
    }
    s3_instruction(c, 0x00f3e255u, 2u, 0x146aull, 0x0ull);
    {   /* 00f3e255 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e257u, 5u, 0xf616d868ull, 0x0ull);
    {   /* 00f3e257 PUSH 0xf616d8 */
        uint32_t v_ = 0xf616d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e25cu, 5u, 0xffffb5d3e8ull, 0x0ull);
    {   /* 00f3e25c CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e261u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f3e261u);
    s3_instruction(c, 0x00f3e261u, 2u, 0xff33ull, 0x0ull);
    {   /* 00f3e261 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3e263u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00f3e263 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00f3e266u, 6u, 0xf695c435ffull, 0x0ull);
    {   /* 00f3e266 PUSH dword ptr [0xf695c4] */
        uint32_t v_ = rd32(0xf695c4u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e26cu, 5u, 0xffffab0fe8ull, 0x0ull);
    {   /* 00f3e26c CALL 0xf38d80 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e271u);
        recomp_call(c, 0xf38d80u);
    }
    s3_verify_return(c, 0x00f3e271u);
    s3_instruction(c, 0x00f3e271u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e271 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e272u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3e272 MOV ESI,EAX */
    s3_instruction(c, 0x00f3e274u, 2u, 0xf73bull, 0x0ull);
    {   /* 00f3e274 CMP ESI,EDI */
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
    s3_instruction(c, 0x00f3e276u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3e2cb; }  /* 00f3e276 JNE 0xf3e2cb */
    s3_instruction(c, 0x00f3e278u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00f3e278 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00f3e27bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e27b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e27cu, 5u, 0xffffc137e8ull, 0x0ull);
    {   /* 00f3e27c CALL 0xf3a3b8 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e281u);
        recomp_call(c, 0xf3a3b8u);
    }
    s3_verify_return(c, 0x00f3e281u);
    s3_instruction(c, 0x00f3e281u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e281 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e282u, 2u, 0xc73bull, 0x0ull);
    {   /* 00f3e282 CMP EAX,EDI */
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
    s3_instruction(c, 0x00f3e284u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e293; }  /* 00f3e284 JE 0xf3e293 */
    s3_instruction(c, 0x00f3e286u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e286 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e287u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e287 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e288u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e288 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e289u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e289 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e28au, 1u, 0x57ull, 0x0ull);
    {   /* 00f3e28a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e28bu, 5u, 0xffff97b2e8ull, 0x0ull);
    {   /* 00f3e28b CALL 0xf37a42 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e290u);
        recomp_call(c, 0xf37a42u);
    }
    s3_verify_return(c, 0x00f3e290u);
    c->eip = 0xf3e28bu; recomp_jump(c, 0xf3e290u); return;
L_00f3e293: ;
    s3_instruction(c, 0x00f3e293u, 4u, 0x1e47d83ull, 0x0ull);
    {   /* 00f3e293 CMP dword ptr [EBP + -0x1c],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00f3e297u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e2ba; }  /* 00f3e297 JE 0xf3e2ba */
    s3_instruction(c, 0x00f3e299u, 5u, 0xf5054068ull, 0x0ull);
    {   /* 00f3e299 PUSH 0xf50540 */
        uint32_t v_ = 0xf50540u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e29eu, 6u, 0xf5007415ffull, 0x0ull);
    {   /* 00f3e29e CALL dword ptr [0xf50074] */
        uint32_t t_ = rd32(0xf50074u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e2a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e2a4u);
    s3_instruction(c, 0x00f3e2a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00f3e2a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x00f3e2a6u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3e2ba; }  /* 00f3e2a6 JE 0xf3e2ba */
    s3_instruction(c, 0x00f3e2a8u, 5u, 0xf5051868ull, 0x0ull);
    {   /* 00f3e2a8 PUSH 0xf50518 */
        uint32_t v_ = 0xf50518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e2adu, 1u, 0x50ull, 0x0ull);
    {   /* 00f3e2ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e2aeu, 6u, 0xf5008815ffull, 0x0ull);
    {   /* 00f3e2ae CALL dword ptr [0xf50088] */
        uint32_t t_ = rd32(0xf50088u);
        c->r[4] -= 4; wr32(c->r[4], 0xf3e2b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e2b4u);
    s3_instruction(c, 0x00f3e2b4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00f3e2b4 MOV ESI,EAX */
    s3_instruction(c, 0x00f3e2b6u, 2u, 0xf73bull, 0x0ull);
    {   /* 00f3e2b6 CMP ESI,EDI */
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
    s3_instruction(c, 0x00f3e2b8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3e2bf; }  /* 00f3e2b8 JNE 0xf3e2bf */
L_00f3e2ba: ;
    s3_instruction(c, 0x00f3e2bau, 5u, 0xf3e245beull, 0x0ull);
    c->r[6] = 0xf3e245u;  /* 00f3e2ba MOV ESI,0xf3e245 */
L_00f3e2bf: ;
    s3_instruction(c, 0x00f3e2bfu, 1u, 0x56ull, 0x0ull);
    {   /* 00f3e2bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e2c0u, 5u, 0xffffaa44e8ull, 0x0ull);
    {   /* 00f3e2c0 CALL 0xf38d09 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e2c5u);
        recomp_call(c, 0xf38d09u);
    }
    s3_verify_return(c, 0x00f3e2c5u);
    s3_instruction(c, 0x00f3e2c5u, 1u, 0x59ull, 0x0ull);
    {   /* 00f3e2c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f3e2c6u, 5u, 0xf695c4a3ull, 0x0ull);
    wr32(0xf695c4u, (uint32_t)(c->r[0]));  /* 00f3e2c6 MOV dword ptr [0xf695c4],EAX */
L_00f3e2cb: ;
    s3_instruction(c, 0x00f3e2cbu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00f3e2cb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00f3e2ceu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00f3e2ce PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e2d1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00f3e2d1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3e2d4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00f3e2d4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0xf3e2d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00f3e2d6u);
    s3_instruction(c, 0x00f3e2d6u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00f3e2d6 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00f3e2d9u, 2u, 0x2febull, 0x0ull);
    goto L_00f3e30a;  /* 00f3e2d9 JMP 0xf3e30a */
L_00f3e30a: ;
    s3_instruction(c, 0x00f3e30au, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f3e30a MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f3e311u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00f3e311 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00f3e314u, 5u, 0xffffb560e8ull, 0x0ull);
    {   /* 00f3e314 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf3e319u);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f3e319u);
    s3_instruction(c, 0x00f3e319u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3e319 RET */
}
void fn_00f3e30a(X86 *RECOMP_CTX c) { body_00f3e255(c, 0xf3e30au); }
static void body_00f3f520(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf3f6a9u: goto L_00f3f6a9;
    case 0xf3f70cu: goto L_00f3f70c;
    case 0xf3f840u: goto L_00f3f840;
    case 0xf3f845u: goto L_00f3f845;
    case 0xf3f848u: goto L_00f3f848;
    case 0xf3f858u: goto L_00f3f858;
    case 0xf3f86cu: goto L_00f3f86c;
    default: break;
    }
    s3_instruction(c, 0x00f3f520u, 1u, 0x55ull, 0x0ull);
    {   /* 00f3f520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f3f521 MOV EBP,ESP */
    s3_instruction(c, 0x00f3f523u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3f523 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f524u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3f524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f525u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00f3f525 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f3f528u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00f3f528 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00f3f52bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00f3f52b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f52eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00f3f52e MOV EAX,ECX */
    s3_instruction(c, 0x00f3f530u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00f3f530 MOV EDX,ECX */
    s3_instruction(c, 0x00f3f532u, 2u, 0xc603ull, 0x0ull);
    {   /* 00f3f532 ADD EAX,ESI */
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
    s3_instruction(c, 0x00f3f534u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00f3f534 CMP EDI,ESI */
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
    s3_instruction(c, 0x00f3f536u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00f3f540; }  /* 00f3f536 JBE 0xf3f540 */
    s3_instruction(c, 0x00f3f538u, 2u, 0xf83bull, 0x0ull);
    {   /* 00f3f538 CMP EDI,EAX */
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
    s3_instruction(c, 0x00f3f53au, 6u, 0x1a4820full, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f6e4; }  /* 00f3f53a JB 0xf3f6e4 */
L_00f3f540: ;
    s3_instruction(c, 0x00f3f540u, 6u, 0x100f981ull, 0x0ull);
    {   /* 00f3f540 CMP ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f546u, 2u, 0x1f72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f567; }  /* 00f3f546 JB 0xf3f567 */
    s3_instruction(c, 0x00f3f548u, 7u, 0xf902c83d83ull, 0x0ull);
    {   /* 00f3f548 CMP dword ptr [0xf902c8],0x0 */
        uint32_t ad_ = 0xf902c8u;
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
    s3_instruction(c, 0x00f3f54fu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f3f567; }  /* 00f3f54f JE 0xf3f567 */
    s3_instruction(c, 0x00f3f551u, 1u, 0x57ull, 0x0ull);
    {   /* 00f3f551 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f552u, 1u, 0x56ull, 0x0ull);
    {   /* 00f3f552 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f3f553u, 3u, 0xfe783ull, 0x0ull);
    {   /* 00f3f553 AND EDI,0xf */
        uint32_t r_ = (c->r[7] & 0xfu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f556u, 3u, 0xfe683ull, 0x0ull);
    {   /* 00f3f556 AND ESI,0xf */
        uint32_t r_ = (c->r[6] & 0xfu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f559u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00f3f559 CMP EDI,ESI */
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
    s3_instruction(c, 0x00f3f55bu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f55b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f55cu, 1u, 0x5full, 0x0ull);
    {   /* 00f3f55c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f55du, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f567; }  /* 00f3f55d JNE 0xf3f567 */
    s3_instruction(c, 0x00f3f55fu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f55f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f560u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f560 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f561u, 1u, 0x5dull, 0x0ull);
    {   /* 00f3f561 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f3f562u, 5u, 0xffff8701e9ull, 0x0ull);
    c->eip = 0xf3f562u; recomp_jump(c, 0xf37c68u); return;  /* 00f3f562 JMP 0xf37c68 */
L_00f3f567: ;
    s3_instruction(c, 0x00f3f567u, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00f3f567 TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f56du, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f584; }  /* 00f3f56d JNE 0xf3f584 */
    s3_instruction(c, 0x00f3f56fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f56f SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f572u, 3u, 0x3e283ull, 0x0ull);
    {   /* 00f3f572 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f575u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f575 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f578u, 2u, 0x2a72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f5a4; }  /* 00f3f578 JB 0xf3f5a4 */
    s3_instruction(c, 0x00f3f57au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f57a MOVSD.REP */
    s3_instruction(c, 0x00f3f57cu, 7u, 0xf3f6949524ffull, 0x0ull);
    {   /* 00f3f57c JMP dword ptr [EDX*0x4 + 0xf3f694] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f694u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f57cu; recomp_jump(c, t_); return;
        }
    }
L_00f3f584: ;
    s3_instruction(c, 0x00f3f584u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f3f584 MOV EAX,EDI */
    s3_instruction(c, 0x00f3f586u, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00f3f586 MOV EDX,0x3 */
    s3_instruction(c, 0x00f3f58bu, 3u, 0x4e983ull, 0x0ull);
    {   /* 00f3f58b SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00f3f58eu, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f59c; }  /* 00f3f58e JB 0xf3f59c */
    s3_instruction(c, 0x00f3f590u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00f3f590 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f593u, 2u, 0xc803ull, 0x0ull);
    {   /* 00f3f593 ADD ECX,EAX */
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
    s3_instruction(c, 0x00f3f595u, 7u, 0xf3f5a88524ffull, 0x0ull);
    {   /* 00f3f595 JMP dword ptr [EAX*0x4 + 0xf3f5a8] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xf3f5a8u));
        switch (t_) {
        case 0xf3f5b8u: goto L_00f3f5b8;
        case 0xf3f5e4u: goto L_00f3f5e4;
        case 0xf3f608u: goto L_00f3f608;
        default: c->eip = 0xf3f595u; recomp_jump(c, t_); return;
        }
    }
L_00f3f59c: ;
    s3_instruction(c, 0x00f3f59cu, 7u, 0xf3f6a48d24ffull, 0x0ull);
    {   /* 00f3f59c JMP dword ptr [ECX*0x4 + 0xf3f6a4] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf3f6a4u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f59cu; recomp_jump(c, t_); return;
        }
    }
L_00f3f5a4: ;
    s3_instruction(c, 0x00f3f5a4u, 7u, 0xf3f6288d24ffull, 0x0ull);
    {   /* 00f3f5a4 JMP dword ptr [ECX*0x4 + 0xf3f628] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf3f628u));
        switch (t_) {
        case 0xf3f648u: goto L_00f3f648;
        case 0xf3f650u: goto L_00f3f650;
        case 0xf3f658u: goto L_00f3f658;
        case 0xf3f660u: goto L_00f3f660;
        case 0xf3f668u: goto L_00f3f668;
        case 0xf3f670u: goto L_00f3f670;
        case 0xf3f678u: goto L_00f3f678;
        case 0xf3f68bu: goto L_00f3f68b;
        default: c->eip = 0xf3f5a4u; recomp_jump(c, t_); return;
        }
    }
L_00f3f5b8: ;
    s3_instruction(c, 0x00f3f5b8u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f5b8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5bau, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f5ba MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f5bcu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f5bc MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f5beu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f5be MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f5c1u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f5c1 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f5c4u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f5c4 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f5c7u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f5c7 SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f5cau, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f5ca MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f5cdu, 3u, 0x3c683ull, 0x0ull);
    {   /* 00f3f5cd ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00f3f5d0u, 3u, 0x3c783ull, 0x0ull);
    {   /* 00f3f5d0 ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00f3f5d3u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f5d3 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5d6u, 2u, 0xcc72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f5a4; }  /* 00f3f5d6 JB 0xf3f5a4 */
    s3_instruction(c, 0x00f3f5d8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f5d8 MOVSD.REP */
    s3_instruction(c, 0x00f3f5dau, 7u, 0xf3f6949524ffull, 0x0ull);
    {   /* 00f3f5da JMP dword ptr [EDX*0x4 + 0xf3f694] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f694u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f5dau; recomp_jump(c, t_); return;
        }
    }
L_00f3f5e4: ;
    s3_instruction(c, 0x00f3f5e4u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f5e4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5e6u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f5e6 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f5e8u, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f5e8 MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f5eau, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f5ea MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f5edu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f5ed SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f5f0u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f5f0 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f5f3u, 3u, 0x2c683ull, 0x0ull);
    {   /* 00f3f5f3 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f3f5f6u, 3u, 0x2c783ull, 0x0ull);
    {   /* 00f3f5f6 ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00f3f5f9u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f5f9 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f5fcu, 2u, 0xa672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f5a4; }  /* 00f3f5fc JB 0xf3f5a4 */
    s3_instruction(c, 0x00f3f5feu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f5fe MOVSD.REP */
    s3_instruction(c, 0x00f3f600u, 7u, 0xf3f6949524ffull, 0x0ull);
    {   /* 00f3f600 JMP dword ptr [EDX*0x4 + 0xf3f694] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f694u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f600u; recomp_jump(c, t_); return;
        }
    }
L_00f3f608: ;
    s3_instruction(c, 0x00f3f608u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f608 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f60au, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f60a MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f60cu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f60c MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f60eu, 3u, 0x1c683ull, 0x0ull);
    {   /* 00f3f60e ADD ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f611u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f611 SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f614u, 3u, 0x1c783ull, 0x0ull);
    {   /* 00f3f614 ADD EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f617u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f617 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f61au, 2u, 0x8872ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f5a4; }  /* 00f3f61a JB 0xf3f5a4 */
    s3_instruction(c, 0x00f3f61cu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f61c MOVSD.REP */
    s3_instruction(c, 0x00f3f61eu, 7u, 0xf3f6949524ffull, 0x0ull);
    {   /* 00f3f61e JMP dword ptr [EDX*0x4 + 0xf3f694] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f694u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f61eu; recomp_jump(c, t_); return;
        }
    }
L_00f3f648: ;
    s3_instruction(c, 0x00f3f648u, 4u, 0xe48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe4u));  /* 00f3f648 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x1c] */
    s3_instruction(c, 0x00f3f64cu, 4u, 0xe48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00f3f64c MOV dword ptr [EDI + ECX*0x4 + -0x1c],EAX */
L_00f3f650: ;
    s3_instruction(c, 0x00f3f650u, 4u, 0xe88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffe8u));  /* 00f3f650 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x18] */
    s3_instruction(c, 0x00f3f654u, 4u, 0xe88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00f3f654 MOV dword ptr [EDI + ECX*0x4 + -0x18],EAX */
L_00f3f658: ;
    s3_instruction(c, 0x00f3f658u, 4u, 0xec8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xffffffecu));  /* 00f3f658 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x14] */
    s3_instruction(c, 0x00f3f65cu, 4u, 0xec8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00f3f65c MOV dword ptr [EDI + ECX*0x4 + -0x14],EAX */
L_00f3f660: ;
    s3_instruction(c, 0x00f3f660u, 4u, 0xf08e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff0u));  /* 00f3f660 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x10] */
    s3_instruction(c, 0x00f3f664u, 4u, 0xf08f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00f3f664 MOV dword ptr [EDI + ECX*0x4 + -0x10],EAX */
L_00f3f668: ;
    s3_instruction(c, 0x00f3f668u, 4u, 0xf48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff4u));  /* 00f3f668 MOV EAX,dword ptr [ESI + ECX*0x4 + -0xc] */
    s3_instruction(c, 0x00f3f66cu, 4u, 0xf48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00f3f66c MOV dword ptr [EDI + ECX*0x4 + -0xc],EAX */
L_00f3f670: ;
    s3_instruction(c, 0x00f3f670u, 4u, 0xf88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffff8u));  /* 00f3f670 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x8] */
    s3_instruction(c, 0x00f3f674u, 4u, 0xf88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00f3f674 MOV dword ptr [EDI + ECX*0x4 + -0x8],EAX */
L_00f3f678: ;
    s3_instruction(c, 0x00f3f678u, 4u, 0xfc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xfffffffcu));  /* 00f3f678 MOV EAX,dword ptr [ESI + ECX*0x4 + -0x4] */
    s3_instruction(c, 0x00f3f67cu, 4u, 0xfc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00f3f67c MOV dword ptr [EDI + ECX*0x4 + -0x4],EAX */
    s3_instruction(c, 0x00f3f680u, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00f3f680 LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00f3f687u, 2u, 0xf003ull, 0x0ull);
    {   /* 00f3f687 ADD ESI,EAX */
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
    s3_instruction(c, 0x00f3f689u, 2u, 0xf803ull, 0x0ull);
    {   /* 00f3f689 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_00f3f68b: ;
    s3_instruction(c, 0x00f3f68bu, 7u, 0xf3f6949524ffull, 0x0ull);
    {   /* 00f3f68b JMP dword ptr [EDX*0x4 + 0xf3f694] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f694u));
        switch (t_) {
        case 0xf3f6a4u: goto L_00f3f6a4;
        case 0xf3f6acu: goto L_00f3f6ac;
        case 0xf3f6b8u: goto L_00f3f6b8;
        case 0xf3f6ccu: goto L_00f3f6cc;
        default: c->eip = 0xf3f68bu; recomp_jump(c, t_); return;
        }
    }
L_00f3f6a4: ;
    s3_instruction(c, 0x00f3f6a4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f6a4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f6a7u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f6a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f6a8u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f6a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f3f6a9: ;
    s3_instruction(c, 0x00f3f6a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f6a9 LEAVE */
    s3_instruction(c, 0x00f3f6aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f6aa RET */
L_00f3f6ac: ;
    s3_instruction(c, 0x00f3f6acu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f6ac MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f6aeu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6ae MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f6b0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f6b0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f6b3u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f6b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f6b4u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f6b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f6b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f6b5 LEAVE */
    s3_instruction(c, 0x00f3f6b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f6b6 RET */
L_00f3f6b8: ;
    s3_instruction(c, 0x00f3f6b8u, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f6b8 MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f6bau, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6ba MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f6bcu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f6bc MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f6bfu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6bf MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f6c2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f6c2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f6c5u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f6c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f6c6u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f6c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f6c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f6c7 LEAVE */
    s3_instruction(c, 0x00f3f6c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f6c8 RET */
L_00f3f6cc: ;
    s3_instruction(c, 0x00f3f6ccu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00f3f6cc MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x00f3f6ceu, 2u, 0x788ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6ce MOV byte ptr [EDI],AL */
    s3_instruction(c, 0x00f3f6d0u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f6d0 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f6d3u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6d3 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f6d6u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f6d6 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f6d9u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f6d9 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f6dcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f6dc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f6dfu, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f6df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f6e0u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f6e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f6e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f6e1 LEAVE */
    s3_instruction(c, 0x00f3f6e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f6e2 RET */
L_00f3f6e4: ;
    s3_instruction(c, 0x00f3f6e4u, 4u, 0xfc31748dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[6] + 0xfffffffcu);  /* 00f3f6e4 LEA ESI,dword ptr [ECX + ESI*0x1 + -0x4] */
    s3_instruction(c, 0x00f3f6e8u, 4u, 0xfc397c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[7] + 0xfffffffcu);  /* 00f3f6e8 LEA EDI,dword ptr [ECX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00f3f6ecu, 6u, 0x3c7f7ull, 0x0ull);
    {   /* 00f3f6ec TEST EDI,0x3 */
        uint32_t r_ = (c->r[7] & 0x3u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f6f2u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f3f718; }  /* 00f3f6f2 JNE 0xf3f718 */
    s3_instruction(c, 0x00f3f6f4u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f6f4 SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f6f7u, 3u, 0x3e283ull, 0x0ull);
    {   /* 00f3f6f7 AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f6fau, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f6fa CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f6fdu, 2u, 0xd72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f70c; }  /* 00f3f6fd JB 0xf3f70c */
    s3_instruction(c, 0x00f3f6ffu, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f3f6ff STD */
    s3_instruction(c, 0x00f3f700u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f700 MOVSD.REP */
    s3_instruction(c, 0x00f3f702u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f3f702 CLD */
    s3_instruction(c, 0x00f3f703u, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f703 JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f703u; recomp_jump(c, t_); return;
        }
    }
L_00f3f70c: ;
    s3_instruction(c, 0x00f3f70cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00f3f70c NEG ECX */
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
    s3_instruction(c, 0x00f3f70eu, 7u, 0xf3f7e08d24ffull, 0x0ull);
    {   /* 00f3f70e JMP dword ptr [ECX*0x4 + 0xf3f7e0] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf3f7e0u));
        switch (t_) {
        case 0xf3f7e4u: goto L_00f3f7e4;
        case 0xf3f7ecu: goto L_00f3f7ec;
        case 0xf3f7f4u: goto L_00f3f7f4;
        case 0xf3f7fcu: goto L_00f3f7fc;
        case 0xf3f804u: goto L_00f3f804;
        case 0xf3f80cu: goto L_00f3f80c;
        case 0xf3f814u: goto L_00f3f814;
        case 0xf3f827u: goto L_00f3f827;
        default: c->eip = 0xf3f70eu; recomp_jump(c, t_); return;
        }
    }
L_00f3f718: ;
    s3_instruction(c, 0x00f3f718u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00f3f718 MOV EAX,EDI */
    s3_instruction(c, 0x00f3f71au, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00f3f71a MOV EDX,0x3 */
    s3_instruction(c, 0x00f3f71fu, 3u, 0x4f983ull, 0x0ull);
    {   /* 00f3f71f CMP ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f722u, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_00f3f730; }  /* 00f3f722 JB 0xf3f730 */
    s3_instruction(c, 0x00f3f724u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00f3f724 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f727u, 2u, 0xc82bull, 0x0ull);
    {   /* 00f3f727 SUB ECX,EAX */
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
    s3_instruction(c, 0x00f3f729u, 7u, 0xf3f7348524ffull, 0x0ull);
    {   /* 00f3f729 JMP dword ptr [EAX*0x4 + 0xf3f734] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0xf3f734u));
        switch (t_) {
        case 0xf3f744u: goto L_00f3f744;
        case 0xf3f768u: goto L_00f3f768;
        case 0xf3f790u: goto L_00f3f790;
        default: c->eip = 0xf3f729u; recomp_jump(c, t_); return;
        }
    }
L_00f3f730: ;
    s3_instruction(c, 0x00f3f730u, 7u, 0xf3f8308d24ffull, 0x0ull);
    {   /* 00f3f730 JMP dword ptr [ECX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[1] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f730u; recomp_jump(c, t_); return;
        }
    }
L_00f3f744: ;
    s3_instruction(c, 0x00f3f744u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f744 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f747u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f747 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f749u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f749 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f74cu, 3u, 0x1ee83ull, 0x0ull);
    {   /* 00f3f74c SUB ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f74fu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f74f SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f752u, 3u, 0x1ef83ull, 0x0ull);
    {   /* 00f3f752 SUB EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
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
    s3_instruction(c, 0x00f3f755u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f755 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f758u, 2u, 0xb272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f70c; }  /* 00f3f758 JB 0xf3f70c */
    s3_instruction(c, 0x00f3f75au, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f3f75a STD */
    s3_instruction(c, 0x00f3f75bu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f75b MOVSD.REP */
    s3_instruction(c, 0x00f3f75du, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f3f75d CLD */
    s3_instruction(c, 0x00f3f75eu, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f75e JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f75eu; recomp_jump(c, t_); return;
        }
    }
L_00f3f768: ;
    s3_instruction(c, 0x00f3f768u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f768 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f76bu, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f76b AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f76du, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f76d MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f770u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f770 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f773u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f773 SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f776u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f776 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f779u, 3u, 0x2ee83ull, 0x0ull);
    {   /* 00f3f779 SUB ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    s3_instruction(c, 0x00f3f77cu, 3u, 0x2ef83ull, 0x0ull);
    {   /* 00f3f77c SUB EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00f3f77fu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f77f CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f782u, 2u, 0x8872ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f70c; }  /* 00f3f782 JB 0xf3f70c */
    s3_instruction(c, 0x00f3f784u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f3f784 STD */
    s3_instruction(c, 0x00f3f785u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f785 MOVSD.REP */
    s3_instruction(c, 0x00f3f787u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f3f787 CLD */
    s3_instruction(c, 0x00f3f788u, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f788 JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f788u; recomp_jump(c, t_); return;
        }
    }
L_00f3f790: ;
    s3_instruction(c, 0x00f3f790u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f790 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f793u, 2u, 0xd123ull, 0x0ull);
    {   /* 00f3f793 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f795u, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f795 MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f798u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f798 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f79bu, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f79b MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f79eu, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f79e MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f7a1u, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 00f3f7a1 SHR ECX,0x2 */
    s3_instruction(c, 0x00f3f7a4u, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f7a4 MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f7a7u, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00f3f7a7 SUB ESI,0x3 */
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
    s3_instruction(c, 0x00f3f7aau, 3u, 0x3ef83ull, 0x0ull);
    {   /* 00f3f7aa SUB EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x00f3f7adu, 3u, 0x8f983ull, 0x0ull);
    {   /* 00f3f7ad CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f3f7b0u, 6u, 0xffffff56820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00f3f70c; }  /* 00f3f7b0 JB 0xf3f70c */
    s3_instruction(c, 0x00f3f7b6u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00f3f7b6 STD */
    s3_instruction(c, 0x00f3f7b7u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00f3f7b7 MOVSD.REP */
    s3_instruction(c, 0x00f3f7b9u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00f3f7b9 CLD */
    s3_instruction(c, 0x00f3f7bau, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f7ba JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f7bau; recomp_jump(c, t_); return;
        }
    }
L_00f3f7e4: ;
    s3_instruction(c, 0x00f3f7e4u, 4u, 0x1c8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x1cu));  /* 00f3f7e4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x1c] */
    s3_instruction(c, 0x00f3f7e8u, 4u, 0x1c8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x1cu), (uint32_t)(c->r[0]));  /* 00f3f7e8 MOV dword ptr [EDI + ECX*0x4 + 0x1c],EAX */
L_00f3f7ec: ;
    s3_instruction(c, 0x00f3f7ecu, 4u, 0x188e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x18u));  /* 00f3f7ec MOV EAX,dword ptr [ESI + ECX*0x4 + 0x18] */
    s3_instruction(c, 0x00f3f7f0u, 4u, 0x188f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x18u), (uint32_t)(c->r[0]));  /* 00f3f7f0 MOV dword ptr [EDI + ECX*0x4 + 0x18],EAX */
L_00f3f7f4: ;
    s3_instruction(c, 0x00f3f7f4u, 4u, 0x148e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x14u));  /* 00f3f7f4 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x14] */
    s3_instruction(c, 0x00f3f7f8u, 4u, 0x148f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x14u), (uint32_t)(c->r[0]));  /* 00f3f7f8 MOV dword ptr [EDI + ECX*0x4 + 0x14],EAX */
L_00f3f7fc: ;
    s3_instruction(c, 0x00f3f7fcu, 4u, 0x108e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x10u));  /* 00f3f7fc MOV EAX,dword ptr [ESI + ECX*0x4 + 0x10] */
    s3_instruction(c, 0x00f3f800u, 4u, 0x108f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x10u), (uint32_t)(c->r[0]));  /* 00f3f800 MOV dword ptr [EDI + ECX*0x4 + 0x10],EAX */
L_00f3f804: ;
    s3_instruction(c, 0x00f3f804u, 4u, 0xc8e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0xcu));  /* 00f3f804 MOV EAX,dword ptr [ESI + ECX*0x4 + 0xc] */
    s3_instruction(c, 0x00f3f808u, 4u, 0xc8f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0xcu), (uint32_t)(c->r[0]));  /* 00f3f808 MOV dword ptr [EDI + ECX*0x4 + 0xc],EAX */
L_00f3f80c: ;
    s3_instruction(c, 0x00f3f80cu, 4u, 0x88e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x8u));  /* 00f3f80c MOV EAX,dword ptr [ESI + ECX*0x4 + 0x8] */
    s3_instruction(c, 0x00f3f810u, 4u, 0x88f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x8u), (uint32_t)(c->r[0]));  /* 00f3f810 MOV dword ptr [EDI + ECX*0x4 + 0x8],EAX */
L_00f3f814: ;
    s3_instruction(c, 0x00f3f814u, 4u, 0x48e448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[1] * 4u + 0x4u));  /* 00f3f814 MOV EAX,dword ptr [ESI + ECX*0x4 + 0x4] */
    s3_instruction(c, 0x00f3f818u, 4u, 0x48f4489ull, 0x0ull);
    wr32((c->r[7] + c->r[1] * 4u + 0x4u), (uint32_t)(c->r[0]));  /* 00f3f818 MOV dword ptr [EDI + ECX*0x4 + 0x4],EAX */
    s3_instruction(c, 0x00f3f81cu, 7u, 0x8d048dull, 0x0ull);
    c->r[0] = c->r[1] * 4u;  /* 00f3f81c LEA EAX,dword ptr [ECX*0x4] */
    s3_instruction(c, 0x00f3f823u, 2u, 0xf003ull, 0x0ull);
    {   /* 00f3f823 ADD ESI,EAX */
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
    s3_instruction(c, 0x00f3f825u, 2u, 0xf803ull, 0x0ull);
    {   /* 00f3f825 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_00f3f827: ;
    s3_instruction(c, 0x00f3f827u, 7u, 0xf3f8309524ffull, 0x0ull);
    {   /* 00f3f827 JMP dword ptr [EDX*0x4 + 0xf3f830] */
        uint32_t t_ = rd32((c->r[2] * 4u + 0xf3f830u));
        switch (t_) {
        case 0xf3f840u: goto L_00f3f840;
        case 0xf3f848u: goto L_00f3f848;
        case 0xf3f858u: goto L_00f3f858;
        case 0xf3f86cu: goto L_00f3f86c;
        default: c->eip = 0xf3f827u; recomp_jump(c, t_); return;
        }
    }
L_00f3f840: ;
    s3_instruction(c, 0x00f3f840u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f840 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f843u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f843 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f844u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f844 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00f3f845: ;
    s3_instruction(c, 0x00f3f845u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f845 LEAVE */
    s3_instruction(c, 0x00f3f846u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f846 RET */
L_00f3f848: ;
    s3_instruction(c, 0x00f3f848u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f848 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f84bu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f84b MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f84eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f84e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f851u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f851 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f852u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f852 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f853u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f853 LEAVE */
    s3_instruction(c, 0x00f3f854u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f854 RET */
L_00f3f858: ;
    s3_instruction(c, 0x00f3f858u, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f858 MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f85bu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f85b MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f85eu, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f85e MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f861u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f861 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f864u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f864 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f867u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f867 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f868u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f868 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f869u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f869 LEAVE */
    s3_instruction(c, 0x00f3f86au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f86a RET */
L_00f3f86c: ;
    s3_instruction(c, 0x00f3f86cu, 3u, 0x3468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x3u))) & 0xffu);  /* 00f3f86c MOV AL,byte ptr [ESI + 0x3] */
    s3_instruction(c, 0x00f3f86fu, 3u, 0x34788ull, 0x0ull);
    wr8((c->r[7] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f86f MOV byte ptr [EDI + 0x3],AL */
    s3_instruction(c, 0x00f3f872u, 3u, 0x2468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2u))) & 0xffu);  /* 00f3f872 MOV AL,byte ptr [ESI + 0x2] */
    s3_instruction(c, 0x00f3f875u, 3u, 0x24788ull, 0x0ull);
    wr8((c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f875 MOV byte ptr [EDI + 0x2],AL */
    s3_instruction(c, 0x00f3f878u, 3u, 0x1468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1u))) & 0xffu);  /* 00f3f878 MOV AL,byte ptr [ESI + 0x1] */
    s3_instruction(c, 0x00f3f87bu, 3u, 0x14788ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00f3f87b MOV byte ptr [EDI + 0x1],AL */
    s3_instruction(c, 0x00f3f87eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f3f87e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f3f881u, 1u, 0x5eull, 0x0ull);
    {   /* 00f3f881 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f3f882u, 1u, 0x5full, 0x0ull);
    {   /* 00f3f882 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f3f883u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00f3f883 LEAVE */
    s3_instruction(c, 0x00f3f884u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f3f884 RET */
}
void fn_00f3f6a9(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f6a9u); }
void fn_00f3f70c(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f70cu); }
void fn_00f3f840(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f840u); }
void fn_00f3f845(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f845u); }
void fn_00f3f848(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f848u); }
void fn_00f3f858(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f858u); }
void fn_00f3f86c(X86 *RECOMP_CTX c) { body_00f3f520(c, 0xf3f86cu); }
static void body_00f45389(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf45448u: goto L_00f45448;
    default: break;
    }
    s3_instruction(c, 0x00f45389u, 1u, 0x55ull, 0x0ull);
    {   /* 00f45389 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4538au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00f4538a MOV EBP,ESP */
    s3_instruction(c, 0x00f4538cu, 3u, 0xf0e483ull, 0x0ull);
    {   /* 00f4538c AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f4538fu, 6u, 0x84ec81ull, 0x0ull);
    {   /* 00f4538f SUB ESP,0x84 */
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
    s3_instruction(c, 0x00f45395u, 5u, 0xf67120a1ull, 0x0ull);
    c->r[0] = rd32(0xf67120u);  /* 00f45395 MOV EAX,dword ptr [0xf67120] */
    s3_instruction(c, 0x00f4539au, 2u, 0xc433ull, 0x0ull);
    {   /* 00f4539a XOR EAX,ESP */
        uint32_t r_ = (c->r[0] ^ c->r[4]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f4539cu, 7u, 0x80248489ull, 0x0ull);
    wr32((c->r[4] + 0x80u), (uint32_t)(c->r[0]));  /* 00f4539c MOV dword ptr [ESP + 0x80],EAX */
    s3_instruction(c, 0x00f453a3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00f453a3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00f453a6u, 3u, 0x8b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[0]));  /* 00f453a6 MOVZX ECX,word ptr [EAX] */
    s3_instruction(c, 0x00f453a9u, 1u, 0x53ull, 0x0ull);
    {   /* 00f453a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453aau, 1u, 0x56ull, 0x0ull);
    {   /* 00f453aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453abu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00f453ab MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00f453aeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00f453ae MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00f453b0u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453b0 DEC EAX */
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
    s3_instruction(c, 0x00f453b1u, 1u, 0x57ull, 0x0ull);
    {   /* 00f453b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453b2u, 4u, 0xc244c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[1]));  /* 00f453b2 MOV dword ptr [ESP + 0xc],ECX */
    s3_instruction(c, 0x00f453b6u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453e3; }  /* 00f453b6 JE 0xf453e3 */
    s3_instruction(c, 0x00f453b8u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453b8 DEC EAX */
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
    s3_instruction(c, 0x00f453b9u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453df; }  /* 00f453b9 JE 0xf453df */
    s3_instruction(c, 0x00f453bbu, 1u, 0x48ull, 0x0ull);
    {   /* 00f453bb DEC EAX */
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
    s3_instruction(c, 0x00f453bcu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453db; }  /* 00f453bc JE 0xf453db */
    s3_instruction(c, 0x00f453beu, 1u, 0x48ull, 0x0ull);
    {   /* 00f453be DEC EAX */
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
    s3_instruction(c, 0x00f453bfu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453d7; }  /* 00f453bf JE 0xf453d7 */
    s3_instruction(c, 0x00f453c1u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453c1 DEC EAX */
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
    s3_instruction(c, 0x00f453c2u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453e3; }  /* 00f453c2 JE 0xf453e3 */
    s3_instruction(c, 0x00f453c4u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453c4 DEC EAX */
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
    s3_instruction(c, 0x00f453c5u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453c5 DEC EAX */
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
    s3_instruction(c, 0x00f453c6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f453cf; }  /* 00f453c6 JE 0xf453cf */
    s3_instruction(c, 0x00f453c8u, 1u, 0x48ull, 0x0ull);
    {   /* 00f453c8 DEC EAX */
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
    s3_instruction(c, 0x00f453c9u, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f4543f; }  /* 00f453c9 JNE 0xf4543f */
    s3_instruction(c, 0x00f453cbu, 2u, 0x106aull, 0x0ull);
    {   /* 00f453cb PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453cdu, 2u, 0x16ebull, 0x0ull);
    goto L_00f453e5;  /* 00f453cd JMP 0xf453e5 */
L_00f453cf: ;
    s3_instruction(c, 0x00f453cfu, 6u, 0x106c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1u));  /* 00f453cf MOV dword ptr [ESI],0x1 */
    s3_instruction(c, 0x00f453d5u, 2u, 0x68ebull, 0x0ull);
    goto L_00f4543f;  /* 00f453d5 JMP 0xf4543f */
L_00f453d7: ;
    s3_instruction(c, 0x00f453d7u, 2u, 0x126aull, 0x0ull);
    {   /* 00f453d7 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453d9u, 2u, 0xaebull, 0x0ull);
    goto L_00f453e5;  /* 00f453d9 JMP 0xf453e5 */
L_00f453db: ;
    s3_instruction(c, 0x00f453dbu, 2u, 0x116aull, 0x0ull);
    {   /* 00f453db PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453ddu, 2u, 0x6ebull, 0x0ull);
    goto L_00f453e5;  /* 00f453dd JMP 0xf453e5 */
L_00f453df: ;
    s3_instruction(c, 0x00f453dfu, 2u, 0x46aull, 0x0ull);
    {   /* 00f453df PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453e1u, 2u, 0x2ebull, 0x0ull);
    goto L_00f453e5;  /* 00f453e1 JMP 0xf453e5 */
L_00f453e3: ;
    s3_instruction(c, 0x00f453e3u, 2u, 0x86aull, 0x0ull);
    {   /* 00f453e3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f453e5: ;
    s3_instruction(c, 0x00f453e5u, 1u, 0x5bull, 0x0ull);
    {   /* 00f453e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f453e6u, 1u, 0x51ull, 0x0ull);
    {   /* 00f453e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453e7u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00f453e7 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00f453eau, 1u, 0x57ull, 0x0ull);
    {   /* 00f453ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453ebu, 1u, 0x53ull, 0x0ull);
    {   /* 00f453eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f453ecu, 5u, 0x313ce8ull, 0x0ull);
    {   /* 00f453ec CALL 0xf4852d */
        c->r[4] -= 4; wr32(c->r[4], 0xf453f1u);
        recomp_call(c, 0xf4852du);
    }
    s3_verify_return(c, 0x00f453f1u);
    s3_instruction(c, 0x00f453f1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00f453f1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00f453f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f453f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f453f6u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f4543f; }  /* 00f453f6 JNE 0xf4543f */
    s3_instruction(c, 0x00f453f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00f453f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f453fbu, 3u, 0x10f883ull, 0x0ull);
    {   /* 00f453fb CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f453feu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f45411; }  /* 00f453fe JE 0xf45411 */
    s3_instruction(c, 0x00f45400u, 3u, 0x16f883ull, 0x0ull);
    {   /* 00f45400 CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f45403u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f45411; }  /* 00f45403 JE 0xf45411 */
    s3_instruction(c, 0x00f45405u, 3u, 0x1df883ull, 0x0ull);
    {   /* 00f45405 CMP EAX,0x1d */
        uint32_t a_ = c->r[0], b_ = 0x1du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f45408u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f45411; }  /* 00f45408 JE 0xf45411 */
    s3_instruction(c, 0x00f4540au, 5u, 0xfe50246483ull, 0x0ull);
    {   /* 00f4540a AND dword ptr [ESP + 0x50],0xfffffffe */
        uint32_t ad_ = (c->r[4] + 0x50u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f4540fu, 2u, 0x15ebull, 0x0ull);
    goto L_00f45426;  /* 00f4540f JMP 0xf45426 */
L_00f45411: ;
    s3_instruction(c, 0x00f45411u, 4u, 0x50244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x50u));  /* 00f45411 MOV ECX,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00f45415u, 3u, 0x1046ddull, 0x0ull);
    fpush(c, rdf64((c->r[6] + 0x10u)));  /* 00f45415 FLD double ptr [ESI + 0x10] */
    s3_instruction(c, 0x00f45418u, 3u, 0xe3e183ull, 0x0ull);
    {   /* 00f45418 AND ECX,0xffffffe3 */
        uint32_t r_ = (c->r[1] & 0xffffffe3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f4541bu, 4u, 0x40245cddull, 0x0ull);
    {   /* 00f4541b FSTP double ptr [ESP + 0x40] */
        wrf64((c->r[4] + 0x40u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00f4541fu, 3u, 0x3c983ull, 0x0ull);
    {   /* 00f4541f OR ECX,0x3 */
        uint32_t r_ = (c->r[1] | 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f45422u, 4u, 0x50244c89ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[1]));  /* 00f45422 MOV dword ptr [ESP + 0x50],ECX */
L_00f45426: ;
    s3_instruction(c, 0x00f45426u, 1u, 0x57ull, 0x0ull);
    {   /* 00f45426 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f45427u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00f45427 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00f4542au, 1u, 0x51ull, 0x0ull);
    {   /* 00f4542a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4542bu, 1u, 0x50ull, 0x0ull);
    {   /* 00f4542b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4542cu, 1u, 0x53ull, 0x0ull);
    {   /* 00f4542c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4542du, 4u, 0x1c24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x1cu);  /* 00f4542d LEA EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00f45431u, 1u, 0x50ull, 0x0ull);
    {   /* 00f45431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f45432u, 4u, 0x2424448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x24u);  /* 00f45432 LEA EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00f45436u, 1u, 0x50ull, 0x0ull);
    {   /* 00f45436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f45437u, 5u, 0x30d0e8ull, 0x0ull);
    {   /* 00f45437 CALL 0xf4850c */
        c->r[4] -= 4; wr32(c->r[4], 0xf4543cu);
        recomp_call(c, 0xf4850cu);
    }
    s3_verify_return(c, 0x00f4543cu);
    s3_instruction(c, 0x00f4543cu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00f4543c ADD ESP,0x18 */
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
L_00f4543f: ;
    s3_instruction(c, 0x00f4543fu, 5u, 0xffff68ull, 0x0ull);
    {   /* 00f4543f PUSH 0xffff */
        uint32_t v_ = 0xffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f45444u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00f45444 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00f45448: ;
    s3_instruction(c, 0x00f45448u, 5u, 0x3300e8ull, 0x0ull);
    {   /* 00f45448 CALL 0xf4874d */
        c->r[4] -= 4; wr32(c->r[4], 0xf4544du);
        recomp_call(c, 0xf4874du);
    }
    s3_verify_return(c, 0x00f4544du);
    s3_instruction(c, 0x00f4544du, 3u, 0x83e83ull, 0x0ull);
    {   /* 00f4544d CMP dword ptr [ESI],0x8 */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f45450u, 1u, 0x59ull, 0x0ull);
    {   /* 00f45450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f45451u, 1u, 0x59ull, 0x0ull);
    {   /* 00f45451 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f45452u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f45468; }  /* 00f45452 JE 0xf45468 */
    s3_instruction(c, 0x00f45454u, 7u, 0xf68ac83d83ull, 0x0ull);
    {   /* 00f45454 CMP dword ptr [0xf68ac8],0x0 */
        uint32_t ad_ = 0xf68ac8u;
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
    s3_instruction(c, 0x00f4545bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f45468; }  /* 00f4545b JNE 0xf45468 */
    s3_instruction(c, 0x00f4545du, 1u, 0x56ull, 0x0ull);
    {   /* 00f4545d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4545eu, 5u, 0x2dcce8ull, 0x0ull);
    {   /* 00f4545e CALL 0xf4822f */
        c->r[4] -= 4; wr32(c->r[4], 0xf45463u);
        recomp_call(c, 0xf4822fu);
    }
    s3_verify_return(c, 0x00f45463u);
    s3_instruction(c, 0x00f45463u, 2u, 0xc085ull, 0x0ull);
    {   /* 00f45463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f45465u, 1u, 0x59ull, 0x0ull);
    {   /* 00f45465 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00f45466u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00f45470; }  /* 00f45466 JNE 0xf45470 */
L_00f45468: ;
    s3_instruction(c, 0x00f45468u, 2u, 0x36ffull, 0x0ull);
    {   /* 00f45468 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f4546au, 5u, 0x329fe8ull, 0x0ull);
    {   /* 00f4546a CALL 0xf4870e */
        c->r[4] -= 4; wr32(c->r[4], 0xf4546fu);
        recomp_call(c, 0xf4870eu);
    }
    s3_verify_return(c, 0x00f4546fu);
    s3_instruction(c, 0x00f4546fu, 1u, 0x59ull, 0x0ull);
    {   /* 00f4546f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00f45470: ;
    s3_instruction(c, 0x00f45470u, 7u, 0x8c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8cu));  /* 00f45470 MOV ECX,dword ptr [ESP + 0x8c] */
    s3_instruction(c, 0x00f45477u, 1u, 0x5full, 0x0ull);
    {   /* 00f45477 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00f45478u, 1u, 0x5eull, 0x0ull);
    {   /* 00f45478 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00f45479u, 1u, 0x5bull, 0x0ull);
    {   /* 00f45479 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00f4547au, 2u, 0xcc33ull, 0x0ull);
    {   /* 00f4547a XOR ECX,ESP */
        uint32_t r_ = (c->r[1] ^ c->r[4]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f4547cu, 5u, 0xffff06efe8ull, 0x0ull);
    {   /* 00f4547c CALL 0xf35b70 */
        c->r[4] -= 4; wr32(c->r[4], 0xf45481u);
        recomp_call(c, 0xf35b70u);
    }
    s3_verify_return(c, 0x00f45481u);
    s3_instruction(c, 0x00f45481u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00f45481 MOV ESP,EBP */
    s3_instruction(c, 0x00f45483u, 1u, 0x5dull, 0x0ull);
    {   /* 00f45483 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00f45484u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f45484 RET */
}
void fn_00f45448(X86 *RECOMP_CTX c) { body_00f45389(c, 0xf45448u); }
static void body_00f487ca(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xf48825u: goto L_00f48825;
    default: break;
    }
    s3_instruction(c, 0x00f487cau, 2u, 0x86aull, 0x0ull);
    {   /* 00f487ca PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f487ccu, 5u, 0xf6179868ull, 0x0ull);
    {   /* 00f487cc PUSH 0xf61798 */
        uint32_t v_ = 0xf61798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00f487d1u, 5u, 0xffff105ee8ull, 0x0ull);
    {   /* 00f487d1 CALL 0xf39834 */
        c->r[4] -= 4; wr32(c->r[4], 0xf487d6u);
        recomp_call(c, 0xf39834u);
    }
    s3_verify_return(c, 0x00f487d6u);
    s3_instruction(c, 0x00f487d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00f487d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f487d8u, 6u, 0xf902c80539ull, 0x0ull);
    {   /* 00f487d8 CMP dword ptr [0xf902c8],EAX */
        uint32_t ad_ = 0xf902c8u;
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
    s3_instruction(c, 0x00f487deu, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f48836; }  /* 00f487de JE 0xf48836 */
    s3_instruction(c, 0x00f487e0u, 4u, 0x400845f6ull, 0x0ull);
    {   /* 00f487e0 TEST byte ptr [EBP + 0x8],0x40 */
        uint32_t r_ = (rd8((c->r[5] + 0x8u)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f487e4u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f4882e; }  /* 00f487e4 JE 0xf4882e */
    s3_instruction(c, 0x00f487e6u, 6u, 0xf68bd00539ull, 0x0ull);
    {   /* 00f487e6 CMP dword ptr [0xf68bd0],EAX */
        uint32_t ad_ = 0xf68bd0u;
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
    s3_instruction(c, 0x00f487ecu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00f4882e; }  /* 00f487ec JE 0xf4882e */
    s3_instruction(c, 0x00f487eeu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00f487ee MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00f487f1u, 4u, 0x855ae0full, 0x0ull);
    c->mxcsr_xor = rd32((c->r[5] + 0x8u)) ^ 0x1f80u;  /* 00f487f1 LDMXCSR dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00f487f5u, 2u, 0x2eebull, 0x0ull);
    goto L_00f48825;  /* 00f487f5 JMP 0xf48825 */
L_00f48825: ;
    s3_instruction(c, 0x00f48825u, 7u, 0xfffffffefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffeu));  /* 00f48825 MOV dword ptr [EBP + -0x4],0xfffffffe */
    s3_instruction(c, 0x00f4882cu, 2u, 0x8ebull, 0x0ull);
    goto L_00f48836;  /* 00f4882c JMP 0xf48836 */
L_00f4882e: ;
    s3_instruction(c, 0x00f4882eu, 4u, 0xbf086583ull, 0x0ull);
    {   /* 00f4882e AND dword ptr [EBP + 0x8],0xffffffbf */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0xffffffbfu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00f48832u, 4u, 0x855ae0full, 0x0ull);
    c->mxcsr_xor = rd32((c->r[5] + 0x8u)) ^ 0x1f80u;  /* 00f48832 LDMXCSR dword ptr [EBP + 0x8] */
L_00f48836: ;
    s3_instruction(c, 0x00f48836u, 5u, 0xffff103ee8ull, 0x0ull);
    {   /* 00f48836 CALL 0xf39879 */
        c->r[4] -= 4; wr32(c->r[4], 0xf4883bu);
        recomp_call(c, 0xf39879u);
    }
    s3_verify_return(c, 0x00f4883bu);
    s3_instruction(c, 0x00f4883bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00f4883b RET */
}
void fn_00f48825(X86 *RECOMP_CTX c) { body_00f487ca(c, 0xf48825u); }
