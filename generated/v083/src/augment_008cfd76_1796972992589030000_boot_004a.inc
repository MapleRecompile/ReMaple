#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004a8c4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a8c4fu, 1u, 0x53ull, 0x0ull);
    {   /* 004a8c4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c50u, 1u, 0x55ull, 0x0ull);
    {   /* 004a8c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c51u, 1u, 0x56ull, 0x0ull);
    {   /* 004a8c51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c52u, 1u, 0x57ull, 0x0ull);
    {   /* 004a8c52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c53u, 4u, 0x14247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x14u));  /* 004a8c53 MOV EDI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x004a8c57u, 1u, 0x57ull, 0x0ull);
    {   /* 004a8c57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c58u, 5u, 0xffffeb92e8ull, 0x0ull);
    {   /* 004a8c58 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8c5du);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x004a8c5du);
    s3_instruction(c, 0x004a8c5du, 2u, 0xc085ull, 0x0ull);
    {   /* 004a8c5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8c5fu, 1u, 0x59ull, 0x0ull);
    {   /* 004a8c5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8c60u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8ce1; }  /* 004a8c60 JE 0x4a8ce1 */
    s3_instruction(c, 0x004a8c62u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004a8c62 MOV EAX,EDI */
    s3_instruction(c, 0x004a8c64u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8c64 CDQ */
    s3_instruction(c, 0x004a8c65u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 004a8c65 MOV ESI,0x3e8 */
    s3_instruction(c, 0x004a8c6au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004a8c6a MOV ECX,ESI */
    s3_instruction(c, 0x004a8c6cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4a8c6cu);  /* 004a8c6c IDIV ECX */
    s3_instruction(c, 0x004a8c6eu, 2u, 0x646aull, 0x0ull);
    {   /* 004a8c6e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c70u, 1u, 0x59ull, 0x0ull);
    {   /* 004a8c70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8c71u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004a8c71 MOV EAX,EDX */
    s3_instruction(c, 0x004a8c73u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8c73 CDQ */
    s3_instruction(c, 0x004a8c74u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4a8c74u);  /* 004a8c74 IDIV ECX */
    s3_instruction(c, 0x004a8c76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004a8c76 MOV ECX,EAX */
    s3_instruction(c, 0x004a8c78u, 2u, 0xc985ull, 0x0ull);
    {   /* 004a8c78 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8c7au, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8ce1; }  /* 004a8c7a JE 0x4a8ce1 */
    s3_instruction(c, 0x004a8c7cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004a8c7c MOV EAX,EDI */
    s3_instruction(c, 0x004a8c7eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8c7e CDQ */
    s3_instruction(c, 0x004a8c7fu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x4a8c7fu);  /* 004a8c7f IDIV ESI */
    s3_instruction(c, 0x004a8c81u, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 004a8c81 MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x004a8c85u, 2u, 0xff6aull, 0x0ull);
    {   /* 004a8c85 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c87u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 004a8c87 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x004a8c8au, 3u, 0x41348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 2u);  /* 004a8c8a LEA ESI,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x004a8c8du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004a8c8d MOV ECX,EBX */
    s3_instruction(c, 0x004a8c8fu, 3u, 0x64f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x64u);  /* 004a8c8f IMUL ESI,ESI,0x64 */
    s3_instruction(c, 0x004a8c92u, 5u, 0xfffcbf97e8ull, 0x0ull);
    {   /* 004a8c92 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8c97u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004a8c97u);
    s3_instruction(c, 0x004a8c97u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004a8c97 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004a8c99u, 2u, 0x646aull, 0x0ull);
    {   /* 004a8c99 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8c9bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004a8c9b MOV EAX,EDI */
    s3_instruction(c, 0x004a8c9du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8c9d CDQ */
    s3_instruction(c, 0x004a8c9eu, 1u, 0x59ull, 0x0ull);
    {   /* 004a8c9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8c9fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4a8c9fu);  /* 004a8c9f IDIV ECX */
    s3_instruction(c, 0x004a8ca1u, 2u, 0xa6aull, 0x0ull);
    {   /* 004a8ca1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8ca3u, 1u, 0x59ull, 0x0ull);
    {   /* 004a8ca3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8ca4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004a8ca4 MOV EAX,EDX */
    s3_instruction(c, 0x004a8ca6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8ca6 CDQ */
    s3_instruction(c, 0x004a8ca7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4a8ca7u);  /* 004a8ca7 IDIV ECX */
    s3_instruction(c, 0x004a8ca9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004a8ca9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8cabu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a8ce1; }  /* 004a8cab JE 0x4a8ce1 */
    s3_instruction(c, 0x004a8cadu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 004a8cad LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x004a8cb0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004a8cb0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8cb2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004a8cb2 MOV ECX,EBX */
    s3_instruction(c, 0x004a8cb4u, 3u, 0x46348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] * 2u);  /* 004a8cb4 LEA ESI,dword ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x004a8cb7u, 5u, 0xfffcbf72e8ull, 0x0ull);
    {   /* 004a8cb7 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8cbcu);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004a8cbcu);
    s3_instruction(c, 0x004a8cbcu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004a8cbc MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004a8cbeu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004a8cbe MOV EAX,EDI */
    s3_instruction(c, 0x004a8cc0u, 2u, 0xa6aull, 0x0ull);
    {   /* 004a8cc0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8cc2u, 1u, 0x59ull, 0x0ull);
    {   /* 004a8cc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004a8cc3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004a8cc3 CDQ */
    s3_instruction(c, 0x004a8cc4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4a8cc4u);  /* 004a8cc4 IDIV ECX */
    s3_instruction(c, 0x004a8cc6u, 2u, 0x16aull, 0x0ull);
    {   /* 004a8cc6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8cc8u, 1u, 0x5full, 0x0ull);
    {   /* 004a8cc8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004a8cc9u, 2u, 0xea8bull, 0x0ull);
    c->r[5] = c->r[2];  /* 004a8cc9 MOV EBP,EDX */
L_004a8ccb: ;
    s3_instruction(c, 0x004a8ccbu, 2u, 0xef3bull, 0x0ull);
    {   /* 004a8ccb CMP EBP,EDI */
        uint32_t a_ = c->r[5], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8ccdu, 2u, 0x127cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004a8ce1; }  /* 004a8ccd JL 0x4a8ce1 */
    s3_instruction(c, 0x004a8ccfu, 2u, 0xff6aull, 0x0ull);
    {   /* 004a8ccf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a8cd1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004a8cd1 MOV ECX,EBX */
    s3_instruction(c, 0x004a8cd3u, 1u, 0x46ull, 0x0ull);
    {   /* 004a8cd3 INC ESI */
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
    s3_instruction(c, 0x004a8cd4u, 5u, 0xfffcbf55e8ull, 0x0ull);
    {   /* 004a8cd4 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4a8cd9u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004a8cd9u);
    s3_instruction(c, 0x004a8cd9u, 1u, 0x47ull, 0x0ull);
    {   /* 004a8cd9 INC EDI */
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
    s3_instruction(c, 0x004a8cdau, 3u, 0x8ff83ull, 0x0ull);
    {   /* 004a8cda CMP EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a8cddu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004a8cdd MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004a8cdfu, 2u, 0xea7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004a8ccb; }  /* 004a8cdf JLE 0x4a8ccb */
L_004a8ce1: ;
    s3_instruction(c, 0x004a8ce1u, 1u, 0x5full, 0x0ull);
    {   /* 004a8ce1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004a8ce2u, 1u, 0x5eull, 0x0ull);
    {   /* 004a8ce2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a8ce3u, 1u, 0x5dull, 0x0ull);
    {   /* 004a8ce3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004a8ce4u, 1u, 0x5bull, 0x0ull);
    {   /* 004a8ce4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004a8ce5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a8ce5 RET */
}
