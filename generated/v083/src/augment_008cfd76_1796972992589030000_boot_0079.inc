#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007939ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007939bau, 1u, 0x55ull, 0x0ull);
    {   /* 007939ba PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939bbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007939bb MOV EBP,ESP */
    s3_instruction(c, 0x007939bdu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007939bd MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007939c0u, 1u, 0x53ull, 0x0ull);
    {   /* 007939c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007939c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939c2u, 1u, 0x57ull, 0x0ull);
    {   /* 007939c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939c3u, 5u, 0xdb3e8ull, 0x0ull);
    {   /* 007939c3 CALL 0x79477b */
        c->r[4] -= 4; wr32(c->r[4], 0x7939c8u);
        CALL_FN(0079477b);
    }
    s3_verify_return(c, 0x007939c8u);
    s3_instruction(c, 0x007939c8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007939c8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007939cbu, 3u, 0x2076ffull, 0x0ull);
    {   /* 007939cb PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939ceu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 007939ce LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007939d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007939d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939d2u, 5u, 0xffc82b8ce8ull, 0x0ull);
    {   /* 007939d2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7939d7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007939d7u);
    s3_instruction(c, 0x007939d7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007939d7 CDQ */
    s3_instruction(c, 0x007939d8u, 5u, 0x3e8bbull, 0x0ull);
    c->r[3] = 0x3e8u;  /* 007939d8 MOV EBX,0x3e8 */
    s3_instruction(c, 0x007939ddu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007939dd MOV ECX,EBX */
    s3_instruction(c, 0x007939dfu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7939dfu);  /* 007939df IDIV ECX */
    s3_instruction(c, 0x007939e1u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007939e1 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939e4u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 007939e4 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007939e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007939e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939e8u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 007939e8 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x007939ebu, 5u, 0xffc82b73e8ull, 0x0ull);
    {   /* 007939eb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7939f0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007939f0u);
    s3_instruction(c, 0x007939f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007939f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007939f3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007939f3 MOV EDI,EAX */
    s3_instruction(c, 0x007939f5u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007939f5 MOV EAX,ECX */
    s3_instruction(c, 0x007939f7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007939f7 CDQ */
    s3_instruction(c, 0x007939f8u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x7939f8u);  /* 007939f8 IDIV EBX */
    s3_instruction(c, 0x007939fau, 3u, 0x10c483ull, 0x0ull);
    {   /* 007939fa ADD ESP,0x10 */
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
    s3_instruction(c, 0x007939fdu, 2u, 0x646aull, 0x0ull);
    {   /* 007939fd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007939ffu, 1u, 0x5bull, 0x0ull);
    {   /* 007939ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00793a00u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00793a00 MOV EAX,EDX */
    s3_instruction(c, 0x00793a02u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00793a02 CDQ */
    s3_instruction(c, 0x00793a03u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x793a03u);  /* 00793a03 IDIV EBX */
    s3_instruction(c, 0x00793a05u, 3u, 0xe883ull, 0x0ull);
    {   /* 00793a05 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00793a08u, 6u, 0x2f3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00793d01; }  /* 00793a08 JE 0x793d01 */
    s3_instruction(c, 0x00793a0eu, 1u, 0x48ull, 0x0ull);
    {   /* 00793a0e DEC EAX */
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
    s3_instruction(c, 0x00793a0fu, 6u, 0x2a3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00793cb8; }  /* 00793a0f JE 0x793cb8 */
    s3_instruction(c, 0x00793a15u, 1u, 0x48ull, 0x0ull);
    {   /* 00793a15 DEC EAX */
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
    s3_instruction(c, 0x00793a16u, 6u, 0x23d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00793c59; }  /* 00793a16 JE 0x793c59 */
    s3_instruction(c, 0x00793a1cu, 1u, 0x48ull, 0x0ull);
    {   /* 00793a1c DEC EAX */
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
    s3_instruction(c, 0x00793a1du, 6u, 0x1a1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00793bc4; }  /* 00793a1d JE 0x793bc4 */
    s3_instruction(c, 0x00793a23u, 1u, 0x48ull, 0x0ull);
    {   /* 00793a23 DEC EAX */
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
    s3_instruction(c, 0x00793a24u, 6u, 0x136840full, 0x0ull);
    if (c->eflags_zf) { goto L_00793b60; }  /* 00793a24 JE 0x793b60 */
    s3_instruction(c, 0x00793a2au, 1u, 0x48ull, 0x0ull);
    {   /* 00793a2a DEC EAX */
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
    s3_instruction(c, 0x00793a2bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793a34; }  /* 00793a2b JE 0x793a34 */
L_00793a2d: ;
    s3_instruction(c, 0x00793a2du, 2u, 0xc033ull, 0x0ull);
    {   /* 00793a2d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a2fu, 5u, 0x350e9ull, 0x0ull);
    goto L_00793d84;  /* 00793a2f JMP 0x793d84 */
L_00793a34: ;
    s3_instruction(c, 0x00793a34u, 2u, 0xc033ull, 0x0ull);
    {   /* 00793a34 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a36u, 6u, 0x1f4f981ull, 0x0ull);
    {   /* 00793a36 CMP ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a3cu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00793a3c SETE AL */
    s3_instruction(c, 0x00793a3fu, 2u, 0xa6aull, 0x0ull);
    {   /* 00793a3f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a41u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00793a41 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00793a44u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00793a44 MOV EAX,ECX */
    s3_instruction(c, 0x00793a46u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00793a46 CDQ */
    s3_instruction(c, 0x00793a47u, 1u, 0x59ull, 0x0ull);
    {   /* 00793a47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793a48u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x793a48u);  /* 00793a48 IDIV ECX */
    s3_instruction(c, 0x00793a4au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00793a4a MOV EBX,EAX */
    s3_instruction(c, 0x00793a4cu, 3u, 0x33fb83ull, 0x0ull);
    {   /* 00793a4c CMP EBX,0x33 */
        uint32_t a_ = c->r[3], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a4fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793a6a; }  /* 00793a4f JE 0x793a6a */
    s3_instruction(c, 0x00793a51u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00793a51 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a54u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 00793a54 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00793a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a58u, 5u, 0xffc82b06e8ull, 0x0ull);
    {   /* 00793a58 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793a5du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793a5du);
    s3_instruction(c, 0x00793a5du, 5u, 0x5dc3dull, 0x0ull);
    {   /* 00793a5d CMP EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a62u, 1u, 0x59ull, 0x0ull);
    {   /* 00793a62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793a63u, 1u, 0x59ull, 0x0ull);
    {   /* 00793a63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793a64u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793a6a; }  /* 00793a64 JE 0x793a6a */
    s3_instruction(c, 0x00793a66u, 2u, 0xc033ull, 0x0ull);
    {   /* 00793a66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a68u, 2u, 0x3ebull, 0x0ull);
    goto L_00793a6d;  /* 00793a68 JMP 0x793a6d */
L_00793a6a: ;
    s3_instruction(c, 0x00793a6au, 2u, 0x16aull, 0x0ull);
    {   /* 00793a6a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a6cu, 1u, 0x58ull, 0x0ull);
    {   /* 00793a6c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00793a6d: ;
    s3_instruction(c, 0x00793a6du, 2u, 0xc933ull, 0x0ull);
    {   /* 00793a6d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a6fu, 3u, 0x34fb83ull, 0x0ull);
    {   /* 00793a6f CMP EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a72u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00793a72 SETE CL */
    s3_instruction(c, 0x00793a75u, 2u, 0xd233ull, 0x0ull);
    {   /* 00793a75 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a77u, 2u, 0xc23bull, 0x0ull);
    {   /* 00793a77 CMP EAX,EDX */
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
    s3_instruction(c, 0x00793a79u, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793aec; }  /* 00793a79 JNE 0x793aec */
    s3_instruction(c, 0x00793a7bu, 3u, 0x85539ull, 0x0ull);
    {   /* 00793a7b CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00793a7eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793a85; }  /* 00793a7e JE 0x793a85 */
    s3_instruction(c, 0x00793a80u, 3u, 0xc5539ull, 0x0ull);
    {   /* 00793a80 CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00793a83u, 2u, 0x6775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793aec; }  /* 00793a83 JNE 0x793aec */
L_00793a85: ;
    s3_instruction(c, 0x00793a85u, 2u, 0xca3bull, 0x0ull);
    {   /* 00793a85 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793a87u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00793a93; }  /* 00793a87 JNE 0x793a93 */
    s3_instruction(c, 0x00793a89u, 3u, 0x85539ull, 0x0ull);
    {   /* 00793a89 CMP dword ptr [EBP + 0x8],EDX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00793a8cu, 2u, 0x9f74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793a8c JE 0x793a2d */
    s3_instruction(c, 0x00793a8eu, 3u, 0xc5539ull, 0x0ull);
    {   /* 00793a8e CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00793a91u, 2u, 0x9a75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793a91 JNE 0x793a2d */
L_00793a93: ;
    s3_instruction(c, 0x00793a93u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00793a93 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a96u, 3u, 0x24468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x24u);  /* 00793a96 LEA EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00793a99u, 1u, 0x50ull, 0x0ull);
    {   /* 00793a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793a9au, 7u, 0xcbd1c8dull, 0x0ull);
    c->r[3] = (c->r[7] * 4u + 0xcu);  /* 00793a9a LEA EBX,dword ptr [EDI*0x4 + 0xc] */
    s3_instruction(c, 0x00793aa1u, 5u, 0xffc82abde8ull, 0x0ull);
    {   /* 00793aa1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793aa6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793aa6u);
    s3_instruction(c, 0x00793aa6u, 2u, 0xf82bull, 0x0ull);
    {   /* 00793aa6 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793aa8u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793aa8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793aaau, 1u, 0x59ull, 0x0ull);
    {   /* 00793aaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793aabu, 1u, 0x59ull, 0x0ull);
    {   /* 00793aab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793aacu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793ab3; }  /* 00793aac JLE 0x793ab3 */
    s3_instruction(c, 0x00793aaeu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00793aae MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00793ab1u, 2u, 0x4ebull, 0x0ull);
    goto L_00793ab7;  /* 00793ab1 JMP 0x793ab7 */
L_00793ab3: ;
    s3_instruction(c, 0x00793ab3u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793ab3 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793ab7: ;
    s3_instruction(c, 0x00793ab7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793ab7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793abau, 2u, 0x406aull, 0x0ull);
    {   /* 00793aba PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793abcu, 1u, 0x5full, 0x0ull);
    {   /* 00793abc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793abdu, 2u, 0xff6aull, 0x0ull);
    {   /* 00793abd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793abfu, 5u, 0xcd9e8ull, 0x0ull);
    {   /* 00793abf CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793ac4u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793ac4u);
    s3_instruction(c, 0x00793ac4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793ac4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793ac7u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00793ac7 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00793ac9u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793ac9 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793accu, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793acc PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793acfu, 3u, 0x30c683ull, 0x0ull);
    {   /* 00793acf ADD ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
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
    s3_instruction(c, 0x00793ad2u, 1u, 0x56ull, 0x0ull);
    {   /* 00793ad2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ad3u, 5u, 0xffc82a8be8ull, 0x0ull);
    {   /* 00793ad3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793ad8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793ad8u);
    s3_instruction(c, 0x00793ad8u, 2u, 0xd82bull, 0x0ull);
    {   /* 00793ad8 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793adau, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793ada TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793adcu, 1u, 0x59ull, 0x0ull);
    {   /* 00793adc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793addu, 1u, 0x59ull, 0x0ull);
    {   /* 00793add POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793adeu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793ae2; }  /* 00793ade JG 0x793ae2 */
    s3_instruction(c, 0x00793ae0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00793ae0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793ae2: ;
    s3_instruction(c, 0x00793ae2u, 5u, 0x80beull, 0x0ull);
    c->r[6] = 0x80u;  /* 00793ae2 MOV ESI,0x80 */
    s3_instruction(c, 0x00793ae7u, 5u, 0x286e9ull, 0x0ull);
    goto L_00793d72;  /* 00793ae7 JMP 0x793d72 */
L_00793aec: ;
    s3_instruction(c, 0x00793aecu, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00793aec CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793aefu, 3u, 0x3f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7]);  /* 00793aef LEA EBX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00793af2u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793af7; }  /* 00793af2 JLE 0x793af7 */
    s3_instruction(c, 0x00793af4u, 3u, 0x145f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x14u);  /* 00793af4 LEA EBX,dword ptr [EDI + 0x14] */
L_00793af7: ;
    s3_instruction(c, 0x00793af7u, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793af7 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793afau, 3u, 0xbf3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u);  /* 00793afa LEA EDI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00793afdu, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00793afd LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793b00u, 2u, 0xfb2bull, 0x0ull);
    {   /* 00793b00 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00793b02u, 1u, 0x50ull, 0x0ull);
    {   /* 00793b02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b03u, 3u, 0xcc783ull, 0x0ull);
    {   /* 00793b03 ADD EDI,0xc */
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
    s3_instruction(c, 0x00793b06u, 5u, 0xffc82a58e8ull, 0x0ull);
    {   /* 00793b06 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793b0bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793b0bu);
    s3_instruction(c, 0x00793b0bu, 2u, 0xd82bull, 0x0ull);
    {   /* 00793b0b SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793b0du, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793b0d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793b0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00793b0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b10u, 1u, 0x59ull, 0x0ull);
    {   /* 00793b10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b11u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793b18; }  /* 00793b11 JLE 0x793b18 */
    s3_instruction(c, 0x00793b13u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00793b13 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00793b16u, 2u, 0x4ebull, 0x0ull);
    goto L_00793b1c;  /* 00793b16 JMP 0x793b1c */
L_00793b18: ;
    s3_instruction(c, 0x00793b18u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793b18 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793b1c: ;
    s3_instruction(c, 0x00793b1cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793b1c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793b1fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00793b1f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b21u, 5u, 0x80bbull, 0x0ull);
    c->r[3] = 0x80u;  /* 00793b21 MOV EBX,0x80 */
    s3_instruction(c, 0x00793b26u, 5u, 0xc72e8ull, 0x0ull);
    {   /* 00793b26 CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793b2bu);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793b2bu);
    s3_instruction(c, 0x00793b2bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793b2b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793b2eu, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00793b2e MOV dword ptr [EAX],EBX */
L_00793b30: ;
    s3_instruction(c, 0x00793b30u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793b30 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793b33u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00793b33 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b36u, 3u, 0x24c683ull, 0x0ull);
    {   /* 00793b36 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x00793b39u, 1u, 0x56ull, 0x0ull);
    {   /* 00793b39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b3au, 5u, 0xffc82a24e8ull, 0x0ull);
    {   /* 00793b3a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793b3fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793b3fu);
    s3_instruction(c, 0x00793b3fu, 2u, 0xf82bull, 0x0ull);
    {   /* 00793b3f SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793b41u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793b41 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793b43u, 1u, 0x59ull, 0x0ull);
    {   /* 00793b43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b44u, 1u, 0x59ull, 0x0ull);
    {   /* 00793b44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b45u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793b49; }  /* 00793b45 JG 0x793b49 */
    s3_instruction(c, 0x00793b47u, 2u, 0xff33ull, 0x0ull);
    {   /* 00793b47 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793b49: ;
    s3_instruction(c, 0x00793b49u, 2u, 0x406aull, 0x0ull);
    {   /* 00793b49 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b4bu, 1u, 0x5eull, 0x0ull);
    {   /* 00793b4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00793b4c: ;
    s3_instruction(c, 0x00793b4cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793b4c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793b4fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00793b4f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b51u, 5u, 0xc47e8ull, 0x0ull);
    {   /* 00793b51 CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793b56u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793b56u);
    s3_instruction(c, 0x00793b56u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00793b56 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00793b58u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00793b58 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00793b5bu, 5u, 0x221e9ull, 0x0ull);
    goto L_00793d81;  /* 00793b5b JMP 0x793d81 */
L_00793b60: ;
    s3_instruction(c, 0x00793b60u, 3u, 0x28ff83ull, 0x0ull);
    {   /* 00793b60 CMP EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793b63u, 3u, 0x3f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7]);  /* 00793b63 LEA EBX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00793b66u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793b6b; }  /* 00793b66 JLE 0x793b6b */
    s3_instruction(c, 0x00793b68u, 3u, 0x285f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x28u);  /* 00793b68 LEA EBX,dword ptr [EDI + 0x28] */
L_00793b6b: ;
    s3_instruction(c, 0x00793b6bu, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793b6b PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b6eu, 3u, 0xbf3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u);  /* 00793b6e LEA EDI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00793b71u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00793b71 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793b74u, 2u, 0xfb2bull, 0x0ull);
    {   /* 00793b74 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00793b76u, 1u, 0x50ull, 0x0ull);
    {   /* 00793b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b77u, 3u, 0xcc783ull, 0x0ull);
    {   /* 00793b77 ADD EDI,0xc */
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
    s3_instruction(c, 0x00793b7au, 5u, 0xffc829e4e8ull, 0x0ull);
    {   /* 00793b7a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793b7fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793b7fu);
    s3_instruction(c, 0x00793b7fu, 2u, 0xd82bull, 0x0ull);
    {   /* 00793b7f SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793b81u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793b81 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793b83u, 1u, 0x59ull, 0x0ull);
    {   /* 00793b83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b84u, 1u, 0x59ull, 0x0ull);
    {   /* 00793b84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793b85u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793b8c; }  /* 00793b85 JLE 0x793b8c */
    s3_instruction(c, 0x00793b87u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00793b87 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00793b8au, 2u, 0x4ebull, 0x0ull);
    goto L_00793b90;  /* 00793b8a JMP 0x793b90 */
L_00793b8c: ;
    s3_instruction(c, 0x00793b8cu, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793b8c AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793b90: ;
    s3_instruction(c, 0x00793b90u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793b90 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793b93u, 2u, 0xff6aull, 0x0ull);
    {   /* 00793b93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793b95u, 5u, 0x80bbull, 0x0ull);
    c->r[3] = 0x80u;  /* 00793b95 MOV EBX,0x80 */
    s3_instruction(c, 0x00793b9au, 5u, 0xbfee8ull, 0x0ull);
    {   /* 00793b9a CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793b9fu);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793b9fu);
    s3_instruction(c, 0x00793b9fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793b9f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793ba2u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00793ba2 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00793ba4u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793ba4 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793ba7u, 3u, 0x5076ffull, 0x0ull);
    {   /* 00793ba7 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793baau, 3u, 0x48c683ull, 0x0ull);
    {   /* 00793baa ADD ESI,0x48 */
        uint32_t a_ = c->r[6], b_ = 0x48u;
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
    s3_instruction(c, 0x00793badu, 1u, 0x56ull, 0x0ull);
    {   /* 00793bad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793baeu, 5u, 0xffc829b0e8ull, 0x0ull);
    {   /* 00793bae CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793bb3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793bb3u);
    s3_instruction(c, 0x00793bb3u, 2u, 0xf82bull, 0x0ull);
    {   /* 00793bb3 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793bb5u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793bb5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793bb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00793bb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00793bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793bb9u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793bbd; }  /* 00793bb9 JG 0x793bbd */
    s3_instruction(c, 0x00793bbbu, 2u, 0xff33ull, 0x0ull);
    {   /* 00793bbb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793bbd: ;
    s3_instruction(c, 0x00793bbdu, 5u, 0x200beull, 0x0ull);
    c->r[6] = 0x200u;  /* 00793bbd MOV ESI,0x200 */
    s3_instruction(c, 0x00793bc2u, 2u, 0x88ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00793b4c;  /* 00793bc2 JMP 0x793b4c */
L_00793bc4: ;
    s3_instruction(c, 0x00793bc4u, 6u, 0x12cf981ull, 0x0ull);
    {   /* 00793bc4 CMP ECX,0x12c */
        uint32_t a_ = c->r[1], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793bcau, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793bfc; }  /* 00793bca JE 0x793bfc */
    s3_instruction(c, 0x00793bccu, 6u, 0x135f981ull, 0x0ull);
    {   /* 00793bcc CMP ECX,0x135 */
        uint32_t a_ = c->r[1], b_ = 0x135u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793bd2u, 6u, 0xfffffe558e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793bd2 JLE 0x793a2d */
    s3_instruction(c, 0x00793bd8u, 6u, 0x138f981ull, 0x0ull);
    {   /* 00793bd8 CMP ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793bdeu, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793bfc; }  /* 00793bde JLE 0x793bfc */
    s3_instruction(c, 0x00793be0u, 6u, 0x13ff981ull, 0x0ull);
    {   /* 00793be0 CMP ECX,0x13f */
        uint32_t a_ = c->r[1], b_ = 0x13fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793be6u, 6u, 0xfffffe418e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793be6 JLE 0x793a2d */
    s3_instruction(c, 0x00793becu, 6u, 0x142f981ull, 0x0ull);
    {   /* 00793bec CMP ECX,0x142 */
        uint32_t a_ = c->r[1], b_ = 0x142u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793bf2u, 6u, 0xfffffe358f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793bf2 JG 0x793a2d */
    s3_instruction(c, 0x00793bf8u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00793bf8 MOV EBX,EDI */
    s3_instruction(c, 0x00793bfau, 2u, 0x3ebull, 0x0ull);
    goto L_00793bff;  /* 00793bfa JMP 0x793bff */
L_00793bfc: ;
    s3_instruction(c, 0x00793bfcu, 3u, 0x55f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x5u);  /* 00793bfc LEA EBX,dword ptr [EDI + 0x5] */
L_00793bff: ;
    s3_instruction(c, 0x00793bffu, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00793bff PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c02u, 3u, 0xbf3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u);  /* 00793c02 LEA EDI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00793c05u, 3u, 0x24468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x24u);  /* 00793c05 LEA EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00793c08u, 2u, 0xfb2bull, 0x0ull);
    {   /* 00793c08 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00793c0au, 1u, 0x50ull, 0x0ull);
    {   /* 00793c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c0bu, 3u, 0xcc783ull, 0x0ull);
    {   /* 00793c0b ADD EDI,0xc */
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
    s3_instruction(c, 0x00793c0eu, 5u, 0xffc82950e8ull, 0x0ull);
    {   /* 00793c0e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793c13u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793c13u);
    s3_instruction(c, 0x00793c13u, 2u, 0xd82bull, 0x0ull);
    {   /* 00793c13 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793c15u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793c15 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793c17u, 1u, 0x59ull, 0x0ull);
    {   /* 00793c17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c18u, 1u, 0x59ull, 0x0ull);
    {   /* 00793c18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c19u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793c20; }  /* 00793c19 JLE 0x793c20 */
    s3_instruction(c, 0x00793c1bu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00793c1b MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00793c1eu, 2u, 0x4ebull, 0x0ull);
    goto L_00793c24;  /* 00793c1e JMP 0x793c24 */
L_00793c20: ;
    s3_instruction(c, 0x00793c20u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793c20 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793c24: ;
    s3_instruction(c, 0x00793c24u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793c24 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793c27u, 2u, 0x406aull, 0x0ull);
    {   /* 00793c27 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c29u, 1u, 0x5bull, 0x0ull);
    {   /* 00793c29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00793c2au, 2u, 0xff6aull, 0x0ull);
    {   /* 00793c2a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c2cu, 5u, 0xb6ce8ull, 0x0ull);
    {   /* 00793c2c CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793c31u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793c31u);
    s3_instruction(c, 0x00793c31u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793c31 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793c34u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00793c34 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00793c36u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793c36 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793c39u, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793c39 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c3cu, 3u, 0x30c683ull, 0x0ull);
    {   /* 00793c3c ADD ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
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
    s3_instruction(c, 0x00793c3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00793c3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c40u, 5u, 0xffc8291ee8ull, 0x0ull);
    {   /* 00793c40 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793c45u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793c45u);
    s3_instruction(c, 0x00793c45u, 2u, 0xf82bull, 0x0ull);
    {   /* 00793c45 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793c47u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793c47 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793c49u, 1u, 0x59ull, 0x0ull);
    {   /* 00793c49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c4au, 1u, 0x59ull, 0x0ull);
    {   /* 00793c4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c4bu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793c4f; }  /* 00793c4b JG 0x793c4f */
    s3_instruction(c, 0x00793c4du, 2u, 0xff33ull, 0x0ull);
    {   /* 00793c4d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793c4f: ;
    s3_instruction(c, 0x00793c4fu, 5u, 0x80beull, 0x0ull);
    c->r[6] = 0x80u;  /* 00793c4f MOV ESI,0x80 */
    s3_instruction(c, 0x00793c54u, 5u, 0xfffffef3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00793b4c;  /* 00793c54 JMP 0x793b4c */
L_00793c59: ;
    s3_instruction(c, 0x00793c59u, 3u, 0x5076ffull, 0x0ull);
    {   /* 00793c59 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c5cu, 3u, 0x35f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x3u);  /* 00793c5c LEA EBX,dword ptr [EDI + 0x3] */
    s3_instruction(c, 0x00793c5fu, 3u, 0xbf3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u);  /* 00793c5f LEA EDI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00793c62u, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 00793c62 LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x00793c65u, 2u, 0xfb2bull, 0x0ull);
    {   /* 00793c65 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00793c67u, 1u, 0x50ull, 0x0ull);
    {   /* 00793c67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c68u, 3u, 0xcc783ull, 0x0ull);
    {   /* 00793c68 ADD EDI,0xc */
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
    s3_instruction(c, 0x00793c6bu, 5u, 0xffc828f3e8ull, 0x0ull);
    {   /* 00793c6b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793c70u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793c70u);
    s3_instruction(c, 0x00793c70u, 2u, 0xd82bull, 0x0ull);
    {   /* 00793c70 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793c72u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793c72 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793c74u, 1u, 0x59ull, 0x0ull);
    {   /* 00793c74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c75u, 1u, 0x59ull, 0x0ull);
    {   /* 00793c75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793c76u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793c7d; }  /* 00793c76 JLE 0x793c7d */
    s3_instruction(c, 0x00793c78u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00793c78 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00793c7bu, 2u, 0x4ebull, 0x0ull);
    goto L_00793c81;  /* 00793c7b JMP 0x793c81 */
L_00793c7d: ;
    s3_instruction(c, 0x00793c7du, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793c7d AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793c81: ;
    s3_instruction(c, 0x00793c81u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793c81 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793c84u, 2u, 0xff6aull, 0x0ull);
    {   /* 00793c84 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c86u, 5u, 0x200bbull, 0x0ull);
    c->r[3] = 0x200u;  /* 00793c86 MOV EBX,0x200 */
    s3_instruction(c, 0x00793c8bu, 5u, 0xb0de8ull, 0x0ull);
    {   /* 00793c8b CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793c90u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793c90u);
    s3_instruction(c, 0x00793c90u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793c90 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793c93u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00793c93 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00793c95u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793c95 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793c98u, 3u, 0x4476ffull, 0x0ull);
    {   /* 00793c98 PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c9bu, 3u, 0x3cc683ull, 0x0ull);
    {   /* 00793c9b ADD ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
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
    s3_instruction(c, 0x00793c9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00793c9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793c9fu, 5u, 0xffc828bfe8ull, 0x0ull);
    {   /* 00793c9f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793ca4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793ca4u);
    s3_instruction(c, 0x00793ca4u, 2u, 0xf82bull, 0x0ull);
    {   /* 00793ca4 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793ca6u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793ca6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793ca8u, 1u, 0x59ull, 0x0ull);
    {   /* 00793ca8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793ca9u, 1u, 0x59ull, 0x0ull);
    {   /* 00793ca9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793caau, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793cae; }  /* 00793caa JG 0x793cae */
    s3_instruction(c, 0x00793cacu, 2u, 0xff33ull, 0x0ull);
    {   /* 00793cac XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793cae: ;
    s3_instruction(c, 0x00793caeu, 5u, 0x100beull, 0x0ull);
    c->r[6] = 0x100u;  /* 00793cae MOV ESI,0x100 */
    s3_instruction(c, 0x00793cb3u, 5u, 0xfffffe94e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00793b4c;  /* 00793cb3 JMP 0x793b4c */
L_00793cb8: ;
    s3_instruction(c, 0x00793cb8u, 3u, 0x1eff83ull, 0x0ull);
    {   /* 00793cb8 CMP EDI,0x1e */
        uint32_t a_ = c->r[7], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793cbbu, 3u, 0x3f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7]);  /* 00793cbb LEA EBX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00793cbeu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793cc3; }  /* 00793cbe JLE 0x793cc3 */
    s3_instruction(c, 0x00793cc0u, 3u, 0x1e5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x1eu);  /* 00793cc0 LEA EBX,dword ptr [EDI + 0x1e] */
L_00793cc3: ;
    s3_instruction(c, 0x00793cc3u, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793cc3 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793cc6u, 3u, 0xbf3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 4u);  /* 00793cc6 LEA EDI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00793cc9u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00793cc9 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793cccu, 2u, 0xfb2bull, 0x0ull);
    {   /* 00793ccc SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00793cceu, 1u, 0x50ull, 0x0ull);
    {   /* 00793cce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793ccfu, 3u, 0xcc783ull, 0x0ull);
    {   /* 00793ccf ADD EDI,0xc */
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
    s3_instruction(c, 0x00793cd2u, 5u, 0xffc8288ce8ull, 0x0ull);
    {   /* 00793cd2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793cd7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793cd7u);
    s3_instruction(c, 0x00793cd7u, 2u, 0xd82bull, 0x0ull);
    {   /* 00793cd7 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793cd9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793cd9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793cdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00793cdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00793cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793cddu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793ce4; }  /* 00793cdd JLE 0x793ce4 */
    s3_instruction(c, 0x00793cdfu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00793cdf MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00793ce2u, 2u, 0x4ebull, 0x0ull);
    goto L_00793ce8;  /* 00793ce2 JMP 0x793ce8 */
L_00793ce4: ;
    s3_instruction(c, 0x00793ce4u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793ce4 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793ce8: ;
    s3_instruction(c, 0x00793ce8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793ce8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793cebu, 2u, 0xff6aull, 0x0ull);
    {   /* 00793ceb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793cedu, 5u, 0x80bbull, 0x0ull);
    c->r[3] = 0x80u;  /* 00793ced MOV EBX,0x80 */
    s3_instruction(c, 0x00793cf2u, 5u, 0xaa6e8ull, 0x0ull);
    {   /* 00793cf2 CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793cf7u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793cf7u);
    s3_instruction(c, 0x00793cf7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793cf7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793cfau, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 00793cfa MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x00793cfcu, 5u, 0xfffffe2fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00793b30;  /* 00793cfc JMP 0x793b30 */
L_00793d01: ;
    s3_instruction(c, 0x00793d01u, 2u, 0xc985ull, 0x0ull);
    {   /* 00793d01 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793d03u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00793d1e; }  /* 00793d03 JE 0x793d1e */
    s3_instruction(c, 0x00793d05u, 3u, 0x2076ffull, 0x0ull);
    {   /* 00793d05 PUSH dword ptr [ESI + 0x20] */
        uint32_t v_ = rd32((c->r[6] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d08u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 00793d08 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00793d0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00793d0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d0cu, 5u, 0xffc82852e8ull, 0x0ull);
    {   /* 00793d0c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793d11u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793d11u);
    s3_instruction(c, 0x00793d11u, 5u, 0x7d13dull, 0x0ull);
    {   /* 00793d11 CMP EAX,0x7d1 */
        uint32_t a_ = c->r[0], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793d16u, 1u, 0x59ull, 0x0ull);
    {   /* 00793d16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d17u, 1u, 0x59ull, 0x0ull);
    {   /* 00793d17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d18u, 6u, 0xfffffd0f850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00793a2d; }  /* 00793d18 JNE 0x793a2d */
L_00793d1e: ;
    s3_instruction(c, 0x00793d1eu, 3u, 0x3876ffull, 0x0ull);
    {   /* 00793d1e PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d21u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00793d21 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00793d24u, 1u, 0x50ull, 0x0ull);
    {   /* 00793d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d25u, 7u, 0xcbd1c8dull, 0x0ull);
    c->r[3] = (c->r[7] * 4u + 0xcu);  /* 00793d25 LEA EBX,dword ptr [EDI*0x4 + 0xc] */
    s3_instruction(c, 0x00793d2cu, 5u, 0xffc82832e8ull, 0x0ull);
    {   /* 00793d2c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793d31u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793d31u);
    s3_instruction(c, 0x00793d31u, 2u, 0xf82bull, 0x0ull);
    {   /* 00793d31 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00793d33u, 2u, 0xff85ull, 0x0ull);
    {   /* 00793d33 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793d35u, 1u, 0x59ull, 0x0ull);
    {   /* 00793d35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d36u, 1u, 0x59ull, 0x0ull);
    {   /* 00793d36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d37u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00793d3e; }  /* 00793d37 JLE 0x793d3e */
    s3_instruction(c, 0x00793d39u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 00793d39 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x00793d3cu, 2u, 0x4ebull, 0x0ull);
    goto L_00793d42;  /* 00793d3c JMP 0x793d42 */
L_00793d3e: ;
    s3_instruction(c, 0x00793d3eu, 4u, 0xc6583ull, 0x0ull);
    {   /* 00793d3e AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793d42: ;
    s3_instruction(c, 0x00793d42u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793d42 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793d45u, 2u, 0xff6aull, 0x0ull);
    {   /* 00793d45 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d47u, 5u, 0x80bfull, 0x0ull);
    c->r[7] = 0x80u;  /* 00793d47 MOV EDI,0x80 */
    s3_instruction(c, 0x00793d4cu, 5u, 0xa4ce8ull, 0x0ull);
    {   /* 00793d4c CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793d51u);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793d51u);
    s3_instruction(c, 0x00793d51u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00793d51 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00793d54u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00793d54 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00793d56u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00793d56 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00793d59u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00793d59 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d5cu, 3u, 0x24c683ull, 0x0ull);
    {   /* 00793d5c ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x00793d5fu, 1u, 0x56ull, 0x0ull);
    {   /* 00793d5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d60u, 5u, 0xffc827fee8ull, 0x0ull);
    {   /* 00793d60 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x793d65u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00793d65u);
    s3_instruction(c, 0x00793d65u, 2u, 0xd82bull, 0x0ull);
    {   /* 00793d65 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00793d67u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00793d67 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00793d69u, 1u, 0x59ull, 0x0ull);
    {   /* 00793d69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d6au, 1u, 0x59ull, 0x0ull);
    {   /* 00793d6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00793d6bu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00793d6f; }  /* 00793d6b JG 0x793d6f */
    s3_instruction(c, 0x00793d6du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00793d6d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00793d6f: ;
    s3_instruction(c, 0x00793d6fu, 2u, 0x406aull, 0x0ull);
    {   /* 00793d6f PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d71u, 1u, 0x5eull, 0x0ull);
    {   /* 00793d71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00793d72: ;
    s3_instruction(c, 0x00793d72u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00793d72 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00793d75u, 2u, 0xff6aull, 0x0ull);
    {   /* 00793d75 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d77u, 5u, 0xa21e8ull, 0x0ull);
    {   /* 00793d77 CALL 0x79479d */
        c->r[4] -= 4; wr32(c->r[4], 0x793d7cu);
        CALL_FN(0079479d);
    }
    s3_verify_return(c, 0x00793d7cu);
    s3_instruction(c, 0x00793d7cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00793d7c MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00793d7eu, 3u, 0x45889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 00793d7e MOV dword ptr [EAX + 0x4],EBX */
L_00793d81: ;
    s3_instruction(c, 0x00793d81u, 2u, 0x16aull, 0x0ull);
    {   /* 00793d81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00793d83u, 1u, 0x58ull, 0x0ull);
    {   /* 00793d83 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00793d84: ;
    s3_instruction(c, 0x00793d84u, 1u, 0x5full, 0x0ull);
    {   /* 00793d84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00793d85u, 1u, 0x5eull, 0x0ull);
    {   /* 00793d85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00793d86u, 1u, 0x5bull, 0x0ull);
    {   /* 00793d86 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00793d87u, 1u, 0x5dull, 0x0ull);
    {   /* 00793d87 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00793d88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00793d88 RET */
}
void fn_0079477b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079477bu, 1u, 0x51ull, 0x0ull);
    {   /* 0079477b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079477cu, 1u, 0x56ull, 0x0ull);
    {   /* 0079477c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079477du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079477d MOV ESI,ECX */
    s3_instruction(c, 0x0079477fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079477f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00794781u, 2u, 0xc085ull, 0x0ull);
    {   /* 00794781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794783u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079479a; }  /* 00794783 JE 0x79479a */
    s3_instruction(c, 0x00794785u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00794785 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00794789u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00794789 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0079478cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079478c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079478du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079478d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00794792u, 5u, 0xffc6ea56e8ull, 0x0ull);
    {   /* 00794792 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x794797u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00794797u);
    s3_instruction(c, 0x00794797u, 3u, 0x2683ull, 0x0ull);
    {   /* 00794797 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079479a: ;
    s3_instruction(c, 0x0079479au, 1u, 0x5eull, 0x0ull);
    {   /* 0079479a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079479bu, 1u, 0x59ull, 0x0ull);
    {   /* 0079479b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079479cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079479c RET */
}
void fn_0079479d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079479du, 1u, 0x55ull, 0x0ull);
    {   /* 0079479d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079479eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0079479e MOV EBP,ESP */
    s3_instruction(c, 0x007947a0u, 1u, 0x51ull, 0x0ull);
    {   /* 007947a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947a1u, 1u, 0x51ull, 0x0ull);
    {   /* 007947a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947a2u, 1u, 0x53ull, 0x0ull);
    {   /* 007947a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947a3u, 1u, 0x56ull, 0x0ull);
    {   /* 007947a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947a4u, 1u, 0x57ull, 0x0ull);
    {   /* 007947a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947a5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007947a5 MOV EDI,ECX */
    s3_instruction(c, 0x007947a7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007947a7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007947a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007947a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007947abu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 007947ab MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x007947aeu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007947b5; }  /* 007947ae JNE 0x7947b5 */
    s3_instruction(c, 0x007947b0u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 007947b0 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007947b3u, 2u, 0x6ebull, 0x0ull);
    goto L_007947bb;  /* 007947b3 JMP 0x7947bb */
L_007947b5: ;
    s3_instruction(c, 0x007947b5u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007947b5 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007947b8u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007947b8 MOV dword ptr [EBP + -0x4],EAX */
L_007947bb: ;
    s3_instruction(c, 0x007947bbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007947bb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007947beu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 007947be CMP ESI,-0x1 */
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
    s3_instruction(c, 0x007947c1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007947c6; }  /* 007947c1 JNE 0x7947c6 */
    s3_instruction(c, 0x007947c3u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 007947c3 MOV ESI,dword ptr [EBP + -0x4] */
L_007947c6: ;
    s3_instruction(c, 0x007947c6u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 007947c6 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x007947c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007947c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947cau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007947ca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007947cdu, 2u, 0x26aull, 0x0ull);
    {   /* 007947cd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947cfu, 1u, 0x40ull, 0x0ull);
    {   /* 007947cf INC EAX */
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
    s3_instruction(c, 0x007947d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007947d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007947d1 MOV ECX,EDI */
    s3_instruction(c, 0x007947d3u, 5u, 0xfbae8ull, 0x0ull);
    {   /* 007947d3 CALL 0x795792 */
        c->r[4] -= 4; wr32(c->r[4], 0x7947d8u);
        CALL_FN(00795792);
    }
    s3_verify_return(c, 0x007947d8u);
    s3_instruction(c, 0x007947d8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007947d8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007947dau, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 007947da MOV EBX,ESI */
    s3_instruction(c, 0x007947dcu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 007947dc LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x007947e3u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 007947e3 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x007947e9u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 007947e9 ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x007947ecu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 007947ec SHL EBX,0x3 */
    s3_instruction(c, 0x007947efu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007947ef SHL ESI,0x3 */
    s3_instruction(c, 0x007947f2u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 007947f2 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x007947f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007947f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947f6u, 1u, 0x51ull, 0x0ull);
    {   /* 007947f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947f7u, 2u, 0xc703ull, 0x0ull);
    {   /* 007947f7 ADD EAX,EDI */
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
    s3_instruction(c, 0x007947f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007947f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007947fau, 5u, 0x2ccd51e8ull, 0x0ull);
    {   /* 007947fa CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7947ffu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007947ffu);
    s3_instruction(c, 0x007947ffu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 007947ff MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00794802u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00794802 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00794804u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00794804 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00794807u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00794807 ADD ESP,0xc */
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
    s3_instruction(c, 0x0079480au, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 0079480a LEA EDI,dword ptr [EBX + EAX*0x1] */
L_0079480d: ;
    s3_instruction(c, 0x0079480du, 2u, 0xfe3bull, 0x0ull);
    {   /* 0079480d CMP EDI,ESI */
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
    s3_instruction(c, 0x0079480fu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0079481f; }  /* 0079480f JAE 0x79481f */
    s3_instruction(c, 0x00794811u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00794811 MOV EAX,EDI */
    s3_instruction(c, 0x00794813u, 1u, 0x50ull, 0x0ull);
    {   /* 00794813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00794814u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00794814 ADD EDI,0x8 */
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
    s3_instruction(c, 0x00794817u, 5u, 0x10b3e8ull, 0x0ull);
    {   /* 00794817 CALL 0x7958cf */
        c->r[4] -= 4; wr32(c->r[4], 0x79481cu);
        CALL_FN(007958cf);
    }
    s3_verify_return(c, 0x0079481cu);
    s3_instruction(c, 0x0079481cu, 1u, 0x59ull, 0x0ull);
    {   /* 0079481c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079481du, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079480d;  /* 0079481d JMP 0x79480d */
L_0079481f: ;
    s3_instruction(c, 0x0079481fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0079481f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00794822u, 1u, 0x5full, 0x0ull);
    {   /* 00794822 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794823u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00794823 MOV EAX,EBX */
    s3_instruction(c, 0x00794825u, 2u, 0x103ull, 0x0ull);
    {   /* 00794825 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x00794827u, 1u, 0x5eull, 0x0ull);
    {   /* 00794827 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794828u, 1u, 0x5bull, 0x0ull);
    {   /* 00794828 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00794829u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00794829 LEAVE */
    s3_instruction(c, 0x0079482au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079482a RET 0x4 */
}
static void body_00795792(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x795869u: goto L_00795869;
    default: break;
    }
    s3_instruction(c, 0x00795792u, 1u, 0x55ull, 0x0ull);
    {   /* 00795792 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795793u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00795793 MOV EBP,ESP */
    s3_instruction(c, 0x00795795u, 1u, 0x51ull, 0x0ull);
    {   /* 00795795 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795796u, 1u, 0x53ull, 0x0ull);
    {   /* 00795796 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00795797u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00795797 MOV EBX,ECX */
    s3_instruction(c, 0x00795799u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00795799 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079579bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079579b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079579du, 1u, 0x56ull, 0x0ull);
    {   /* 0079579d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079579eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079579e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079579fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007957a5; }  /* 0079579f JNE 0x7957a5 */
    s3_instruction(c, 0x007957a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007957a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007957a3u, 2u, 0x3ebull, 0x0ull);
    goto L_007957a8;  /* 007957a3 JMP 0x7957a8 */
L_007957a5: ;
    s3_instruction(c, 0x007957a5u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 007957a5 MOV EDI,dword ptr [EAX + -0x4] */
L_007957a8: ;
    s3_instruction(c, 0x007957a8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007957a8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007957abu, 2u, 0xf73bull, 0x0ull);
    {   /* 007957ab CMP ESI,EDI */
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
    s3_instruction(c, 0x007957adu, 2u, 0xb77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007957ba; }  /* 007957ad JA 0x7957ba */
    s3_instruction(c, 0x007957afu, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 007957af LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x007957b2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007957b2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007957b5u, 5u, 0xb2e9ull, 0x0ull);
    goto L_0079586c;  /* 007957b5 JMP 0x79586c */
L_007957ba: ;
    s3_instruction(c, 0x007957bau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007957ba MOV ECX,EBX */
    s3_instruction(c, 0x007957bcu, 5u, 0x5a5e8ull, 0x0ull);
    {   /* 007957bc CALL 0x795d66 */
        c->r[4] -= 4; wr32(c->r[4], 0x7957c1u);
        CALL_FN(00795d66);
    }
    s3_verify_return(c, 0x007957c1u);
    s3_instruction(c, 0x007957c1u, 2u, 0xf03bull, 0x0ull);
    {   /* 007957c1 CMP ESI,EAX */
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
    s3_instruction(c, 0x007957c3u, 2u, 0x3077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007957f5; }  /* 007957c3 JA 0x7957f5 */
    s3_instruction(c, 0x007957c5u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007957c5 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007957c9u, 6u, 0x9d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0079586c; }  /* 007957c9 JNE 0x79586c */
    s3_instruction(c, 0x007957cfu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007957cf MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007957d1u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 007957d1 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x007957d4u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 007957d4 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x007957d7u, 2u, 0xf13bull, 0x0ull);
    {   /* 007957d7 CMP ESI,ECX */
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
    s3_instruction(c, 0x007957d9u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 007957d9 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x007957dcu, 6u, 0x87830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00795869; }  /* 007957dc JAE 0x795869 */
L_007957e2: ;
    s3_instruction(c, 0x007957e2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007957e2 MOV EAX,ESI */
    s3_instruction(c, 0x007957e4u, 1u, 0x50ull, 0x0ull);
    {   /* 007957e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007957e5u, 3u, 0x8c683ull, 0x0ull);
    {   /* 007957e5 ADD ESI,0x8 */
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
    s3_instruction(c, 0x007957e8u, 5u, 0xe2e8ull, 0x0ull);
    {   /* 007957e8 CALL 0x7958cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7957edu);
        CALL_FN(007958cf);
    }
    s3_verify_return(c, 0x007957edu);
    s3_instruction(c, 0x007957edu, 3u, 0xc753bull, 0x0ull);
    {   /* 007957ed CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x007957f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007957f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007957f1u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_007957e2; }  /* 007957f1 JB 0x7957e2 */
    s3_instruction(c, 0x007957f3u, 2u, 0x74ebull, 0x0ull);
    goto L_00795869;  /* 007957f3 JMP 0x795869 */
L_007957f5: ;
    s3_instruction(c, 0x007957f5u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 007957f5 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x007957fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007957fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007957fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007957fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00795802u, 5u, 0xffc6d85ee8ull, 0x0ull);
    {   /* 00795802 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x795807u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00795807u);
    TAIL_FN2(00795807); return;
L_00795869: ;
    s3_instruction(c, 0x00795869u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00795869 MOV ESI,dword ptr [EBP + 0x8] */
L_0079586c: ;
    s3_instruction(c, 0x0079586cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079586c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079586eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079586e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795870u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795875; }  /* 00795870 JE 0x795875 */
    s3_instruction(c, 0x00795872u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00795872 MOV dword ptr [EAX + -0x4],ESI */
L_00795875: ;
    s3_instruction(c, 0x00795875u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00795875 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00795877u, 1u, 0x5full, 0x0ull);
    {   /* 00795877 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00795878u, 1u, 0x5eull, 0x0ull);
    {   /* 00795878 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00795879u, 1u, 0x5bull, 0x0ull);
    {   /* 00795879 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079587au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079587a LEAVE */
    s3_instruction(c, 0x0079587bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0079587b RET 0xc */
}
void fn_00795792(X86 *RECOMP_CTX c) { body_00795792(c, 0u); }
void fn_00795869(X86 *RECOMP_CTX c) { body_00795792(c, 0x795869u); }
void fn_00795807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795807u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00795807 MOV ESI,EAX */
    s3_instruction(c, 0x00795809u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00795809 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0079580cu, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0079580c TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795810u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079583b; }  /* 00795810 JNE 0x79583b */
    s3_instruction(c, 0x00795812u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00795812 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00795815u, 3u, 0xfe0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 8u);  /* 00795815 LEA ECX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x00795818u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00795818 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0079581bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0079581b CMP ECX,EAX */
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
    s3_instruction(c, 0x0079581du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0079581d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00795820u, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0079583b; }  /* 00795820 JAE 0x79583b */
L_00795822: ;
    s3_instruction(c, 0x00795822u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00795822 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00795825u, 4u, 0x8fc4583ull, 0x0ull);
    {   /* 00795825 ADD dword ptr [EBP + -0x4],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00795829u, 1u, 0x50ull, 0x0ull);
    {   /* 00795829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079582au, 5u, 0xa0e8ull, 0x0ull);
    {   /* 0079582a CALL 0x7958cf */
        c->r[4] -= 4; wr32(c->r[4], 0x79582fu);
        CALL_FN(007958cf);
    }
    s3_verify_return(c, 0x0079582fu);
    s3_instruction(c, 0x0079582fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079582f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00795832u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00795832 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x00795835u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 00795835 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00795838u, 1u, 0x59ull, 0x0ull);
    {   /* 00795838 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00795839u, 2u, 0xe772ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00795822; }  /* 00795839 JB 0x795822 */
L_0079583b: ;
    s3_instruction(c, 0x0079583bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079583b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079583du, 2u, 0xc085ull, 0x0ull);
    {   /* 0079583d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079583fu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00795867; }  /* 0079583f JE 0x795867 */
    s3_instruction(c, 0x00795841u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00795841 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795845u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00795857; }  /* 00795845 JNE 0x795857 */
    s3_instruction(c, 0x00795847u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00795847 MOV ECX,EDI */
    s3_instruction(c, 0x00795849u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00795849 SHL ECX,0x3 */
    s3_instruction(c, 0x0079584cu, 1u, 0x51ull, 0x0ull);
    {   /* 0079584c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079584du, 1u, 0x50ull, 0x0ull);
    {   /* 0079584d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079584eu, 1u, 0x56ull, 0x0ull);
    {   /* 0079584e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079584fu, 5u, 0x2cb3ace8ull, 0x0ull);
    {   /* 0079584f CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x795854u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00795854u);
    s3_instruction(c, 0x00795854u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00795854 ADD ESP,0xc */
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
L_00795857: ;
    s3_instruction(c, 0x00795857u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00795857 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00795859u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00795859 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0079585cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079585c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079585du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079585d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00795862u, 5u, 0xffc6d986e8ull, 0x0ull);
    {   /* 00795862 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x795867u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00795867u);
L_00795867: ;
    s3_instruction(c, 0x00795867u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00795867 MOV dword ptr [EBX],ESI */
    TAIL_FN(00795869); return;
}
void fn_007958cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007958cfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007958cf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007958d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007958d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007958d5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007958df; }  /* 007958d5 JE 0x7958df */
    s3_instruction(c, 0x007958d7u, 3u, 0x2083ull, 0x0ull);
    {   /* 007958d7 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007958dau, 4u, 0x46083ull, 0x0ull);
    {   /* 007958da AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007958deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007958de RET */
L_007958df: ;
    s3_instruction(c, 0x007958dfu, 2u, 0xc033ull, 0x0ull);
    {   /* 007958df XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007958e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007958e1 RET */
}
void fn_00795d66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00795d66u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00795d66 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00795d68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00795d68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795d6au, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00795d6d; }  /* 00795d6a JNE 0x795d6d */
    s3_instruction(c, 0x00795d6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795d6c RET */
L_00795d6d: ;
    s3_instruction(c, 0x00795d6du, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00795d6d MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00795d70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00795d70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00795d72u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00795d76; }  /* 00795d72 JGE 0x795d76 */
    s3_instruction(c, 0x00795d74u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00795d74 NOT EAX */
L_00795d76: ;
    s3_instruction(c, 0x00795d76u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00795d76 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00795d79u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00795d79 SHR EAX,0x3 */
    s3_instruction(c, 0x00795d7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00795d7c RET */
}
