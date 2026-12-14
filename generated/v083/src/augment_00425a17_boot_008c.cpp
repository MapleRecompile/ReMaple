#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008cb99e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cb99eu, 5u, 0xad0c38b8ull, 0x0ull);
    c->r[0] = 0xad0c38u;  /* 008cb99e MOV EAX,0xad0c38 */
    s3_instruction(c, 0x008cb9a3u, 5u, 0x1951f0e8ull, 0x0ull);
    {   /* 008cb9a3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cb9a8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cb9a8u);
    s3_instruction(c, 0x008cb9a8u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 008cb9a8 SUB ESP,0x1c */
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
    s3_instruction(c, 0x008cb9abu, 1u, 0x53ull, 0x0ull);
    {   /* 008cb9ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9acu, 1u, 0x56ull, 0x0ull);
    {   /* 008cb9ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9adu, 1u, 0x57ull, 0x0ull);
    {   /* 008cb9ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9aeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 008cb9ae XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cb9b0u, 2u, 0x16aull, 0x0ull);
    {   /* 008cb9b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9b2u, 1u, 0x5full, 0x0ull);
    {   /* 008cb9b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cb9b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cb9b3 MOV ESI,ECX */
    s3_instruction(c, 0x008cb9b5u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008cb9b5 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008cb9b8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008cb9b8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008cb9bbu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 008cb9bb MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x008cb9beu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008cb9be MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008cb9c1u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008cb9c1 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008cb9c4u, 6u, 0xb49e39ull, 0x0ull);
    {   /* 008cb9c4 CMP dword ptr [ESI + 0xb4],EBX */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cb9cau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008cb9ca MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008cb9cdu, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cb9ed; }  /* 008cb9cd JE 0x8cb9ed */
    s3_instruction(c, 0x008cb9cfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cb9cf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cb9d2u, 5u, 0xb6e68ull, 0x0ull);
    {   /* 008cb9d2 PUSH 0xb6e */
        uint32_t v_ = 0xb6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cb9d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9d8u, 5u, 0xffed2e28e8ull, 0x0ull);
    {   /* 008cb9d8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cb9ddu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cb9ddu);
    s3_instruction(c, 0x008cb9ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cb9dd MOV ECX,EAX */
    s3_instruction(c, 0x008cb9dfu, 5u, 0xffb3a892e8ull, 0x0ull);
    {   /* 008cb9df CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cb9e4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cb9e4u);
    s3_instruction(c, 0x008cb9e4u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008cb9e4 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008cb9e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cb9e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cb9ebu, 2u, 0x1eebull, 0x0ull);
    goto L_008cba0b;  /* 008cb9eb JMP 0x8cba0b */
L_008cb9ed: ;
    s3_instruction(c, 0x008cb9edu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008cb9ed LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cb9f0u, 5u, 0xb6f68ull, 0x0ull);
    {   /* 008cb9f0 PUSH 0xb6f */
        uint32_t v_ = 0xb6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cb9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cb9f6u, 5u, 0xffed2e0ae8ull, 0x0ull);
    {   /* 008cb9f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cb9fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cb9fbu);
    s3_instruction(c, 0x008cb9fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cb9fb MOV ECX,EAX */
    s3_instruction(c, 0x008cb9fdu, 5u, 0xffb3a874e8ull, 0x0ull);
    {   /* 008cb9fd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba02u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cba02u);
    s3_instruction(c, 0x008cba02u, 2u, 0x26aull, 0x0ull);
    {   /* 008cba02 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba04u, 1u, 0x59ull, 0x0ull);
    {   /* 008cba04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cba05u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008cba05 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008cba08u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008cba08 MOV dword ptr [EBP + -0x4],ECX */
L_008cba0b: ;
    s3_instruction(c, 0x008cba0bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cba0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba0cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008cba0c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cba0fu, 5u, 0xffb5157fe8ull, 0x0ull);
    {   /* 008cba0f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba14u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008cba14u);
    s3_instruction(c, 0x008cba14u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 008cba14 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba18u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008cba18 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008cba1bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cba29; }  /* 008cba1b JE 0x8cba29 */
    s3_instruction(c, 0x008cba1du, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 008cba1d AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba21u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cba21 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cba24u, 5u, 0xffb36c35e8ull, 0x0ull);
    {   /* 008cba24 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba29u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cba29u);
L_008cba29: ;
    s3_instruction(c, 0x008cba29u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 008cba29 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba2du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008cba2d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008cba30u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cba3a; }  /* 008cba30 JE 0x8cba3a */
    s3_instruction(c, 0x008cba32u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cba32 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cba35u, 5u, 0xffb36c24e8ull, 0x0ull);
    {   /* 008cba35 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba3au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cba3au);
L_008cba3a: ;
    s3_instruction(c, 0x008cba3au, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 008cba3a MOV EBX,0x5a4 */
    s3_instruction(c, 0x008cba3fu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 008cba3f MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x008cba44u, 1u, 0x53ull, 0x0ull);
    {   /* 008cba44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cba45 MOV ECX,EDI */
    s3_instruction(c, 0x008cba47u, 5u, 0xffb37619e8ull, 0x0ull);
    {   /* 008cba47 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba4cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cba4cu);
    TAIL_FN(008cba4c); return;
}
void fn_008cba4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cba4cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cba4c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cba4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cba4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba51u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cba51 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cba55u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cba60; }  /* 008cba55 JE 0x8cba60 */
    s3_instruction(c, 0x008cba57u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cba57 MOV ECX,EAX */
    s3_instruction(c, 0x008cba59u, 5u, 0xffb59e86e8ull, 0x0ull);
    {   /* 008cba59 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba5eu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cba5eu);
    s3_instruction(c, 0x008cba5eu, 2u, 0x2ebull, 0x0ull);
    goto L_008cba62;  /* 008cba5e JMP 0x8cba62 */
L_008cba60: ;
    s3_instruction(c, 0x008cba60u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cba60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cba62: ;
    s3_instruction(c, 0x008cba62u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cba62 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba66u, 1u, 0x50ull, 0x0ull);
    {   /* 008cba66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba67u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 008cba67 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x008cba6au, 5u, 0xffb5ca90e8ull, 0x0ull);
    {   /* 008cba6a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba6fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cba6fu);
    s3_instruction(c, 0x008cba6fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cba6f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cba72u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cba72 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008cba74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cba74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cba77u, 1u, 0x51ull, 0x0ull);
    {   /* 008cba77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba78u, 2u, 0x16aull, 0x0ull);
    {   /* 008cba78 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba7au, 2u, 0x4a6aull, 0x0ull);
    {   /* 008cba7a PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba7cu, 5u, 0x9968ull, 0x0ull);
    {   /* 008cba7c PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba81u, 5u, 0x7d068ull, 0x0ull);
    {   /* 008cba81 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba86u, 1u, 0x56ull, 0x0ull);
    {   /* 008cba86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba87u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cba87 MOV ECX,EAX */
    s3_instruction(c, 0x008cba89u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cba89 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cba8cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cba8cu);
    s3_instruction(c, 0x008cba8cu, 1u, 0x53ull, 0x0ull);
    {   /* 008cba8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cba8du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cba8d MOV ECX,EDI */
    s3_instruction(c, 0x008cba8fu, 5u, 0xffb375d1e8ull, 0x0ull);
    {   /* 008cba8f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cba94u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cba94u);
    s3_instruction(c, 0x008cba94u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cba94 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cba97u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cba97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cba99u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008cba99 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008cba9du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbaa8; }  /* 008cba9d JE 0x8cbaa8 */
    s3_instruction(c, 0x008cba9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cba9f MOV ECX,EAX */
    s3_instruction(c, 0x008cbaa1u, 5u, 0xffb59e3ee8ull, 0x0ull);
    {   /* 008cbaa1 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbaa6u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbaa6u);
    s3_instruction(c, 0x008cbaa6u, 2u, 0x2ebull, 0x0ull);
    goto L_008cbaaa;  /* 008cbaa6 JMP 0x8cbaaa */
L_008cbaa8: ;
    s3_instruction(c, 0x008cbaa8u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbaa8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbaaa: ;
    s3_instruction(c, 0x008cbaaau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbaaa AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbaaeu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbaae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbaafu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 008cbaaf LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008cbab5u, 5u, 0xffb5ca45e8ull, 0x0ull);
    {   /* 008cbab5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbabau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbabau);
    s3_instruction(c, 0x008cbabau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cbaba MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbabdu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cbabd MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbabfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cbabf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbac2u, 1u, 0x51ull, 0x0ull);
    {   /* 008cbac2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbac3u, 2u, 0x16aull, 0x0ull);
    {   /* 008cbac3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbac5u, 2u, 0x5c6aull, 0x0ull);
    {   /* 008cbac5 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbac7u, 5u, 0x9968ull, 0x0ull);
    {   /* 008cbac7 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbaccu, 5u, 0x7d168ull, 0x0ull);
    {   /* 008cbacc PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbad1u, 1u, 0x56ull, 0x0ull);
    {   /* 008cbad1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbad2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbad2 MOV ECX,EAX */
    s3_instruction(c, 0x008cbad4u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cbad4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbad7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbad7u);
    s3_instruction(c, 0x008cbad7u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbad7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbad8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbad8 MOV ECX,EDI */
    s3_instruction(c, 0x008cbadau, 5u, 0xffb37586e8ull, 0x0ull);
    {   /* 008cbada CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbadfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cbadfu);
    s3_instruction(c, 0x008cbadfu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cbadf MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cbae2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbae4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008cbae4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008cbae8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbaf3; }  /* 008cbae8 JE 0x8cbaf3 */
    s3_instruction(c, 0x008cbaeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbaea MOV ECX,EAX */
    s3_instruction(c, 0x008cbaecu, 5u, 0xffb59df3e8ull, 0x0ull);
    {   /* 008cbaec CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbaf1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbaf1u);
    s3_instruction(c, 0x008cbaf1u, 2u, 0x2ebull, 0x0ull);
    goto L_008cbaf5;  /* 008cbaf1 JMP 0x8cbaf5 */
L_008cbaf3: ;
    s3_instruction(c, 0x008cbaf3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbaf3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbaf5: ;
    s3_instruction(c, 0x008cbaf5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbaf5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbaf9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbaf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbafau, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 008cbafa LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x008cbb00u, 5u, 0xffb5c9fae8ull, 0x0ull);
    {   /* 008cbb00 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb05u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbb05u);
    s3_instruction(c, 0x008cbb05u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cbb05 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbb08u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cbb08 MOV EDX,dword ptr [EAX] */
    TAIL_FN(008cbb0a); return;
}
void fn_008cbb0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cbb0au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cbb0a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbb0du, 1u, 0x51ull, 0x0ull);
    {   /* 008cbb0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb0eu, 2u, 0x16aull, 0x0ull);
    {   /* 008cbb0e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb10u, 2u, 0x746aull, 0x0ull);
    {   /* 008cbb10 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb12u, 5u, 0x9968ull, 0x0ull);
    {   /* 008cbb12 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb17u, 5u, 0x7d268ull, 0x0ull);
    {   /* 008cbb17 PUSH 0x7d2 */
        uint32_t v_ = 0x7d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb1cu, 1u, 0x56ull, 0x0ull);
    {   /* 008cbb1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbb1d MOV ECX,EAX */
    s3_instruction(c, 0x008cbb1fu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cbb1f CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbb22u);
    s3_instruction(c, 0x008cbb22u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbb22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb23u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbb23 MOV ECX,EDI */
    s3_instruction(c, 0x008cbb25u, 5u, 0xffb3753be8ull, 0x0ull);
    {   /* 008cbb25 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb2au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cbb2au);
    s3_instruction(c, 0x008cbb2au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cbb2a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cbb2du, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbb2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbb2fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cbb2f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cbb33u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbb3e; }  /* 008cbb33 JE 0x8cbb3e */
    s3_instruction(c, 0x008cbb35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbb35 MOV ECX,EAX */
    s3_instruction(c, 0x008cbb37u, 5u, 0xffb59da8e8ull, 0x0ull);
    {   /* 008cbb37 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb3cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbb3cu);
    s3_instruction(c, 0x008cbb3cu, 2u, 0x2ebull, 0x0ull);
    goto L_008cbb40;  /* 008cbb3c JMP 0x8cbb40 */
L_008cbb3e: ;
    s3_instruction(c, 0x008cbb3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbb3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbb40: ;
    s3_instruction(c, 0x008cbb40u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbb40 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbb44u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbb44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb45u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 008cbb45 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008cbb4bu, 5u, 0xffb5c9afe8ull, 0x0ull);
    {   /* 008cbb4b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb50u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbb50u);
    s3_instruction(c, 0x008cbb50u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cbb50 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbb53u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cbb53 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbb55u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cbb55 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbb58u, 1u, 0x51ull, 0x0ull);
    {   /* 008cbb58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb59u, 2u, 0x16aull, 0x0ull);
    {   /* 008cbb59 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb5bu, 5u, 0x8668ull, 0x0ull);
    {   /* 008cbb5b PUSH 0x86 */
        uint32_t v_ = 0x86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb60u, 5u, 0x9968ull, 0x0ull);
    {   /* 008cbb60 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb65u, 5u, 0x7d368ull, 0x0ull);
    {   /* 008cbb65 PUSH 0x7d3 */
        uint32_t v_ = 0x7d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb6au, 1u, 0x56ull, 0x0ull);
    {   /* 008cbb6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbb6b MOV ECX,EAX */
    s3_instruction(c, 0x008cbb6du, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cbb6d CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbb70u);
    s3_instruction(c, 0x008cbb70u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbb70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbb71 MOV ECX,EDI */
    s3_instruction(c, 0x008cbb73u, 5u, 0xffb374ede8ull, 0x0ull);
    {   /* 008cbb73 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb78u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cbb78u);
    s3_instruction(c, 0x008cbb78u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cbb78 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cbb7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbb7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbb7du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008cbb7d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008cbb81u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbb8c; }  /* 008cbb81 JE 0x8cbb8c */
    s3_instruction(c, 0x008cbb83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbb83 MOV ECX,EAX */
    s3_instruction(c, 0x008cbb85u, 5u, 0xffb59d5ae8ull, 0x0ull);
    {   /* 008cbb85 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb8au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbb8au);
    s3_instruction(c, 0x008cbb8au, 2u, 0x2ebull, 0x0ull);
    goto L_008cbb8e;  /* 008cbb8a JMP 0x8cbb8e */
L_008cbb8c: ;
    s3_instruction(c, 0x008cbb8cu, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbb8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbb8e: ;
    s3_instruction(c, 0x008cbb8eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbb8e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbb92u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbb92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbb93u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 008cbb93 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x008cbb99u, 5u, 0xffb5c961e8ull, 0x0ull);
    {   /* 008cbb99 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbb9eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbb9eu);
    s3_instruction(c, 0x008cbb9eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cbb9e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbba1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cbba1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbba3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cbba3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbba6u, 1u, 0x51ull, 0x0ull);
    {   /* 008cbba6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbba7u, 2u, 0x16aull, 0x0ull);
    {   /* 008cbba7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbba9u, 5u, 0x9868ull, 0x0ull);
    {   /* 008cbba9 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbaeu, 5u, 0x9968ull, 0x0ull);
    {   /* 008cbbae PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbb3u, 5u, 0x7d468ull, 0x0ull);
    {   /* 008cbbb3 PUSH 0x7d4 */
        uint32_t v_ = 0x7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbb8u, 1u, 0x56ull, 0x0ull);
    {   /* 008cbbb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbbb9 MOV ECX,EAX */
    s3_instruction(c, 0x008cbbbbu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cbbbb CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbbbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbbbeu);
    s3_instruction(c, 0x008cbbbeu, 1u, 0x53ull, 0x0ull);
    {   /* 008cbbbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbbfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbbbf MOV ECX,EDI */
    s3_instruction(c, 0x008cbbc1u, 5u, 0xffb3749fe8ull, 0x0ull);
    {   /* 008cbbc1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbbc6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cbbc6u);
    s3_instruction(c, 0x008cbbc6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cbbc6 MOV dword ptr [EBP + -0x18],EAX */
    TAIL_FN(008cbbc9); return;
}
void fn_008cbbc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cbbc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbbc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbbcbu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008cbbcb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008cbbcfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbbda; }  /* 008cbbcf JE 0x8cbbda */
    s3_instruction(c, 0x008cbbd1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbbd1 MOV ECX,EAX */
    s3_instruction(c, 0x008cbbd3u, 5u, 0xffb59d0ce8ull, 0x0ull);
    {   /* 008cbbd3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbbd8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbbd8u);
    s3_instruction(c, 0x008cbbd8u, 2u, 0x2ebull, 0x0ull);
    goto L_008cbbdc;  /* 008cbbd8 JMP 0x8cbbdc */
L_008cbbda: ;
    s3_instruction(c, 0x008cbbdau, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbbda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbbdc: ;
    s3_instruction(c, 0x008cbbdcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbbdc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbbe0u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbbe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbe1u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 008cbbe1 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x008cbbe7u, 5u, 0xffb5c913e8ull, 0x0ull);
    {   /* 008cbbe7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbbecu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbbecu);
    s3_instruction(c, 0x008cbbecu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cbbec MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbbefu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008cbbef MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbbf1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cbbf1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbbf4u, 1u, 0x51ull, 0x0ull);
    {   /* 008cbbf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbf5u, 2u, 0x16aull, 0x0ull);
    {   /* 008cbbf5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbf7u, 5u, 0xaa68ull, 0x0ull);
    {   /* 008cbbf7 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbbfcu, 5u, 0x9968ull, 0x0ull);
    {   /* 008cbbfc PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc01u, 5u, 0x7d568ull, 0x0ull);
    {   /* 008cbc01 PUSH 0x7d5 */
        uint32_t v_ = 0x7d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc06u, 1u, 0x56ull, 0x0ull);
    {   /* 008cbc06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbc07 MOV ECX,EAX */
    s3_instruction(c, 0x008cbc09u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008cbc09 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbc0cu);
    s3_instruction(c, 0x008cbc0cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cbc0c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cbc0fu, 5u, 0x15c968ull, 0x0ull);
    {   /* 008cbc0f PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc14u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbc14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc15u, 5u, 0xffed2bebe8ull, 0x0ull);
    {   /* 008cbc15 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc1au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cbc1au);
    s3_instruction(c, 0x008cbc1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbc1a MOV ECX,EAX */
    s3_instruction(c, 0x008cbc1cu, 5u, 0xffb3a655e8ull, 0x0ull);
    {   /* 008cbc1c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc21u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cbc21u);
    s3_instruction(c, 0x008cbc21u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbc21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc22u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008cbc22 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cbc25u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008cbc25 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008cbc29u, 5u, 0xffb51365e8ull, 0x0ull);
    {   /* 008cbc29 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc2eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008cbc2eu);
    s3_instruction(c, 0x008cbc2eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbc2e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbc32u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cbc32 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cbc35u, 5u, 0xffb36a24e8ull, 0x0ull);
    {   /* 008cbc35 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc3au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cbc3au);
    s3_instruction(c, 0x008cbc3au, 1u, 0x53ull, 0x0ull);
    {   /* 008cbc3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc3bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbc3b MOV ECX,EDI */
    s3_instruction(c, 0x008cbc3du, 5u, 0xffb37423e8ull, 0x0ull);
    {   /* 008cbc3d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc42u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cbc42u);
    s3_instruction(c, 0x008cbc42u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008cbc42 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008cbc45u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbc45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbc47u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008cbc47 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008cbc4bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbc56; }  /* 008cbc4b JE 0x8cbc56 */
    s3_instruction(c, 0x008cbc4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cbc4d MOV ECX,EAX */
    s3_instruction(c, 0x008cbc4fu, 5u, 0xffb59c90e8ull, 0x0ull);
    {   /* 008cbc4f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc54u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cbc54u);
    s3_instruction(c, 0x008cbc54u, 2u, 0x2ebull, 0x0ull);
    goto L_008cbc58;  /* 008cbc54 JMP 0x8cbc58 */
L_008cbc56: ;
    s3_instruction(c, 0x008cbc56u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbc56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cbc58: ;
    s3_instruction(c, 0x008cbc58u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cbc58 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbc5cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbc5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc5du, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 008cbc5d LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008cbc63u, 5u, 0xffb5c897e8ull, 0x0ull);
    {   /* 008cbc63 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc68u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cbc68u);
    s3_instruction(c, 0x008cbc68u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 008cbc68 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x008cbc6eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cbc6e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cbc70u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 008cbc70 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cbc73u, 1u, 0x52ull, 0x0ull);
    {   /* 008cbc73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc74u, 2u, 0x6aull, 0x0ull);
    {   /* 008cbc74 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc76u, 2u, 0x66aull, 0x0ull);
    {   /* 008cbc76 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc78u, 5u, 0x9c68ull, 0x0ull);
    {   /* 008cbc78 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc7du, 2u, 0x26aull, 0x0ull);
    {   /* 008cbc7d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc7fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cbc7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbc80u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008cbc80 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbc83u);
    s3_instruction(c, 0x008cbc83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008cbc83 MOV ECX,ESI */
    TAIL_FN(008cbc85); return;
}
void fn_008cbc85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cbc85u, 5u, 0x151e8ull, 0x0ull);
    {   /* 008cbc85 CALL 0x8cbddb */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc8au);
        CALL_FN(008cbddb);
    }
    s3_verify_return(c, 0x008cbc8au);
    s3_instruction(c, 0x008cbc8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008cbc8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbc8eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008cbc8e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cbc91u, 5u, 0xffb369c8e8ull, 0x0ull);
    {   /* 008cbc91 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbc96u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cbc96u);
    s3_instruction(c, 0x008cbc96u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008cbc96 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008cbc99u, 1u, 0x5full, 0x0ull);
    {   /* 008cbc99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cbc9au, 1u, 0x5eull, 0x0ull);
    {   /* 008cbc9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cbc9bu, 1u, 0x5bull, 0x0ull);
    {   /* 008cbc9b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cbc9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008cbc9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008cbca3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cbca3 LEAVE */
    s3_instruction(c, 0x008cbca4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cbca4 RET 0x4 */
}
void fn_008cbca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cbca7u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbca7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbca8u, 1u, 0x56ull, 0x0ull);
    {   /* 008cbca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbca9u, 1u, 0x57ull, 0x0ull);
    {   /* 008cbca9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbcaau, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 008cbcaa MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x008cbcaeu, 2u, 0x16aull, 0x0ull);
    {   /* 008cbcae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbcb0u, 1u, 0x5bull, 0x0ull);
    {   /* 008cbcb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cbcb1u, 2u, 0xfb3bull, 0x0ull);
    {   /* 008cbcb1 CMP EDI,EBX */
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
    s3_instruction(c, 0x008cbcb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cbcb3 MOV ESI,ECX */
    s3_instruction(c, 0x008cbcb5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbcbc; }  /* 008cbcb5 JNE 0x8cbcbc */
    s3_instruction(c, 0x008cbcb7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008cbcb7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008cbcb9u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbcb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbcbau, 2u, 0x8ebull, 0x0ull);
    goto L_008cbcc4;  /* 008cbcba JMP 0x8cbcc4 */
L_008cbcbc: ;
    s3_instruction(c, 0x008cbcbcu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 008cbcbc CMP EDI,0x2 */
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
    s3_instruction(c, 0x008cbcbfu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbcc9; }  /* 008cbcbf JNE 0x8cbcc9 */
    s3_instruction(c, 0x008cbcc1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008cbcc1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008cbcc3u, 1u, 0x57ull, 0x0ull);
    {   /* 008cbcc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cbcc4: ;
    s3_instruction(c, 0x008cbcc4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008cbcc4 MOV ECX,ESI */
    s3_instruction(c, 0x008cbcc6u, 3u, 0x3450ffull, 0x0ull);
    {   /* 008cbcc6 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbcc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbcc9u);
L_008cbcc9: ;
    s3_instruction(c, 0x008cbcc9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008cbcc9 MOV EAX,EDI */
    s3_instruction(c, 0x008cbccbu, 5u, 0x7d02dull, 0x0ull);
    {   /* 008cbccb SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x008cbcd0u, 6u, 0xd6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cbdac; }  /* 008cbcd0 JE 0x8cbdac */
    s3_instruction(c, 0x008cbcd6u, 1u, 0x48ull, 0x0ull);
    {   /* 008cbcd6 DEC EAX */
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
    s3_instruction(c, 0x008cbcd7u, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd89; }  /* 008cbcd7 JE 0x8cbd89 */
    s3_instruction(c, 0x008cbcddu, 1u, 0x48ull, 0x0ull);
    {   /* 008cbcdd DEC EAX */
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
    s3_instruction(c, 0x008cbcdeu, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd66; }  /* 008cbcde JE 0x8cbd66 */
    s3_instruction(c, 0x008cbce4u, 1u, 0x48ull, 0x0ull);
    {   /* 008cbce4 DEC EAX */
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
    s3_instruction(c, 0x008cbce5u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd43; }  /* 008cbce5 JE 0x8cbd43 */
    s3_instruction(c, 0x008cbce7u, 1u, 0x48ull, 0x0ull);
    {   /* 008cbce7 DEC EAX */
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
    s3_instruction(c, 0x008cbce8u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd1a; }  /* 008cbce8 JE 0x8cbd1a */
    s3_instruction(c, 0x008cbceau, 1u, 0x48ull, 0x0ull);
    {   /* 008cbcea DEC EAX */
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
    s3_instruction(c, 0x008cbcebu, 6u, 0xe4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbdd5; }  /* 008cbceb JNE 0x8cbdd5 */
    s3_instruction(c, 0x008cbcf1u, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbcf1 CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbcf8u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbcf8 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbcfeu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd0f; }  /* 008cbcfe JE 0x8cbd0f */
    s3_instruction(c, 0x008cbd00u, 10u, 0x200000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x200u));  /* 008cbd00 MOV dword ptr [ESI + 0xb8],0x200 */
    s3_instruction(c, 0x008cbd0au, 5u, 0xbee9ull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd0a JMP 0x8cbdcd */
L_008cbd0f: ;
    s3_instruction(c, 0x008cbd0fu, 6u, 0x20000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x200u));  /* 008cbd0f MOV dword ptr [EAX],0x200 */
    s3_instruction(c, 0x008cbd15u, 5u, 0xb3e9ull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd15 JMP 0x8cbdcd */
L_008cbd1a: ;
    s3_instruction(c, 0x008cbd1au, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbd1a CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbd21u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbd21 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbd27u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd38; }  /* 008cbd27 JE 0x8cbd38 */
    s3_instruction(c, 0x008cbd29u, 10u, 0x100000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x100u));  /* 008cbd29 MOV dword ptr [ESI + 0xb8],0x100 */
    s3_instruction(c, 0x008cbd33u, 5u, 0x95e9ull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd33 JMP 0x8cbdcd */
L_008cbd38: ;
    s3_instruction(c, 0x008cbd38u, 6u, 0x10000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100u));  /* 008cbd38 MOV dword ptr [EAX],0x100 */
    s3_instruction(c, 0x008cbd3eu, 5u, 0x8ae9ull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd3e JMP 0x8cbdcd */
L_008cbd43: ;
    s3_instruction(c, 0x008cbd43u, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbd43 CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbd4au, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbd4a LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbd50u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd5e; }  /* 008cbd50 JE 0x8cbd5e */
    s3_instruction(c, 0x008cbd52u, 10u, 0x80000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x80u));  /* 008cbd52 MOV dword ptr [ESI + 0xb8],0x80 */
    s3_instruction(c, 0x008cbd5cu, 2u, 0x6febull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd5c JMP 0x8cbdcd */
L_008cbd5e: ;
    s3_instruction(c, 0x008cbd5eu, 6u, 0x8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x80u));  /* 008cbd5e MOV dword ptr [EAX],0x80 */
    s3_instruction(c, 0x008cbd64u, 2u, 0x67ebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd64 JMP 0x8cbdcd */
L_008cbd66: ;
    s3_instruction(c, 0x008cbd66u, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbd66 CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbd6du, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbd6d LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbd73u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbd81; }  /* 008cbd73 JE 0x8cbd81 */
    s3_instruction(c, 0x008cbd75u, 10u, 0x40000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x40u));  /* 008cbd75 MOV dword ptr [ESI + 0xb8],0x40 */
    s3_instruction(c, 0x008cbd7fu, 2u, 0x4cebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd7f JMP 0x8cbdcd */
L_008cbd81: ;
    s3_instruction(c, 0x008cbd81u, 6u, 0x4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x40u));  /* 008cbd81 MOV dword ptr [EAX],0x40 */
    s3_instruction(c, 0x008cbd87u, 2u, 0x44ebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbd87 JMP 0x8cbdcd */
L_008cbd89: ;
    s3_instruction(c, 0x008cbd89u, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbd89 CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbd90u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbd90 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbd96u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbda4; }  /* 008cbd96 JE 0x8cbda4 */
    s3_instruction(c, 0x008cbd98u, 10u, 0x2000000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x2000u));  /* 008cbd98 MOV dword ptr [ESI + 0xb8],0x2000 */
    s3_instruction(c, 0x008cbda2u, 2u, 0x29ebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbda2 JMP 0x8cbdcd */
L_008cbda4: ;
    s3_instruction(c, 0x008cbda4u, 6u, 0x200000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x2000u));  /* 008cbda4 MOV dword ptr [EAX],0x2000 */
    s3_instruction(c, 0x008cbdaau, 2u, 0x21ebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbdaa JMP 0x8cbdcd */
L_008cbdac: ;
    s3_instruction(c, 0x008cbdacu, 7u, 0xb4be83ull, 0x0ull);
    {   /* 008cbdac CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x008cbdb3u, 6u, 0xb4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb4u);  /* 008cbdb3 LEA EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x008cbdb9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbdc7; }  /* 008cbdb9 JE 0x8cbdc7 */
    s3_instruction(c, 0x008cbdbbu, 10u, 0x800000000b886c7ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x800u));  /* 008cbdbb MOV dword ptr [ESI + 0xb8],0x800 */
    s3_instruction(c, 0x008cbdc5u, 2u, 0x6ebull, 0x0ull);
    goto L_008cbdcd;  /* 008cbdc5 JMP 0x8cbdcd */
L_008cbdc7: ;
    s3_instruction(c, 0x008cbdc7u, 6u, 0x80000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x800u));  /* 008cbdc7 MOV dword ptr [EAX],0x800 */
L_008cbdcd: ;
    s3_instruction(c, 0x008cbdcdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008cbdcd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008cbdcfu, 1u, 0x53ull, 0x0ull);
    {   /* 008cbdcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbdd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008cbdd0 MOV ECX,ESI */
    s3_instruction(c, 0x008cbdd2u, 3u, 0x3450ffull, 0x0ull);
    {   /* 008cbdd2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbdd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbdd5u);
L_008cbdd5: ;
    s3_instruction(c, 0x008cbdd5u, 1u, 0x5full, 0x0ull);
    {   /* 008cbdd5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cbdd6u, 1u, 0x5eull, 0x0ull);
    {   /* 008cbdd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cbdd7u, 1u, 0x5bull, 0x0ull);
    {   /* 008cbdd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cbdd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cbdd8 RET 0x4 */
}
void fn_008cbddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cbddbu, 1u, 0x55ull, 0x0ull);
    {   /* 008cbddb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbddcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008cbddc MOV EBP,ESP */
    s3_instruction(c, 0x008cbddeu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 008cbdde SUB ESP,0x20 */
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
    s3_instruction(c, 0x008cbde1u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbde1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbde2u, 1u, 0x56ull, 0x0ull);
    {   /* 008cbde2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbde3u, 1u, 0x57ull, 0x0ull);
    {   /* 008cbde3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbde4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008cbde4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cbde7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008cbde7 MOV EDI,ECX */
    s3_instruction(c, 0x008cbde9u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cbde9 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cbdefu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbdef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbdf0u, 5u, 0xffb59f16e8ull, 0x0ull);
    {   /* 008cbdf0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbdf5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cbdf5u);
    s3_instruction(c, 0x008cbdf5u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cbdf5 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbdf8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008cbdf8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cbdfbu, 5u, 0xffb5cbb7e8ull, 0x0ull);
    {   /* 008cbdfb CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe00u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008cbe00u);
    s3_instruction(c, 0x008cbe00u, 6u, 0x809f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x80u);  /* 008cbe00 LEA EBX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x008cbe06u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 008cbe06 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x008cbe09u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 008cbe09 MOV dword ptr [EBP + -0x4],0x6 */
L_008cbe10: ;
    s3_instruction(c, 0x008cbe10u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008cbe10 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008cbe12u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cbe12 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbe15u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cbe15 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cbe17u, 2u, 0x16aull, 0x0ull);
    {   /* 008cbe17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe19u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cbe19 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbe1cu);
    s3_instruction(c, 0x008cbe1cu, 3u, 0x8c383ull, 0x0ull);
    {   /* 008cbe1c ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x008cbe1fu, 3u, 0xfc4dffull, 0x0ull);
    {   /* 008cbe1f DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x008cbe22u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008cbe10; }  /* 008cbe22 JNE 0x8cbe10 */
    s3_instruction(c, 0x008cbe24u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cbe24 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe27u, 3u, 0x335e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x33u);  /* 008cbe27 LEA EBX,dword ptr [ESI + 0x33] */
    s3_instruction(c, 0x008cbe2au, 1u, 0x53ull, 0x0ull);
    {   /* 008cbe2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe2bu, 5u, 0xffba882de8ull, 0x0ull);
    {   /* 008cbe2b CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe30u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cbe30u);
    s3_instruction(c, 0x008cbe30u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cbe30 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe33u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cbe33 MOVZX EAX,AL */
    s3_instruction(c, 0x008cbe36u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 008cbe36 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008cbe39u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008cbe39 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008cbe3cu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cbe3c LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cbe3fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbe3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe40u, 5u, 0xffba8898e8ull, 0x0ull);
    {   /* 008cbe40 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe45u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbe45u);
    s3_instruction(c, 0x008cbe45u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cbe45 MOVSX EAX,AX */
    s3_instruction(c, 0x008cbe48u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cbe48 CDQ */
    s3_instruction(c, 0x008cbe49u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cbe49 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cbe4eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cbe4eu);  /* 008cbe4e IDIV ECX */
    s3_instruction(c, 0x008cbe50u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cbe50 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cbe53u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cbe53 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cbe56u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbe85; }  /* 008cbe56 JNE 0x8cbe85 */
    s3_instruction(c, 0x008cbe58u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cbe58 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe5bu, 1u, 0x53ull, 0x0ull);
    {   /* 008cbe5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe5cu, 5u, 0xffba87fce8ull, 0x0ull);
    {   /* 008cbe5c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe61u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cbe61u);
    s3_instruction(c, 0x008cbe61u, 2u, 0x463cull, 0x0ull);
    {   /* 008cbe61 CMP AL,0x46 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbe63u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbe63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbe64u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbe64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbe65u, 2u, 0x672ull, 0x0ull);
    if (c->eflags_cf) { goto L_008cbe6d; }  /* 008cbe65 JB 0x8cbe6d */
    s3_instruction(c, 0x008cbe67u, 4u, 0x45fc4583ull, 0x0ull);
    {   /* 008cbe67 ADD dword ptr [EBP + -0x4],0x45 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x45u;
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
    s3_instruction(c, 0x008cbe6bu, 2u, 0x18ebull, 0x0ull);
    goto L_008cbe85;  /* 008cbe6b JMP 0x8cbe85 */
L_008cbe6d: ;
    s3_instruction(c, 0x008cbe6du, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cbe6d PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe70u, 1u, 0x53ull, 0x0ull);
    {   /* 008cbe70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe71u, 5u, 0xffba87e7e8ull, 0x0ull);
    {   /* 008cbe71 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe76u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cbe76u);
    s3_instruction(c, 0x008cbe76u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbe76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbe77u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cbe77 MOVZX EAX,AL */
    s3_instruction(c, 0x008cbe7au, 1u, 0x59ull, 0x0ull);
    {   /* 008cbe7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbe7bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008cbe7b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008cbe7eu, 4u, 0xff01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xffffffffu);  /* 008cbe7e LEA EAX,dword ptr [ECX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x008cbe82u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008cbe82 MOV dword ptr [EBP + -0x4],EAX */
L_008cbe85: ;
    s3_instruction(c, 0x008cbe85u, 7u, 0xb4bf83ull, 0x0ull);
    {   /* 008cbe85 CMP dword ptr [EDI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[7] + 0xb4u);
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
    s3_instruction(c, 0x008cbe8cu, 6u, 0x322850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc1b4; }  /* 008cbe8c JNE 0x8cc1b4 */
    s3_instruction(c, 0x008cbe92u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cbe92 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe95u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cbe95 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cbe98u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbe98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbe99u, 5u, 0xffba883fe8ull, 0x0ull);
    {   /* 008cbe99 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbe9eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbe9eu);
    s3_instruction(c, 0x008cbe9eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cbe9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbe9fu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cbe9f MOVSX EAX,AX */
    s3_instruction(c, 0x008cbea2u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbea2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbea3u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cbea3 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbea5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cbea5 CDQ */
    s3_instruction(c, 0x008cbea6u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbea6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbea7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cbea7u);  /* 008cbea7 IDIV ECX */
    s3_instruction(c, 0x008cbea9u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 008cbea9 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbeacu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbeb3; }  /* 008cbeac JNE 0x8cbeb3 */
    s3_instruction(c, 0x008cbeaeu, 2u, 0x56aull, 0x0ull);
    {   /* 008cbeae PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbeb0u, 1u, 0x5bull, 0x0ull);
    {   /* 008cbeb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cbeb1u, 2u, 0x24ebull, 0x0ull);
    goto L_008cbed7;  /* 008cbeb1 JMP 0x8cbed7 */
L_008cbeb3: ;
    s3_instruction(c, 0x008cbeb3u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cbeb3 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbeb6u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cbeb6 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cbeb9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbeb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbebau, 5u, 0xffba881ee8ull, 0x0ull);
    {   /* 008cbeba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbebfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbebfu);
    s3_instruction(c, 0x008cbebfu, 1u, 0x59ull, 0x0ull);
    {   /* 008cbebf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbec0u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cbec0 MOVSX EAX,AX */
    s3_instruction(c, 0x008cbec3u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbec3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbec4u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cbec4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbec6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cbec6 CDQ */
    s3_instruction(c, 0x008cbec7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbec8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cbec8u);  /* 008cbec8 IDIV ECX */
    s3_instruction(c, 0x008cbecau, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 008cbeca MOV EBX,EDX */
    s3_instruction(c, 0x008cbeccu, 1u, 0x4bull, 0x0ull);
    {   /* 008cbecc DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbecdu, 1u, 0x4bull, 0x0ull);
    {   /* 008cbecd DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbeceu, 2u, 0xdbf7ull, 0x0ull);
    {   /* 008cbece NEG EBX */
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
    s3_instruction(c, 0x008cbed0u, 2u, 0xdb1bull, 0x0ull);
    {   /* 008cbed0 SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbed2u, 3u, 0xf6e383ull, 0x0ull);
    {   /* 008cbed2 AND EBX,0xfffffff6 */
        uint32_t r_ = (c->r[3] & 0xfffffff6u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbed5u, 2u, 0xd903ull, 0x0ull);
    {   /* 008cbed5 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
L_008cbed7: ;
    s3_instruction(c, 0x008cbed7u, 3u, 0x4576ffull, 0x0ull);
    {   /* 008cbed7 PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbedau, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 008cbeda LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x008cbeddu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbedd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbedeu, 5u, 0xffba87fae8ull, 0x0ull);
    {   /* 008cbede CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbee3u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbee3u);
    s3_instruction(c, 0x008cbee3u, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008cbee3 PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbee6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cbee6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cbee9u, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 008cbee9 LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x008cbeecu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbeec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbeedu, 5u, 0xffba87ebe8ull, 0x0ull);
    {   /* 008cbeed CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbef2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbef2u);
    s3_instruction(c, 0x008cbef2u, 3u, 0x5576ffull, 0x0ull);
    {   /* 008cbef2 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbef5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008cbef5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008cbef8u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 008cbef8 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x008cbefbu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbefb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbefcu, 5u, 0xffba87dce8ull, 0x0ull);
    {   /* 008cbefc CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf01u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbf01u);
    s3_instruction(c, 0x008cbf01u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 008cbf01 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf04u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008cbf04 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008cbf07u, 3u, 0x59468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59u);  /* 008cbf07 LEA EAX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x008cbf0au, 1u, 0x50ull, 0x0ull);
    {   /* 008cbf0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf0bu, 5u, 0xffba87cde8ull, 0x0ull);
    {   /* 008cbf0b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf10u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbf10u);
    s3_instruction(c, 0x008cbf10u, 6u, 0x85b6ffull, 0x0ull);
    {   /* 008cbf10 PUSH dword ptr [ESI + 0x85] */
        uint32_t v_ = rd32((c->r[6] + 0x85u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf16u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 008cbf16 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x008cbf19u, 6u, 0x81868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x81u);  /* 008cbf19 LEA EAX,dword ptr [ESI + 0x81] */
    s3_instruction(c, 0x008cbf1fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbf1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf20u, 5u, 0xffba87b8e8ull, 0x0ull);
    {   /* 008cbf20 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf25u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbf25u);
    s3_instruction(c, 0x008cbf25u, 4u, 0xf44dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xfffffff4u)));  /* 008cbf25 MOVSX ECX,word ptr [EBP + -0xc] */
    s3_instruction(c, 0x008cbf29u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cbf29 MOVSX EAX,AX */
    s3_instruction(c, 0x008cbf2cu, 2u, 0xc103ull, 0x0ull);
    {   /* 008cbf2c ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cbf2eu, 4u, 0xf04dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xfffffff0u)));  /* 008cbf2e MOVSX ECX,word ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cbf32u, 2u, 0xc103ull, 0x0ull);
    {   /* 008cbf32 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cbf34u, 4u, 0xec4dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffecu)));  /* 008cbf34 MOVSX ECX,word ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cbf38u, 2u, 0xc103ull, 0x0ull);
    {   /* 008cbf38 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cbf3au, 4u, 0xe84dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe8u)));  /* 008cbf3a MOVSX ECX,word ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cbf3eu, 2u, 0xc103ull, 0x0ull);
    {   /* 008cbf3e ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cbf40u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008cbf40 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008cbf43u, 4u, 0x140b4c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[1] + 0x14u);  /* 008cbf43 LEA ECX,dword ptr [EBX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x008cbf47u, 3u, 0x28c483ull, 0x0ull);
    {   /* 008cbf47 ADD ESP,0x28 */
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
    s3_instruction(c, 0x008cbf4au, 2u, 0xc83bull, 0x0ull);
    {   /* 008cbf4a CMP ECX,EAX */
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
    s3_instruction(c, 0x008cbf4cu, 2u, 0x1f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cbf6d; }  /* 008cbf4c JG 0x8cbf6d */
    s3_instruction(c, 0x008cbf4eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008cbf4e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cbf51u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cbf51 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbf53u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cbf53 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbf56u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cbf56 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cbf58u, 2u, 0x6aull, 0x0ull);
    {   /* 008cbf58 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf5au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cbf5a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbf5du);
    s3_instruction(c, 0x008cbf5du, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 008cbf5d MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x008cbf63u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cbf63 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbf66u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cbf66 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cbf68u, 2u, 0x6aull, 0x0ull);
    {   /* 008cbf68 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf6au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cbf6a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbf6du);
L_008cbf6d: ;
    s3_instruction(c, 0x008cbf6du, 7u, 0xb4bf83ull, 0x0ull);
    {   /* 008cbf6d CMP dword ptr [EDI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[7] + 0xb4u);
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
    s3_instruction(c, 0x008cbf74u, 6u, 0x23a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc1b4; }  /* 008cbf74 JNE 0x8cc1b4 */
    s3_instruction(c, 0x008cbf7au, 3u, 0x6d76ffull, 0x0ull);
    {   /* 008cbf7a PUSH dword ptr [ESI + 0x6d] */
        uint32_t v_ = rd32((c->r[6] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf7du, 3u, 0x69468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x69u);  /* 008cbf7d LEA EAX,dword ptr [ESI + 0x69] */
    s3_instruction(c, 0x008cbf80u, 1u, 0x50ull, 0x0ull);
    {   /* 008cbf80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf81u, 5u, 0xffba8757e8ull, 0x0ull);
    {   /* 008cbf81 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf86u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbf86u);
    s3_instruction(c, 0x008cbf86u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cbf86 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf89u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008cbf89 MOV EBX,EAX */
    s3_instruction(c, 0x008cbf8bu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cbf8b LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cbf8eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cbf8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbf8fu, 5u, 0xffba8749e8ull, 0x0ull);
    {   /* 008cbf8f CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbf94u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cbf94u);
    s3_instruction(c, 0x008cbf94u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cbf94 MOVSX EAX,AX */
    s3_instruction(c, 0x008cbf97u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cbf97 CDQ */
    s3_instruction(c, 0x008cbf98u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cbf98 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cbf9du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cbf9du);  /* 008cbf9d IDIV ECX */
    s3_instruction(c, 0x008cbf9fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cbf9f ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cbfa2u, 2u, 0x646aull, 0x0ull);
    {   /* 008cbfa2 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfa4u, 1u, 0x59ull, 0x0ull);
    {   /* 008cbfa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cbfa5u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cbfa5 MOV EAX,EDX */
    s3_instruction(c, 0x008cbfa7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cbfa7 CDQ */
    s3_instruction(c, 0x008cbfa8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cbfa8u);  /* 008cbfa8 IDIV ECX */
    s3_instruction(c, 0x008cbfaau, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbfaa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbfacu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbfd8; }  /* 008cbfac JE 0x8cbfd8 */
    s3_instruction(c, 0x008cbfaeu, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cbfae CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cbfb1u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbfd4; }  /* 008cbfb1 JE 0x8cbfd4 */
    s3_instruction(c, 0x008cbfb3u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cbfb3 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cbfb6u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbfd0; }  /* 008cbfb6 JE 0x8cbfd0 */
    s3_instruction(c, 0x008cbfb8u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cbfcc; }  /* 008cbfb8 JLE 0x8cbfcc */
    s3_instruction(c, 0x008cbfbau, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cbfba CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cbfbdu, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cbfc8; }  /* 008cbfbd JLE 0x8cbfc8 */
    s3_instruction(c, 0x008cbfbfu, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cbfbf CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cbfc2u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cbfcc; }  /* 008cbfc2 JNE 0x8cbfcc */
    s3_instruction(c, 0x008cbfc4u, 2u, 0x2a6aull, 0x0ull);
    {   /* 008cbfc4 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfc6u, 2u, 0x12ebull, 0x0ull);
    goto L_008cbfda;  /* 008cbfc6 JMP 0x8cbfda */
L_008cbfc8: ;
    s3_instruction(c, 0x008cbfc8u, 2u, 0x146aull, 0x0ull);
    {   /* 008cbfc8 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfcau, 2u, 0xeebull, 0x0ull);
    goto L_008cbfda;  /* 008cbfca JMP 0x8cbfda */
L_008cbfcc: ;
    s3_instruction(c, 0x008cbfccu, 2u, 0xc033ull, 0x0ull);
    {   /* 008cbfcc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbfceu, 2u, 0xbebull, 0x0ull);
    goto L_008cbfdb;  /* 008cbfce JMP 0x8cbfdb */
L_008cbfd0: ;
    s3_instruction(c, 0x008cbfd0u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cbfd0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfd2u, 2u, 0x6ebull, 0x0ull);
    goto L_008cbfda;  /* 008cbfd2 JMP 0x8cbfda */
L_008cbfd4: ;
    s3_instruction(c, 0x008cbfd4u, 2u, 0x366aull, 0x0ull);
    {   /* 008cbfd4 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfd6u, 2u, 0x2ebull, 0x0ull);
    goto L_008cbfda;  /* 008cbfd6 JMP 0x8cbfda */
L_008cbfd8: ;
    s3_instruction(c, 0x008cbfd8u, 2u, 0xc6aull, 0x0ull);
    {   /* 008cbfd8 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cbfda: ;
    s3_instruction(c, 0x008cbfdau, 1u, 0x58ull, 0x0ull);
    {   /* 008cbfda POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cbfdb: ;
    s3_instruction(c, 0x008cbfdbu, 3u, 0xcbbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[3]);  /* 008cbfdb MOVSX ECX,BX */
    s3_instruction(c, 0x008cbfdeu, 2u, 0xc82bull, 0x0ull);
    {   /* 008cbfde SUB ECX,EAX */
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
    s3_instruction(c, 0x008cbfe0u, 1u, 0x51ull, 0x0ull);
    {   /* 008cbfe0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbfe1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cbfe1 MOV ECX,EDI */
    s3_instruction(c, 0x008cbfe3u, 5u, 0x1122e8ull, 0x0ull);
    {   /* 008cbfe3 CALL 0x8cd10a */
        c->r[4] -= 4; wr32(c->r[4], 0x8cbfe8u);
        CALL_FN(008cd10a);
    }
    s3_verify_return(c, 0x008cbfe8u);
    s3_instruction(c, 0x008cbfe8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cbfe8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cbfeau, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cbffb; }  /* 008cbfea JE 0x8cbffb */
    s3_instruction(c, 0x008cbfecu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008cbfec MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cbfefu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cbfef MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cbff1u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cbff1 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cbff4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cbff4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cbff6u, 2u, 0x6aull, 0x0ull);
    {   /* 008cbff6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbff8u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cbff8 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cbffbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cbffbu);
L_008cbffb: ;
    s3_instruction(c, 0x008cbffbu, 3u, 0x7d76ffull, 0x0ull);
    {   /* 008cbffb PUSH dword ptr [ESI + 0x7d] */
        uint32_t v_ = rd32((c->r[6] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cbffeu, 3u, 0x79468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x79u);  /* 008cbffe LEA EAX,dword ptr [ESI + 0x79] */
    s3_instruction(c, 0x008cc001u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc002u, 5u, 0xffba86d6e8ull, 0x0ull);
    {   /* 008cc002 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc007u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc007u);
    s3_instruction(c, 0x008cc007u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cc007 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc00au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008cc00a MOV EBX,EAX */
    s3_instruction(c, 0x008cc00cu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cc00c LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cc00fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc00f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc010u, 5u, 0xffba86c8e8ull, 0x0ull);
    {   /* 008cc010 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc015u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc015u);
    s3_instruction(c, 0x008cc015u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc015 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc018u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc019u, 5u, 0x259fe8ull, 0x0ull);
    {   /* 008cc019 CALL 0x8ce5bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc01eu);
        CALL_FN(008ce5bd);
    }
    s3_verify_return(c, 0x008cc01eu);
    s3_instruction(c, 0x008cc01eu, 3u, 0xcbbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[3]);  /* 008cc01e MOVSX ECX,BX */
    s3_instruction(c, 0x008cc021u, 2u, 0xc82bull, 0x0ull);
    {   /* 008cc021 SUB ECX,EAX */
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
    s3_instruction(c, 0x008cc023u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008cc023 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008cc026u, 1u, 0x51ull, 0x0ull);
    {   /* 008cc026 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc027u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cc027 MOV ECX,EDI */
    s3_instruction(c, 0x008cc029u, 5u, 0x133be8ull, 0x0ull);
    {   /* 008cc029 CALL 0x8cd369 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc02eu);
        CALL_FN(008cd369);
    }
    s3_verify_return(c, 0x008cc02eu);
    s3_instruction(c, 0x008cc02eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc02e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc030u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc045; }  /* 008cc030 JE 0x8cc045 */
    s3_instruction(c, 0x008cc032u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 008cc032 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x008cc038u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc038 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc03bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc03b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc03du, 2u, 0xdb33ull, 0x0ull);
    {   /* 008cc03d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc03fu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc03f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc040u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc040 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc043u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc043u);
    s3_instruction(c, 0x008cc043u, 2u, 0x2ebull, 0x0ull);
    goto L_008cc047;  /* 008cc043 JMP 0x8cc047 */
L_008cc045: ;
    s3_instruction(c, 0x008cc045u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008cc045 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cc047: ;
    s3_instruction(c, 0x008cc047u, 3u, 0x4576ffull, 0x0ull);
    {   /* 008cc047 PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc04au, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 008cc04a LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x008cc04du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc04d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc04eu, 5u, 0xffba868ae8ull, 0x0ull);
    {   /* 008cc04e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc053u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc053u);
    s3_instruction(c, 0x008cc053u, 4u, 0x43d66ull, 0x0ull);
    {   /* 008cc053 CMP AX,0x4 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc057u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc057 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc058u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc059u, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc06a; }  /* 008cc059 JG 0x8cc06a */
    s3_instruction(c, 0x008cc05bu, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 008cc05b MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008cc061u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc061 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc064u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc064 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc066u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc066 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc067u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc067 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc06au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc06au);
L_008cc06a: ;
    s3_instruction(c, 0x008cc06au, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008cc06a PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc06du, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 008cc06d LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x008cc070u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc071u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 008cc071 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x008cc074u, 5u, 0xffba8664e8ull, 0x0ull);
    {   /* 008cc074 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc079u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc079u);
    s3_instruction(c, 0x008cc079u, 4u, 0x43d66ull, 0x0ull);
    {   /* 008cc079 CMP AX,0x4 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc07du, 1u, 0x59ull, 0x0ull);
    {   /* 008cc07d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc07eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc07e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc07fu, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc090; }  /* 008cc07f JG 0x8cc090 */
    s3_instruction(c, 0x008cc081u, 6u, 0x98878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x98u));  /* 008cc081 MOV EAX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x008cc087u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc087 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc08au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc08a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc08cu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc08c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc08du, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc08d CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc090u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc090u);
L_008cc090: ;
    s3_instruction(c, 0x008cc090u, 3u, 0x5576ffull, 0x0ull);
    {   /* 008cc090 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc093u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 008cc093 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x008cc096u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc097u, 5u, 0xffba8641e8ull, 0x0ull);
    {   /* 008cc097 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc09cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc09cu);
    s3_instruction(c, 0x008cc09cu, 4u, 0x43d66ull, 0x0ull);
    {   /* 008cc09c CMP AX,0x4 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc0a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0a1u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0a2u, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc0b3; }  /* 008cc0a2 JG 0x8cc0b3 */
    s3_instruction(c, 0x008cc0a4u, 6u, 0xa0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa0u));  /* 008cc0a4 MOV EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x008cc0aau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc0aa LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc0adu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc0ad MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc0afu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc0af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0b0u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc0b0 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc0b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc0b3u);
L_008cc0b3: ;
    s3_instruction(c, 0x008cc0b3u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 008cc0b3 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0b6u, 3u, 0x59468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59u);  /* 008cc0b6 LEA EAX,dword ptr [ESI + 0x59] */
    s3_instruction(c, 0x008cc0b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc0b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0bau, 5u, 0xffba861ee8ull, 0x0ull);
    {   /* 008cc0ba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc0bfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc0bfu);
    s3_instruction(c, 0x008cc0bfu, 4u, 0x43d66ull, 0x0ull);
    {   /* 008cc0bf CMP AX,0x4 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc0c3u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0c4u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0c5u, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc0d6; }  /* 008cc0c5 JG 0x8cc0d6 */
    s3_instruction(c, 0x008cc0c7u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 008cc0c7 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x008cc0cdu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc0cd LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc0d0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc0d0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc0d2u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc0d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0d3u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc0d3 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc0d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc0d6u);
L_008cc0d6: ;
    s3_instruction(c, 0x008cc0d6u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cc0d6 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0d9u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cc0d9 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cc0dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc0dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0ddu, 5u, 0xffba85fbe8ull, 0x0ull);
    {   /* 008cc0dd CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc0e2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc0e2u);
    s3_instruction(c, 0x008cc0e2u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc0e2 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc0e5u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0e6u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc0e6 CDQ */
    s3_instruction(c, 0x008cc0e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0e8u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cc0e8 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cc0edu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc0edu);  /* 008cc0ed IDIV ECX */
    s3_instruction(c, 0x008cc0efu, 2u, 0x646aull, 0x0ull);
    {   /* 008cc0ef PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc0f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc0f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc0f2u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cc0f2 MOV EAX,EDX */
    s3_instruction(c, 0x008cc0f4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc0f4 CDQ */
    s3_instruction(c, 0x008cc0f5u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc0f5u);  /* 008cc0f5 IDIV ECX */
    s3_instruction(c, 0x008cc0f7u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cc0f7 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cc0fau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008cc0fa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008cc0fdu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc126; }  /* 008cc0fd JNE 0x8cc126 */
    s3_instruction(c, 0x008cc0ffu, 3u, 0x4576ffull, 0x0ull);
    {   /* 008cc0ff PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc102u, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 008cc102 LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x008cc105u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc106u, 5u, 0xffba85d2e8ull, 0x0ull);
    {   /* 008cc106 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc10bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc10bu);
    s3_instruction(c, 0x008cc10bu, 4u, 0x233d66ull, 0x0ull);
    {   /* 008cc10b CMP AX,0x23 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc10fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc10f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc110u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc110 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc111u, 6u, 0x29c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc3b3; }  /* 008cc111 JG 0x8cc3b3 */
    s3_instruction(c, 0x008cc117u, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 008cc117 MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008cc11du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc11d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc120u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc120 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc122u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc123u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc123 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc126u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc126u);
L_008cc126: ;
    s3_instruction(c, 0x008cc126u, 4u, 0x3fc7d83ull, 0x0ull);
    {   /* 008cc126 CMP dword ptr [EBP + -0x4],0x3 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc12au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc132; }  /* 008cc12a JE 0x8cc132 */
    s3_instruction(c, 0x008cc12cu, 4u, 0x4fc7d83ull, 0x0ull);
    {   /* 008cc12c CMP dword ptr [EBP + -0x4],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc130u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc154; }  /* 008cc130 JNE 0x8cc154 */
L_008cc132: ;
    s3_instruction(c, 0x008cc132u, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008cc132 PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc135u, 3u, 0xf875ffull, 0x0ull);
    {   /* 008cc135 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc138u, 5u, 0xffba85a0e8ull, 0x0ull);
    {   /* 008cc138 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc13du);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc13du);
    s3_instruction(c, 0x008cc13du, 4u, 0x193d66ull, 0x0ull);
    {   /* 008cc13d CMP AX,0x19 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc141u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc141 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc142u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc142 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc143u, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc154; }  /* 008cc143 JG 0x8cc154 */
    s3_instruction(c, 0x008cc145u, 6u, 0x98878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x98u));  /* 008cc145 MOV EAX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x008cc14bu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc14b LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc14eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc14e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc150u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc150 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc151u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc151 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc154u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc154u);
L_008cc154: ;
    s3_instruction(c, 0x008cc154u, 4u, 0x2fc7d83ull, 0x0ull);
    {   /* 008cc154 CMP dword ptr [EBP + -0x4],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x008cc158u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc181; }  /* 008cc158 JNE 0x8cc181 */
    s3_instruction(c, 0x008cc15au, 3u, 0x5576ffull, 0x0ull);
    {   /* 008cc15a PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc15du, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 008cc15d LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x008cc160u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc161u, 5u, 0xffba8577e8ull, 0x0ull);
    {   /* 008cc161 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc166u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc166u);
    s3_instruction(c, 0x008cc166u, 4u, 0x143d66ull, 0x0ull);
    {   /* 008cc166 CMP AX,0x14 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc16au, 1u, 0x59ull, 0x0ull);
    {   /* 008cc16a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc16bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc16b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc16cu, 6u, 0x2418f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc3b3; }  /* 008cc16c JG 0x8cc3b3 */
    s3_instruction(c, 0x008cc172u, 6u, 0xa0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa0u));  /* 008cc172 MOV EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x008cc178u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc178 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc17bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc17b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc17du, 1u, 0x53ull, 0x0ull);
    {   /* 008cc17d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc17eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc17e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc181u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc181u);
L_008cc181: ;
    s3_instruction(c, 0x008cc181u, 4u, 0x5fc7d83ull, 0x0ull);
    {   /* 008cc181 CMP dword ptr [EBP + -0x4],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc185u, 6u, 0x228850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc3b3; }  /* 008cc185 JNE 0x8cc3b3 */
    s3_instruction(c, 0x008cc18bu, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008cc18b PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc18eu, 3u, 0xf875ffull, 0x0ull);
    {   /* 008cc18e PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc191u, 5u, 0xffba8547e8ull, 0x0ull);
    {   /* 008cc191 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc196u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc196u);
    s3_instruction(c, 0x008cc196u, 4u, 0x143d66ull, 0x0ull);
    {   /* 008cc196 CMP AX,0x14 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc19au, 1u, 0x59ull, 0x0ull);
    {   /* 008cc19a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc19bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc19b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc19cu, 6u, 0x2118f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cc3b3; }  /* 008cc19c JG 0x8cc3b3 */
    s3_instruction(c, 0x008cc1a2u, 6u, 0x98bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x98u));  /* 008cc1a2 MOV EDI,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x008cc1a8u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008cc1a8 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008cc1abu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 008cc1ab LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008cc1aeu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc1ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1afu, 5u, 0x1fce9ull, 0x0ull);
    goto L_008cc3b0;  /* 008cc1af JMP 0x8cc3b0 */
L_008cc1b4: ;
    s3_instruction(c, 0x008cc1b4u, 3u, 0x6d76ffull, 0x0ull);
    {   /* 008cc1b4 PUSH dword ptr [ESI + 0x6d] */
        uint32_t v_ = rd32((c->r[6] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1b7u, 3u, 0x69468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x69u);  /* 008cc1b7 LEA EAX,dword ptr [ESI + 0x69] */
    s3_instruction(c, 0x008cc1bau, 1u, 0x50ull, 0x0ull);
    {   /* 008cc1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1bbu, 5u, 0xffba851de8ull, 0x0ull);
    {   /* 008cc1bb CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc1c0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc1c0u);
    s3_instruction(c, 0x008cc1c0u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cc1c0 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1c3u, 3u, 0x395e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x39u);  /* 008cc1c3 LEA EBX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cc1c6u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc1c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1c7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cc1c7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cc1cau, 5u, 0xffba850ee8ull, 0x0ull);
    {   /* 008cc1ca CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc1cfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc1cfu);
    s3_instruction(c, 0x008cc1cfu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc1cf MOVSX EAX,AX */
    s3_instruction(c, 0x008cc1d2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc1d2 CDQ */
    s3_instruction(c, 0x008cc1d3u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cc1d3 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cc1d8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc1d8u);  /* 008cc1d8 IDIV ECX */
    s3_instruction(c, 0x008cc1dau, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cc1da ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cc1ddu, 2u, 0x646aull, 0x0ull);
    {   /* 008cc1dd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc1dfu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc1df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc1e0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cc1e0 MOV EAX,EDX */
    s3_instruction(c, 0x008cc1e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc1e2 CDQ */
    s3_instruction(c, 0x008cc1e3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc1e3u);  /* 008cc1e3 IDIV ECX */
    s3_instruction(c, 0x008cc1e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc1e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc1e7u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc213; }  /* 008cc1e7 JE 0x8cc213 */
    s3_instruction(c, 0x008cc1e9u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cc1e9 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cc1ecu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc20f; }  /* 008cc1ec JE 0x8cc20f */
    s3_instruction(c, 0x008cc1eeu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cc1ee CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cc1f1u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc20b; }  /* 008cc1f1 JE 0x8cc20b */
    s3_instruction(c, 0x008cc1f3u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cc207; }  /* 008cc1f3 JLE 0x8cc207 */
    s3_instruction(c, 0x008cc1f5u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cc1f5 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cc1f8u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cc203; }  /* 008cc1f8 JLE 0x8cc203 */
    s3_instruction(c, 0x008cc1fau, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cc1fa CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cc1fdu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc207; }  /* 008cc1fd JNE 0x8cc207 */
    s3_instruction(c, 0x008cc1ffu, 2u, 0x126aull, 0x0ull);
    {   /* 008cc1ff PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc201u, 2u, 0x12ebull, 0x0ull);
    goto L_008cc215;  /* 008cc201 JMP 0x8cc215 */
L_008cc203: ;
    s3_instruction(c, 0x008cc203u, 2u, 0x106aull, 0x0ull);
    {   /* 008cc203 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc205u, 2u, 0xeebull, 0x0ull);
    goto L_008cc215;  /* 008cc205 JMP 0x8cc215 */
L_008cc207: ;
    s3_instruction(c, 0x008cc207u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cc207 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc209u, 2u, 0xbebull, 0x0ull);
    goto L_008cc216;  /* 008cc209 JMP 0x8cc216 */
L_008cc20b: ;
    s3_instruction(c, 0x008cc20bu, 2u, 0x66aull, 0x0ull);
    {   /* 008cc20b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc20du, 2u, 0x6ebull, 0x0ull);
    goto L_008cc215;  /* 008cc20d JMP 0x8cc215 */
L_008cc20f: ;
    s3_instruction(c, 0x008cc20fu, 2u, 0x146aull, 0x0ull);
    {   /* 008cc20f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc211u, 2u, 0x2ebull, 0x0ull);
    goto L_008cc215;  /* 008cc211 JMP 0x8cc215 */
L_008cc213: ;
    s3_instruction(c, 0x008cc213u, 2u, 0x86aull, 0x0ull);
    {   /* 008cc213 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cc215: ;
    s3_instruction(c, 0x008cc215u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc215 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cc216: ;
    s3_instruction(c, 0x008cc216u, 4u, 0xe84dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe8u)));  /* 008cc216 MOVSX ECX,word ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc21au, 2u, 0xc803ull, 0x0ull);
    {   /* 008cc21a ADD ECX,EAX */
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
    s3_instruction(c, 0x008cc21cu, 1u, 0x51ull, 0x0ull);
    {   /* 008cc21c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc21du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cc21d MOV ECX,EDI */
    s3_instruction(c, 0x008cc21fu, 5u, 0x13ace8ull, 0x0ull);
    {   /* 008cc21f CALL 0x8cd5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc224u);
        CALL_FN(008cd5d0);
    }
    s3_verify_return(c, 0x008cc224u);
    s3_instruction(c, 0x008cc224u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc224 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc226u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc237; }  /* 008cc226 JE 0x8cc237 */
    s3_instruction(c, 0x008cc228u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008cc228 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cc22bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cc22b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cc22du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc22d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc230u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc230 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc232u, 2u, 0x6aull, 0x0ull);
    {   /* 008cc232 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc234u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc234 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc237u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc237u);
L_008cc237: ;
    s3_instruction(c, 0x008cc237u, 3u, 0x7d76ffull, 0x0ull);
    {   /* 008cc237 PUSH dword ptr [ESI + 0x7d] */
        uint32_t v_ = rd32((c->r[6] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc23au, 3u, 0x79468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x79u);  /* 008cc23a LEA EAX,dword ptr [ESI + 0x79] */
    s3_instruction(c, 0x008cc23du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc23d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc23eu, 5u, 0xffba849ae8ull, 0x0ull);
    {   /* 008cc23e CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc243u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc243u);
    s3_instruction(c, 0x008cc243u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cc243 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc246u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc246 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc247u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cc247 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cc24au, 5u, 0xffba848ee8ull, 0x0ull);
    {   /* 008cc24a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc24fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc24fu);
    s3_instruction(c, 0x008cc24fu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc24f MOVSX EAX,AX */
    s3_instruction(c, 0x008cc252u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc252 CDQ */
    s3_instruction(c, 0x008cc253u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cc253 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cc258u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc258u);  /* 008cc258 IDIV ECX */
    s3_instruction(c, 0x008cc25au, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cc25a ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cc25du, 2u, 0x646aull, 0x0ull);
    {   /* 008cc25d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc25fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc25f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc260u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cc260 MOV EAX,EDX */
    s3_instruction(c, 0x008cc262u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cc262 CDQ */
    s3_instruction(c, 0x008cc263u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cc263u);  /* 008cc263 IDIV ECX */
    s3_instruction(c, 0x008cc265u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc265 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc267u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc293; }  /* 008cc267 JE 0x8cc293 */
    s3_instruction(c, 0x008cc269u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cc269 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cc26cu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc28f; }  /* 008cc26c JE 0x8cc28f */
    s3_instruction(c, 0x008cc26eu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cc26e CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cc271u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc28b; }  /* 008cc271 JE 0x8cc28b */
    s3_instruction(c, 0x008cc273u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cc287; }  /* 008cc273 JLE 0x8cc287 */
    s3_instruction(c, 0x008cc275u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cc275 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cc278u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cc283; }  /* 008cc278 JLE 0x8cc283 */
    s3_instruction(c, 0x008cc27au, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cc27a CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cc27du, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc287; }  /* 008cc27d JNE 0x8cc287 */
    s3_instruction(c, 0x008cc27fu, 2u, 0xe6aull, 0x0ull);
    {   /* 008cc27f PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc281u, 2u, 0x12ebull, 0x0ull);
    goto L_008cc295;  /* 008cc281 JMP 0x8cc295 */
L_008cc283: ;
    s3_instruction(c, 0x008cc283u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cc283 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc285u, 2u, 0xeebull, 0x0ull);
    goto L_008cc295;  /* 008cc285 JMP 0x8cc295 */
L_008cc287: ;
    s3_instruction(c, 0x008cc287u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cc287 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc289u, 2u, 0xbebull, 0x0ull);
    goto L_008cc296;  /* 008cc289 JMP 0x8cc296 */
L_008cc28b: ;
    s3_instruction(c, 0x008cc28bu, 2u, 0x126aull, 0x0ull);
    {   /* 008cc28b PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc28du, 2u, 0x6ebull, 0x0ull);
    goto L_008cc295;  /* 008cc28d JMP 0x8cc295 */
L_008cc28f: ;
    s3_instruction(c, 0x008cc28fu, 2u, 0x26aull, 0x0ull);
    {   /* 008cc28f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc291u, 2u, 0x2ebull, 0x0ull);
    goto L_008cc295;  /* 008cc291 JMP 0x8cc295 */
L_008cc293: ;
    s3_instruction(c, 0x008cc293u, 2u, 0x66aull, 0x0ull);
    {   /* 008cc293 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cc295: ;
    s3_instruction(c, 0x008cc295u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc295 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cc296: ;
    s3_instruction(c, 0x008cc296u, 4u, 0xe84dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe8u)));  /* 008cc296 MOVSX ECX,word ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc29au, 2u, 0xc803ull, 0x0ull);
    {   /* 008cc29a ADD ECX,EAX */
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
    s3_instruction(c, 0x008cc29cu, 1u, 0x51ull, 0x0ull);
    {   /* 008cc29c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc29du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cc29d MOV ECX,EDI */
    s3_instruction(c, 0x008cc29fu, 5u, 0x13c0e8ull, 0x0ull);
    {   /* 008cc29f CALL 0x8cd664 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc2a4u);
        CALL_FN(008cd664);
    }
    s3_verify_return(c, 0x008cc2a4u);
    s3_instruction(c, 0x008cc2a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc2a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc2a6u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc2b8; }  /* 008cc2a6 JE 0x8cc2b8 */
    s3_instruction(c, 0x008cc2a8u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 008cc2a8 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x008cc2aeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc2ae LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc2b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc2b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc2b3u, 2u, 0x6aull, 0x0ull);
    {   /* 008cc2b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2b5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc2b5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc2b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc2b8u);
L_008cc2b8: ;
    s3_instruction(c, 0x008cc2b8u, 3u, 0x4576ffull, 0x0ull);
    {   /* 008cc2b8 PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2bbu, 3u, 0x41468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x41u);  /* 008cc2bb LEA EAX,dword ptr [ESI + 0x41] */
    s3_instruction(c, 0x008cc2beu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc2be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2bfu, 5u, 0xffba8419e8ull, 0x0ull);
    {   /* 008cc2bf CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc2c4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc2c4u);
    s3_instruction(c, 0x008cc2c4u, 5u, 0x3e7bbull, 0x0ull);
    c->r[3] = 0x3e7u;  /* 008cc2c4 MOV EBX,0x3e7 */
    s3_instruction(c, 0x008cc2c9u, 3u, 0xc33b66ull, 0x0ull);
    {   /* 008cc2c9 CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc2ccu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc2cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc2cdu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc2cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc2ceu, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008cc2e0; }  /* 008cc2ce JL 0x8cc2e0 */
    s3_instruction(c, 0x008cc2d0u, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 008cc2d0 MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008cc2d6u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc2d6 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc2d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc2d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc2dbu, 2u, 0x6aull, 0x0ull);
    {   /* 008cc2db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2ddu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc2dd CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc2e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc2e0u);
L_008cc2e0: ;
    s3_instruction(c, 0x008cc2e0u, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008cc2e0 PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2e3u, 3u, 0x49468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x49u);  /* 008cc2e3 LEA EAX,dword ptr [ESI + 0x49] */
    s3_instruction(c, 0x008cc2e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc2e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc2e7u, 5u, 0xffba83f1e8ull, 0x0ull);
    {   /* 008cc2e7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc2ecu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc2ecu);
    s3_instruction(c, 0x008cc2ecu, 3u, 0xc33b66ull, 0x0ull);
    {   /* 008cc2ec CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc2efu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc2ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc2f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc2f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc2f1u, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008cc303; }  /* 008cc2f1 JL 0x8cc303 */
    s3_instruction(c, 0x008cc2f3u, 6u, 0x98878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x98u));  /* 008cc2f3 MOV EAX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x008cc2f9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc2f9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc2fcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc2fc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc2feu, 2u, 0x6aull, 0x0ull);
    {   /* 008cc2fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc300u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc300 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc303u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc303u);
L_008cc303: ;
    s3_instruction(c, 0x008cc303u, 3u, 0x5576ffull, 0x0ull);
    {   /* 008cc303 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc306u, 3u, 0x51468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x51u);  /* 008cc306 LEA EAX,dword ptr [ESI + 0x51] */
    s3_instruction(c, 0x008cc309u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc30au, 5u, 0xffba83cee8ull, 0x0ull);
    {   /* 008cc30a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc30fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc30fu);
    s3_instruction(c, 0x008cc30fu, 3u, 0xc33b66ull, 0x0ull);
    {   /* 008cc30f CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc312u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc312 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc313u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc313 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc314u, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008cc326; }  /* 008cc314 JL 0x8cc326 */
    s3_instruction(c, 0x008cc316u, 6u, 0xa0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa0u));  /* 008cc316 MOV EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x008cc31cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc31c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc31fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc31f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc321u, 2u, 0x6aull, 0x0ull);
    {   /* 008cc321 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc323u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc323 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc326u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc326u);
L_008cc326: ;
    s3_instruction(c, 0x008cc326u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 008cc326 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc329u, 3u, 0x59c683ull, 0x0ull);
    {   /* 008cc329 ADD ESI,0x59 */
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
    s3_instruction(c, 0x008cc32cu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc32c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc32du, 5u, 0xffba83abe8ull, 0x0ull);
    {   /* 008cc32d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc332u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc332u);
    s3_instruction(c, 0x008cc332u, 3u, 0xc33b66ull, 0x0ull);
    {   /* 008cc332 CMP AX,BX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc335u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc335 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc336u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc336 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc337u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008cc34c; }  /* 008cc337 JL 0x8cc34c */
    s3_instruction(c, 0x008cc339u, 6u, 0xa8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa8u));  /* 008cc339 MOV EAX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x008cc33fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc33f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc342u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc342 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc344u, 2u, 0xf633ull, 0x0ull);
    {   /* 008cc344 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc346u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc346 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc347u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc347 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc34au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc34au);
    s3_instruction(c, 0x008cc34au, 2u, 0x2ebull, 0x0ull);
    goto L_008cc34e;  /* 008cc34a JMP 0x8cc34e */
L_008cc34c: ;
    s3_instruction(c, 0x008cc34cu, 2u, 0xf633ull, 0x0ull);
    {   /* 008cc34c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cc34e: ;
    s3_instruction(c, 0x008cc34eu, 6u, 0xb4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xb4u));  /* 008cc34e MOV EAX,dword ptr [EDI + 0xb4] */
    s3_instruction(c, 0x008cc354u, 3u, 0x40e883ull, 0x0ull);
    {   /* 008cc354 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008cc357u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc3a4; }  /* 008cc357 JE 0x8cc3a4 */
    s3_instruction(c, 0x008cc359u, 3u, 0x40e883ull, 0x0ull);
    {   /* 008cc359 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008cc35cu, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc39c; }  /* 008cc35c JE 0x8cc39c */
    s3_instruction(c, 0x008cc35eu, 5u, 0x802dull, 0x0ull);
    {   /* 008cc35e SUB EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x008cc363u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc394; }  /* 008cc363 JE 0x8cc394 */
    s3_instruction(c, 0x008cc365u, 5u, 0x1002dull, 0x0ull);
    {   /* 008cc365 SUB EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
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
    s3_instruction(c, 0x008cc36au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc38c; }  /* 008cc36a JE 0x8cc38c */
    s3_instruction(c, 0x008cc36cu, 5u, 0x6002dull, 0x0ull);
    {   /* 008cc36c SUB EAX,0x600 */
        uint32_t a_ = c->r[0], b_ = 0x600u;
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
    s3_instruction(c, 0x008cc371u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc382; }  /* 008cc371 JE 0x8cc382 */
    s3_instruction(c, 0x008cc373u, 5u, 0x18002dull, 0x0ull);
    {   /* 008cc373 SUB EAX,0x1800 */
        uint32_t a_ = c->r[0], b_ = 0x1800u;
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
    s3_instruction(c, 0x008cc378u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cc3b3; }  /* 008cc378 JNE 0x8cc3b3 */
    s3_instruction(c, 0x008cc37au, 6u, 0x88bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x88u));  /* 008cc37a MOV EDI,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x008cc380u, 2u, 0x28ebull, 0x0ull);
    goto L_008cc3aa;  /* 008cc380 JMP 0x8cc3aa */
L_008cc382: ;
    s3_instruction(c, 0x008cc382u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 008cc382 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cc385u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cc385 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cc387u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008cc387 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc38au, 2u, 0x21ebull, 0x0ull);
    goto L_008cc3ad;  /* 008cc38a JMP 0x8cc3ad */
L_008cc38c: ;
    s3_instruction(c, 0x008cc38cu, 6u, 0xa8bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xa8u));  /* 008cc38c MOV EDI,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x008cc392u, 2u, 0x16ebull, 0x0ull);
    goto L_008cc3aa;  /* 008cc392 JMP 0x8cc3aa */
L_008cc394: ;
    s3_instruction(c, 0x008cc394u, 6u, 0xa0bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xa0u));  /* 008cc394 MOV EDI,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x008cc39au, 2u, 0xeebull, 0x0ull);
    goto L_008cc3aa;  /* 008cc39a JMP 0x8cc3aa */
L_008cc39c: ;
    s3_instruction(c, 0x008cc39cu, 6u, 0x98bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x98u));  /* 008cc39c MOV EDI,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x008cc3a2u, 2u, 0x6ebull, 0x0ull);
    goto L_008cc3aa;  /* 008cc3a2 JMP 0x8cc3aa */
L_008cc3a4: ;
    s3_instruction(c, 0x008cc3a4u, 6u, 0x90bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x90u));  /* 008cc3a4 MOV EDI,dword ptr [EDI + 0x90] */
L_008cc3aa: ;
    s3_instruction(c, 0x008cc3aau, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 008cc3aa LEA ECX,dword ptr [EDI + 0x4] */
L_008cc3ad: ;
    s3_instruction(c, 0x008cc3adu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cc3ad MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cc3afu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc3af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cc3b0: ;
    s3_instruction(c, 0x008cc3b0u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008cc3b0 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc3b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc3b3u);
L_008cc3b3: ;
    s3_instruction(c, 0x008cc3b3u, 1u, 0x5full, 0x0ull);
    {   /* 008cc3b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cc3b4u, 1u, 0x5eull, 0x0ull);
    {   /* 008cc3b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cc3b5u, 1u, 0x5bull, 0x0ull);
    {   /* 008cc3b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cc3b6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cc3b6 LEAVE */
    s3_instruction(c, 0x008cc3b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008cc3b7 RET */
}
void fn_008cc3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cc3b8u, 5u, 0xad0ce4b8ull, 0x0ull);
    c->r[0] = 0xad0ce4u;  /* 008cc3b8 MOV EAX,0xad0ce4 */
    s3_instruction(c, 0x008cc3bdu, 5u, 0x1947d6e8ull, 0x0ull);
    {   /* 008cc3bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc3c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cc3c2u);
    s3_instruction(c, 0x008cc3c2u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 008cc3c2 SUB ESP,0x38 */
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
    s3_instruction(c, 0x008cc3c5u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc3c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3c6u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc3c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3c7u, 1u, 0x57ull, 0x0ull);
    {   /* 008cc3c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3c8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008cc3c8 MOV EBX,ECX */
    s3_instruction(c, 0x008cc3cau, 2u, 0x6aull, 0x0ull);
    {   /* 008cc3ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3ccu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008cc3cc MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008cc3cfu, 5u, 0x11412ee8ull, 0x0ull);
    {   /* 008cc3cf CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc3d4u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x008cc3d4u);
    s3_instruction(c, 0x008cc3d4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008cc3d4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc3d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3d8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008cc3d8 MOV ECX,EBX */
    s3_instruction(c, 0x008cc3dau, 5u, 0xffb5986de8ull, 0x0ull);
    {   /* 008cc3da CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc3dfu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008cc3dfu);
    s3_instruction(c, 0x008cc3dfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008cc3df AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc3e3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cc3e3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc3e6u, 2u, 0x196aull, 0x0ull);
    {   /* 008cc3e6 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc3e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3e9u, 5u, 0xbe319e8ull, 0x0ull);
    {   /* 008cc3e9 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc3eeu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cc3eeu);
    s3_instruction(c, 0x008cc3eeu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc3ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc3efu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc3ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc3f0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cc3f0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cc3f6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008cc3f6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cc3f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc3f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc3fau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc3fa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc3feu, 5u, 0xffb59908e8ull, 0x0ull);
    {   /* 008cc3fe CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc403u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cc403u);
    s3_instruction(c, 0x008cc403u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008cc403 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc406u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008cc406 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cc409u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008cc409 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008cc40cu, 5u, 0xffb5c5a6e8ull, 0x0ull);
    {   /* 008cc40c CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc411u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008cc411u);
    s3_instruction(c, 0x008cc411u, 10u, 0x800000000b4bb81ull, 0x0ull);
    {   /* 008cc411 CMP dword ptr [EBX + 0xb4],0x800 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x800u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc41bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008cc41b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008cc420u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc4c0; }  /* 008cc420 JE 0x8cc4c0 */
    s3_instruction(c, 0x008cc426u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc426 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc427u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008cc427 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc42au, 5u, 0xffb36b56e8ull, 0x0ull);
    {   /* 008cc42a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc42fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc42fu);
    s3_instruction(c, 0x008cc42fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc42f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc430u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008cc430 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc433u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008cc433 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008cc437u, 5u, 0xffb36b49e8ull, 0x0ull);
    {   /* 008cc437 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc43cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc43cu);
    s3_instruction(c, 0x008cc43cu, 2u, 0x206aull, 0x0ull);
    {   /* 008cc43c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc43eu, 1u, 0x58ull, 0x0ull);
    {   /* 008cc43e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc43fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cc43f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cc443u, 5u, 0x194d48e8ull, 0x0ull);
    {   /* 008cc443 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc448u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc448u);
    s3_instruction(c, 0x008cc448u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008cc448 MOV EDI,ESP */
    s3_instruction(c, 0x008cc44au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc44a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc44du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc44d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc44eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc44e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc451u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc452u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc452 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc455u, 5u, 0xffb5c04be8ull, 0x0ull);
    {   /* 008cc455 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc45au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc45au);
    s3_instruction(c, 0x008cc45au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc45a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc45du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc45d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc45eu, 1u, 0x57ull, 0x0ull);
    {   /* 008cc45e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc45fu, 5u, 0x21fbe8ull, 0x0ull);
    {   /* 008cc45f CALL 0x8ce65f */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc464u);
        CALL_FN(008ce65f);
    }
    s3_verify_return(c, 0x008cc464u);
    s3_instruction(c, 0x008cc464u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc464 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc467u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc468u, 5u, 0xffb5c235e8ull, 0x0ull);
    {   /* 008cc468 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc46du);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc46du);
    s3_instruction(c, 0x008cc46du, 1u, 0x59ull, 0x0ull);
    {   /* 008cc46d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc46eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc46e MOV ECX,ESP */
    s3_instruction(c, 0x008cc470u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc470 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc473u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc474u, 5u, 0xffb59664e8ull, 0x0ull);
    {   /* 008cc474 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc479u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc479u);
    s3_instruction(c, 0x008cc479u, 2u, 0x486aull, 0x0ull);
    {   /* 008cc479 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc47bu, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc47b PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc47du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc47d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc480u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cc480 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cc484u, 5u, 0xffb480ede8ull, 0x0ull);
    {   /* 008cc484 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc489u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc489u);
    s3_instruction(c, 0x008cc489u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc489 MOV ECX,EAX */
    s3_instruction(c, 0x008cc48bu, 5u, 0xffb5b31de8ull, 0x0ull);
    {   /* 008cc48b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc490u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc490u);
    s3_instruction(c, 0x008cc490u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc490 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc493u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc494u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008cc494 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008cc498u, 5u, 0xffb36480e8ull, 0x0ull);
    {   /* 008cc498 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc49du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc49du);
    s3_instruction(c, 0x008cc49du, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc49d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc49fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc49f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc4a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc4a8; }  /* 008cc4a0 JGE 0x8cc4a8 */
    s3_instruction(c, 0x008cc4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4a3u, 5u, 0x19393ce8ull, 0x0ull);
    {   /* 008cc4a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc4a8u);
L_008cc4a8: ;
    s3_instruction(c, 0x008cc4a8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc4a8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc4abu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc4ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc4b0u, 5u, 0xffb36468e8ull, 0x0ull);
    {   /* 008cc4b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc4b5u);
    s3_instruction(c, 0x008cc4b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc4b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc4b7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc4b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc4b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc4c0; }  /* 008cc4b8 JGE 0x8cc4c0 */
    s3_instruction(c, 0x008cc4bau, 1u, 0x50ull, 0x0ull);
    {   /* 008cc4ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4bbu, 5u, 0x193924e8ull, 0x0ull);
    {   /* 008cc4bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc4c0u);
L_008cc4c0: ;
    s3_instruction(c, 0x008cc4c0u, 10u, 0x2000000000b4bb81ull, 0x0ull);
    {   /* 008cc4c0 CMP dword ptr [EBX + 0xb4],0x2000 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc4cau, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc56a; }  /* 008cc4ca JE 0x8cc56a */
    s3_instruction(c, 0x008cc4d0u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc4d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4d1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008cc4d1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc4d4u, 5u, 0xffb36aace8ull, 0x0ull);
    {   /* 008cc4d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc4d9u);
    s3_instruction(c, 0x008cc4d9u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc4d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4dau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008cc4da LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc4ddu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008cc4dd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008cc4e1u, 5u, 0xffb36a9fe8ull, 0x0ull);
    {   /* 008cc4e1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4e6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc4e6u);
    s3_instruction(c, 0x008cc4e6u, 2u, 0x206aull, 0x0ull);
    {   /* 008cc4e6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4e8u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc4e8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc4e9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cc4e9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cc4edu, 5u, 0x194c9ee8ull, 0x0ull);
    {   /* 008cc4ed CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc4f2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc4f2u);
    s3_instruction(c, 0x008cc4f2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008cc4f2 MOV EDI,ESP */
    s3_instruction(c, 0x008cc4f4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc4f4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc4f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc4f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4f8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc4f8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc4fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc4fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc4fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc4fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc4ffu, 5u, 0xffb5bfa1e8ull, 0x0ull);
    {   /* 008cc4ff CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc504u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc504u);
    s3_instruction(c, 0x008cc504u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc504 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc507u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc508u, 1u, 0x57ull, 0x0ull);
    {   /* 008cc508 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc509u, 5u, 0x2160e8ull, 0x0ull);
    {   /* 008cc509 CALL 0x8ce66e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc50eu);
        CALL_FN(008ce66e);
    }
    s3_verify_return(c, 0x008cc50eu);
    s3_instruction(c, 0x008cc50eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc50e MOVSX EAX,AX */
    s3_instruction(c, 0x008cc511u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc512u, 5u, 0xffb5c18be8ull, 0x0ull);
    {   /* 008cc512 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc517u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc517u);
    s3_instruction(c, 0x008cc517u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc517 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc518u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc518 MOV ECX,ESP */
    s3_instruction(c, 0x008cc51au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc51a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc51du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc51d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc51eu, 5u, 0xffb595bae8ull, 0x0ull);
    {   /* 008cc51e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc523u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc523u);
    s3_instruction(c, 0x008cc523u, 2u, 0x5a6aull, 0x0ull);
    {   /* 008cc523 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc525u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc525 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc527u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc527 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc52au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cc52a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cc52eu, 5u, 0xffb48043e8ull, 0x0ull);
    {   /* 008cc52e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc533u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc533u);
    s3_instruction(c, 0x008cc533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc533 MOV ECX,EAX */
    s3_instruction(c, 0x008cc535u, 5u, 0xffb5b273e8ull, 0x0ull);
    {   /* 008cc535 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc53au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc53au);
    s3_instruction(c, 0x008cc53au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc53a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc53du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc53eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008cc53e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008cc542u, 5u, 0xffb363d6e8ull, 0x0ull);
    {   /* 008cc542 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc547u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc547u);
    s3_instruction(c, 0x008cc547u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc547 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc549u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc54au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc552; }  /* 008cc54a JGE 0x8cc552 */
    s3_instruction(c, 0x008cc54cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc54du, 5u, 0x193892e8ull, 0x0ull);
    {   /* 008cc54d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc552u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc552u);
L_008cc552: ;
    s3_instruction(c, 0x008cc552u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc552 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc555u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc556u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc556 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc55au, 5u, 0xffb363bee8ull, 0x0ull);
    {   /* 008cc55a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc55fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc55fu);
    s3_instruction(c, 0x008cc55fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc55f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc561u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc561 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc562u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc56a; }  /* 008cc562 JGE 0x8cc56a */
    s3_instruction(c, 0x008cc564u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc565u, 5u, 0x19387ae8ull, 0x0ull);
    {   /* 008cc565 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc56au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc56au);
L_008cc56a: ;
    s3_instruction(c, 0x008cc56au, 7u, 0x40000000b4bb83ull, 0x0ull);
    {   /* 008cc56a CMP dword ptr [EBX + 0xb4],0x40 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc571u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc611; }  /* 008cc571 JE 0x8cc611 */
    s3_instruction(c, 0x008cc577u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc578u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008cc578 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc57bu, 5u, 0xffb36a05e8ull, 0x0ull);
    {   /* 008cc57b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc580u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc580u);
    s3_instruction(c, 0x008cc580u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc580 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc581u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008cc581 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc584u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008cc584 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008cc588u, 5u, 0xffb369f8e8ull, 0x0ull);
    {   /* 008cc588 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc58du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cc58du);
    s3_instruction(c, 0x008cc58du, 2u, 0x206aull, 0x0ull);
    {   /* 008cc58d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc58fu, 1u, 0x58ull, 0x0ull);
    {   /* 008cc58f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc590u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008cc590 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008cc594u, 5u, 0x194bf7e8ull, 0x0ull);
    {   /* 008cc594 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc599u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc599u);
    s3_instruction(c, 0x008cc599u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008cc599 MOV EDI,ESP */
    s3_instruction(c, 0x008cc59bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc59b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc59eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc59e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc59fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc59f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc5a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5a3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc5a3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc5a6u, 5u, 0xffb5befae8ull, 0x0ull);
    {   /* 008cc5a6 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5abu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc5abu);
    s3_instruction(c, 0x008cc5abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc5ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc5aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5afu, 1u, 0x57ull, 0x0ull);
    {   /* 008cc5af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5b0u, 5u, 0x206ee8ull, 0x0ull);
    {   /* 008cc5b0 CALL 0x8ce623 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5b5u);
        CALL_FN(008ce623);
    }
    s3_verify_return(c, 0x008cc5b5u);
    s3_instruction(c, 0x008cc5b5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc5b5 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5b9u, 5u, 0xffb5c0e4e8ull, 0x0ull);
    {   /* 008cc5b9 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5beu);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc5beu);
    s3_instruction(c, 0x008cc5beu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc5be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc5bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc5bf MOV ECX,ESP */
    s3_instruction(c, 0x008cc5c1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc5c1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc5c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5c5u, 5u, 0xffb59513e8ull, 0x0ull);
    {   /* 008cc5c5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5cau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc5cau);
    s3_instruction(c, 0x008cc5cau, 2u, 0x726aull, 0x0ull);
    {   /* 008cc5ca PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5ccu, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc5cc PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5ceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc5ce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc5d1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008cc5d1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008cc5d5u, 5u, 0xffb47f9ce8ull, 0x0ull);
    {   /* 008cc5d5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5dau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc5dau);
    s3_instruction(c, 0x008cc5dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc5da MOV ECX,EAX */
    s3_instruction(c, 0x008cc5dcu, 5u, 0xffb5b1cce8ull, 0x0ull);
    {   /* 008cc5dc CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5e1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc5e1u);
    s3_instruction(c, 0x008cc5e1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc5e1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5e5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008cc5e5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008cc5e9u, 5u, 0xffb3632fe8ull, 0x0ull);
    {   /* 008cc5e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc5eeu);
    s3_instruction(c, 0x008cc5eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc5ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc5f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc5f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc5f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc5f9; }  /* 008cc5f1 JGE 0x8cc5f9 */
    s3_instruction(c, 0x008cc5f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5f4u, 5u, 0x1937ebe8ull, 0x0ull);
    {   /* 008cc5f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc5f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc5f9u);
L_008cc5f9: ;
    s3_instruction(c, 0x008cc5f9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc5f9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc5fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc5fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc5fdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc5fd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc601u, 5u, 0xffb36317e8ull, 0x0ull);
    {   /* 008cc601 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc606u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc606u);
    s3_instruction(c, 0x008cc606u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc606 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc608u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc609u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc611; }  /* 008cc609 JGE 0x8cc611 */
    s3_instruction(c, 0x008cc60bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc60b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc60cu, 5u, 0x1937d3e8ull, 0x0ull);
    {   /* 008cc60c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc611u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc611u);
L_008cc611: ;
    s3_instruction(c, 0x008cc611u, 10u, 0x80000000b4bb81ull, 0x0ull);
    {   /* 008cc611 CMP dword ptr [EBX + 0xb4],0x80 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc61bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 008cc61b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008cc621u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc6ed; }  /* 008cc621 JE 0x8cc6ed */
    s3_instruction(c, 0x008cc627u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc627 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc62au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc62bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc62b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc62du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc62du);
    s3_instruction(c, 0x008cc62du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc62d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc630u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc630 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc631u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc632u, 5u, 0xffb36555e8ull, 0x0ull);
    {   /* 008cc632 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc637u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc637u);
    s3_instruction(c, 0x008cc637u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc637 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc639u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc639 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc63au, 1u, 0x59ull, 0x0ull);
    {   /* 008cc63a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc63bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc643; }  /* 008cc63b JGE 0x8cc643 */
    s3_instruction(c, 0x008cc63du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc63d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc63eu, 5u, 0x1937a1e8ull, 0x0ull);
    {   /* 008cc63e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc643u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc643u);
L_008cc643: ;
    s3_instruction(c, 0x008cc643u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc643 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc646u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc647u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008cc647 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008cc64bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc64b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc64du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc64du);
    s3_instruction(c, 0x008cc64du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc64d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc650u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc650 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc651u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc652u, 5u, 0xffb36535e8ull, 0x0ull);
    {   /* 008cc652 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc657u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc657u);
    s3_instruction(c, 0x008cc657u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc659u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc659 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc65au, 1u, 0x59ull, 0x0ull);
    {   /* 008cc65a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc65bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc663; }  /* 008cc65b JGE 0x8cc663 */
    s3_instruction(c, 0x008cc65du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc65eu, 5u, 0x193781e8ull, 0x0ull);
    {   /* 008cc65e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc663u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc663u);
L_008cc663: ;
    s3_instruction(c, 0x008cc663u, 2u, 0x206aull, 0x0ull);
    {   /* 008cc663 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc665u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc665 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc666u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008cc666 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008cc66au, 5u, 0x194b21e8ull, 0x0ull);
    {   /* 008cc66a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc66fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc66fu);
    s3_instruction(c, 0x008cc66fu, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 008cc66f MOV EBX,ESP */
    s3_instruction(c, 0x008cc671u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc671 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc674u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc675u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc675 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc678u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc679u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc679 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc67cu, 5u, 0xffb5be24e8ull, 0x0ull);
    {   /* 008cc67c CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc681u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc681u);
    s3_instruction(c, 0x008cc681u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc681 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc684u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc685u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc685 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc686u, 5u, 0x1fa7e8ull, 0x0ull);
    {   /* 008cc686 CALL 0x8ce632 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc68bu);
        CALL_FN(008ce632);
    }
    s3_verify_return(c, 0x008cc68bu);
    s3_instruction(c, 0x008cc68bu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc68b MOVSX EAX,AX */
    s3_instruction(c, 0x008cc68eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc68e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc68fu, 5u, 0xffb5c00ee8ull, 0x0ull);
    {   /* 008cc68f CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc694u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc694u);
    s3_instruction(c, 0x008cc694u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc695u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc695 MOV ECX,ESP */
    s3_instruction(c, 0x008cc697u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc697 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc69au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc69bu, 5u, 0xffb5943de8ull, 0x0ull);
    {   /* 008cc69b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6a0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc6a0u);
    s3_instruction(c, 0x008cc6a0u, 5u, 0x8468ull, 0x0ull);
    {   /* 008cc6a0 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6a5u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc6a5 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6a7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc6a7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc6aau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008cc6aa MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008cc6aeu, 5u, 0xffb47ec3e8ull, 0x0ull);
    {   /* 008cc6ae CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6b3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc6b3u);
    s3_instruction(c, 0x008cc6b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc6b3 MOV ECX,EAX */
    s3_instruction(c, 0x008cc6b5u, 5u, 0xffb5b0f3e8ull, 0x0ull);
    {   /* 008cc6b5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6bau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc6bau);
    s3_instruction(c, 0x008cc6bau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc6ba LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc6bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc6bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6beu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008cc6be MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008cc6c2u, 5u, 0xffb36256e8ull, 0x0ull);
    {   /* 008cc6c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc6c7u);
    s3_instruction(c, 0x008cc6c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc6c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc6c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc6c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc6cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc6d2; }  /* 008cc6ca JGE 0x8cc6d2 */
    s3_instruction(c, 0x008cc6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6cdu, 5u, 0x193712e8ull, 0x0ull);
    {   /* 008cc6cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc6d2u);
L_008cc6d2: ;
    s3_instruction(c, 0x008cc6d2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc6d2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6d6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc6d6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc6dau, 5u, 0xffb3623ee8ull, 0x0ull);
    {   /* 008cc6da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc6dfu);
    s3_instruction(c, 0x008cc6dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc6df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc6e1u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc6e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc6e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc6ea; }  /* 008cc6e2 JGE 0x8cc6ea */
    s3_instruction(c, 0x008cc6e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc6e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc6e5u, 5u, 0x1936fae8ull, 0x0ull);
    {   /* 008cc6e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc6eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc6eau);
L_008cc6ea: ;
    s3_instruction(c, 0x008cc6eau, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 008cc6ea MOV EBX,dword ptr [EBP + -0x1c] */
L_008cc6ed: ;
    s3_instruction(c, 0x008cc6edu, 10u, 0x100000000b4bb81ull, 0x0ull);
    {   /* 008cc6ed CMP dword ptr [EBX + 0xb4],0x100 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc6f7u, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc7c3; }  /* 008cc6f7 JE 0x8cc7c3 */
    s3_instruction(c, 0x008cc6fdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc6fd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc700u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc701u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc701 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc703u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc703u);
    s3_instruction(c, 0x008cc703u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc703 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc706u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc707u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc708u, 5u, 0xffb3647fe8ull, 0x0ull);
    {   /* 008cc708 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc70du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc70du);
    s3_instruction(c, 0x008cc70du, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc70d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc70fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc70f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc710u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc710 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc711u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc719; }  /* 008cc711 JGE 0x8cc719 */
    s3_instruction(c, 0x008cc713u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc714u, 5u, 0x1936cbe8ull, 0x0ull);
    {   /* 008cc714 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc719u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc719u);
L_008cc719: ;
    s3_instruction(c, 0x008cc719u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc719 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc71cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc71c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc71du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008cc71d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008cc721u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc721 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc723u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc723u);
    s3_instruction(c, 0x008cc723u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc723 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc726u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc727u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc728u, 5u, 0xffb3645fe8ull, 0x0ull);
    {   /* 008cc728 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc72du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc72du);
    s3_instruction(c, 0x008cc72du, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc72d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc72fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc72f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc730u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc731u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc739; }  /* 008cc731 JGE 0x8cc739 */
    s3_instruction(c, 0x008cc733u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc734u, 5u, 0x1936abe8ull, 0x0ull);
    {   /* 008cc734 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc739u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc739u);
L_008cc739: ;
    s3_instruction(c, 0x008cc739u, 2u, 0x206aull, 0x0ull);
    {   /* 008cc739 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc73bu, 1u, 0x58ull, 0x0ull);
    {   /* 008cc73b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc73cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008cc73c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008cc740u, 5u, 0x194a4be8ull, 0x0ull);
    {   /* 008cc740 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc745u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc745u);
    s3_instruction(c, 0x008cc745u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 008cc745 MOV EBX,ESP */
    s3_instruction(c, 0x008cc747u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc747 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc74au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc74bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc74b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc74eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc74fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc74f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc752u, 5u, 0xffb5bd4ee8ull, 0x0ull);
    {   /* 008cc752 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc757u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc757u);
    s3_instruction(c, 0x008cc757u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc757 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc75au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc75a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc75bu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc75b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc75cu, 5u, 0x1ee0e8ull, 0x0ull);
    {   /* 008cc75c CALL 0x8ce641 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc761u);
        CALL_FN(008ce641);
    }
    s3_verify_return(c, 0x008cc761u);
    s3_instruction(c, 0x008cc761u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc761 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc764u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc765u, 5u, 0xffb5bf38e8ull, 0x0ull);
    {   /* 008cc765 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc76au);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc76au);
    s3_instruction(c, 0x008cc76au, 1u, 0x59ull, 0x0ull);
    {   /* 008cc76a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc76bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc76b MOV ECX,ESP */
    s3_instruction(c, 0x008cc76du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc76d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc770u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc771u, 5u, 0xffb59367e8ull, 0x0ull);
    {   /* 008cc771 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc776u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc776u);
    s3_instruction(c, 0x008cc776u, 5u, 0x9668ull, 0x0ull);
    {   /* 008cc776 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc77bu, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc77b PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc77du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc77d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc780u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008cc780 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008cc784u, 5u, 0xffb47dede8ull, 0x0ull);
    {   /* 008cc784 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc789u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc789u);
    s3_instruction(c, 0x008cc789u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc789 MOV ECX,EAX */
    s3_instruction(c, 0x008cc78bu, 5u, 0xffb5b01de8ull, 0x0ull);
    {   /* 008cc78b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc790u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc790u);
    s3_instruction(c, 0x008cc790u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc790 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc793u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc794u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008cc794 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008cc798u, 5u, 0xffb36180e8ull, 0x0ull);
    {   /* 008cc798 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc79du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc79du);
    s3_instruction(c, 0x008cc79du, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc79d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc79fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cc79f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc7a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc7a8; }  /* 008cc7a0 JGE 0x8cc7a8 */
    s3_instruction(c, 0x008cc7a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7a3u, 5u, 0x19363ce8ull, 0x0ull);
    {   /* 008cc7a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc7a8u);
L_008cc7a8: ;
    s3_instruction(c, 0x008cc7a8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc7a8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc7abu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc7ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc7b0u, 5u, 0xffb36168e8ull, 0x0ull);
    {   /* 008cc7b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc7b5u);
    s3_instruction(c, 0x008cc7b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc7b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc7b7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc7b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc7b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc7c0; }  /* 008cc7b8 JGE 0x8cc7c0 */
    s3_instruction(c, 0x008cc7bau, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7bbu, 5u, 0x193624e8ull, 0x0ull);
    {   /* 008cc7bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc7c0u);
L_008cc7c0: ;
    s3_instruction(c, 0x008cc7c0u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 008cc7c0 MOV EBX,dword ptr [EBP + -0x1c] */
L_008cc7c3: ;
    s3_instruction(c, 0x008cc7c3u, 10u, 0x200000000b4bb81ull, 0x0ull);
    {   /* 008cc7c3 CMP dword ptr [EBX + 0xb4],0x200 */
        uint32_t ad_ = (c->r[3] + 0xb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc7cdu, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cc896; }  /* 008cc7cd JE 0x8cc896 */
    s3_instruction(c, 0x008cc7d3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc7d3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7d7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc7d7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc7d9u);
    s3_instruction(c, 0x008cc7d9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc7d9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc7dcu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc7dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7deu, 5u, 0xffb363a9e8ull, 0x0ull);
    {   /* 008cc7de CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7e3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc7e3u);
    s3_instruction(c, 0x008cc7e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc7e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc7e5u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc7e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc7e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc7e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc7e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc7ef; }  /* 008cc7e7 JGE 0x8cc7ef */
    s3_instruction(c, 0x008cc7e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7eau, 5u, 0x1935f5e8ull, 0x0ull);
    {   /* 008cc7ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc7efu);
L_008cc7ef: ;
    s3_instruction(c, 0x008cc7efu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc7ef LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7f3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008cc7f3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008cc7f7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008cc7f7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8cc7f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc7f9u);
    s3_instruction(c, 0x008cc7f9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc7f9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc7fcu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc7fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc7feu, 5u, 0xffb36389e8ull, 0x0ull);
    {   /* 008cc7fe CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc803u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cc803u);
    s3_instruction(c, 0x008cc803u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc805u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc806u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc807u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc80f; }  /* 008cc807 JGE 0x8cc80f */
    s3_instruction(c, 0x008cc809u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc80au, 5u, 0x1935d5e8ull, 0x0ull);
    {   /* 008cc80a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc80fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc80fu);
L_008cc80f: ;
    s3_instruction(c, 0x008cc80fu, 2u, 0x206aull, 0x0ull);
    {   /* 008cc80f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc811u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc811 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc812u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cc812 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cc816u, 5u, 0x194975e8ull, 0x0ull);
    {   /* 008cc816 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc81bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc81bu);
    s3_instruction(c, 0x008cc81bu, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 008cc81b MOV ESI,ESP */
    s3_instruction(c, 0x008cc81du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc81d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc820u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc821u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc821 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc824u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc824 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc825u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cc825 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc828u, 5u, 0xffb5bc78e8ull, 0x0ull);
    {   /* 008cc828 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc82du);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cc82du);
    s3_instruction(c, 0x008cc82du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008cc82d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc830u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc831u, 1u, 0x56ull, 0x0ull);
    {   /* 008cc831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc832u, 5u, 0x1e19e8ull, 0x0ull);
    {   /* 008cc832 CALL 0x8ce650 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc837u);
        CALL_FN(008ce650);
    }
    s3_verify_return(c, 0x008cc837u);
    s3_instruction(c, 0x008cc837u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc837 MOVSX EAX,AX */
    s3_instruction(c, 0x008cc83au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc83a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc83bu, 5u, 0xffb5be62e8ull, 0x0ull);
    {   /* 008cc83b CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc840u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x008cc840u);
    s3_instruction(c, 0x008cc840u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc841u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cc841 MOV ECX,ESP */
    s3_instruction(c, 0x008cc843u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc843 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc846u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc846 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc847u, 5u, 0xffb59291e8ull, 0x0ull);
    {   /* 008cc847 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc84cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cc84cu);
    s3_instruction(c, 0x008cc84cu, 5u, 0xa868ull, 0x0ull);
    {   /* 008cc84c PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc851u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cc851 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc853u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cc853 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc856u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cc856 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cc85au, 5u, 0xffb47d17e8ull, 0x0ull);
    {   /* 008cc85a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc85fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cc85fu);
    s3_instruction(c, 0x008cc85fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc85f MOV ECX,EAX */
    s3_instruction(c, 0x008cc861u, 5u, 0xffb5af47e8ull, 0x0ull);
    {   /* 008cc861 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc866u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cc866u);
    s3_instruction(c, 0x008cc866u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008cc866 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008cc869u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc86au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008cc86a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008cc86eu, 5u, 0xffb360aae8ull, 0x0ull);
    {   /* 008cc86e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc873u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc873u);
    s3_instruction(c, 0x008cc873u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc873 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc875u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc875 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc876u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc87e; }  /* 008cc876 JGE 0x8cc87e */
    s3_instruction(c, 0x008cc878u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc879u, 5u, 0x193566e8ull, 0x0ull);
    {   /* 008cc879 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc87eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc87eu);
L_008cc87e: ;
    s3_instruction(c, 0x008cc87eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc87e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc881u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc882u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cc882 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cc886u, 5u, 0xffb36092e8ull, 0x0ull);
    {   /* 008cc886 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc88bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cc88bu);
    s3_instruction(c, 0x008cc88bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc88b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc88du, 1u, 0x59ull, 0x0ull);
    {   /* 008cc88d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cc88eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cc896; }  /* 008cc88e JGE 0x8cc896 */
    s3_instruction(c, 0x008cc890u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc891u, 5u, 0x19354ee8ull, 0x0ull);
    {   /* 008cc891 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc896u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cc896u);
L_008cc896: ;
    s3_instruction(c, 0x008cc896u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 008cc896 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x008cc89cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc89c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc89eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc8a8; }  /* 008cc89e JE 0x8cc8a8 */
    s3_instruction(c, 0x008cc8a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc8a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8a1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008cc8a1 MOV ECX,EBX */
    s3_instruction(c, 0x008cc8a3u, 5u, 0x36e8ull, 0x0ull);
    {   /* 008cc8a3 CALL 0x8cc8de */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc8a8u);
        CALL_FN(008cc8de);
    }
    s3_verify_return(c, 0x008cc8a8u);
L_008cc8a8: ;
    s3_instruction(c, 0x008cc8a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008cc8a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc8abu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cc8ab AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc8afu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc8af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc8b1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc8b9; }  /* 008cc8b1 JE 0x8cc8b9 */
    s3_instruction(c, 0x008cc8b3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cc8b3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cc8b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc8b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8b6u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cc8b6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc8b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc8b9u);
L_008cc8b9: ;
    s3_instruction(c, 0x008cc8b9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008cc8b9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc8bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008cc8bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc8c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cc8c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc8c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc8ca; }  /* 008cc8c2 JE 0x8cc8ca */
    s3_instruction(c, 0x008cc8c4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cc8c4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cc8c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc8c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8c7u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cc8c7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cc8cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cc8cau);
L_008cc8ca: ;
    s3_instruction(c, 0x008cc8cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008cc8ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008cc8cdu, 3u, 0xb0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb0u);  /* 008cc8cd LEA ESP,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cc8d0u, 1u, 0x5full, 0x0ull);
    {   /* 008cc8d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cc8d1u, 1u, 0x5eull, 0x0ull);
    {   /* 008cc8d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cc8d2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008cc8d2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008cc8d9u, 1u, 0x5bull, 0x0ull);
    {   /* 008cc8d9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cc8dau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cc8da LEAVE */
    s3_instruction(c, 0x008cc8dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cc8db RET 0x4 */
}
void fn_008cc8de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cc8deu, 5u, 0xad0dd0b8ull, 0x0ull);
    c->r[0] = 0xad0dd0u;  /* 008cc8de MOV EAX,0xad0dd0 */
    s3_instruction(c, 0x008cc8e3u, 5u, 0x1942b0e8ull, 0x0ull);
    {   /* 008cc8e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc8e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cc8e8u);
    s3_instruction(c, 0x008cc8e8u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 008cc8e8 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x008cc8ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008cc8eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8ecu, 1u, 0x56ull, 0x0ull);
    {   /* 008cc8ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8edu, 1u, 0x57ull, 0x0ull);
    {   /* 008cc8ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8eeu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008cc8ee LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc8f1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008cc8f1 MOV EDI,ECX */
    s3_instruction(c, 0x008cc8f3u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cc8f3 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cc8f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc8f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc8fau, 5u, 0xffb5940ce8ull, 0x0ull);
    {   /* 008cc8fa CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc8ffu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cc8ffu);
    s3_instruction(c, 0x008cc8ffu, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cc8ff MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cc902u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008cc902 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008cc905u, 5u, 0xffb5c0ade8ull, 0x0ull);
    {   /* 008cc905 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc90au);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008cc90au);
    s3_instruction(c, 0x008cc90au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008cc90a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cc90du, 1u, 0x50ull, 0x0ull);
    {   /* 008cc90d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc90eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cc90e MOV ECX,EDI */
    s3_instruction(c, 0x008cc910u, 5u, 0xffb59337e8ull, 0x0ull);
    {   /* 008cc910 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc915u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008cc915u);
    s3_instruction(c, 0x008cc915u, 2u, 0x16aull, 0x0ull);
    {   /* 008cc915 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc917u, 3u, 0x875ffull, 0x0ull);
    {   /* 008cc917 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc91au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008cc91a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cc91du, 2u, 0xdb33ull, 0x0ull);
    {   /* 008cc91d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cc91fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc91f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc920u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008cc920 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008cc923u, 5u, 0x1ad7e8ull, 0x0ull);
    {   /* 008cc923 CALL 0x8ce3ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc928u);
        CALL_FN(008ce3ff);
    }
    s3_verify_return(c, 0x008cc928u);
    s3_instruction(c, 0x008cc928u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cc928 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cc92bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008cc92b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008cc92eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008cc92e MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008cc931u, 5u, 0xb73bfull, 0x0ull);
    c->r[7] = 0xb73u;  /* 008cc931 MOV EDI,0xb73 */
    s3_instruction(c, 0x008cc936u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008cc936 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cc939u, 1u, 0x57ull, 0x0ull);
    {   /* 008cc939 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc93au, 1u, 0x50ull, 0x0ull);
    {   /* 008cc93a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc93bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cc93b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cc93fu, 5u, 0xffed1ec1e8ull, 0x0ull);
    {   /* 008cc93f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc944u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cc944u);
    s3_instruction(c, 0x008cc944u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cc944 MOV ECX,EAX */
    s3_instruction(c, 0x008cc946u, 5u, 0xffb39b0ae8ull, 0x0ull);
    {   /* 008cc946 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc94bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cc94bu);
    s3_instruction(c, 0x008cc94bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cc94b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cc94du, 2u, 0x16aull, 0x0ull);
    {   /* 008cc94d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc94fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc94f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc950u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cc950 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cc953u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc954u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008cc954 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008cc958u, 5u, 0xffb791eee8ull, 0x0ull);
    {   /* 008cc958 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc95du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cc95du);
    s3_instruction(c, 0x008cc95du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008cc95d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cc960u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cc960 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cc963u, 2u, 0xc33bull, 0x0ull);
    {   /* 008cc963 CMP EAX,EBX */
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
    s3_instruction(c, 0x008cc965u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cc965 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cc969u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cc975; }  /* 008cc969 JE 0x8cc975 */
    s3_instruction(c, 0x008cc96bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008cc96b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008cc96eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc96e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc96fu, 5u, 0xffb5c39fe8ull, 0x0ull);
    {   /* 008cc96f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc974u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008cc974u);
    s3_instruction(c, 0x008cc974u, 1u, 0x59ull, 0x0ull);
    {   /* 008cc974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008cc975: ;
    s3_instruction(c, 0x008cc975u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008cc975 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cc978u, 3u, 0x40e883ull, 0x0ull);
    {   /* 008cc978 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008cc97bu, 6u, 0x28a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ccc0b; }  /* 008cc97b JE 0x8ccc0b */
    s3_instruction(c, 0x008cc981u, 3u, 0x40e883ull, 0x0ull);
    {   /* 008cc981 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008cc984u, 6u, 0x254840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ccbde; }  /* 008cc984 JE 0x8ccbde */
    s3_instruction(c, 0x008cc98au, 5u, 0x802dull, 0x0ull);
    {   /* 008cc98a SUB EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x008cc98fu, 6u, 0x21c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ccbb1; }  /* 008cc98f JE 0x8ccbb1 */
    s3_instruction(c, 0x008cc995u, 5u, 0x1002dull, 0x0ull);
    {   /* 008cc995 SUB EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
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
    s3_instruction(c, 0x008cc99au, 6u, 0x1e1840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ccb81; }  /* 008cc99a JE 0x8ccb81 */
    s3_instruction(c, 0x008cc9a0u, 5u, 0x6002dull, 0x0ull);
    {   /* 008cc9a0 SUB EAX,0x600 */
        uint32_t a_ = c->r[0], b_ = 0x600u;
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
    s3_instruction(c, 0x008cc9a5u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cca61; }  /* 008cc9a5 JE 0x8cca61 */
    s3_instruction(c, 0x008cc9abu, 5u, 0x18002dull, 0x0ull);
    {   /* 008cc9ab SUB EAX,0x1800 */
        uint32_t a_ = c->r[0], b_ = 0x1800u;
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
    s3_instruction(c, 0x008cc9b0u, 6u, 0x280850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ccc36; }  /* 008cc9b0 JNE 0x8ccc36 */
    s3_instruction(c, 0x008cc9b6u, 2u, 0x206aull, 0x0ull);
    {   /* 008cc9b6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9b8u, 1u, 0x58ull, 0x0ull);
    {   /* 008cc9b8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cc9b9u, 5u, 0x1947d2e8ull, 0x0ull);
    {   /* 008cc9b9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc9beu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cc9beu);
    s3_instruction(c, 0x008cc9beu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cc9be MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cc9c1u, 3u, 0x7d76ffull, 0x0ull);
    {   /* 008cc9c1 PUSH dword ptr [ESI + 0x7d] */
        uint32_t v_ = rd32((c->r[6] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9c4u, 3u, 0x79468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x79u);  /* 008cc9c4 LEA EAX,dword ptr [ESI + 0x79] */
    s3_instruction(c, 0x008cc9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9c8u, 5u, 0xffba7d10e8ull, 0x0ull);
    {   /* 008cc9c8 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc9cdu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc9cdu);
    s3_instruction(c, 0x008cc9cdu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cc9cd PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9d0u, 3u, 0x395e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x39u);  /* 008cc9d0 LEA EBX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cc9d3u, 1u, 0x53ull, 0x0ull);
    {   /* 008cc9d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9d4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008cc9d4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008cc9d7u, 5u, 0xffba7d01e8ull, 0x0ull);
    {   /* 008cc9d7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc9dcu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cc9dcu);
    s3_instruction(c, 0x008cc9dcu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cc9dc MOVSX EAX,AX */
    s3_instruction(c, 0x008cc9dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc9df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9e0u, 5u, 0x1bd8e8ull, 0x0ull);
    {   /* 008cc9e0 CALL 0x8ce5bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc9e5u);
        CALL_FN(008ce5bd);
    }
    s3_verify_return(c, 0x008cc9e5u);
    s3_instruction(c, 0x008cc9e5u, 4u, 0x84dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0x8u)));  /* 008cc9e5 MOVSX ECX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cc9e9u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cc9e9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9ebu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008cc9eb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9eeu, 2u, 0xc82bull, 0x0ull);
    {   /* 008cc9ee SUB ECX,EAX */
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
    s3_instruction(c, 0x008cc9f0u, 1u, 0x51ull, 0x0ull);
    {   /* 008cc9f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9f1u, 5u, 0x1950cae8ull, 0x0ull);
    {   /* 008cc9f1 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cc9f6u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008cc9f6u);
    s3_instruction(c, 0x008cc9f6u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008cc9f6 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008cc9f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cc9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cc9fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cc9fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008cc9fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cc9feu, 5u, 0xffb79148e8ull, 0x0ull);
    {   /* 008cc9fe CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca03u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cca03u);
    s3_instruction(c, 0x008cca03u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cca03 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca06u, 1u, 0x53ull, 0x0ull);
    {   /* 008cca06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca07u, 5u, 0xffba7cd1e8ull, 0x0ull);
    {   /* 008cca07 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca0cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cca0cu);
    s3_instruction(c, 0x008cca0cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cca0c ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cca0fu, 1u, 0x57ull, 0x0ull);
    {   /* 008cca0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca10u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008cca10 MOV EBX,EAX */
    s3_instruction(c, 0x008cca12u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008cca12 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cca15u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca16u, 5u, 0xffed1deae8ull, 0x0ull);
    {   /* 008cca16 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca1bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cca1bu);
    s3_instruction(c, 0x008cca1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cca1b MOV ECX,EAX */
    s3_instruction(c, 0x008cca1du, 5u, 0xffb39a33e8ull, 0x0ull);
    {   /* 008cca1d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca22u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cca22u);
    s3_instruction(c, 0x008cca22u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 008cca22 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x008cca24u, 3u, 0xc3bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[3]);  /* 008cca24 MOVSX EAX,BX */
    s3_instruction(c, 0x008cca27u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca28u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cca28 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cca2cu, 5u, 0x1b8ce8ull, 0x0ull);
    {   /* 008cca2c CALL 0x8ce5bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca31u);
        CALL_FN(008ce5bd);
    }
    s3_verify_return(c, 0x008cca31u);
    s3_instruction(c, 0x008cca31u, 1u, 0x59ull, 0x0ull);
    {   /* 008cca31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cca32u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca33u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cca33 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cca36u, 1u, 0x56ull, 0x0ull);
    {   /* 008cca36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca37u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca38u, 5u, 0xffb7910ee8ull, 0x0ull);
    {   /* 008cca38 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca3du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cca3du);
    s3_instruction(c, 0x008cca3du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008cca3d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cca40u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cca40 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cca43u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cca43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cca45u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cca45 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cca49u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cca55; }  /* 008cca49 JE 0x8cca55 */
    s3_instruction(c, 0x008cca4bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008cca4b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008cca4eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cca4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca4fu, 5u, 0xffb5c2bfe8ull, 0x0ull);
    {   /* 008cca4f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca54u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008cca54u);
    s3_instruction(c, 0x008cca54u, 1u, 0x59ull, 0x0ull);
    {   /* 008cca54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008cca55: ;
    s3_instruction(c, 0x008cca55u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 008cca55 MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x008cca5cu, 5u, 0x1d5e9ull, 0x0ull);
    goto L_008ccc36;  /* 008cca5c JMP 0x8ccc36 */
L_008cca61: ;
    s3_instruction(c, 0x008cca61u, 2u, 0x206aull, 0x0ull);
    {   /* 008cca61 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca63u, 1u, 0x58ull, 0x0ull);
    {   /* 008cca63 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cca64u, 5u, 0x194727e8ull, 0x0ull);
    {   /* 008cca64 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca69u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cca69u);
    s3_instruction(c, 0x008cca69u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008cca69 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008cca6cu, 3u, 0x6d76ffull, 0x0ull);
    {   /* 008cca6c PUSH dword ptr [ESI + 0x6d] */
        uint32_t v_ = rd32((c->r[6] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca6fu, 3u, 0x69468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x69u);  /* 008cca6f LEA EAX,dword ptr [ESI + 0x69] */
    s3_instruction(c, 0x008cca72u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca73u, 5u, 0xffba7c65e8ull, 0x0ull);
    {   /* 008cca73 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca78u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cca78u);
    s3_instruction(c, 0x008cca78u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cca78 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca7bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008cca7b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008cca7eu, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cca7e LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cca81u, 1u, 0x50ull, 0x0ull);
    {   /* 008cca81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca82u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 008cca82 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x008cca85u, 5u, 0xffba7c53e8ull, 0x0ull);
    {   /* 008cca85 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cca8au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cca8au);
    s3_instruction(c, 0x008cca8au, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cca8a MOVSX EAX,AX */
    s3_instruction(c, 0x008cca8du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cca8d CDQ */
    s3_instruction(c, 0x008cca8eu, 5u, 0x3e8bbull, 0x0ull);
    c->r[3] = 0x3e8u;  /* 008cca8e MOV EBX,0x3e8 */
    s3_instruction(c, 0x008cca93u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008cca93 MOV ECX,EBX */
    s3_instruction(c, 0x008cca95u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cca95u);  /* 008cca95 IDIV ECX */
    s3_instruction(c, 0x008cca97u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cca97 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cca9au, 2u, 0x646aull, 0x0ull);
    {   /* 008cca9a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cca9cu, 1u, 0x59ull, 0x0ull);
    {   /* 008cca9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cca9du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cca9d MOV EAX,EDX */
    s3_instruction(c, 0x008cca9fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cca9f CDQ */
    s3_instruction(c, 0x008ccaa0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ccaa0u);  /* 008ccaa0 IDIV ECX */
    s3_instruction(c, 0x008ccaa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccaa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccaa4u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccad0; }  /* 008ccaa4 JE 0x8ccad0 */
    s3_instruction(c, 0x008ccaa6u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008ccaa6 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008ccaa9u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccacc; }  /* 008ccaa9 JE 0x8ccacc */
    s3_instruction(c, 0x008ccaabu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008ccaab CMP EAX,0x2 */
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
    s3_instruction(c, 0x008ccaaeu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccac8; }  /* 008ccaae JE 0x8ccac8 */
    s3_instruction(c, 0x008ccab0u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ccac4; }  /* 008ccab0 JLE 0x8ccac4 */
    s3_instruction(c, 0x008ccab2u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008ccab2 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008ccab5u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ccac0; }  /* 008ccab5 JLE 0x8ccac0 */
    s3_instruction(c, 0x008ccab7u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008ccab7 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008ccabau, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ccac4; }  /* 008ccaba JNE 0x8ccac4 */
    s3_instruction(c, 0x008ccabcu, 2u, 0x2a6aull, 0x0ull);
    {   /* 008ccabc PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccabeu, 2u, 0x12ebull, 0x0ull);
    goto L_008ccad2;  /* 008ccabe JMP 0x8ccad2 */
L_008ccac0: ;
    s3_instruction(c, 0x008ccac0u, 2u, 0x146aull, 0x0ull);
    {   /* 008ccac0 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccac2u, 2u, 0xeebull, 0x0ull);
    goto L_008ccad2;  /* 008ccac2 JMP 0x8ccad2 */
L_008ccac4: ;
    s3_instruction(c, 0x008ccac4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ccac4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccac6u, 2u, 0xbebull, 0x0ull);
    goto L_008ccad3;  /* 008ccac6 JMP 0x8ccad3 */
L_008ccac8: ;
    s3_instruction(c, 0x008ccac8u, 2u, 0xa6aull, 0x0ull);
    {   /* 008ccac8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccacau, 2u, 0x6ebull, 0x0ull);
    goto L_008ccad2;  /* 008ccaca JMP 0x8ccad2 */
L_008ccacc: ;
    s3_instruction(c, 0x008ccaccu, 2u, 0x366aull, 0x0ull);
    {   /* 008ccacc PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccaceu, 2u, 0x2ebull, 0x0ull);
    goto L_008ccad2;  /* 008ccace JMP 0x8ccad2 */
L_008ccad0: ;
    s3_instruction(c, 0x008ccad0u, 2u, 0xc6aull, 0x0ull);
    {   /* 008ccad0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ccad2: ;
    s3_instruction(c, 0x008ccad2u, 1u, 0x58ull, 0x0ull);
    {   /* 008ccad2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008ccad3: ;
    s3_instruction(c, 0x008ccad3u, 4u, 0xe04dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe0u)));  /* 008ccad3 MOVSX ECX,word ptr [EBP + -0x20] */
    s3_instruction(c, 0x008ccad7u, 2u, 0xa6aull, 0x0ull);
    {   /* 008ccad7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccad9u, 3u, 0x875ffull, 0x0ull);
    {   /* 008ccad9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccadcu, 2u, 0xc82bull, 0x0ull);
    {   /* 008ccadc SUB ECX,EAX */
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
    s3_instruction(c, 0x008ccadeu, 1u, 0x51ull, 0x0ull);
    {   /* 008ccade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccadfu, 5u, 0x194fdce8ull, 0x0ull);
    {   /* 008ccadf CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccae4u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008ccae4u);
    s3_instruction(c, 0x008ccae4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccae4 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccae7u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccae7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccae8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ccae8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccaebu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccaeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccaecu, 5u, 0xffb7905ae8ull, 0x0ull);
    {   /* 008ccaec CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccaf1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccaf1u);
    s3_instruction(c, 0x008ccaf1u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008ccaf1 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccaf4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008ccaf4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccaf7u, 5u, 0xffba7be1e8ull, 0x0ull);
    {   /* 008ccaf7 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccafcu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ccafcu);
    s3_instruction(c, 0x008ccafcu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ccafc MOVSX EAX,AX */
    s3_instruction(c, 0x008ccaffu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ccaff CDQ */
    s3_instruction(c, 0x008ccb00u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x8ccb00u);  /* 008ccb00 IDIV EBX */
    s3_instruction(c, 0x008ccb02u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008ccb02 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008ccb05u, 2u, 0x646aull, 0x0ull);
    {   /* 008ccb05 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb07u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccb07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccb08u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008ccb08 MOV EAX,EDX */
    s3_instruction(c, 0x008ccb0au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ccb0a CDQ */
    s3_instruction(c, 0x008ccb0bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ccb0bu);  /* 008ccb0b IDIV ECX */
    s3_instruction(c, 0x008ccb0du, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccb0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccb0fu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccb3b; }  /* 008ccb0f JE 0x8ccb3b */
    s3_instruction(c, 0x008ccb11u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008ccb11 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008ccb14u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccb37; }  /* 008ccb14 JE 0x8ccb37 */
    s3_instruction(c, 0x008ccb16u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008ccb16 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008ccb19u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccb33; }  /* 008ccb19 JE 0x8ccb33 */
    s3_instruction(c, 0x008ccb1bu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ccb2f; }  /* 008ccb1b JLE 0x8ccb2f */
    s3_instruction(c, 0x008ccb1du, 3u, 0x4f883ull, 0x0ull);
    {   /* 008ccb1d CMP EAX,0x4 */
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
    s3_instruction(c, 0x008ccb20u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ccb2b; }  /* 008ccb20 JLE 0x8ccb2b */
    s3_instruction(c, 0x008ccb22u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008ccb22 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008ccb25u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ccb2f; }  /* 008ccb25 JNE 0x8ccb2f */
    s3_instruction(c, 0x008ccb27u, 2u, 0x2a6aull, 0x0ull);
    {   /* 008ccb27 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb29u, 2u, 0x12ebull, 0x0ull);
    goto L_008ccb3d;  /* 008ccb29 JMP 0x8ccb3d */
L_008ccb2b: ;
    s3_instruction(c, 0x008ccb2bu, 2u, 0x146aull, 0x0ull);
    {   /* 008ccb2b PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb2du, 2u, 0xeebull, 0x0ull);
    goto L_008ccb3d;  /* 008ccb2d JMP 0x8ccb3d */
L_008ccb2f: ;
    s3_instruction(c, 0x008ccb2fu, 2u, 0xf633ull, 0x0ull);
    {   /* 008ccb2f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccb31u, 2u, 0xbebull, 0x0ull);
    goto L_008ccb3e;  /* 008ccb31 JMP 0x8ccb3e */
L_008ccb33: ;
    s3_instruction(c, 0x008ccb33u, 2u, 0xa6aull, 0x0ull);
    {   /* 008ccb33 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb35u, 2u, 0x6ebull, 0x0ull);
    goto L_008ccb3d;  /* 008ccb35 JMP 0x8ccb3d */
L_008ccb37: ;
    s3_instruction(c, 0x008ccb37u, 2u, 0x366aull, 0x0ull);
    {   /* 008ccb37 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb39u, 2u, 0x2ebull, 0x0ull);
    goto L_008ccb3d;  /* 008ccb39 JMP 0x8ccb3d */
L_008ccb3b: ;
    s3_instruction(c, 0x008ccb3bu, 2u, 0xc6aull, 0x0ull);
    {   /* 008ccb3b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ccb3d: ;
    s3_instruction(c, 0x008ccb3du, 1u, 0x5eull, 0x0ull);
    {   /* 008ccb3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008ccb3e: ;
    s3_instruction(c, 0x008ccb3eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008ccb3e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ccb41u, 1u, 0x57ull, 0x0ull);
    {   /* 008ccb41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb42u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb43u, 5u, 0xffed1cbde8ull, 0x0ull);
    {   /* 008ccb43 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccb48u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ccb48u);
    s3_instruction(c, 0x008ccb48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccb48 MOV ECX,EAX */
    s3_instruction(c, 0x008ccb4au, 5u, 0xffb39906e8ull, 0x0ull);
    {   /* 008ccb4a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccb4fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008ccb4fu);
    s3_instruction(c, 0x008ccb4fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008ccb4f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008ccb51u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccb51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb52u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb53u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008ccb53 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ccb56u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb57u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ccb57 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ccb5bu, 5u, 0xffb78febe8ull, 0x0ull);
    {   /* 008ccb5b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccb60u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccb60u);
    s3_instruction(c, 0x008ccb60u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008ccb60 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ccb63u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccb63 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccb66u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccb66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccb68u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ccb68 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ccb6cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccb78; }  /* 008ccb6c JE 0x8ccb78 */
    s3_instruction(c, 0x008ccb6eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008ccb6e ADD EAX,-0xc */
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
    s3_instruction(c, 0x008ccb71u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb72u, 5u, 0xffb5c19ce8ull, 0x0ull);
    {   /* 008ccb72 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccb77u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008ccb77u);
    s3_instruction(c, 0x008ccb77u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccb77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008ccb78: ;
    s3_instruction(c, 0x008ccb78u, 4u, 0x86583ull, 0x0ull);
    {   /* 008ccb78 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccb7cu, 5u, 0xb5e9ull, 0x0ull);
    goto L_008ccc36;  /* 008ccb7c JMP 0x8ccc36 */
L_008ccb81: ;
    s3_instruction(c, 0x008ccb81u, 3u, 0x5d76ffull, 0x0ull);
    {   /* 008ccb81 PUSH dword ptr [ESI + 0x5d] */
        uint32_t v_ = rd32((c->r[6] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb84u, 3u, 0x59c683ull, 0x0ull);
    {   /* 008ccb84 ADD ESI,0x59 */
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
    s3_instruction(c, 0x008ccb87u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccb87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb88u, 5u, 0xffba7b50e8ull, 0x0ull);
    {   /* 008ccb88 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccb8du);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ccb8du);
    s3_instruction(c, 0x008ccb8du, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ccb8d MOVSX EAX,AX */
    s3_instruction(c, 0x008ccb90u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccb90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccb91u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccb91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccb92u, 1u, 0x48ull, 0x0ull);
    {   /* 008ccb92 DEC EAX */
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
    s3_instruction(c, 0x008ccb93u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb94u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ccb94 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccb97u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008ccb97 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb9cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccb9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccb9du, 5u, 0xffb78fa9e8ull, 0x0ull);
    {   /* 008ccb9d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccba2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccba2u);
    s3_instruction(c, 0x008ccba2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccba2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccba5u, 7u, 0x50845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x5u));  /* 008ccba5 MOV dword ptr [EBP + 0x8],0x5 */
    s3_instruction(c, 0x008ccbacu, 5u, 0x85e9ull, 0x0ull);
    goto L_008ccc36;  /* 008ccbac JMP 0x8ccc36 */
L_008ccbb1: ;
    s3_instruction(c, 0x008ccbb1u, 3u, 0x5576ffull, 0x0ull);
    {   /* 008ccbb1 PUSH dword ptr [ESI + 0x55] */
        uint32_t v_ = rd32((c->r[6] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbb4u, 3u, 0x51c683ull, 0x0ull);
    {   /* 008ccbb4 ADD ESI,0x51 */
        uint32_t a_ = c->r[6], b_ = 0x51u;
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
    s3_instruction(c, 0x008ccbb7u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccbb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbb8u, 5u, 0xffba7b20e8ull, 0x0ull);
    {   /* 008ccbb8 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccbbdu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ccbbdu);
    s3_instruction(c, 0x008ccbbdu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ccbbd MOVSX EAX,AX */
    s3_instruction(c, 0x008ccbc0u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccbc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccbc1u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccbc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccbc2u, 1u, 0x48ull, 0x0ull);
    {   /* 008ccbc2 DEC EAX */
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
    s3_instruction(c, 0x008ccbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbc4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ccbc4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccbc7u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008ccbc7 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbccu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccbcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbcdu, 5u, 0xffb78f79e8ull, 0x0ull);
    {   /* 008ccbcd CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccbd2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccbd2u);
    s3_instruction(c, 0x008ccbd2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccbd2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccbd5u, 7u, 0x40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x4u));  /* 008ccbd5 MOV dword ptr [EBP + 0x8],0x4 */
    s3_instruction(c, 0x008ccbdcu, 2u, 0x58ebull, 0x0ull);
    goto L_008ccc36;  /* 008ccbdc JMP 0x8ccc36 */
L_008ccbde: ;
    s3_instruction(c, 0x008ccbdeu, 3u, 0x4d76ffull, 0x0ull);
    {   /* 008ccbde PUSH dword ptr [ESI + 0x4d] */
        uint32_t v_ = rd32((c->r[6] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbe1u, 3u, 0x49c683ull, 0x0ull);
    {   /* 008ccbe1 ADD ESI,0x49 */
        uint32_t a_ = c->r[6], b_ = 0x49u;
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
    s3_instruction(c, 0x008ccbe4u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccbe4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbe5u, 5u, 0xffba7af3e8ull, 0x0ull);
    {   /* 008ccbe5 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccbeau);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ccbeau);
    s3_instruction(c, 0x008ccbeau, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ccbea MOVSX EAX,AX */
    s3_instruction(c, 0x008ccbedu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccbed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccbeeu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccbee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccbefu, 1u, 0x48ull, 0x0ull);
    {   /* 008ccbef DEC EAX */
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
    s3_instruction(c, 0x008ccbf0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccbf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbf1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ccbf1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccbf4u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008ccbf4 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbf9u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccbf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccbfau, 5u, 0xffb78f4ce8ull, 0x0ull);
    {   /* 008ccbfa CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccbffu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccbffu);
    s3_instruction(c, 0x008ccbffu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccbff ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccc02u, 7u, 0x30845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x3u));  /* 008ccc02 MOV dword ptr [EBP + 0x8],0x3 */
    s3_instruction(c, 0x008ccc09u, 2u, 0x2bebull, 0x0ull);
    goto L_008ccc36;  /* 008ccc09 JMP 0x8ccc36 */
L_008ccc0b: ;
    s3_instruction(c, 0x008ccc0bu, 3u, 0x4576ffull, 0x0ull);
    {   /* 008ccc0b PUSH dword ptr [ESI + 0x45] */
        uint32_t v_ = rd32((c->r[6] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc0eu, 3u, 0x41c683ull, 0x0ull);
    {   /* 008ccc0e ADD ESI,0x41 */
        uint32_t a_ = c->r[6], b_ = 0x41u;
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
    s3_instruction(c, 0x008ccc11u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccc11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc12u, 5u, 0xffba7ac6e8ull, 0x0ull);
    {   /* 008ccc12 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc17u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ccc17u);
    s3_instruction(c, 0x008ccc17u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ccc17 MOVSX EAX,AX */
    s3_instruction(c, 0x008ccc1au, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc1bu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc1cu, 1u, 0x48ull, 0x0ull);
    {   /* 008ccc1c DEC EAX */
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
    s3_instruction(c, 0x008ccc1du, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc1eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ccc1e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccc21u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008ccc21 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc26u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc27u, 5u, 0xffb78f1fe8ull, 0x0ull);
    {   /* 008ccc27 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc2cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ccc2cu);
    s3_instruction(c, 0x008ccc2cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ccc2c ADD ESP,0xc */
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
    s3_instruction(c, 0x008ccc2fu, 7u, 0x20845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x2u));  /* 008ccc2f MOV dword ptr [EBP + 0x8],0x2 */
L_008ccc36: ;
    s3_instruction(c, 0x008ccc36u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008ccc36 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008ccc3bu, 1u, 0x53ull, 0x0ull);
    {   /* 008ccc3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc3cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008ccc3c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccc3fu, 5u, 0xffb36341e8ull, 0x0ull);
    {   /* 008ccc3f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc44u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ccc44u);
    s3_instruction(c, 0x008ccc44u, 2u, 0xf633ull, 0x0ull);
    {   /* 008ccc44 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccc46u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccc46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc47u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccc47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc48u, 2u, 0xff6aull, 0x0ull);
    {   /* 008ccc48 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc4au, 3u, 0xf075ffull, 0x0ull);
    {   /* 008ccc4a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc4du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008ccc4d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008ccc51u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccc51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc52u, 1u, 0x56ull, 0x0ull);
    {   /* 008ccc52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc53u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008ccc53 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccc59u);
    s3_instruction(c, 0x008ccc59u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008ccc59 SHL EAX,0x1 */
    s3_instruction(c, 0x008ccc5bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008ccc5b ADD EAX,0x3 */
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
    s3_instruction(c, 0x008ccc5eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 008ccc5e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccc61u, 5u, 0x19452ae8ull, 0x0ull);
    {   /* 008ccc61 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc66u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008ccc66u);
    s3_instruction(c, 0x008ccc66u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008ccc66 MOV EAX,ESP */
    s3_instruction(c, 0x008ccc68u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008ccc68 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccc6bu, 1u, 0x51ull, 0x0ull);
    {   /* 008ccc6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc6cu, 2u, 0xff6aull, 0x0ull);
    {   /* 008ccc6c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc6fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ccc6f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccc72u, 5u, 0xffb5b5afe8ull, 0x0ull);
    {   /* 008ccc72 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc77u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ccc77u);
    s3_instruction(c, 0x008ccc77u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc78u, 5u, 0xffb9df35e8ull, 0x0ull);
    {   /* 008ccc78 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc7du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008ccc7du);
    s3_instruction(c, 0x008ccc7du, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc7eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc7fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ccc7f MOV ECX,ESP */
    s3_instruction(c, 0x008ccc81u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 008ccc81 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008ccc84u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc85u, 5u, 0xffb366f8e8ull, 0x0ull);
    {   /* 008ccc85 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc8au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008ccc8au);
    s3_instruction(c, 0x008ccc8au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008ccc8a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ccc8du, 2u, 0x1e6aull, 0x0ull);
    {   /* 008ccc8d PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc8fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccc8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccc90u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008ccc90 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008ccc94u, 5u, 0xbda6ee8ull, 0x0ull);
    {   /* 008ccc94 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccc99u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ccc99u);
    s3_instruction(c, 0x008ccc99u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc9au, 1u, 0x59ull, 0x0ull);
    {   /* 008ccc9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccc9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccc9b MOV ECX,EAX */
    s3_instruction(c, 0x008ccc9du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008ccc9d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008ccca1u, 5u, 0xffb5b802e8ull, 0x0ull);
    {   /* 008ccca1 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccca6u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008ccca6u);
    s3_instruction(c, 0x008ccca6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccca6 MOV ECX,EAX */
    s3_instruction(c, 0x008ccca8u, 5u, 0xffb5ab81e8ull, 0x0ull);
    {   /* 008ccca8 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cccadu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008cccadu);
    s3_instruction(c, 0x008cccadu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008cccad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cccb0u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008cccb0 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008cccb3u, 5u, 0xffb8ee36e8ull, 0x0ull);
    {   /* 008cccb3 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8cccb8u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008cccb8u);
    s3_instruction(c, 0x008cccb8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008cccb8 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cccbbu, 1u, 0x50ull, 0x0ull);
    {   /* 008cccbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cccbcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cccbc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cccc0u, 5u, 0xffb35c58e8ull, 0x0ull);
    {   /* 008cccc0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cccc5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cccc5u);
    s3_instruction(c, 0x008cccc5u, 2u, 0xc63bull, 0x0ull);
    {   /* 008cccc5 CMP EAX,ESI */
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
    s3_instruction(c, 0x008cccc7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cccc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cccc8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cccd0; }  /* 008cccc8 JGE 0x8cccd0 */
    s3_instruction(c, 0x008ccccau, 1u, 0x50ull, 0x0ull);
    {   /* 008cccca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccccbu, 5u, 0x193114e8ull, 0x0ull);
    {   /* 008ccccb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cccd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cccd0u);
L_008cccd0: ;
    s3_instruction(c, 0x008cccd0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008cccd0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cccd3u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 008cccd3 CMP EDI,0x2 */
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
    s3_instruction(c, 0x008cccd6u, 2u, 0x36aull, 0x0ull);
    {   /* 008cccd6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cccd8u, 5u, 0xff68ull, 0x0ull);
    {   /* 008cccd8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cccddu, 6u, 0x1bd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccea0; }  /* 008cccdd JGE 0x8ccea0 */
    s3_instruction(c, 0x008ccce3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008ccce3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccce6u, 5u, 0xffb362c0e8ull, 0x0ull);
    {   /* 008ccce6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8cccebu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008cccebu);
    s3_instruction(c, 0x008cccebu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ccceb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ccceeu, 2u, 0xc63bull, 0x0ull);
    {   /* 008cccee CMP EAX,ESI */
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
    s3_instruction(c, 0x008cccf0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008cccf0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008cccf4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ccd03; }  /* 008cccf4 JNE 0x8ccd03 */
    s3_instruction(c, 0x008cccf6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008cccf6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cccfbu, 5u, 0x1930e4e8ull, 0x0ull);
    {   /* 008cccfb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccd00u);
    s3_instruction(c, 0x008ccd00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ccd00 MOV EAX,dword ptr [EBP + -0x14] */
L_008ccd03: ;
    s3_instruction(c, 0x008ccd03u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ccd03 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ccd06u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ccd06 MOV EDI,ESP */
    s3_instruction(c, 0x008ccd08u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008ccd08 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ccd0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ccd0du, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 008ccd0d LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccd10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccd10 MOVSD */
    s3_instruction(c, 0x008ccd11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccd11 MOVSD */
    s3_instruction(c, 0x008ccd12u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccd12 MOVSD */
    s3_instruction(c, 0x008ccd13u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccd13 MOVSD */
    s3_instruction(c, 0x008ccd14u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008ccd14 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ccd17u, 3u, 0xf6148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[6] * 8u);  /* 008ccd17 LEA EDX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x008ccd1au, 4u, 0x4712548dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] + 0x47u);  /* 008ccd1a LEA EDX,dword ptr [EDX + EDX*0x1 + 0x47] */
    s3_instruction(c, 0x008ccd1eu, 1u, 0x52ull, 0x0ull);
    {   /* 008ccd1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd1fu, 2u, 0x86aull, 0x0ull);
    {   /* 008ccd1f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd21u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd22u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008ccd22 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008ccd25u, 6u, 0x8091ffull, 0x0ull);
    {   /* 008ccd25 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccd2bu);
    s3_instruction(c, 0x008ccd2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccd2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccd2du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccd3d; }  /* 008ccd2d JGE 0x8ccd3d */
    s3_instruction(c, 0x008ccd2fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008ccd2f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd34u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008ccd34 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd37u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd38u, 5u, 0x1930b5e8ull, 0x0ull);
    {   /* 008ccd38 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd3du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ccd3du);
L_008ccd3d: ;
    s3_instruction(c, 0x008ccd3du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccd3d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccd40u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd41u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ccd41 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ccd45u, 5u, 0xffb35bd3e8ull, 0x0ull);
    {   /* 008ccd45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccd4au);
    s3_instruction(c, 0x008ccd4au, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccd4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccd4cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccd4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccd4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccd55; }  /* 008ccd4d JGE 0x8ccd55 */
    s3_instruction(c, 0x008ccd4fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd50u, 5u, 0x19308fe8ull, 0x0ull);
    {   /* 008ccd50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccd55u);
L_008ccd55: ;
    s3_instruction(c, 0x008ccd55u, 1u, 0x53ull, 0x0ull);
    {   /* 008ccd55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd56u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008ccd56 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccd59u, 5u, 0xffb36227e8ull, 0x0ull);
    {   /* 008ccd59 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd5eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ccd5eu);
    s3_instruction(c, 0x008ccd5eu, 1u, 0x53ull, 0x0ull);
    {   /* 008ccd5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd5fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008ccd5f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccd62u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008ccd62 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008ccd66u, 5u, 0xffb3621ae8ull, 0x0ull);
    {   /* 008ccd66 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd6bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ccd6bu);
    s3_instruction(c, 0x008ccd6bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccd6b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccd6eu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd6fu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccd6f LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccd72u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd73u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008ccd73 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ccd76u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008ccd76 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd78u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd79u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008ccd79 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008ccd7du, 5u, 0xbd985e8ull, 0x0ull);
    {   /* 008ccd7d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd82u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ccd82u);
    s3_instruction(c, 0x008ccd82u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccd82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccd83u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccd83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccd84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccd84 MOV ECX,EAX */
    s3_instruction(c, 0x008ccd86u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008ccd86 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008ccd8au, 5u, 0xffb5b716e8ull, 0x0ull);
    {   /* 008ccd8a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd8fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008ccd8fu);
    s3_instruction(c, 0x008ccd8fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ccd90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccd93u, 5u, 0xffb5b48ee8ull, 0x0ull);
    {   /* 008ccd93 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccd98u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ccd98u);
    s3_instruction(c, 0x008ccd98u, 1u, 0x51ull, 0x0ull);
    {   /* 008ccd98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd99u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ccd99 MOV ECX,ESP */
    s3_instruction(c, 0x008ccd9bu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008ccd9b MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008ccd9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccd9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccd9fu, 5u, 0xffb58d39e8ull, 0x0ull);
    {   /* 008ccd9f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccda4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008ccda4u);
    s3_instruction(c, 0x008ccda4u, 4u, 0x24f6748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[6] * 8u + 0x24u);  /* 008ccda4 LEA ESI,dword ptr [ESI + ESI*0x8 + 0x24] */
    s3_instruction(c, 0x008ccda8u, 2u, 0xe6d1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x1u);  /* 008ccda8 SHL ESI,0x1 */
    s3_instruction(c, 0x008ccdaau, 1u, 0x56ull, 0x0ull);
    {   /* 008ccdaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdabu, 2u, 0x3d6aull, 0x0ull);
    {   /* 008ccdab PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdadu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008ccdad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ccdb0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008ccdb0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008ccdb4u, 5u, 0xffb477bde8ull, 0x0ull);
    {   /* 008ccdb4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccdb9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008ccdb9u);
    s3_instruction(c, 0x008ccdb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccdb9 MOV ECX,EAX */
    s3_instruction(c, 0x008ccdbbu, 5u, 0xffb5a9ede8ull, 0x0ull);
    {   /* 008ccdbb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccdc0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008ccdc0u);
    s3_instruction(c, 0x008ccdc0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ccdc0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ccdc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccdc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccdc5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008ccdc5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008ccdc9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccdd1; }  /* 008ccdc9 JE 0x8ccdd1 */
    s3_instruction(c, 0x008ccdcbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ccdcb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ccdcdu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccdcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdceu, 3u, 0x851ffull, 0x0ull);
    {   /* 008ccdce CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ccdd1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccdd1u);
L_008ccdd1: ;
    s3_instruction(c, 0x008ccdd1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccdd1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccdd4u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccdd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdd5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008ccdd5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008ccdd9u, 5u, 0xffb35b3fe8ull, 0x0ull);
    {   /* 008ccdd9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccddeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccddeu);
    s3_instruction(c, 0x008ccddeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccdde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccde0u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccde0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccde1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccde9; }  /* 008ccde1 JGE 0x8ccde9 */
    s3_instruction(c, 0x008ccde3u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccde3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccde4u, 5u, 0x192ffbe8ull, 0x0ull);
    {   /* 008ccde4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccde9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccde9u);
L_008ccde9: ;
    s3_instruction(c, 0x008ccde9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccde9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccdecu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccdec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdedu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ccded MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ccdf1u, 5u, 0xffb35b27e8ull, 0x0ull);
    {   /* 008ccdf1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccdf6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccdf6u);
    s3_instruction(c, 0x008ccdf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccdf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccdf8u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccdf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccdf9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cce01; }  /* 008ccdf9 JGE 0x8cce01 */
    s3_instruction(c, 0x008ccdfbu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccdfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccdfcu, 5u, 0x192fe3e8ull, 0x0ull);
    {   /* 008ccdfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cce01u);
L_008cce01: ;
    s3_instruction(c, 0x008cce01u, 1u, 0x53ull, 0x0ull);
    {   /* 008cce01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce02u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008cce02 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cce05u, 5u, 0xffb3617be8ull, 0x0ull);
    {   /* 008cce05 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce0au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cce0au);
    s3_instruction(c, 0x008cce0au, 1u, 0x53ull, 0x0ull);
    {   /* 008cce0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce0bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008cce0b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cce0eu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008cce0e MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008cce12u, 5u, 0xffb3616ee8ull, 0x0ull);
    {   /* 008cce12 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce17u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cce17u);
    s3_instruction(c, 0x008cce17u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cce17 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cce1au, 1u, 0x50ull, 0x0ull);
    {   /* 008cce1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce1bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008cce1b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cce1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cce1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce1fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008cce1f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cce22u, 2u, 0x206aull, 0x0ull);
    {   /* 008cce22 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce24u, 1u, 0x50ull, 0x0ull);
    {   /* 008cce24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce25u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008cce25 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008cce29u, 5u, 0xbd8d9e8ull, 0x0ull);
    {   /* 008cce29 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce2eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cce2eu);
    s3_instruction(c, 0x008cce2eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cce2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cce2fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cce2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cce30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cce30 MOV ECX,EAX */
    s3_instruction(c, 0x008cce32u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cce32 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cce36u, 5u, 0xffb5b66ae8ull, 0x0ull);
    {   /* 008cce36 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce3bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cce3bu);
    s3_instruction(c, 0x008cce3bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cce3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cce3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cce3fu, 5u, 0xffb5b3e2e8ull, 0x0ull);
    {   /* 008cce3f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce44u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008cce44u);
    s3_instruction(c, 0x008cce44u, 1u, 0x51ull, 0x0ull);
    {   /* 008cce44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce45u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cce45 MOV ECX,ESP */
    s3_instruction(c, 0x008cce47u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008cce47 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008cce4au, 1u, 0x50ull, 0x0ull);
    {   /* 008cce4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce4bu, 5u, 0xffb58c8de8ull, 0x0ull);
    {   /* 008cce4b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce50u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cce50u);
    s3_instruction(c, 0x008cce50u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008cce50 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cce53u, 1u, 0x56ull, 0x0ull);
    {   /* 008cce53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce54u, 3u, 0x41c083ull, 0x0ull);
    {   /* 008cce54 ADD EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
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
    s3_instruction(c, 0x008cce57u, 1u, 0x50ull, 0x0ull);
    {   /* 008cce57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cce58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cce5bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cce5b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cce5fu, 5u, 0xffb47712e8ull, 0x0ull);
    {   /* 008cce5f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce64u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cce64u);
    s3_instruction(c, 0x008cce64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cce64 MOV ECX,EAX */
    s3_instruction(c, 0x008cce66u, 5u, 0xffb5a942e8ull, 0x0ull);
    {   /* 008cce66 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce6bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cce6bu);
    s3_instruction(c, 0x008cce6bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008cce6b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cce6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cce6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cce70u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008cce70 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008cce74u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cce7c; }  /* 008cce74 JE 0x8cce7c */
    s3_instruction(c, 0x008cce76u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cce76 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cce78u, 1u, 0x50ull, 0x0ull);
    {   /* 008cce78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce79u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cce79 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cce7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cce7cu);
L_008cce7c: ;
    s3_instruction(c, 0x008cce7cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008cce7c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cce7fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cce7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce80u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008cce80 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008cce84u, 5u, 0xffb35a94e8ull, 0x0ull);
    {   /* 008cce84 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce89u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cce89u);
    s3_instruction(c, 0x008cce89u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cce89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cce8bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cce8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cce8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cce94; }  /* 008cce8c JGE 0x8cce94 */
    s3_instruction(c, 0x008cce8eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cce8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cce8fu, 5u, 0x192f50e8ull, 0x0ull);
    {   /* 008cce8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cce94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cce94u);
L_008cce94: ;
    s3_instruction(c, 0x008cce94u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cce94 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cce98u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cce98 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cce9bu, 5u, 0x20be9ull, 0x0ull);
    goto L_008cd0ab;  /* 008cce9b JMP 0x8cd0ab */
L_008ccea0: ;
    s3_instruction(c, 0x008ccea0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008ccea0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccea3u, 5u, 0xffb36103e8ull, 0x0ull);
    {   /* 008ccea3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccea8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008ccea8u);
    s3_instruction(c, 0x008ccea8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008ccea8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cceabu, 2u, 0xce3bull, 0x0ull);
    {   /* 008cceab CMP ECX,ESI */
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
    s3_instruction(c, 0x008cceadu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008ccead MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008cceb1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ccec0; }  /* 008cceb1 JNE 0x8ccec0 */
    s3_instruction(c, 0x008cceb3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008cceb3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cceb8u, 5u, 0x192f27e8ull, 0x0ull);
    {   /* 008cceb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccebdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccebdu);
    s3_instruction(c, 0x008ccebdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008ccebd MOV ECX,dword ptr [EBP + -0x14] */
L_008ccec0: ;
    s3_instruction(c, 0x008ccec0u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 008ccec0 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x008ccec2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ccec2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ccec5u, 3u, 0xff048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 8u);  /* 008ccec5 LEA EAX,dword ptr [EDI + EDI*0x8] */
    s3_instruction(c, 0x008ccec8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ccec8 MOV EDI,ESP */
    s3_instruction(c, 0x008ccecau, 3u, 0xe475ffull, 0x0ull);
    {   /* 008cceca PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccecdu, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 008ccecd LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cced0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cced0 MOVSD */
    s3_instruction(c, 0x008cced1u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008cced1 SHL EAX,0x1 */
    s3_instruction(c, 0x008cced3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cced3 MOVSD */
    s3_instruction(c, 0x008cced4u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008cced4 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008cced7u, 3u, 0x4dc083ull, 0x0ull);
    {   /* 008cced7 ADD EAX,0x4d */
        uint32_t a_ = c->r[0], b_ = 0x4du;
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
    s3_instruction(c, 0x008ccedau, 1u, 0x50ull, 0x0ull);
    {   /* 008cceda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccedbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccedb MOVSD */
    s3_instruction(c, 0x008ccedcu, 2u, 0x86aull, 0x0ull);
    {   /* 008ccedc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccedeu, 1u, 0x51ull, 0x0ull);
    {   /* 008ccede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccedfu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 008ccedf MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x008ccee2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ccee2 MOVSD */
    s3_instruction(c, 0x008ccee3u, 6u, 0x8092ffull, 0x0ull);
    {   /* 008ccee3 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ccee9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccee9u);
    s3_instruction(c, 0x008ccee9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccee9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cceebu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccefb; }  /* 008cceeb JGE 0x8ccefb */
    s3_instruction(c, 0x008cceedu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008cceed PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccef2u, 3u, 0x875ffull, 0x0ull);
    {   /* 008ccef2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccef5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccef6u, 5u, 0x192ef7e8ull, 0x0ull);
    {   /* 008ccef6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccefbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ccefbu);
L_008ccefb: ;
    s3_instruction(c, 0x008ccefbu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccefb LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccefeu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccefe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cceffu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cceff MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ccf03u, 5u, 0xffb35a15e8ull, 0x0ull);
    {   /* 008ccf03 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf08u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccf08u);
    s3_instruction(c, 0x008ccf08u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccf08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccf0au, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccf13; }  /* 008ccf0b JGE 0x8ccf13 */
    s3_instruction(c, 0x008ccf0du, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf0eu, 5u, 0x192ed1e8ull, 0x0ull);
    {   /* 008ccf0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccf13u);
L_008ccf13: ;
    s3_instruction(c, 0x008ccf13u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 008ccf13 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008ccf19u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccf19 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccf1cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf1du, 2u, 0xd6ffull, 0x0ull);
    {   /* 008ccf1d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccf1fu);
    s3_instruction(c, 0x008ccf1fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccf1f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccf22u, 1u, 0x53ull, 0x0ull);
    {   /* 008ccf22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf23u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf24u, 5u, 0xffb35c63e8ull, 0x0ull);
    {   /* 008ccf24 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf29u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ccf29u);
    s3_instruction(c, 0x008ccf29u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccf29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccf2bu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf2cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccf35; }  /* 008ccf2d JGE 0x8ccf35 */
    s3_instruction(c, 0x008ccf2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf30u, 5u, 0x192eafe8ull, 0x0ull);
    {   /* 008ccf30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccf35u);
L_008ccf35: ;
    s3_instruction(c, 0x008ccf35u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ccf35 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ccf38u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf39u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008ccf39 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008ccf3du, 2u, 0xd6ffull, 0x0ull);
    {   /* 008ccf3d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccf3fu);
    s3_instruction(c, 0x008ccf3fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ccf3f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ccf42u, 1u, 0x53ull, 0x0ull);
    {   /* 008ccf42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf43u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf44u, 5u, 0xffb35c43e8ull, 0x0ull);
    {   /* 008ccf44 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf49u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ccf49u);
    s3_instruction(c, 0x008ccf49u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccf49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccf4bu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf4cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccf55; }  /* 008ccf4d JGE 0x8ccf55 */
    s3_instruction(c, 0x008ccf4fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf50u, 5u, 0x192e8fe8ull, 0x0ull);
    {   /* 008ccf50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccf55u);
L_008ccf55: ;
    s3_instruction(c, 0x008ccf55u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccf55 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccf58u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf59u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ccf59 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ccf5cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf5du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008ccf5d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ccf60u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008ccf60 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf62u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf63u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008ccf63 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008ccf67u, 5u, 0xbd79be8ull, 0x0ull);
    {   /* 008ccf67 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf6cu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ccf6cu);
    s3_instruction(c, 0x008ccf6cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf6du, 1u, 0x59ull, 0x0ull);
    {   /* 008ccf6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccf6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccf6e MOV ECX,EAX */
    s3_instruction(c, 0x008ccf70u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008ccf70 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008ccf74u, 5u, 0xffb5b52ce8ull, 0x0ull);
    {   /* 008ccf74 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf79u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008ccf79u);
    s3_instruction(c, 0x008ccf79u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf7au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ccf7a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ccf7du, 5u, 0xffb5b2a4e8ull, 0x0ull);
    {   /* 008ccf7d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf82u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ccf82u);
    s3_instruction(c, 0x008ccf82u, 1u, 0x51ull, 0x0ull);
    {   /* 008ccf82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ccf83 MOV ECX,ESP */
    s3_instruction(c, 0x008ccf85u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 008ccf85 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008ccf88u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccf88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf89u, 5u, 0xffb58b4fe8ull, 0x0ull);
    {   /* 008ccf89 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccf8eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008ccf8eu);
    s3_instruction(c, 0x008ccf8eu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008ccf8e MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ccf91u, 3u, 0x4e788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4eu);  /* 008ccf91 LEA EDI,dword ptr [EAX + 0x4e] */
    s3_instruction(c, 0x008ccf94u, 1u, 0x57ull, 0x0ull);
    {   /* 008ccf94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf95u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008ccf95 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccf97u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008ccf97 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ccf9au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008ccf9a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008ccf9eu, 5u, 0xffb475d3e8ull, 0x0ull);
    {   /* 008ccf9e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfa3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008ccfa3u);
    s3_instruction(c, 0x008ccfa3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ccfa3 MOV ECX,EAX */
    s3_instruction(c, 0x008ccfa5u, 5u, 0xffb5a803e8ull, 0x0ull);
    {   /* 008ccfa5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfaau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008ccfaau);
    s3_instruction(c, 0x008ccfaau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ccfaa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ccfadu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccfad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccfafu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008ccfaf MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008ccfb3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ccfbb; }  /* 008ccfb3 JE 0x8ccfbb */
    s3_instruction(c, 0x008ccfb5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ccfb5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ccfb7u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfb8u, 3u, 0x851ffull, 0x0ull);
    {   /* 008ccfb8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccfbbu);
L_008ccfbb: ;
    s3_instruction(c, 0x008ccfbbu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008ccfbb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008ccfbeu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfbfu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008ccfbf MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008ccfc3u, 5u, 0xffb35955e8ull, 0x0ull);
    {   /* 008ccfc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccfc8u);
    s3_instruction(c, 0x008ccfc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccfc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccfcau, 1u, 0x59ull, 0x0ull);
    {   /* 008ccfca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccfcbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccfd3; }  /* 008ccfcb JGE 0x8ccfd3 */
    s3_instruction(c, 0x008ccfcdu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfceu, 5u, 0x192e11e8ull, 0x0ull);
    {   /* 008ccfce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccfd3u);
L_008ccfd3: ;
    s3_instruction(c, 0x008ccfd3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008ccfd3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008ccfd6u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfd7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ccfd7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ccfdbu, 5u, 0xffb3593de8ull, 0x0ull);
    {   /* 008ccfdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfe0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ccfe0u);
    s3_instruction(c, 0x008ccfe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccfe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccfe2u, 1u, 0x59ull, 0x0ull);
    {   /* 008ccfe2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccfe3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ccfeb; }  /* 008ccfe3 JGE 0x8ccfeb */
    s3_instruction(c, 0x008ccfe5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfe6u, 5u, 0x192df9e8ull, 0x0ull);
    {   /* 008ccfe6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccfebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ccfebu);
L_008ccfeb: ;
    s3_instruction(c, 0x008ccfebu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccfeb LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccfeeu, 1u, 0x50ull, 0x0ull);
    {   /* 008ccfee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccfefu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008ccfef CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8ccff1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ccff1u);
    s3_instruction(c, 0x008ccff1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008ccff1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008ccff4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ccff4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccff5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ccff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ccff6u, 5u, 0xffb35b91e8ull, 0x0ull);
    {   /* 008ccff6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ccffbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ccffbu);
    s3_instruction(c, 0x008ccffbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ccffb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ccffdu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccffd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccffeu, 1u, 0x59ull, 0x0ull);
    {   /* 008ccffe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ccfffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd007; }  /* 008ccfff JGE 0x8cd007 */
    s3_instruction(c, 0x008cd001u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd002u, 5u, 0x192ddde8ull, 0x0ull);
    {   /* 008cd002 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd007u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cd007u);
L_008cd007: ;
    s3_instruction(c, 0x008cd007u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cd007 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cd00au, 1u, 0x50ull, 0x0ull);
    {   /* 008cd00a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd00bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008cd00b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008cd00fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008cd00f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8cd011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd011u);
    s3_instruction(c, 0x008cd011u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cd011 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cd014u, 1u, 0x53ull, 0x0ull);
    {   /* 008cd014 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd015u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd016u, 5u, 0xffb35b71e8ull, 0x0ull);
    {   /* 008cd016 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd01bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008cd01bu);
    s3_instruction(c, 0x008cd01bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd01b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd01du, 1u, 0x59ull, 0x0ull);
    {   /* 008cd01d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd01eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd01e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd01fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd027; }  /* 008cd01f JGE 0x8cd027 */
    s3_instruction(c, 0x008cd021u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd021 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd022u, 5u, 0x192dbde8ull, 0x0ull);
    {   /* 008cd022 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd027u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cd027u);
L_008cd027: ;
    s3_instruction(c, 0x008cd027u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008cd027 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008cd02au, 1u, 0x50ull, 0x0ull);
    {   /* 008cd02a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd02bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cd02b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cd02eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd02e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd02fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008cd02f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cd032u, 2u, 0x206aull, 0x0ull);
    {   /* 008cd032 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd034u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd035u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008cd035 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008cd039u, 5u, 0xbd6c9e8ull, 0x0ull);
    {   /* 008cd039 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd03eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cd03eu);
    s3_instruction(c, 0x008cd03eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd03e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd03fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd03f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd040u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd040 MOV ECX,EAX */
    s3_instruction(c, 0x008cd042u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008cd042 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008cd046u, 5u, 0xffb5b45ae8ull, 0x0ull);
    {   /* 008cd046 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd04bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cd04bu);
    s3_instruction(c, 0x008cd04bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd04b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd04cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd04c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd04fu, 5u, 0xffb5b1d2e8ull, 0x0ull);
    {   /* 008cd04f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd054u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008cd054u);
    s3_instruction(c, 0x008cd054u, 1u, 0x51ull, 0x0ull);
    {   /* 008cd054 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd055u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cd055 MOV ECX,ESP */
    s3_instruction(c, 0x008cd057u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008cd057 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008cd05au, 1u, 0x50ull, 0x0ull);
    {   /* 008cd05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd05bu, 5u, 0xffb58a7de8ull, 0x0ull);
    {   /* 008cd05b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd060u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cd060u);
    s3_instruction(c, 0x008cd060u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008cd060 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cd063u, 1u, 0x57ull, 0x0ull);
    {   /* 008cd063 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd064u, 3u, 0x41c083ull, 0x0ull);
    {   /* 008cd064 ADD EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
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
    s3_instruction(c, 0x008cd067u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd068u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cd068 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cd06bu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008cd06b MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008cd06fu, 5u, 0xffb47502e8ull, 0x0ull);
    {   /* 008cd06f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd074u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cd074u);
    s3_instruction(c, 0x008cd074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd074 MOV ECX,EAX */
    s3_instruction(c, 0x008cd076u, 5u, 0xffb5a732e8ull, 0x0ull);
    {   /* 008cd076 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd07bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cd07bu);
    s3_instruction(c, 0x008cd07bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008cd07b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cd07eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd07e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd080u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008cd080 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008cd084u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd08c; }  /* 008cd084 JE 0x8cd08c */
    s3_instruction(c, 0x008cd086u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cd086 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cd088u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd089u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cd089 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd08cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd08cu);
L_008cd08c: ;
    s3_instruction(c, 0x008cd08cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008cd08c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008cd08fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd08f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd090u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008cd090 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008cd094u, 5u, 0xffb35884e8ull, 0x0ull);
    {   /* 008cd094 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd099u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cd099u);
    s3_instruction(c, 0x008cd099u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd099 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd09bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd09b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd09cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd0a4; }  /* 008cd09c JGE 0x8cd0a4 */
    s3_instruction(c, 0x008cd09eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd09e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd09fu, 5u, 0x192d40e8ull, 0x0ull);
    {   /* 008cd09f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cd0a4u);
L_008cd0a4: ;
    s3_instruction(c, 0x008cd0a4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cd0a4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cd0a8u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008cd0a8 LEA EAX,dword ptr [EBP + -0x5c] */
L_008cd0ab: ;
    s3_instruction(c, 0x008cd0abu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd0acu, 5u, 0xffb3586ce8ull, 0x0ull);
    {   /* 008cd0ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cd0b1u);
    s3_instruction(c, 0x008cd0b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd0b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd0b3u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd0b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd0b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd0bc; }  /* 008cd0b4 JGE 0x8cd0bc */
    s3_instruction(c, 0x008cd0b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd0b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd0b7u, 5u, 0x192d28e8ull, 0x0ull);
    {   /* 008cd0b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cd0bcu);
L_008cd0bc: ;
    s3_instruction(c, 0x008cd0bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd0bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd0bfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008cd0bf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008cd0c3u, 5u, 0xffb39217e8ull, 0x0ull);
    {   /* 008cd0c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cd0c8u);
    s3_instruction(c, 0x008cd0c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cd0c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd0cbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cd0cb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cd0cfu, 5u, 0xffb3920be8ull, 0x0ull);
    {   /* 008cd0cf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0d4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cd0d4u);
    s3_instruction(c, 0x008cd0d4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008cd0d4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cd0d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008cd0d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd0dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd0db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd0ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd0e5; }  /* 008cd0dd JE 0x8cd0e5 */
    s3_instruction(c, 0x008cd0dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cd0df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cd0e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd0e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd0e2u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cd0e2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd0e5u);
L_008cd0e5: ;
    s3_instruction(c, 0x008cd0e5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008cd0e5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cd0e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008cd0e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd0ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd0ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd0eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd0f6; }  /* 008cd0ee JE 0x8cd0f6 */
    s3_instruction(c, 0x008cd0f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cd0f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cd0f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd0f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd0f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cd0f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd0f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd0f6u);
L_008cd0f6: ;
    s3_instruction(c, 0x008cd0f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008cd0f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008cd0f9u, 3u, 0x98658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff98u);  /* 008cd0f9 LEA ESP,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008cd0fcu, 1u, 0x5full, 0x0ull);
    {   /* 008cd0fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cd0fdu, 1u, 0x5eull, 0x0ull);
    {   /* 008cd0fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd0feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008cd0fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008cd105u, 1u, 0x5bull, 0x0ull);
    {   /* 008cd105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cd106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd106 LEAVE */
    s3_instruction(c, 0x008cd107u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd107 RET 0x4 */
}
void fn_008cd10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd10au, 1u, 0x55ull, 0x0ull);
    {   /* 008cd10a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd10bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008cd10b MOV EBP,ESP */
    s3_instruction(c, 0x008cd10du, 1u, 0x51ull, 0x0ull);
    {   /* 008cd10d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd10eu, 1u, 0x51ull, 0x0ull);
    {   /* 008cd10e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd10fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cd10f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cd115u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd116u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 008cd116 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd119u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd11au, 5u, 0xffb58bece8ull, 0x0ull);
    {   /* 008cd11a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd11fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cd11fu);
    s3_instruction(c, 0x008cd11fu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 008cd11f CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x008cd123u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cd123 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cd126u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd136; }  /* 008cd126 JE 0x8cd136 */
    s3_instruction(c, 0x008cd128u, 2u, 0x6aull, 0x0ull);
    {   /* 008cd128 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd12au, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008cd12a LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd12du, 5u, 0xffb5bb12e8ull, 0x0ull);
    {   /* 008cd12d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd132u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008cd132u);
    s3_instruction(c, 0x008cd132u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008cd132 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd136: ;
    s3_instruction(c, 0x008cd136u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cd136 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd139u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cd139 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cd13cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd13c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd13du, 5u, 0xffba759be8ull, 0x0ull);
    {   /* 008cd13d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd142u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd142u);
    s3_instruction(c, 0x008cd142u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cd142 MOVSX EAX,AX */
    s3_instruction(c, 0x008cd145u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd146u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd146 CDQ */
    s3_instruction(c, 0x008cd147u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd147 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd148u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cd148 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cd14du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd14du);  /* 008cd14d IDIV ECX */
    s3_instruction(c, 0x008cd14fu, 5u, 0x12cb8ull, 0x0ull);
    c->r[0] = 0x12cu;  /* 008cd14f MOV EAX,0x12c */
    s3_instruction(c, 0x008cd154u, 2u, 0xd03bull, 0x0ull);
    {   /* 008cd154 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd156u, 6u, 0xff8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd25b; }  /* 008cd156 JG 0x8cd25b */
    s3_instruction(c, 0x008cd15cu, 6u, 0x156840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cd2b8; }  /* 008cd15c JE 0x8cd2b8 */
    s3_instruction(c, 0x008cd162u, 6u, 0x84fa81ull, 0x0ull);
    {   /* 008cd162 CMP EDX,0x84 */
        uint32_t a_ = c->r[2], b_ = 0x84u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd168u, 6u, 0x8c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd1fa; }  /* 008cd168 JG 0x8cd1fa */
    s3_instruction(c, 0x008cd16eu, 6u, 0x82fa81ull, 0x0ull);
    {   /* 008cd16e CMP EDX,0x82 */
        uint32_t a_ = c->r[2], b_ = 0x82u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd174u, 2u, 0x647dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd1da; }  /* 008cd174 JGE 0x8cd1da */
    s3_instruction(c, 0x008cd176u, 2u, 0xd285ull, 0x0ull);
    {   /* 008cd176 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd178u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd1ba; }  /* 008cd178 JE 0x8cd1ba */
    s3_instruction(c, 0x008cd17au, 3u, 0x64fa83ull, 0x0ull);
    {   /* 008cd17a CMP EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd17du, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd1da; }  /* 008cd17d JE 0x8cd1da */
    s3_instruction(c, 0x008cd17fu, 3u, 0x6dfa83ull, 0x0ull);
    {   /* 008cd17f CMP EDX,0x6d */
        uint32_t a_ = c->r[2], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd182u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd193; }  /* 008cd182 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd184u, 3u, 0x70fa83ull, 0x0ull);
    {   /* 008cd184 CMP EDX,0x70 */
        uint32_t a_ = c->r[2], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd187u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd19a; }  /* 008cd187 JLE 0x8cd19a */
    s3_instruction(c, 0x008cd189u, 3u, 0x77fa83ull, 0x0ull);
    {   /* 008cd189 CMP EDX,0x77 */
        uint32_t a_ = c->r[2], b_ = 0x77u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd18cu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd193; }  /* 008cd18c JLE 0x8cd193 */
    s3_instruction(c, 0x008cd18eu, 3u, 0x7afa83ull, 0x0ull);
    {   /* 008cd18e CMP EDX,0x7a */
        uint32_t a_ = c->r[2], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd191u, 2u, 0x477eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd1da; }  /* 008cd191 JLE 0x8cd1da */
L_008cd193: ;
    s3_instruction(c, 0x008cd193u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd193 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd195: ;
    s3_instruction(c, 0x008cd195u, 1u, 0x5eull, 0x0ull);
    {   /* 008cd195 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd196u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd196 LEAVE */
    s3_instruction(c, 0x008cd197u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd197 RET 0x4 */
L_008cd19a: ;
    s3_instruction(c, 0x008cd19au, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd19a PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd19du, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd19d ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd1a0u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd1a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd1a1u, 5u, 0xffba74b7e8ull, 0x0ull);
    {   /* 008cd1a1 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd1a6u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd1a6u);
    s3_instruction(c, 0x008cd1a6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd1a6 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd1a9u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1aau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008cd1aa LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008cd1adu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1aeu, 7u, 0x1a2c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0x1a2u);  /* 008cd1ae LEA EAX,dword ptr [EAX*0x8 + 0x1a2] */
    s3_instruction(c, 0x008cd1b5u, 5u, 0x185e9ull, 0x0ull);
    goto L_008cd33f;  /* 008cd1b5 JMP 0x8cd33f */
L_008cd1ba: ;
    s3_instruction(c, 0x008cd1bau, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd1ba PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd1bdu, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd1bd ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd1c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd1c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd1c1u, 5u, 0xffba7497e8ull, 0x0ull);
    {   /* 008cd1c1 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd1c6u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd1c6u);
    s3_instruction(c, 0x008cd1c6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd1c6 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd1c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1cau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008cd1ca LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008cd1cdu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1ceu, 7u, 0x2685048dull, 0x0ull);
    c->r[0] = (c->r[0] * 4u + 0x26u);  /* 008cd1ce LEA EAX,dword ptr [EAX*0x4 + 0x26] */
    s3_instruction(c, 0x008cd1d5u, 5u, 0x165e9ull, 0x0ull);
    goto L_008cd33f;  /* 008cd1d5 JMP 0x8cd33f */
L_008cd1da: ;
    s3_instruction(c, 0x008cd1dau, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd1da PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd1ddu, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd1dd ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd1e0u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd1e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd1e1u, 5u, 0xffba7477e8ull, 0x0ull);
    {   /* 008cd1e1 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd1e6u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd1e6u);
    s3_instruction(c, 0x008cd1e6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd1e6 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd1e9u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1eau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008cd1ea LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008cd1edu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd1ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd1eeu, 7u, 0x76c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0x76u);  /* 008cd1ee LEA EAX,dword ptr [EAX*0x8 + 0x76] */
    s3_instruction(c, 0x008cd1f5u, 5u, 0x145e9ull, 0x0ull);
    goto L_008cd33f;  /* 008cd1f5 JMP 0x8cd33f */
L_008cd1fa: ;
    s3_instruction(c, 0x008cd1fau, 6u, 0xc8fa81ull, 0x0ull);
    {   /* 008cd1fa CMP EDX,0xc8 */
        uint32_t a_ = c->r[2], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd200u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd23e; }  /* 008cd200 JE 0x8cd23e */
    s3_instruction(c, 0x008cd202u, 6u, 0xd1fa81ull, 0x0ull);
    {   /* 008cd202 CMP EDX,0xd1 */
        uint32_t a_ = c->r[2], b_ = 0xd1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd208u, 2u, 0x897eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd208 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd20au, 6u, 0xd4fa81ull, 0x0ull);
    {   /* 008cd20a CMP EDX,0xd4 */
        uint32_t a_ = c->r[2], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd210u, 2u, 0x2c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd23e; }  /* 008cd210 JLE 0x8cd23e */
    s3_instruction(c, 0x008cd212u, 6u, 0xdbfa81ull, 0x0ull);
    {   /* 008cd212 CMP EDX,0xdb */
        uint32_t a_ = c->r[2], b_ = 0xdbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd218u, 6u, 0xffffff758e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd218 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd21eu, 6u, 0xdefa81ull, 0x0ull);
    {   /* 008cd21e CMP EDX,0xde */
        uint32_t a_ = c->r[2], b_ = 0xdeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd224u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd23e; }  /* 008cd224 JLE 0x8cd23e */
    s3_instruction(c, 0x008cd226u, 6u, 0xe5fa81ull, 0x0ull);
    {   /* 008cd226 CMP EDX,0xe5 */
        uint32_t a_ = c->r[2], b_ = 0xe5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd22cu, 6u, 0xffffff618e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd22c JLE 0x8cd193 */
    s3_instruction(c, 0x008cd232u, 6u, 0xe8fa81ull, 0x0ull);
    {   /* 008cd232 CMP EDX,0xe8 */
        uint32_t a_ = c->r[2], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd238u, 6u, 0xffffff558f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd238 JG 0x8cd193 */
L_008cd23e: ;
    s3_instruction(c, 0x008cd23eu, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd23e PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd241u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd241 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd244u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd244 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd245u, 5u, 0xffba7413e8ull, 0x0ull);
    {   /* 008cd245 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd24au);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd24au);
    s3_instruction(c, 0x008cd24au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd24a MOVZX EAX,AL */
    s3_instruction(c, 0x008cd24du, 1u, 0x59ull, 0x0ull);
    {   /* 008cd24d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd24eu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 008cd24e LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008cd251u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd252u, 4u, 0x3600448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x36u);  /* 008cd252 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x36] */
    s3_instruction(c, 0x008cd256u, 5u, 0xe4e9ull, 0x0ull);
    goto L_008cd33f;  /* 008cd256 JMP 0x8cd33f */
L_008cd25b: ;
    s3_instruction(c, 0x008cd25bu, 6u, 0x1a6fa81ull, 0x0ull);
    {   /* 008cd25b CMP EDX,0x1a6 */
        uint32_t a_ = c->r[2], b_ = 0x1a6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd261u, 6u, 0x8b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd2f2; }  /* 008cd261 JG 0x8cd2f2 */
    s3_instruction(c, 0x008cd267u, 6u, 0x1a4fa81ull, 0x0ull);
    {   /* 008cd267 CMP EDX,0x1a4 */
        uint32_t a_ = c->r[2], b_ = 0x1a4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd26du, 2u, 0x667dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd2d5; }  /* 008cd26d JGE 0x8cd2d5 */
    s3_instruction(c, 0x008cd26fu, 6u, 0x136fa81ull, 0x0ull);
    {   /* 008cd26f CMP EDX,0x136 */
        uint32_t a_ = c->r[2], b_ = 0x136u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd275u, 6u, 0xffffff188c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd275 JL 0x8cd193 */
    s3_instruction(c, 0x008cd27bu, 6u, 0x138fa81ull, 0x0ull);
    {   /* 008cd27b CMP EDX,0x138 */
        uint32_t a_ = c->r[2], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd281u, 2u, 0x527eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd2d5; }  /* 008cd281 JLE 0x8cd2d5 */
    s3_instruction(c, 0x008cd283u, 6u, 0x13ffa81ull, 0x0ull);
    {   /* 008cd283 CMP EDX,0x13f */
        uint32_t a_ = c->r[2], b_ = 0x13fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd289u, 6u, 0xffffff048e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd289 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd28fu, 6u, 0x142fa81ull, 0x0ull);
    {   /* 008cd28f CMP EDX,0x142 */
        uint32_t a_ = c->r[2], b_ = 0x142u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd295u, 2u, 0x3e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd2d5; }  /* 008cd295 JLE 0x8cd2d5 */
    s3_instruction(c, 0x008cd297u, 6u, 0x190fa81ull, 0x0ull);
    {   /* 008cd297 CMP EDX,0x190 */
        uint32_t a_ = c->r[2], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd29du, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd2b8; }  /* 008cd29d JE 0x8cd2b8 */
    s3_instruction(c, 0x008cd29fu, 6u, 0x199fa81ull, 0x0ull);
    {   /* 008cd29f CMP EDX,0x199 */
        uint32_t a_ = c->r[2], b_ = 0x199u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd2a5u, 6u, 0xfffffee88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd2a5 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd2abu, 6u, 0x19cfa81ull, 0x0ull);
    {   /* 008cd2ab CMP EDX,0x19c */
        uint32_t a_ = c->r[2], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd2b1u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd2d5; }  /* 008cd2b1 JLE 0x8cd2d5 */
    s3_instruction(c, 0x008cd2b3u, 5u, 0xfffffedbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd193;  /* 008cd2b3 JMP 0x8cd193 */
L_008cd2b8: ;
    s3_instruction(c, 0x008cd2b8u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd2b8 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd2bbu, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd2bb ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd2beu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd2be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd2bfu, 5u, 0xffba7399e8ull, 0x0ull);
    {   /* 008cd2bf CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd2c4u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd2c4u);
    s3_instruction(c, 0x008cd2c4u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd2c4 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd2c7u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd2c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd2c8u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 008cd2c8 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008cd2cbu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd2cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd2ccu, 7u, 0x3a85048dull, 0x0ull);
    c->r[0] = (c->r[0] * 4u + 0x3au);  /* 008cd2cc LEA EAX,dword ptr [EAX*0x4 + 0x3a] */
    s3_instruction(c, 0x008cd2d3u, 2u, 0x6aebull, 0x0ull);
    goto L_008cd33f;  /* 008cd2d3 JMP 0x8cd33f */
L_008cd2d5: ;
    s3_instruction(c, 0x008cd2d5u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd2d5 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd2d8u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd2d8 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd2dbu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd2db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd2dcu, 5u, 0xffba737ce8ull, 0x0ull);
    {   /* 008cd2dc CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd2e1u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd2e1u);
    s3_instruction(c, 0x008cd2e1u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd2e1 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd2e4u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd2e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd2e5u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 008cd2e5 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008cd2e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd2e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd2e9u, 7u, 0x16685048dull, 0x0ull);
    c->r[0] = (c->r[0] * 4u + 0x166u);  /* 008cd2e9 LEA EAX,dword ptr [EAX*0x4 + 0x166] */
    s3_instruction(c, 0x008cd2f0u, 2u, 0x4debull, 0x0ull);
    goto L_008cd33f;  /* 008cd2f0 JMP 0x8cd33f */
L_008cd2f2: ;
    s3_instruction(c, 0x008cd2f2u, 6u, 0x1f4fa81ull, 0x0ull);
    {   /* 008cd2f2 CMP EDX,0x1f4 */
        uint32_t a_ = c->r[2], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd2f8u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd350; }  /* 008cd2f8 JE 0x8cd350 */
    s3_instruction(c, 0x008cd2fau, 6u, 0x1fdfa81ull, 0x0ull);
    {   /* 008cd2fa CMP EDX,0x1fd */
        uint32_t a_ = c->r[2], b_ = 0x1fdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd300u, 6u, 0xfffffe8d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd300 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd306u, 6u, 0x200fa81ull, 0x0ull);
    {   /* 008cd306 CMP EDX,0x200 */
        uint32_t a_ = c->r[2], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd30cu, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd326; }  /* 008cd30c JLE 0x8cd326 */
    s3_instruction(c, 0x008cd30eu, 6u, 0x207fa81ull, 0x0ull);
    {   /* 008cd30e CMP EDX,0x207 */
        uint32_t a_ = c->r[2], b_ = 0x207u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd314u, 6u, 0xfffffe798e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd314 JLE 0x8cd193 */
    s3_instruction(c, 0x008cd31au, 6u, 0x20afa81ull, 0x0ull);
    {   /* 008cd31a CMP EDX,0x20a */
        uint32_t a_ = c->r[2], b_ = 0x20au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd320u, 6u, 0xfffffe6d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd320 JG 0x8cd193 */
L_008cd326: ;
    s3_instruction(c, 0x008cd326u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd326 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd329u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd329 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd32cu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd32c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd32du, 5u, 0xffba732be8ull, 0x0ull);
    {   /* 008cd32d CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd332u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd332u);
    s3_instruction(c, 0x008cd332u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd332 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd335u, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 008cd335 IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x008cd338u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd338 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd339u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd339 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd33au, 5u, 0x15205ull, 0x0ull);
    {   /* 008cd33a ADD EAX,0x152 */
        uint32_t a_ = c->r[0], b_ = 0x152u;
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
L_008cd33f: ;
    s3_instruction(c, 0x008cd33fu, 3u, 0x84539ull, 0x0ull);
    {   /* 008cd33f CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008cd342u, 6u, 0xfffffe4b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008cd193; }  /* 008cd342 JGE 0x8cd193 */
    s3_instruction(c, 0x008cd348u, 2u, 0x16aull, 0x0ull);
    {   /* 008cd348 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd34au, 1u, 0x58ull, 0x0ull);
    {   /* 008cd34a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cd34bu, 5u, 0xfffffe45e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd195;  /* 008cd34b JMP 0x8cd195 */
L_008cd350: ;
    s3_instruction(c, 0x008cd350u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd350 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd353u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd353 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd356u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd357u, 5u, 0xffba7301e8ull, 0x0ull);
    {   /* 008cd357 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd35cu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd35cu);
    s3_instruction(c, 0x008cd35cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd35c MOVZX EAX,AL */
    s3_instruction(c, 0x008cd35fu, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 008cd35f IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x008cd362u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd363u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd364u, 3u, 0x26c083ull, 0x0ull);
    {   /* 008cd364 ADD EAX,0x26 */
        uint32_t a_ = c->r[0], b_ = 0x26u;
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
    s3_instruction(c, 0x008cd367u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd33f;  /* 008cd367 JMP 0x8cd33f */
}
void fn_008cd369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd369u, 1u, 0x55ull, 0x0ull);
    {   /* 008cd369 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd36au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008cd36a MOV EBP,ESP */
    s3_instruction(c, 0x008cd36cu, 1u, 0x51ull, 0x0ull);
    {   /* 008cd36c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd36du, 1u, 0x51ull, 0x0ull);
    {   /* 008cd36d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd36eu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cd36e MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cd374u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd374 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd375u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 008cd375 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd378u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd379u, 5u, 0xffb5898de8ull, 0x0ull);
    {   /* 008cd379 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd37eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cd37eu);
    s3_instruction(c, 0x008cd37eu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 008cd37e CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x008cd382u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cd382 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cd385u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd395; }  /* 008cd385 JE 0x8cd395 */
    s3_instruction(c, 0x008cd387u, 2u, 0x6aull, 0x0ull);
    {   /* 008cd387 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd389u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008cd389 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd38cu, 5u, 0xffb5b8b3e8ull, 0x0ull);
    {   /* 008cd38c CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd391u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008cd391u);
    s3_instruction(c, 0x008cd391u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008cd391 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd395: ;
    s3_instruction(c, 0x008cd395u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cd395 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd398u, 3u, 0x39468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x39u);  /* 008cd398 LEA EAX,dword ptr [ESI + 0x39] */
    s3_instruction(c, 0x008cd39bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd39b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd39cu, 5u, 0xffba733ce8ull, 0x0ull);
    {   /* 008cd39c CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd3a1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd3a1u);
    s3_instruction(c, 0x008cd3a1u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cd3a1 MOVSX EAX,AX */
    s3_instruction(c, 0x008cd3a4u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd3a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd3a5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd3a5 CDQ */
    s3_instruction(c, 0x008cd3a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd3a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd3a7u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cd3a7 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cd3acu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd3acu);  /* 008cd3ac IDIV ECX */
    s3_instruction(c, 0x008cd3aeu, 5u, 0x12cb8ull, 0x0ull);
    c->r[0] = 0x12cu;  /* 008cd3ae MOV EAX,0x12c */
    s3_instruction(c, 0x008cd3b3u, 2u, 0xd03bull, 0x0ull);
    {   /* 008cd3b3 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3b5u, 6u, 0x10d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd4c8; }  /* 008cd3b5 JG 0x8cd4c8 */
    s3_instruction(c, 0x008cd3bbu, 6u, 0x164840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cd525; }  /* 008cd3bb JE 0x8cd525 */
    s3_instruction(c, 0x008cd3c1u, 6u, 0x84fa81ull, 0x0ull);
    {   /* 008cd3c1 CMP EDX,0x84 */
        uint32_t a_ = c->r[2], b_ = 0x84u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3c7u, 6u, 0x838f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd450; }  /* 008cd3c7 JG 0x8cd450 */
    s3_instruction(c, 0x008cd3cdu, 6u, 0x82fa81ull, 0x0ull);
    {   /* 008cd3cd CMP EDX,0x82 */
        uint32_t a_ = c->r[2], b_ = 0x82u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3d3u, 2u, 0x5e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd433; }  /* 008cd3d3 JGE 0x8cd433 */
    s3_instruction(c, 0x008cd3d5u, 2u, 0xd285ull, 0x0ull);
    {   /* 008cd3d5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3d7u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd416; }  /* 008cd3d7 JE 0x8cd416 */
    s3_instruction(c, 0x008cd3d9u, 3u, 0x64fa83ull, 0x0ull);
    {   /* 008cd3d9 CMP EDX,0x64 */
        uint32_t a_ = c->r[2], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3dcu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd3f9; }  /* 008cd3dc JE 0x8cd3f9 */
    s3_instruction(c, 0x008cd3deu, 3u, 0x6dfa83ull, 0x0ull);
    {   /* 008cd3de CMP EDX,0x6d */
        uint32_t a_ = c->r[2], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3e1u, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd3f2; }  /* 008cd3e1 JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd3e3u, 3u, 0x70fa83ull, 0x0ull);
    {   /* 008cd3e3 CMP EDX,0x70 */
        uint32_t a_ = c->r[2], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3e6u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd3f9; }  /* 008cd3e6 JLE 0x8cd3f9 */
    s3_instruction(c, 0x008cd3e8u, 3u, 0x77fa83ull, 0x0ull);
    {   /* 008cd3e8 CMP EDX,0x77 */
        uint32_t a_ = c->r[2], b_ = 0x77u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3ebu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd3f2; }  /* 008cd3eb JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd3edu, 3u, 0x7afa83ull, 0x0ull);
    {   /* 008cd3ed CMP EDX,0x7a */
        uint32_t a_ = c->r[2], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd3f0u, 2u, 0x417eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd433; }  /* 008cd3f0 JLE 0x8cd433 */
L_008cd3f2: ;
    s3_instruction(c, 0x008cd3f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd3f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd3f4: ;
    s3_instruction(c, 0x008cd3f4u, 1u, 0x5eull, 0x0ull);
    {   /* 008cd3f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd3f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd3f5 LEAVE */
    s3_instruction(c, 0x008cd3f6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd3f6 RET 0x4 */
L_008cd3f9: ;
    s3_instruction(c, 0x008cd3f9u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd3f9 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd3fcu, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd3fc ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd3ffu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd3ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd400u, 5u, 0xffba7258e8ull, 0x0ull);
    {   /* 008cd400 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd405u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd405u);
    s3_instruction(c, 0x008cd405u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd405 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd408u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd408 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd409u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd409 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd40au, 7u, 0x3785048dull, 0x0ull);
    c->r[0] = (c->r[0] * 4u + 0x37u);  /* 008cd40a LEA EAX,dword ptr [EAX*0x4 + 0x37] */
    s3_instruction(c, 0x008cd411u, 5u, 0x18fe9ull, 0x0ull);
    goto L_008cd5a5;  /* 008cd411 JMP 0x8cd5a5 */
L_008cd416: ;
    s3_instruction(c, 0x008cd416u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd416 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd419u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd419 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd41cu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd41c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd41du, 5u, 0xffba723be8ull, 0x0ull);
    {   /* 008cd41d CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd422u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd422u);
    s3_instruction(c, 0x008cd422u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd422 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd425u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd425 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd426u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 008cd426 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x008cd429u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd429 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd42au, 4u, 0xfb00448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0xfffffffbu);  /* 008cd42a LEA EAX,dword ptr [EAX + EAX*0x1 + -0x5] */
    s3_instruction(c, 0x008cd42eu, 5u, 0x172e9ull, 0x0ull);
    goto L_008cd5a5;  /* 008cd42e JMP 0x8cd5a5 */
L_008cd433: ;
    s3_instruction(c, 0x008cd433u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd433 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd436u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd436 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd439u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd439 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd43au, 5u, 0xffba721ee8ull, 0x0ull);
    {   /* 008cd43a CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd43fu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd43fu);
    s3_instruction(c, 0x008cd43fu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd43f MOVZX EAX,AL */
    s3_instruction(c, 0x008cd442u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd442 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd443u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd443 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd444u, 7u, 0x9b85048dull, 0x0ull);
    c->r[0] = (c->r[0] * 4u + 0x9bu);  /* 008cd444 LEA EAX,dword ptr [EAX*0x4 + 0x9b] */
    s3_instruction(c, 0x008cd44bu, 5u, 0x155e9ull, 0x0ull);
    goto L_008cd5a5;  /* 008cd44b JMP 0x8cd5a5 */
L_008cd450: ;
    s3_instruction(c, 0x008cd450u, 6u, 0xc8fa81ull, 0x0ull);
    {   /* 008cd450 CMP EDX,0xc8 */
        uint32_t a_ = c->r[2], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd456u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd4ae; }  /* 008cd456 JE 0x8cd4ae */
    s3_instruction(c, 0x008cd458u, 6u, 0xd1fa81ull, 0x0ull);
    {   /* 008cd458 CMP EDX,0xd1 */
        uint32_t a_ = c->r[2], b_ = 0xd1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd45eu, 2u, 0x927eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd45e JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd460u, 6u, 0xd4fa81ull, 0x0ull);
    {   /* 008cd460 CMP EDX,0xd4 */
        uint32_t a_ = c->r[2], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd466u, 2u, 0x287eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd490; }  /* 008cd466 JLE 0x8cd490 */
    s3_instruction(c, 0x008cd468u, 6u, 0xdbfa81ull, 0x0ull);
    {   /* 008cd468 CMP EDX,0xdb */
        uint32_t a_ = c->r[2], b_ = 0xdbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd46eu, 2u, 0x827eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd46e JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd470u, 6u, 0xdefa81ull, 0x0ull);
    {   /* 008cd470 CMP EDX,0xde */
        uint32_t a_ = c->r[2], b_ = 0xdeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd476u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd490; }  /* 008cd476 JLE 0x8cd490 */
    s3_instruction(c, 0x008cd478u, 6u, 0xe5fa81ull, 0x0ull);
    {   /* 008cd478 CMP EDX,0xe5 */
        uint32_t a_ = c->r[2], b_ = 0xe5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd47eu, 6u, 0xffffff6e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd47e JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd484u, 6u, 0xe8fa81ull, 0x0ull);
    {   /* 008cd484 CMP EDX,0xe8 */
        uint32_t a_ = c->r[2], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd48au, 6u, 0xffffff628f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd48a JG 0x8cd3f2 */
L_008cd490: ;
    s3_instruction(c, 0x008cd490u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd490 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd493u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd493 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd496u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd496 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd497u, 5u, 0xffba71c1e8ull, 0x0ull);
    {   /* 008cd497 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd49cu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd49cu);
    s3_instruction(c, 0x008cd49cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd49c MOVZX EAX,AL */
    s3_instruction(c, 0x008cd49fu, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 008cd49f IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x008cd4a2u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd4a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd4a3u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd4a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd4a4u, 5u, 0x1c105ull, 0x0ull);
    {   /* 008cd4a4 ADD EAX,0x1c1 */
        uint32_t a_ = c->r[0], b_ = 0x1c1u;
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
    s3_instruction(c, 0x008cd4a9u, 5u, 0xf7e9ull, 0x0ull);
    goto L_008cd5a5;  /* 008cd4a9 JMP 0x8cd5a5 */
L_008cd4ae: ;
    s3_instruction(c, 0x008cd4aeu, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd4ae PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd4b1u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd4b1 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd4b4u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd4b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd4b5u, 5u, 0xffba71a3e8ull, 0x0ull);
    {   /* 008cd4b5 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd4bau);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd4bau);
    s3_instruction(c, 0x008cd4bau, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd4ba MOVZX EAX,AL */
    s3_instruction(c, 0x008cd4bdu, 3u, 0x16c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x16u);  /* 008cd4bd IMUL EAX,EAX,0x16 */
    s3_instruction(c, 0x008cd4c0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd4c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd4c1u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd4c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd4c2u, 1u, 0x48ull, 0x0ull);
    {   /* 008cd4c2 DEC EAX */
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
    s3_instruction(c, 0x008cd4c3u, 5u, 0xdde9ull, 0x0ull);
    goto L_008cd5a5;  /* 008cd4c3 JMP 0x8cd5a5 */
L_008cd4c8: ;
    s3_instruction(c, 0x008cd4c8u, 6u, 0x1a6fa81ull, 0x0ull);
    {   /* 008cd4c8 CMP EDX,0x1a6 */
        uint32_t a_ = c->r[2], b_ = 0x1a6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd4ceu, 6u, 0x858f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008cd559; }  /* 008cd4ce JG 0x8cd559 */
    s3_instruction(c, 0x008cd4d4u, 6u, 0x1a4fa81ull, 0x0ull);
    {   /* 008cd4d4 CMP EDX,0x1a4 */
        uint32_t a_ = c->r[2], b_ = 0x1a4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd4dau, 2u, 0x627dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cd53e; }  /* 008cd4da JGE 0x8cd53e */
    s3_instruction(c, 0x008cd4dcu, 6u, 0x136fa81ull, 0x0ull);
    {   /* 008cd4dc CMP EDX,0x136 */
        uint32_t a_ = c->r[2], b_ = 0x136u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd4e2u, 6u, 0xffffff0a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd4e2 JL 0x8cd3f2 */
    s3_instruction(c, 0x008cd4e8u, 6u, 0x138fa81ull, 0x0ull);
    {   /* 008cd4e8 CMP EDX,0x138 */
        uint32_t a_ = c->r[2], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd4eeu, 2u, 0x4e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd53e; }  /* 008cd4ee JLE 0x8cd53e */
    s3_instruction(c, 0x008cd4f0u, 6u, 0x13ffa81ull, 0x0ull);
    {   /* 008cd4f0 CMP EDX,0x13f */
        uint32_t a_ = c->r[2], b_ = 0x13fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd4f6u, 6u, 0xfffffef68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd4f6 JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd4fcu, 6u, 0x142fa81ull, 0x0ull);
    {   /* 008cd4fc CMP EDX,0x142 */
        uint32_t a_ = c->r[2], b_ = 0x142u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd502u, 2u, 0x3a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd53e; }  /* 008cd502 JLE 0x8cd53e */
    s3_instruction(c, 0x008cd504u, 6u, 0x190fa81ull, 0x0ull);
    {   /* 008cd504 CMP EDX,0x190 */
        uint32_t a_ = c->r[2], b_ = 0x190u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd50au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd525; }  /* 008cd50a JE 0x8cd525 */
    s3_instruction(c, 0x008cd50cu, 6u, 0x199fa81ull, 0x0ull);
    {   /* 008cd50c CMP EDX,0x199 */
        uint32_t a_ = c->r[2], b_ = 0x199u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd512u, 6u, 0xfffffeda8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd512 JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd518u, 6u, 0x19cfa81ull, 0x0ull);
    {   /* 008cd518 CMP EDX,0x19c */
        uint32_t a_ = c->r[2], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd51eu, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd53e; }  /* 008cd51e JLE 0x8cd53e */
    s3_instruction(c, 0x008cd520u, 5u, 0xfffffecde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd3f2;  /* 008cd520 JMP 0x8cd3f2 */
L_008cd525: ;
    s3_instruction(c, 0x008cd525u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd525 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd528u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd528 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd52bu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd52b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd52cu, 5u, 0xffba712ce8ull, 0x0ull);
    {   /* 008cd52c CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd531u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd531u);
    s3_instruction(c, 0x008cd531u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd531 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd534u, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 008cd534 IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x008cd537u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd537 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd538u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd538 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd539u, 3u, 0xfe883ull, 0x0ull);
    {   /* 008cd539 SUB EAX,0xf */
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
    s3_instruction(c, 0x008cd53cu, 2u, 0x67ebull, 0x0ull);
    goto L_008cd5a5;  /* 008cd53c JMP 0x8cd5a5 */
L_008cd53e: ;
    s3_instruction(c, 0x008cd53eu, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd53e PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd541u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd541 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd544u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd544 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd545u, 5u, 0xffba7113e8ull, 0x0ull);
    {   /* 008cd545 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd54au);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd54au);
    s3_instruction(c, 0x008cd54au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd54a MOVZX EAX,AL */
    s3_instruction(c, 0x008cd54du, 3u, 0xec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xeu);  /* 008cd54d IMUL EAX,EAX,0xe */
    s3_instruction(c, 0x008cd550u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd551u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd551 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd552u, 5u, 0x8705ull, 0x0ull);
    {   /* 008cd552 ADD EAX,0x87 */
        uint32_t a_ = c->r[0], b_ = 0x87u;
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
    s3_instruction(c, 0x008cd557u, 2u, 0x4cebull, 0x0ull);
    goto L_008cd5a5;  /* 008cd557 JMP 0x8cd5a5 */
L_008cd559: ;
    s3_instruction(c, 0x008cd559u, 6u, 0x1f4fa81ull, 0x0ull);
    {   /* 008cd559 CMP EDX,0x1f4 */
        uint32_t a_ = c->r[2], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd55fu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd5b6; }  /* 008cd55f JE 0x8cd5b6 */
    s3_instruction(c, 0x008cd561u, 6u, 0x1fdfa81ull, 0x0ull);
    {   /* 008cd561 CMP EDX,0x1fd */
        uint32_t a_ = c->r[2], b_ = 0x1fdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd567u, 6u, 0xfffffe858e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd567 JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd56du, 6u, 0x200fa81ull, 0x0ull);
    {   /* 008cd56d CMP EDX,0x200 */
        uint32_t a_ = c->r[2], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd573u, 2u, 0x187eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd58d; }  /* 008cd573 JLE 0x8cd58d */
    s3_instruction(c, 0x008cd575u, 6u, 0x207fa81ull, 0x0ull);
    {   /* 008cd575 CMP EDX,0x207 */
        uint32_t a_ = c->r[2], b_ = 0x207u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd57bu, 6u, 0xfffffe718e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd57b JLE 0x8cd3f2 */
    s3_instruction(c, 0x008cd581u, 6u, 0x20afa81ull, 0x0ull);
    {   /* 008cd581 CMP EDX,0x20a */
        uint32_t a_ = c->r[2], b_ = 0x20au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd587u, 6u, 0xfffffe658f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd587 JG 0x8cd3f2 */
L_008cd58d: ;
    s3_instruction(c, 0x008cd58du, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd58d PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd590u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd590 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd593u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd593 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd594u, 5u, 0xffba70c4e8ull, 0x0ull);
    {   /* 008cd594 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd599u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd599u);
    s3_instruction(c, 0x008cd599u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd599 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd59cu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd59c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd59du, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 008cd59d LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x008cd5a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd5a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd5a1u, 4u, 0x5f00448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x5fu);  /* 008cd5a1 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x5f] */
L_008cd5a5: ;
    s3_instruction(c, 0x008cd5a5u, 3u, 0x84539ull, 0x0ull);
    {   /* 008cd5a5 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008cd5a8u, 6u, 0xfffffe448d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008cd3f2; }  /* 008cd5a8 JGE 0x8cd3f2 */
    s3_instruction(c, 0x008cd5aeu, 2u, 0x16aull, 0x0ull);
    {   /* 008cd5ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5b0u, 1u, 0x58ull, 0x0ull);
    {   /* 008cd5b0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cd5b1u, 5u, 0xfffffe3ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd3f4;  /* 008cd5b1 JMP 0x8cd3f4 */
L_008cd5b6: ;
    s3_instruction(c, 0x008cd5b6u, 3u, 0x3576ffull, 0x0ull);
    {   /* 008cd5b6 PUSH dword ptr [ESI + 0x35] */
        uint32_t v_ = rd32((c->r[6] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5b9u, 3u, 0x33c683ull, 0x0ull);
    {   /* 008cd5b9 ADD ESI,0x33 */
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
    s3_instruction(c, 0x008cd5bcu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd5bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5bdu, 5u, 0xffba709be8ull, 0x0ull);
    {   /* 008cd5bd CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd5c2u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x008cd5c2u);
    s3_instruction(c, 0x008cd5c2u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 008cd5c2 MOVZX EAX,AL */
    s3_instruction(c, 0x008cd5c5u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd5c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd5c6u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 008cd5c6 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x008cd5c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd5c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd5cau, 4u, 0xc900448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0xffffffc9u);  /* 008cd5ca LEA EAX,dword ptr [EAX + EAX*0x1 + -0x37] */
    s3_instruction(c, 0x008cd5ceu, 2u, 0xd5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cd5a5;  /* 008cd5ce JMP 0x8cd5a5 */
}
void fn_008cd5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd5d0u, 1u, 0x55ull, 0x0ull);
    {   /* 008cd5d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008cd5d1 MOV EBP,ESP */
    s3_instruction(c, 0x008cd5d3u, 1u, 0x51ull, 0x0ull);
    {   /* 008cd5d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5d4u, 1u, 0x51ull, 0x0ull);
    {   /* 008cd5d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5d5u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cd5d5 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cd5dbu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd5db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5dcu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 008cd5dc LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5e0u, 5u, 0xffb58726e8ull, 0x0ull);
    {   /* 008cd5e0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd5e5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cd5e5u);
    s3_instruction(c, 0x008cd5e5u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 008cd5e5 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x008cd5e9u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cd5e9 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cd5ecu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd5fc; }  /* 008cd5ec JE 0x8cd5fc */
    s3_instruction(c, 0x008cd5eeu, 2u, 0x6aull, 0x0ull);
    {   /* 008cd5ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5f0u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008cd5f0 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd5f3u, 5u, 0xffb5b64ce8ull, 0x0ull);
    {   /* 008cd5f3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd5f8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008cd5f8u);
    s3_instruction(c, 0x008cd5f8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008cd5f8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd5fc: ;
    s3_instruction(c, 0x008cd5fcu, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cd5fc PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd5ffu, 3u, 0x39c683ull, 0x0ull);
    {   /* 008cd5ff ADD ESI,0x39 */
        uint32_t a_ = c->r[6], b_ = 0x39u;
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
    s3_instruction(c, 0x008cd602u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd602 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd603u, 5u, 0xffba70d5e8ull, 0x0ull);
    {   /* 008cd603 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd608u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd608u);
    s3_instruction(c, 0x008cd608u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cd608 MOVSX EAX,AX */
    s3_instruction(c, 0x008cd60bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd60b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd60cu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd60c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd60du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd60d CDQ */
    s3_instruction(c, 0x008cd60eu, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cd60e MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cd613u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd613u);  /* 008cd613 IDIV ECX */
    s3_instruction(c, 0x008cd615u, 2u, 0x646aull, 0x0ull);
    {   /* 008cd615 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd617u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd618u, 1u, 0x5eull, 0x0ull);
    {   /* 008cd618 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd619u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cd619 MOV EAX,EDX */
    s3_instruction(c, 0x008cd61bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd61b CDQ */
    s3_instruction(c, 0x008cd61cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd61cu);  /* 008cd61c IDIV ECX */
    s3_instruction(c, 0x008cd61eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd61e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd620u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd64c; }  /* 008cd620 JE 0x8cd64c */
    s3_instruction(c, 0x008cd622u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cd622 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cd625u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd648; }  /* 008cd625 JE 0x8cd648 */
    s3_instruction(c, 0x008cd627u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cd627 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cd62au, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd644; }  /* 008cd62a JE 0x8cd644 */
    s3_instruction(c, 0x008cd62cu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd640; }  /* 008cd62c JLE 0x8cd640 */
    s3_instruction(c, 0x008cd62eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cd62e CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cd631u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd63c; }  /* 008cd631 JLE 0x8cd63c */
    s3_instruction(c, 0x008cd633u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cd633 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cd636u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cd640; }  /* 008cd636 JNE 0x8cd640 */
    s3_instruction(c, 0x008cd638u, 2u, 0x126aull, 0x0ull);
    {   /* 008cd638 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd63au, 2u, 0x12ebull, 0x0ull);
    goto L_008cd64e;  /* 008cd63a JMP 0x8cd64e */
L_008cd63c: ;
    s3_instruction(c, 0x008cd63cu, 2u, 0x106aull, 0x0ull);
    {   /* 008cd63c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd63eu, 2u, 0xeebull, 0x0ull);
    goto L_008cd64e;  /* 008cd63e JMP 0x8cd64e */
L_008cd640: ;
    s3_instruction(c, 0x008cd640u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd640 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd642u, 2u, 0xbebull, 0x0ull);
    goto L_008cd64f;  /* 008cd642 JMP 0x8cd64f */
L_008cd644: ;
    s3_instruction(c, 0x008cd644u, 2u, 0x66aull, 0x0ull);
    {   /* 008cd644 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd646u, 2u, 0x6ebull, 0x0ull);
    goto L_008cd64e;  /* 008cd646 JMP 0x8cd64e */
L_008cd648: ;
    s3_instruction(c, 0x008cd648u, 2u, 0x146aull, 0x0ull);
    {   /* 008cd648 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd64au, 2u, 0x2ebull, 0x0ull);
    goto L_008cd64e;  /* 008cd64a JMP 0x8cd64e */
L_008cd64c: ;
    s3_instruction(c, 0x008cd64cu, 2u, 0x86aull, 0x0ull);
    {   /* 008cd64c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cd64e: ;
    s3_instruction(c, 0x008cd64eu, 1u, 0x58ull, 0x0ull);
    {   /* 008cd64e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cd64f: ;
    s3_instruction(c, 0x008cd64fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008cd64f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cd652u, 2u, 0xc103ull, 0x0ull);
    {   /* 008cd652 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cd654u, 2u, 0xc933ull, 0x0ull);
    {   /* 008cd654 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd656u, 5u, 0x75303dull, 0x0ull);
    {   /* 008cd656 CMP EAX,0x7530 */
        uint32_t a_ = c->r[0], b_ = 0x7530u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd65bu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 008cd65b SETG CL */
    s3_instruction(c, 0x008cd65eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008cd65e MOV EAX,ECX */
    s3_instruction(c, 0x008cd660u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd660 LEAVE */
    s3_instruction(c, 0x008cd661u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd661 RET 0x4 */
}
void fn_008cd664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd664u, 1u, 0x55ull, 0x0ull);
    {   /* 008cd664 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd665u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008cd665 MOV EBP,ESP */
    s3_instruction(c, 0x008cd667u, 1u, 0x51ull, 0x0ull);
    {   /* 008cd667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd668u, 1u, 0x51ull, 0x0ull);
    {   /* 008cd668 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd669u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cd669 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cd66fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd66f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd670u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 008cd670 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd673u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd674u, 5u, 0xffb58692e8ull, 0x0ull);
    {   /* 008cd674 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd679u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cd679u);
    s3_instruction(c, 0x008cd679u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 008cd679 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x008cd67du, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 008cd67d MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cd680u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd690; }  /* 008cd680 JE 0x8cd690 */
    s3_instruction(c, 0x008cd682u, 2u, 0x6aull, 0x0ull);
    {   /* 008cd682 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd684u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008cd684 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008cd687u, 5u, 0xffb5b5b8e8ull, 0x0ull);
    {   /* 008cd687 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd68cu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x008cd68cu);
    s3_instruction(c, 0x008cd68cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008cd68c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd690: ;
    s3_instruction(c, 0x008cd690u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 008cd690 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd693u, 3u, 0x39c683ull, 0x0ull);
    {   /* 008cd693 ADD ESI,0x39 */
        uint32_t a_ = c->r[6], b_ = 0x39u;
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
    s3_instruction(c, 0x008cd696u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd696 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd697u, 5u, 0xffba7041e8ull, 0x0ull);
    {   /* 008cd697 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd69cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd69cu);
    s3_instruction(c, 0x008cd69cu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cd69c MOVSX EAX,AX */
    s3_instruction(c, 0x008cd69fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd69f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd6a0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd6a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd6a1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd6a1 CDQ */
    s3_instruction(c, 0x008cd6a2u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cd6a2 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cd6a7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd6a7u);  /* 008cd6a7 IDIV ECX */
    s3_instruction(c, 0x008cd6a9u, 2u, 0x646aull, 0x0ull);
    {   /* 008cd6a9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd6abu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd6ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd6acu, 1u, 0x5eull, 0x0ull);
    {   /* 008cd6ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd6adu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cd6ad MOV EAX,EDX */
    s3_instruction(c, 0x008cd6afu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd6af CDQ */
    s3_instruction(c, 0x008cd6b0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd6b0u);  /* 008cd6b0 IDIV ECX */
    s3_instruction(c, 0x008cd6b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd6b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd6b4u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd6e0; }  /* 008cd6b4 JE 0x8cd6e0 */
    s3_instruction(c, 0x008cd6b6u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cd6b6 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cd6b9u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd6dc; }  /* 008cd6b9 JE 0x8cd6dc */
    s3_instruction(c, 0x008cd6bbu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cd6bb CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cd6beu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd6d8; }  /* 008cd6be JE 0x8cd6d8 */
    s3_instruction(c, 0x008cd6c0u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd6d4; }  /* 008cd6c0 JLE 0x8cd6d4 */
    s3_instruction(c, 0x008cd6c2u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cd6c2 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cd6c5u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd6d0; }  /* 008cd6c5 JLE 0x8cd6d0 */
    s3_instruction(c, 0x008cd6c7u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cd6c7 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cd6cau, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cd6d4; }  /* 008cd6ca JNE 0x8cd6d4 */
    s3_instruction(c, 0x008cd6ccu, 2u, 0xe6aull, 0x0ull);
    {   /* 008cd6cc PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd6ceu, 2u, 0x12ebull, 0x0ull);
    goto L_008cd6e2;  /* 008cd6ce JMP 0x8cd6e2 */
L_008cd6d0: ;
    s3_instruction(c, 0x008cd6d0u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cd6d0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd6d2u, 2u, 0xeebull, 0x0ull);
    goto L_008cd6e2;  /* 008cd6d2 JMP 0x8cd6e2 */
L_008cd6d4: ;
    s3_instruction(c, 0x008cd6d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd6d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd6d6u, 2u, 0xbebull, 0x0ull);
    goto L_008cd6e3;  /* 008cd6d6 JMP 0x8cd6e3 */
L_008cd6d8: ;
    s3_instruction(c, 0x008cd6d8u, 2u, 0x126aull, 0x0ull);
    {   /* 008cd6d8 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd6dau, 2u, 0x6ebull, 0x0ull);
    goto L_008cd6e2;  /* 008cd6da JMP 0x8cd6e2 */
L_008cd6dc: ;
    s3_instruction(c, 0x008cd6dcu, 2u, 0x26aull, 0x0ull);
    {   /* 008cd6dc PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd6deu, 2u, 0x2ebull, 0x0ull);
    goto L_008cd6e2;  /* 008cd6de JMP 0x8cd6e2 */
L_008cd6e0: ;
    s3_instruction(c, 0x008cd6e0u, 2u, 0x66aull, 0x0ull);
    {   /* 008cd6e0 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cd6e2: ;
    s3_instruction(c, 0x008cd6e2u, 1u, 0x58ull, 0x0ull);
    {   /* 008cd6e2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cd6e3: ;
    s3_instruction(c, 0x008cd6e3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008cd6e3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008cd6e6u, 2u, 0xc103ull, 0x0ull);
    {   /* 008cd6e6 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008cd6e8u, 2u, 0xc933ull, 0x0ull);
    {   /* 008cd6e8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd6eau, 5u, 0x75303dull, 0x0ull);
    {   /* 008cd6ea CMP EAX,0x7530 */
        uint32_t a_ = c->r[0], b_ = 0x7530u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd6efu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 008cd6ef SETG CL */
    s3_instruction(c, 0x008cd6f2u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008cd6f2 MOV EAX,ECX */
    s3_instruction(c, 0x008cd6f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd6f4 LEAVE */
    s3_instruction(c, 0x008cd6f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd6f5 RET 0x4 */
}
void fn_008cd6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd6f8u, 5u, 0xad0e1ab8ull, 0x0ull);
    c->r[0] = 0xad0e1au;  /* 008cd6f8 MOV EAX,0xad0e1a */
    s3_instruction(c, 0x008cd6fdu, 5u, 0x193496e8ull, 0x0ull);
    {   /* 008cd6fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd702u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cd702u);
    s3_instruction(c, 0x008cd702u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 008cd702 SUB ESP,0x18 */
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
    s3_instruction(c, 0x008cd705u, 1u, 0x53ull, 0x0ull);
    {   /* 008cd705 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd706u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008cd706 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd708u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd708 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd709u, 1u, 0x57ull, 0x0ull);
    {   /* 008cd709 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd70au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cd70a MOV ESI,ECX */
    s3_instruction(c, 0x008cd70cu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008cd70c MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008cd70fu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 008cd70f MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x008cd716u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008cd716 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008cd719u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008cd719 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008cd71cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cd71c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd71fu, 5u, 0x4e968ull, 0x0ull);
    {   /* 008cd71f PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd724u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd725u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008cd725 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008cd728u, 5u, 0xffed10d8e8ull, 0x0ull);
    {   /* 008cd728 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd72du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cd72du);
    s3_instruction(c, 0x008cd72du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd72d MOV ECX,EAX */
    s3_instruction(c, 0x008cd72fu, 5u, 0xffb38b42e8ull, 0x0ull);
    {   /* 008cd72f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd734u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cd734u);
    s3_instruction(c, 0x008cd734u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd735u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd735 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd738u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cd738 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cd73cu, 5u, 0xffb4f852e8ull, 0x0ull);
    {   /* 008cd73c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd741u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008cd741u);
    s3_instruction(c, 0x008cd741u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cd741 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd744u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd744 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd747u, 5u, 0xffb34f12e8ull, 0x0ull);
    {   /* 008cd747 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd74cu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cd74cu);
    s3_instruction(c, 0x008cd74cu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 008cd74c MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x008cd751u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008cd751 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd756u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cd756 MOV ECX,EDI */
    s3_instruction(c, 0x008cd758u, 5u, 0xffb35908e8ull, 0x0ull);
    {   /* 008cd758 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd75du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cd75du);
    TAIL_FN(008cd75d); return;
}
void fn_008cd75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd75du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008cd75d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008cd760u, 2u, 0xc33bull, 0x0ull);
    {   /* 008cd760 CMP EAX,EBX */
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
    s3_instruction(c, 0x008cd762u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008cd762 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008cd766u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd771; }  /* 008cd766 JE 0x8cd771 */
    s3_instruction(c, 0x008cd768u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd768 MOV ECX,EAX */
    s3_instruction(c, 0x008cd76au, 5u, 0xffb58175e8ull, 0x0ull);
    {   /* 008cd76a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd76fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cd76fu);
    s3_instruction(c, 0x008cd76fu, 2u, 0x2ebull, 0x0ull);
    goto L_008cd773;  /* 008cd76f JMP 0x8cd773 */
L_008cd771: ;
    s3_instruction(c, 0x008cd771u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd771 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd773: ;
    s3_instruction(c, 0x008cd773u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd774u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 008cd774 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x008cd777u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd777 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd77au, 5u, 0xffb5ad80e8ull, 0x0ull);
    {   /* 008cd77a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd77fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cd77fu);
    s3_instruction(c, 0x008cd77fu, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 008cd77f MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x008cd785u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cd785 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cd787u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 008cd787 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cd78au, 1u, 0x52ull, 0x0ull);
    {   /* 008cd78a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd78bu, 1u, 0x53ull, 0x0ull);
    {   /* 008cd78b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd78cu, 2u, 0x756aull, 0x0ull);
    {   /* 008cd78c PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd78eu, 2u, 0x466aull, 0x0ull);
    {   /* 008cd78e PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd790u, 2u, 0x16aull, 0x0ull);
    {   /* 008cd790 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd792u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd792 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd793u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008cd793 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd796u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd796u);
    s3_instruction(c, 0x008cd796u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cd796 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd799u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 008cd799 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd79eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd79e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd79fu, 5u, 0xffed1061e8ull, 0x0ull);
    {   /* 008cd79f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7a4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cd7a4u);
    s3_instruction(c, 0x008cd7a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd7a4 MOV ECX,EAX */
    s3_instruction(c, 0x008cd7a6u, 5u, 0xffb38acbe8ull, 0x0ull);
    {   /* 008cd7a6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7abu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cd7abu);
    s3_instruction(c, 0x008cd7abu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd7ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd7acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd7ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd7afu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cd7af MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cd7b3u, 5u, 0xffb4f7dbe8ull, 0x0ull);
    {   /* 008cd7b3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7b8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008cd7b8u);
    s3_instruction(c, 0x008cd7b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cd7b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd7bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd7bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd7beu, 5u, 0xffb34e9be8ull, 0x0ull);
    {   /* 008cd7be CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7c3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cd7c3u);
    s3_instruction(c, 0x008cd7c3u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008cd7c3 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd7c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cd7c8 MOV ECX,EDI */
    s3_instruction(c, 0x008cd7cau, 5u, 0xffb35896e8ull, 0x0ull);
    {   /* 008cd7ca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7cfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cd7cfu);
    s3_instruction(c, 0x008cd7cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008cd7cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008cd7d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 008cd7d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x008cd7d4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008cd7d4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008cd7d8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd7e3; }  /* 008cd7d8 JE 0x8cd7e3 */
    s3_instruction(c, 0x008cd7dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd7da MOV ECX,EAX */
    s3_instruction(c, 0x008cd7dcu, 5u, 0xffb58103e8ull, 0x0ull);
    {   /* 008cd7dc CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7e1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cd7e1u);
    s3_instruction(c, 0x008cd7e1u, 2u, 0x2ebull, 0x0ull);
    goto L_008cd7e5;  /* 008cd7e1 JMP 0x8cd7e5 */
L_008cd7e3: ;
    s3_instruction(c, 0x008cd7e3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd7e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd7e5: ;
    s3_instruction(c, 0x008cd7e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd7e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd7e6u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 008cd7e6 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x008cd7ecu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd7ec MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd7efu, 5u, 0xffb5ad0be8ull, 0x0ull);
    {   /* 008cd7ef CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd7f4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cd7f4u);
    s3_instruction(c, 0x008cd7f4u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 008cd7f4 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x008cd7fau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cd7fa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cd7fcu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 008cd7fc LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cd7ffu, 1u, 0x52ull, 0x0ull);
    {   /* 008cd7ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd800u, 1u, 0x53ull, 0x0ull);
    {   /* 008cd800 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd801u, 2u, 0x756aull, 0x0ull);
    {   /* 008cd801 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd803u, 2u, 0x776aull, 0x0ull);
    {   /* 008cd803 PUSH 0x77 */
        uint32_t v_ = 0x77u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd805u, 2u, 0x26aull, 0x0ull);
    {   /* 008cd805 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd807u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd807 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd808u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008cd808 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd80bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd80bu);
    s3_instruction(c, 0x008cd80bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cd80b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd80eu, 5u, 0x15c968ull, 0x0ull);
    {   /* 008cd80e PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd813u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd814u, 5u, 0xffed0fece8ull, 0x0ull);
    {   /* 008cd814 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd819u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cd819u);
    s3_instruction(c, 0x008cd819u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd819 MOV ECX,EAX */
    TAIL_FN(008cd81b); return;
}
void fn_008cd81b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd81bu, 5u, 0xffb38a56e8ull, 0x0ull);
    {   /* 008cd81b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd820u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008cd820u);
    s3_instruction(c, 0x008cd820u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd821u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd821 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd824u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008cd824 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008cd828u, 5u, 0xffb4f766e8ull, 0x0ull);
    {   /* 008cd828 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd82du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008cd82du);
    s3_instruction(c, 0x008cd82du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cd82d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cd830u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd830 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd833u, 5u, 0xffb34e26e8ull, 0x0ull);
    {   /* 008cd833 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd838u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cd838u);
    s3_instruction(c, 0x008cd838u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008cd838 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd83du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cd83d MOV ECX,EDI */
    s3_instruction(c, 0x008cd83fu, 5u, 0xffb35821e8ull, 0x0ull);
    {   /* 008cd83f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd844u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008cd844u);
    s3_instruction(c, 0x008cd844u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008cd844 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008cd847u, 2u, 0xc33bull, 0x0ull);
    {   /* 008cd847 CMP EAX,EBX */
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
    s3_instruction(c, 0x008cd849u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cd849 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cd84du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd858; }  /* 008cd84d JE 0x8cd858 */
    s3_instruction(c, 0x008cd84fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd84f MOV ECX,EAX */
    s3_instruction(c, 0x008cd851u, 5u, 0xffb5808ee8ull, 0x0ull);
    {   /* 008cd851 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd856u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008cd856u);
    s3_instruction(c, 0x008cd856u, 2u, 0x2ebull, 0x0ull);
    goto L_008cd85a;  /* 008cd856 JMP 0x8cd85a */
L_008cd858: ;
    s3_instruction(c, 0x008cd858u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cd858 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008cd85a: ;
    s3_instruction(c, 0x008cd85au, 1u, 0x50ull, 0x0ull);
    {   /* 008cd85a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd85bu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 008cd85b LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x008cd861u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008cd861 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008cd864u, 5u, 0xffb5ac96e8ull, 0x0ull);
    {   /* 008cd864 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd869u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008cd869u);
    s3_instruction(c, 0x008cd869u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 008cd869 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x008cd86fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008cd86f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008cd871u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 008cd871 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cd874u, 1u, 0x52ull, 0x0ull);
    {   /* 008cd874 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd875u, 1u, 0x53ull, 0x0ull);
    {   /* 008cd875 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd876u, 2u, 0x66aull, 0x0ull);
    {   /* 008cd876 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd878u, 5u, 0x9c68ull, 0x0ull);
    {   /* 008cd878 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd87du, 2u, 0x26aull, 0x0ull);
    {   /* 008cd87d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd87fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd87f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd880u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008cd880 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cd883u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cd883u);
    s3_instruction(c, 0x008cd883u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008cd883 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd887u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cd887 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd88au, 5u, 0xffb34dcfe8ull, 0x0ull);
    {   /* 008cd88a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd88fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008cd88fu);
    s3_instruction(c, 0x008cd88fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008cd88f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008cd892u, 1u, 0x5full, 0x0ull);
    {   /* 008cd892 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008cd893u, 1u, 0x5eull, 0x0ull);
    {   /* 008cd893 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008cd894u, 1u, 0x5bull, 0x0ull);
    {   /* 008cd894 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008cd895u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008cd895 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008cd89cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008cd89c LEAVE */
    s3_instruction(c, 0x008cd89du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008cd89d RET 0x4 */
}
void fn_008cd8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008cd8a0u, 5u, 0xad0f34b8ull, 0x0ull);
    c->r[0] = 0xad0f34u;  /* 008cd8a0 MOV EAX,0xad0f34 */
    s3_instruction(c, 0x008cd8a5u, 5u, 0x1932eee8ull, 0x0ull);
    {   /* 008cd8a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd8aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008cd8aau);
    s3_instruction(c, 0x008cd8aau, 3u, 0x54ec83ull, 0x0ull);
    {   /* 008cd8aa SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x008cd8adu, 1u, 0x53ull, 0x0ull);
    {   /* 008cd8ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8aeu, 1u, 0x56ull, 0x0ull);
    {   /* 008cd8ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8afu, 1u, 0x57ull, 0x0ull);
    {   /* 008cd8af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008cd8b0 MOV ESI,ECX */
    s3_instruction(c, 0x008cd8b2u, 2u, 0xff33ull, 0x0ull);
    {   /* 008cd8b2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd8b4u, 1u, 0x57ull, 0x0ull);
    {   /* 008cd8b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8b5u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 008cd8b5 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x008cd8b8u, 5u, 0x112c45e8ull, 0x0ull);
    {   /* 008cd8b8 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd8bdu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x008cd8bdu);
    s3_instruction(c, 0x008cd8bdu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008cd8bd MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008cd8c3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008cd8c3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008cd8c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd8c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8c7u, 5u, 0xffb5843fe8ull, 0x0ull);
    {   /* 008cd8c7 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd8ccu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008cd8ccu);
    s3_instruction(c, 0x008cd8ccu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 008cd8cc MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008cd8cfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008cd8cf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008cd8d2u, 5u, 0xffb5b0e0e8ull, 0x0ull);
    {   /* 008cd8d2 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd8d7u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008cd8d7u);
    s3_instruction(c, 0x008cd8d7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008cd8d7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008cd8dau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008cd8da MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008cd8ddu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008cd8dd MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008cd8e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008cd8e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cd8e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd8e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008cd8e4 MOV ECX,ESI */
    s3_instruction(c, 0x008cd8e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008cd8e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008cd8eau, 5u, 0xffb5835de8ull, 0x0ull);
    {   /* 008cd8ea CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd8efu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008cd8efu);
    s3_instruction(c, 0x008cd8efu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 008cd8ef MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x008cd8f2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008cd8f2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cd8f5u, 5u, 0xb7468ull, 0x0ull);
    {   /* 008cd8f5 PUSH 0xb74 */
        uint32_t v_ = 0xb74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8fau, 1u, 0x50ull, 0x0ull);
    {   /* 008cd8fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd8fbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cd8fb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cd8ffu, 5u, 0xffed0f01e8ull, 0x0ull);
    {   /* 008cd8ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd904u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cd904u);
    s3_instruction(c, 0x008cd904u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cd904 MOV ECX,EAX */
    s3_instruction(c, 0x008cd906u, 5u, 0xffb38b4ae8ull, 0x0ull);
    {   /* 008cd906 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd90bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cd90bu);
    s3_instruction(c, 0x008cd90bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cd90b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cd90du, 2u, 0x16aull, 0x0ull);
    {   /* 008cd90d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd90fu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd90f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd910u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cd910 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cd913u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd914u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008cd914 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008cd918u, 5u, 0xffb7822ee8ull, 0x0ull);
    {   /* 008cd918 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd91du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cd91du);
    s3_instruction(c, 0x008cd91du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008cd91d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cd920u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cd920 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cd923u, 2u, 0xc73bull, 0x0ull);
    {   /* 008cd923 CMP EAX,EDI */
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
    s3_instruction(c, 0x008cd925u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cd925 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cd929u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cd935; }  /* 008cd929 JE 0x8cd935 */
    s3_instruction(c, 0x008cd92bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008cd92b ADD EAX,-0xc */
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
    s3_instruction(c, 0x008cd92eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cd92e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd92fu, 5u, 0xffb5b3dfe8ull, 0x0ull);
    {   /* 008cd92f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd934u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008cd934u);
    s3_instruction(c, 0x008cd934u, 1u, 0x59ull, 0x0ull);
    {   /* 008cd934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008cd935: ;
    s3_instruction(c, 0x008cd935u, 2u, 0x6aull, 0x0ull);
    {   /* 008cd935 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd937u, 6u, 0x98b6ffull, 0x0ull);
    {   /* 008cd937 PUSH dword ptr [ESI + 0x98] */
        uint32_t v_ = rd32((c->r[6] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd93du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008cd93d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cd940u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd941u, 5u, 0xab9e8ull, 0x0ull);
    {   /* 008cd941 CALL 0x8ce3ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd946u);
        CALL_FN(008ce3ff);
    }
    s3_verify_return(c, 0x008cd946u);
    s3_instruction(c, 0x008cd946u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cd946 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cd949u, 2u, 0x30ffull, 0x0ull);
    {   /* 008cd949 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd94bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008cd94b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cd94eu, 5u, 0xffb37892e8ull, 0x0ull);
    {   /* 008cd94e CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd953u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008cd953u);
    s3_instruction(c, 0x008cd953u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008cd953 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cd956u, 5u, 0xffb47d50e8ull, 0x0ull);
    {   /* 008cd956 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd95bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x008cd95bu);
    s3_instruction(c, 0x008cd95bu, 6u, 0x98b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x98u));  /* 008cd95b MOV ESI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x008cd961u, 3u, 0x40ee83ull, 0x0ull);
    {   /* 008cd961 SUB ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x008cd964u, 2u, 0x206aull, 0x0ull);
    {   /* 008cd964 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd966u, 1u, 0x58ull, 0x0ull);
    {   /* 008cd966 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cd967u, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 008cd967 MOV EDI,0x3e8 */
    s3_instruction(c, 0x008cd96cu, 6u, 0x26d840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdbdf; }  /* 008cd96c JE 0x8cdbdf */
    s3_instruction(c, 0x008cd972u, 3u, 0x40ee83ull, 0x0ull);
    {   /* 008cd972 SUB ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x008cd975u, 6u, 0x25c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdbd7; }  /* 008cd975 JE 0x8cdbd7 */
    s3_instruction(c, 0x008cd97bu, 6u, 0x80ee81ull, 0x0ull);
    {   /* 008cd97b SUB ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x008cd981u, 6u, 0x248840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdbcf; }  /* 008cd981 JE 0x8cdbcf */
    s3_instruction(c, 0x008cd987u, 6u, 0x100ee81ull, 0x0ull);
    {   /* 008cd987 SUB ESI,0x100 */
        uint32_t a_ = c->r[6], b_ = 0x100u;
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
    s3_instruction(c, 0x008cd98du, 6u, 0x234840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdbc7; }  /* 008cd98d JE 0x8cdbc7 */
    s3_instruction(c, 0x008cd993u, 6u, 0x600ee81ull, 0x0ull);
    {   /* 008cd993 SUB ESI,0x600 */
        uint32_t a_ = c->r[6], b_ = 0x600u;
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
    s3_instruction(c, 0x008cd999u, 6u, 0x123840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdac2; }  /* 008cd999 JE 0x8cdac2 */
    s3_instruction(c, 0x008cd99fu, 6u, 0x1800ee81ull, 0x0ull);
    {   /* 008cd99f SUB ESI,0x1800 */
        uint32_t a_ = c->r[6], b_ = 0x1800u;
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
    s3_instruction(c, 0x008cd9a5u, 6u, 0x258850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008cdc03; }  /* 008cd9a5 JNE 0x8cdc03 */
    s3_instruction(c, 0x008cd9abu, 5u, 0x1937e0e8ull, 0x0ull);
    {   /* 008cd9ab CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd9b0u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cd9b0u);
    s3_instruction(c, 0x008cd9b0u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008cd9b0 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008cd9b3u, 3u, 0x7d73ffull, 0x0ull);
    {   /* 008cd9b3 PUSH dword ptr [EBX + 0x7d] */
        uint32_t v_ = rd32((c->r[3] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9b6u, 3u, 0x79438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x79u);  /* 008cd9b6 LEA EAX,dword ptr [EBX + 0x79] */
    s3_instruction(c, 0x008cd9b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cd9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9bau, 5u, 0xffba6d1ee8ull, 0x0ull);
    {   /* 008cd9ba CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd9bfu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd9bfu);
    s3_instruction(c, 0x008cd9bfu, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cd9bf PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9c2u, 3u, 0x39738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x39u);  /* 008cd9c2 LEA ESI,dword ptr [EBX + 0x39] */
    s3_instruction(c, 0x008cd9c5u, 1u, 0x56ull, 0x0ull);
    {   /* 008cd9c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9c6u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008cd9c6 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008cd9c9u, 5u, 0xffba6d0fe8ull, 0x0ull);
    {   /* 008cd9c9 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cd9ceu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cd9ceu);
    s3_instruction(c, 0x008cd9ceu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cd9ce MOVSX EAX,AX */
    s3_instruction(c, 0x008cd9d1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd9d1 CDQ */
    s3_instruction(c, 0x008cd9d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cd9d2 MOV ECX,EDI */
    s3_instruction(c, 0x008cd9d4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd9d4u);  /* 008cd9d4 IDIV ECX */
    s3_instruction(c, 0x008cd9d6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cd9d6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cd9d9u, 2u, 0x646aull, 0x0ull);
    {   /* 008cd9d9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9dbu, 1u, 0x59ull, 0x0ull);
    {   /* 008cd9db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cd9dcu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cd9dc MOV EAX,EDX */
    s3_instruction(c, 0x008cd9deu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cd9de CDQ */
    s3_instruction(c, 0x008cd9dfu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cd9dfu);  /* 008cd9df IDIV ECX */
    s3_instruction(c, 0x008cd9e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cd9e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cd9e3u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda0f; }  /* 008cd9e3 JE 0x8cda0f */
    s3_instruction(c, 0x008cd9e5u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cd9e5 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cd9e8u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda0b; }  /* 008cd9e8 JE 0x8cda0b */
    s3_instruction(c, 0x008cd9eau, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cd9ea CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cd9edu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda07; }  /* 008cd9ed JE 0x8cda07 */
    s3_instruction(c, 0x008cd9efu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cda03; }  /* 008cd9ef JLE 0x8cda03 */
    s3_instruction(c, 0x008cd9f1u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cd9f1 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cd9f4u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cd9ff; }  /* 008cd9f4 JLE 0x8cd9ff */
    s3_instruction(c, 0x008cd9f6u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cd9f6 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cd9f9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cda03; }  /* 008cd9f9 JNE 0x8cda03 */
    s3_instruction(c, 0x008cd9fbu, 2u, 0xe6aull, 0x0ull);
    {   /* 008cd9fb PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cd9fdu, 2u, 0x12ebull, 0x0ull);
    goto L_008cda11;  /* 008cd9fd JMP 0x8cda11 */
L_008cd9ff: ;
    s3_instruction(c, 0x008cd9ffu, 2u, 0xa6aull, 0x0ull);
    {   /* 008cd9ff PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda01u, 2u, 0xeebull, 0x0ull);
    goto L_008cda11;  /* 008cda01 JMP 0x8cda11 */
L_008cda03: ;
    s3_instruction(c, 0x008cda03u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cda03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cda05u, 2u, 0xbebull, 0x0ull);
    goto L_008cda12;  /* 008cda05 JMP 0x8cda12 */
L_008cda07: ;
    s3_instruction(c, 0x008cda07u, 2u, 0x126aull, 0x0ull);
    {   /* 008cda07 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda09u, 2u, 0x6ebull, 0x0ull);
    goto L_008cda11;  /* 008cda09 JMP 0x8cda11 */
L_008cda0b: ;
    s3_instruction(c, 0x008cda0bu, 2u, 0x26aull, 0x0ull);
    {   /* 008cda0b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda0du, 2u, 0x2ebull, 0x0ull);
    goto L_008cda11;  /* 008cda0d JMP 0x8cda11 */
L_008cda0f: ;
    s3_instruction(c, 0x008cda0fu, 2u, 0x66aull, 0x0ull);
    {   /* 008cda0f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cda11: ;
    s3_instruction(c, 0x008cda11u, 1u, 0x58ull, 0x0ull);
    {   /* 008cda11 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cda12: ;
    s3_instruction(c, 0x008cda12u, 4u, 0xdc4dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffdcu)));  /* 008cda12 MOVSX ECX,word ptr [EBP + -0x24] */
    s3_instruction(c, 0x008cda16u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cda16 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda18u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008cda18 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda1bu, 2u, 0xc803ull, 0x0ull);
    {   /* 008cda1b ADD ECX,EAX */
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
    s3_instruction(c, 0x008cda1du, 1u, 0x51ull, 0x0ull);
    {   /* 008cda1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda1eu, 5u, 0x19409de8ull, 0x0ull);
    {   /* 008cda1e CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cda23u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008cda23u);
    s3_instruction(c, 0x008cda23u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cda23 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cda26u, 1u, 0x50ull, 0x0ull);
    {   /* 008cda26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda27u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cda27 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cda2au, 1u, 0x50ull, 0x0ull);
    {   /* 008cda2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda2bu, 5u, 0xffb7811be8ull, 0x0ull);
    {   /* 008cda2b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cda30u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cda30u);
    s3_instruction(c, 0x008cda30u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cda30 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda33u, 1u, 0x56ull, 0x0ull);
    {   /* 008cda33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda34u, 5u, 0xffba6ca4e8ull, 0x0ull);
    {   /* 008cda34 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cda39u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cda39u);
    s3_instruction(c, 0x008cda39u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cda39 MOVSX EAX,AX */
    s3_instruction(c, 0x008cda3cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cda3c CDQ */
    s3_instruction(c, 0x008cda3du, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x8cda3du);  /* 008cda3d IDIV EDI */
    s3_instruction(c, 0x008cda3fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cda3f ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cda42u, 2u, 0x646aull, 0x0ull);
    {   /* 008cda42 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda44u, 1u, 0x59ull, 0x0ull);
    {   /* 008cda44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cda45u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cda45 MOV EAX,EDX */
    s3_instruction(c, 0x008cda47u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cda47 CDQ */
    s3_instruction(c, 0x008cda48u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cda48u);  /* 008cda48 IDIV ECX */
    s3_instruction(c, 0x008cda4au, 2u, 0xc085ull, 0x0ull);
    {   /* 008cda4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cda4cu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda78; }  /* 008cda4c JE 0x8cda78 */
    s3_instruction(c, 0x008cda4eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cda4e CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cda51u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda74; }  /* 008cda51 JE 0x8cda74 */
    s3_instruction(c, 0x008cda53u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cda53 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cda56u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cda70; }  /* 008cda56 JE 0x8cda70 */
    s3_instruction(c, 0x008cda58u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cda6c; }  /* 008cda58 JLE 0x8cda6c */
    s3_instruction(c, 0x008cda5au, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cda5a CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cda5du, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cda68; }  /* 008cda5d JLE 0x8cda68 */
    s3_instruction(c, 0x008cda5fu, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cda5f CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cda62u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cda6c; }  /* 008cda62 JNE 0x8cda6c */
    s3_instruction(c, 0x008cda64u, 2u, 0xe6aull, 0x0ull);
    {   /* 008cda64 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda66u, 2u, 0x12ebull, 0x0ull);
    goto L_008cda7a;  /* 008cda66 JMP 0x8cda7a */
L_008cda68: ;
    s3_instruction(c, 0x008cda68u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cda68 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda6au, 2u, 0xeebull, 0x0ull);
    goto L_008cda7a;  /* 008cda6a JMP 0x8cda7a */
L_008cda6c: ;
    s3_instruction(c, 0x008cda6cu, 2u, 0xf633ull, 0x0ull);
    {   /* 008cda6c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cda6eu, 2u, 0xbebull, 0x0ull);
    goto L_008cda7b;  /* 008cda6e JMP 0x8cda7b */
L_008cda70: ;
    s3_instruction(c, 0x008cda70u, 2u, 0x126aull, 0x0ull);
    {   /* 008cda70 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda72u, 2u, 0x6ebull, 0x0ull);
    goto L_008cda7a;  /* 008cda72 JMP 0x8cda7a */
L_008cda74: ;
    s3_instruction(c, 0x008cda74u, 2u, 0x26aull, 0x0ull);
    {   /* 008cda74 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda76u, 2u, 0x2ebull, 0x0ull);
    goto L_008cda7a;  /* 008cda76 JMP 0x8cda7a */
L_008cda78: ;
    s3_instruction(c, 0x008cda78u, 2u, 0x66aull, 0x0ull);
    {   /* 008cda78 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cda7a: ;
    s3_instruction(c, 0x008cda7au, 1u, 0x5eull, 0x0ull);
    {   /* 008cda7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008cda7b: ;
    s3_instruction(c, 0x008cda7bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008cda7b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cda7eu, 5u, 0xb7468ull, 0x0ull);
    {   /* 008cda7e PUSH 0xb74 */
        uint32_t v_ = 0xb74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda83u, 1u, 0x50ull, 0x0ull);
    {   /* 008cda83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda84u, 5u, 0xffed0d7ce8ull, 0x0ull);
    {   /* 008cda84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cda89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cda89u);
    s3_instruction(c, 0x008cda89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cda89 MOV ECX,EAX */
    s3_instruction(c, 0x008cda8bu, 5u, 0xffb389c5e8ull, 0x0ull);
    {   /* 008cda8b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cda90u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cda90u);
    s3_instruction(c, 0x008cda90u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cda90 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cda92u, 1u, 0x56ull, 0x0ull);
    {   /* 008cda92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda93u, 1u, 0x50ull, 0x0ull);
    {   /* 008cda93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda94u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cda94 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cda97u, 1u, 0x50ull, 0x0ull);
    {   /* 008cda97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cda98u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008cda98 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008cda9cu, 5u, 0xffb780aae8ull, 0x0ull);
    {   /* 008cda9c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdaa1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdaa1u);
    s3_instruction(c, 0x008cdaa1u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008cdaa1 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cdaa4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cdaa4 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cdaa7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdaa7 MOV byte ptr [EBP + -0x4],0x3 */
L_008cdaab: ;
    s3_instruction(c, 0x008cdaabu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdaab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdaadu, 6u, 0x150840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdc03; }  /* 008cdaad JE 0x8cdc03 */
    s3_instruction(c, 0x008cdab3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008cdab3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008cdab6u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdab7u, 5u, 0xffb5b257e8ull, 0x0ull);
    {   /* 008cdab7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdabcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008cdabcu);
    s3_instruction(c, 0x008cdabcu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdabc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdabdu, 5u, 0x141e9ull, 0x0ull);
    goto L_008cdc03;  /* 008cdabd JMP 0x8cdc03 */
L_008cdac2: ;
    s3_instruction(c, 0x008cdac2u, 5u, 0x1936c9e8ull, 0x0ull);
    {   /* 008cdac2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdac7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cdac7u);
    s3_instruction(c, 0x008cdac7u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008cdac7 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008cdacau, 3u, 0x6d73ffull, 0x0ull);
    {   /* 008cdaca PUSH dword ptr [EBX + 0x6d] */
        uint32_t v_ = rd32((c->r[3] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdacdu, 3u, 0x69438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x69u);  /* 008cdacd LEA EAX,dword ptr [EBX + 0x69] */
    s3_instruction(c, 0x008cdad0u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdad1u, 5u, 0xffba6c07e8ull, 0x0ull);
    {   /* 008cdad1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdad6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdad6u);
    s3_instruction(c, 0x008cdad6u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cdad6 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdad9u, 3u, 0x39738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x39u);  /* 008cdad9 LEA ESI,dword ptr [EBX + 0x39] */
    s3_instruction(c, 0x008cdadcu, 1u, 0x56ull, 0x0ull);
    {   /* 008cdadc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdaddu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008cdadd MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008cdae0u, 5u, 0xffba6bf8e8ull, 0x0ull);
    {   /* 008cdae0 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdae5u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdae5u);
    s3_instruction(c, 0x008cdae5u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cdae5 MOVSX EAX,AX */
    s3_instruction(c, 0x008cdae8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdae8 CDQ */
    s3_instruction(c, 0x008cdae9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008cdae9 MOV ECX,EDI */
    s3_instruction(c, 0x008cdaebu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cdaebu);  /* 008cdaeb IDIV ECX */
    s3_instruction(c, 0x008cdaedu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cdaed ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cdaf0u, 2u, 0x646aull, 0x0ull);
    {   /* 008cdaf0 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdaf2u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdaf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdaf3u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cdaf3 MOV EAX,EDX */
    s3_instruction(c, 0x008cdaf5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdaf5 CDQ */
    s3_instruction(c, 0x008cdaf6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cdaf6u);  /* 008cdaf6 IDIV ECX */
    s3_instruction(c, 0x008cdaf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdaf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdafau, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb26; }  /* 008cdafa JE 0x8cdb26 */
    s3_instruction(c, 0x008cdafcu, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cdafc CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cdaffu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb22; }  /* 008cdaff JE 0x8cdb22 */
    s3_instruction(c, 0x008cdb01u, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cdb01 CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cdb04u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb1e; }  /* 008cdb04 JE 0x8cdb1e */
    s3_instruction(c, 0x008cdb06u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdb1a; }  /* 008cdb06 JLE 0x8cdb1a */
    s3_instruction(c, 0x008cdb08u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cdb08 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cdb0bu, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdb16; }  /* 008cdb0b JLE 0x8cdb16 */
    s3_instruction(c, 0x008cdb0du, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cdb0d CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cdb10u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cdb1a; }  /* 008cdb10 JNE 0x8cdb1a */
    s3_instruction(c, 0x008cdb12u, 2u, 0x126aull, 0x0ull);
    {   /* 008cdb12 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb14u, 2u, 0x12ebull, 0x0ull);
    goto L_008cdb28;  /* 008cdb14 JMP 0x8cdb28 */
L_008cdb16: ;
    s3_instruction(c, 0x008cdb16u, 2u, 0x106aull, 0x0ull);
    {   /* 008cdb16 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb18u, 2u, 0xeebull, 0x0ull);
    goto L_008cdb28;  /* 008cdb18 JMP 0x8cdb28 */
L_008cdb1a: ;
    s3_instruction(c, 0x008cdb1au, 2u, 0xc033ull, 0x0ull);
    {   /* 008cdb1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdb1cu, 2u, 0xbebull, 0x0ull);
    goto L_008cdb29;  /* 008cdb1c JMP 0x8cdb29 */
L_008cdb1e: ;
    s3_instruction(c, 0x008cdb1eu, 2u, 0x66aull, 0x0ull);
    {   /* 008cdb1e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb20u, 2u, 0x6ebull, 0x0ull);
    goto L_008cdb28;  /* 008cdb20 JMP 0x8cdb28 */
L_008cdb22: ;
    s3_instruction(c, 0x008cdb22u, 2u, 0x146aull, 0x0ull);
    {   /* 008cdb22 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb24u, 2u, 0x2ebull, 0x0ull);
    goto L_008cdb28;  /* 008cdb24 JMP 0x8cdb28 */
L_008cdb26: ;
    s3_instruction(c, 0x008cdb26u, 2u, 0x86aull, 0x0ull);
    {   /* 008cdb26 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cdb28: ;
    s3_instruction(c, 0x008cdb28u, 1u, 0x58ull, 0x0ull);
    {   /* 008cdb28 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008cdb29: ;
    s3_instruction(c, 0x008cdb29u, 4u, 0xe04dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffe0u)));  /* 008cdb29 MOVSX ECX,word ptr [EBP + -0x20] */
    s3_instruction(c, 0x008cdb2du, 2u, 0xa6aull, 0x0ull);
    {   /* 008cdb2d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb2fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008cdb2f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb32u, 2u, 0xc803ull, 0x0ull);
    {   /* 008cdb32 ADD ECX,EAX */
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
    s3_instruction(c, 0x008cdb34u, 1u, 0x51ull, 0x0ull);
    {   /* 008cdb34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb35u, 5u, 0x193f86e8ull, 0x0ull);
    {   /* 008cdb35 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdb3au);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008cdb3au);
    s3_instruction(c, 0x008cdb3au, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cdb3a ADD ESP,0xc */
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
    s3_instruction(c, 0x008cdb3du, 1u, 0x50ull, 0x0ull);
    {   /* 008cdb3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb3eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cdb3e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cdb41u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb42u, 5u, 0xffb78004e8ull, 0x0ull);
    {   /* 008cdb42 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdb47u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdb47u);
    s3_instruction(c, 0x008cdb47u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cdb47 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb4au, 1u, 0x56ull, 0x0ull);
    {   /* 008cdb4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb4bu, 5u, 0xffba6b8de8ull, 0x0ull);
    {   /* 008cdb4b CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdb50u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdb50u);
    s3_instruction(c, 0x008cdb50u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cdb50 MOVSX EAX,AX */
    s3_instruction(c, 0x008cdb53u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdb53 CDQ */
    s3_instruction(c, 0x008cdb54u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x8cdb54u);  /* 008cdb54 IDIV EDI */
    s3_instruction(c, 0x008cdb56u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cdb56 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cdb59u, 2u, 0x646aull, 0x0ull);
    {   /* 008cdb59 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb5bu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdb5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdb5cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cdb5c MOV EAX,EDX */
    s3_instruction(c, 0x008cdb5eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdb5e CDQ */
    s3_instruction(c, 0x008cdb5fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cdb5fu);  /* 008cdb5f IDIV ECX */
    s3_instruction(c, 0x008cdb61u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdb61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdb63u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb8f; }  /* 008cdb63 JE 0x8cdb8f */
    s3_instruction(c, 0x008cdb65u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cdb65 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cdb68u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb8b; }  /* 008cdb68 JE 0x8cdb8b */
    s3_instruction(c, 0x008cdb6au, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cdb6a CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cdb6du, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdb87; }  /* 008cdb6d JE 0x8cdb87 */
    s3_instruction(c, 0x008cdb6fu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdb83; }  /* 008cdb6f JLE 0x8cdb83 */
    s3_instruction(c, 0x008cdb71u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cdb71 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cdb74u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdb7f; }  /* 008cdb74 JLE 0x8cdb7f */
    s3_instruction(c, 0x008cdb76u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cdb76 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cdb79u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cdb83; }  /* 008cdb79 JNE 0x8cdb83 */
    s3_instruction(c, 0x008cdb7bu, 2u, 0x126aull, 0x0ull);
    {   /* 008cdb7b PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb7du, 2u, 0x12ebull, 0x0ull);
    goto L_008cdb91;  /* 008cdb7d JMP 0x8cdb91 */
L_008cdb7f: ;
    s3_instruction(c, 0x008cdb7fu, 2u, 0x106aull, 0x0ull);
    {   /* 008cdb7f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb81u, 2u, 0xeebull, 0x0ull);
    goto L_008cdb91;  /* 008cdb81 JMP 0x8cdb91 */
L_008cdb83: ;
    s3_instruction(c, 0x008cdb83u, 2u, 0xf633ull, 0x0ull);
    {   /* 008cdb83 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdb85u, 2u, 0xbebull, 0x0ull);
    goto L_008cdb92;  /* 008cdb85 JMP 0x8cdb92 */
L_008cdb87: ;
    s3_instruction(c, 0x008cdb87u, 2u, 0x66aull, 0x0ull);
    {   /* 008cdb87 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb89u, 2u, 0x6ebull, 0x0ull);
    goto L_008cdb91;  /* 008cdb89 JMP 0x8cdb91 */
L_008cdb8b: ;
    s3_instruction(c, 0x008cdb8bu, 2u, 0x146aull, 0x0ull);
    {   /* 008cdb8b PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb8du, 2u, 0x2ebull, 0x0ull);
    goto L_008cdb91;  /* 008cdb8d JMP 0x8cdb91 */
L_008cdb8f: ;
    s3_instruction(c, 0x008cdb8fu, 2u, 0x86aull, 0x0ull);
    {   /* 008cdb8f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008cdb91: ;
    s3_instruction(c, 0x008cdb91u, 1u, 0x5eull, 0x0ull);
    {   /* 008cdb91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008cdb92: ;
    s3_instruction(c, 0x008cdb92u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008cdb92 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdb95u, 5u, 0xb7468ull, 0x0ull);
    {   /* 008cdb95 PUSH 0xb74 */
        uint32_t v_ = 0xb74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb9au, 1u, 0x50ull, 0x0ull);
    {   /* 008cdb9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdb9bu, 5u, 0xffed0c65e8ull, 0x0ull);
    {   /* 008cdb9b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdba0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cdba0u);
    s3_instruction(c, 0x008cdba0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdba0 MOV ECX,EAX */
    s3_instruction(c, 0x008cdba2u, 5u, 0xffb388aee8ull, 0x0ull);
    {   /* 008cdba2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdba7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cdba7u);
    s3_instruction(c, 0x008cdba7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cdba7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cdba9u, 1u, 0x56ull, 0x0ull);
    {   /* 008cdba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbaau, 1u, 0x50ull, 0x0ull);
    {   /* 008cdbaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbabu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cdbab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cdbaeu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdbae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbafu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008cdbaf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008cdbb3u, 5u, 0xffb77f93e8ull, 0x0ull);
    {   /* 008cdbb3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdbb8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdbb8u);
    s3_instruction(c, 0x008cdbb8u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008cdbb8 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdbbbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cdbbb ADD ESP,0xc */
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
    s3_instruction(c, 0x008cdbbeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdbbe MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cdbc2u, 5u, 0xfffffee4e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cdaab;  /* 008cdbc2 JMP 0x8cdaab */
L_008cdbc7: ;
    s3_instruction(c, 0x008cdbc7u, 3u, 0x5d73ffull, 0x0ull);
    {   /* 008cdbc7 PUSH dword ptr [EBX + 0x5d] */
        uint32_t v_ = rd32((c->r[3] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbcau, 3u, 0x59438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x59u);  /* 008cdbca LEA EAX,dword ptr [EBX + 0x59] */
    s3_instruction(c, 0x008cdbcdu, 2u, 0x16ebull, 0x0ull);
    goto L_008cdbe5;  /* 008cdbcd JMP 0x8cdbe5 */
L_008cdbcf: ;
    s3_instruction(c, 0x008cdbcfu, 3u, 0x5573ffull, 0x0ull);
    {   /* 008cdbcf PUSH dword ptr [EBX + 0x55] */
        uint32_t v_ = rd32((c->r[3] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbd2u, 3u, 0x51438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x51u);  /* 008cdbd2 LEA EAX,dword ptr [EBX + 0x51] */
    s3_instruction(c, 0x008cdbd5u, 2u, 0xeebull, 0x0ull);
    goto L_008cdbe5;  /* 008cdbd5 JMP 0x8cdbe5 */
L_008cdbd7: ;
    s3_instruction(c, 0x008cdbd7u, 3u, 0x4d73ffull, 0x0ull);
    {   /* 008cdbd7 PUSH dword ptr [EBX + 0x4d] */
        uint32_t v_ = rd32((c->r[3] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbdau, 3u, 0x49438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x49u);  /* 008cdbda LEA EAX,dword ptr [EBX + 0x49] */
    s3_instruction(c, 0x008cdbddu, 2u, 0x6ebull, 0x0ull);
    goto L_008cdbe5;  /* 008cdbdd JMP 0x8cdbe5 */
L_008cdbdf: ;
    s3_instruction(c, 0x008cdbdfu, 3u, 0x4573ffull, 0x0ull);
    {   /* 008cdbdf PUSH dword ptr [EBX + 0x45] */
        uint32_t v_ = rd32((c->r[3] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbe2u, 3u, 0x41438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x41u);  /* 008cdbe2 LEA EAX,dword ptr [EBX + 0x41] */
L_008cdbe5: ;
    s3_instruction(c, 0x008cdbe5u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdbe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbe6u, 5u, 0xffba6af2e8ull, 0x0ull);
    {   /* 008cdbe6 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdbebu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdbebu);
    s3_instruction(c, 0x008cdbebu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cdbeb MOVSX EAX,AX */
    s3_instruction(c, 0x008cdbeeu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdbee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdbefu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdbef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdbf0u, 1u, 0x40ull, 0x0ull);
    {   /* 008cdbf0 INC EAX */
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
    s3_instruction(c, 0x008cdbf1u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdbf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbf2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cdbf2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cdbf5u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008cdbf5 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbfau, 1u, 0x50ull, 0x0ull);
    {   /* 008cdbfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdbfbu, 5u, 0xffb77f4be8ull, 0x0ull);
    {   /* 008cdbfb CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc00u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdc00u);
    s3_instruction(c, 0x008cdc00u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cdc00 ADD ESP,0xc */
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
L_008cdc03: ;
    s3_instruction(c, 0x008cdc03u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008cdc03 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc08u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008cdc08 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdc0bu, 5u, 0xffb35375e8ull, 0x0ull);
    {   /* 008cdc0b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc10u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cdc10u);
    s3_instruction(c, 0x008cdc10u, 2u, 0xf633ull, 0x0ull);
    {   /* 008cdc10 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdc12u, 1u, 0x56ull, 0x0ull);
    {   /* 008cdc12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc13u, 1u, 0x56ull, 0x0ull);
    {   /* 008cdc13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc14u, 2u, 0xff6aull, 0x0ull);
    {   /* 008cdc14 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc16u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008cdc16 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc19u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008cdc19 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008cdc1du, 1u, 0x56ull, 0x0ull);
    {   /* 008cdc1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc1eu, 1u, 0x56ull, 0x0ull);
    {   /* 008cdc1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc1fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008cdc1f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cdc25u);
    s3_instruction(c, 0x008cdc25u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008cdc25 SHL EAX,0x1 */
    s3_instruction(c, 0x008cdc27u, 3u, 0x3c083ull, 0x0ull);
    {   /* 008cdc27 ADD EAX,0x3 */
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
    s3_instruction(c, 0x008cdc2au, 3u, 0xfce083ull, 0x0ull);
    {   /* 008cdc2a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdc2du, 5u, 0x19355ee8ull, 0x0ull);
    {   /* 008cdc2d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc32u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cdc32u);
    s3_instruction(c, 0x008cdc32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008cdc32 MOV EAX,ESP */
    s3_instruction(c, 0x008cdc34u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008cdc34 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdc37u, 1u, 0x51ull, 0x0ull);
    {   /* 008cdc37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc38u, 2u, 0xff6aull, 0x0ull);
    {   /* 008cdc38 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc3au, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cdc3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cdc3eu, 5u, 0xffb5a5e3e8ull, 0x0ull);
    {   /* 008cdc3e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc43u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008cdc43u);
    s3_instruction(c, 0x008cdc43u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc44u, 5u, 0xffb9cf69e8ull, 0x0ull);
    {   /* 008cdc44 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc49u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008cdc49u);
    s3_instruction(c, 0x008cdc49u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdc49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdc4au, 1u, 0x59ull, 0x0ull);
    {   /* 008cdc4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdc4bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cdc4b MOV ECX,ESP */
    s3_instruction(c, 0x008cdc4du, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 008cdc4d MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008cdc50u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc51u, 5u, 0xffb3572ce8ull, 0x0ull);
    {   /* 008cdc51 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc56u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008cdc56u);
    s3_instruction(c, 0x008cdc56u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008cdc56 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdc59u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008cdc59 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc5cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008cdc5c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008cdc60u, 5u, 0xbcaa2e8ull, 0x0ull);
    {   /* 008cdc60 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc65u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cdc65u);
    s3_instruction(c, 0x008cdc65u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdc65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdc66u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdc66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdc67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdc67 MOV ECX,EAX */
    s3_instruction(c, 0x008cdc69u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008cdc69 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008cdc6du, 5u, 0xffb5a836e8ull, 0x0ull);
    {   /* 008cdc6d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc72u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008cdc72u);
    s3_instruction(c, 0x008cdc72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdc72 MOV ECX,EAX */
    s3_instruction(c, 0x008cdc74u, 5u, 0xffb59bb5e8ull, 0x0ull);
    {   /* 008cdc74 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc79u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008cdc79u);
    s3_instruction(c, 0x008cdc79u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008cdc79 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdc7cu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 008cdc7c MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x008cdc7fu, 5u, 0xffb8de6ae8ull, 0x0ull);
    {   /* 008cdc7f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc84u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008cdc84u);
    s3_instruction(c, 0x008cdc84u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cdc84 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdc87u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc88u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdc88 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cdc8cu, 5u, 0xffb34c8ce8ull, 0x0ull);
    {   /* 008cdc8c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc91u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cdc91u);
    s3_instruction(c, 0x008cdc91u, 2u, 0xc63bull, 0x0ull);
    {   /* 008cdc91 CMP EAX,ESI */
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
    s3_instruction(c, 0x008cdc93u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdc93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdc94u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cdc9c; }  /* 008cdc94 JGE 0x8cdc9c */
    s3_instruction(c, 0x008cdc96u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdc96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc97u, 5u, 0x192148e8ull, 0x0ull);
    {   /* 008cdc97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdc9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cdc9cu);
L_008cdc9c: ;
    s3_instruction(c, 0x008cdc9cu, 2u, 0x36aull, 0x0ull);
    {   /* 008cdc9c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdc9eu, 5u, 0xff68ull, 0x0ull);
    {   /* 008cdc9e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdca3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008cdca3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdca6u, 5u, 0xffb35300e8ull, 0x0ull);
    {   /* 008cdca6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdcabu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008cdcabu);
    s3_instruction(c, 0x008cdcabu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008cdcab MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cdcaeu, 2u, 0xc63bull, 0x0ull);
    {   /* 008cdcae CMP EAX,ESI */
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
    s3_instruction(c, 0x008cdcb0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008cdcb0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008cdcb4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cdcc3; }  /* 008cdcb4 JNE 0x8cdcc3 */
    s3_instruction(c, 0x008cdcb6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008cdcb6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcbbu, 5u, 0x192124e8ull, 0x0ull);
    {   /* 008cdcbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdcc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cdcc0u);
    s3_instruction(c, 0x008cdcc0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008cdcc0 MOV EAX,dword ptr [EBP + -0x14] */
L_008cdcc3: ;
    s3_instruction(c, 0x008cdcc3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cdcc3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cdcc5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008cdcc5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008cdcc8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008cdcc8 MOV EDI,ESP */
    s3_instruction(c, 0x008cdccau, 3u, 0xe475ffull, 0x0ull);
    {   /* 008cdcca PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdccdu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 008cdccd LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdcd0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cdcd0 MOVSD */
    s3_instruction(c, 0x008cdcd1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cdcd1 MOVSD */
    s3_instruction(c, 0x008cdcd2u, 2u, 0x476aull, 0x0ull);
    {   /* 008cdcd2 PUSH 0x47 */
        uint32_t v_ = 0x47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcd4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cdcd4 MOVSD */
    s3_instruction(c, 0x008cdcd5u, 2u, 0x86aull, 0x0ull);
    {   /* 008cdcd5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcd7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdcd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcd8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008cdcd8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008cdcdbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008cdcdb MOVSD */
    s3_instruction(c, 0x008cdcdcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 008cdcdc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cdce2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cdce2u);
    s3_instruction(c, 0x008cdce2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdce2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdce4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cdcf4; }  /* 008cdce4 JGE 0x8cdcf4 */
    s3_instruction(c, 0x008cdce6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008cdce6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcebu, 3u, 0xd475ffull, 0x0ull);
    {   /* 008cdceb PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdceeu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdcee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcefu, 5u, 0x1920fee8ull, 0x0ull);
    {   /* 008cdcef CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdcf4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008cdcf4u);
L_008cdcf4: ;
    s3_instruction(c, 0x008cdcf4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cdcf4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdcf7u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdcf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdcf8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdcf8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cdcfcu, 5u, 0xffb34c1ce8ull, 0x0ull);
    {   /* 008cdcfc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cdd01u);
    s3_instruction(c, 0x008cdd01u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdd01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdd03u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdd03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdd04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cdd0c; }  /* 008cdd04 JGE 0x8cdd0c */
    s3_instruction(c, 0x008cdd06u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd07u, 5u, 0x1920d8e8ull, 0x0ull);
    {   /* 008cdd07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cdd0cu);
L_008cdd0c: ;
    s3_instruction(c, 0x008cdd0cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008cdd0c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008cdd11u, 1u, 0x56ull, 0x0ull);
    {   /* 008cdd11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd12u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008cdd12 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cdd15u, 5u, 0xffb3526be8ull, 0x0ull);
    {   /* 008cdd15 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd1au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cdd1au);
    s3_instruction(c, 0x008cdd1au, 1u, 0x56ull, 0x0ull);
    {   /* 008cdd1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd1bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008cdd1b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdd1eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008cdd1e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008cdd22u, 5u, 0xffb3525ee8ull, 0x0ull);
    {   /* 008cdd22 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd27u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cdd27u);
    s3_instruction(c, 0x008cdd27u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008cdd27 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cdd2au, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd2bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cdd2b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdd2eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd2fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008cdd2f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdd32u, 2u, 0x1f6aull, 0x0ull);
    {   /* 008cdd32 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd34u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd35u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008cdd35 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008cdd39u, 5u, 0xbc9c9e8ull, 0x0ull);
    {   /* 008cdd39 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd3eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cdd3eu);
    s3_instruction(c, 0x008cdd3eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdd3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdd3fu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdd3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdd40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdd40 MOV ECX,EAX */
    s3_instruction(c, 0x008cdd42u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008cdd42 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008cdd46u, 5u, 0xffb5a75ae8ull, 0x0ull);
    {   /* 008cdd46 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd4bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cdd4bu);
    s3_instruction(c, 0x008cdd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008cdd4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cdd4fu, 5u, 0xffb5a4d2e8ull, 0x0ull);
    {   /* 008cdd4f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd54u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008cdd54u);
    s3_instruction(c, 0x008cdd54u, 1u, 0x51ull, 0x0ull);
    {   /* 008cdd54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cdd55 MOV ECX,ESP */
    s3_instruction(c, 0x008cdd57u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008cdd57 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008cdd5au, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd5bu, 5u, 0xffb57d7de8ull, 0x0ull);
    {   /* 008cdd5b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd60u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cdd60u);
    s3_instruction(c, 0x008cdd60u, 2u, 0x486aull, 0x0ull);
    {   /* 008cdd60 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd62u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008cdd62 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cdd64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cdd67u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008cdd67 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008cdd6bu, 5u, 0xffb46806e8ull, 0x0ull);
    {   /* 008cdd6b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd70u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cdd70u);
    s3_instruction(c, 0x008cdd70u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdd70 MOV ECX,EAX */
    s3_instruction(c, 0x008cdd72u, 5u, 0xffb59a36e8ull, 0x0ull);
    {   /* 008cdd72 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd77u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cdd77u);
    s3_instruction(c, 0x008cdd77u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008cdd77 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cdd7au, 5u, 0xffb8dd6fe8ull, 0x0ull);
    {   /* 008cdd7a CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd7fu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008cdd7fu);
    s3_instruction(c, 0x008cdd7fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cdd7f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cdd82u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd83u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008cdd83 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008cdd87u, 5u, 0xffb34b91e8ull, 0x0ull);
    {   /* 008cdd87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cdd8cu);
    s3_instruction(c, 0x008cdd8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdd8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdd8eu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdd8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdd8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cdd97; }  /* 008cdd8f JGE 0x8cdd97 */
    s3_instruction(c, 0x008cdd91u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd92u, 5u, 0x19204de8ull, 0x0ull);
    {   /* 008cdd92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdd97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cdd97u);
L_008cdd97: ;
    s3_instruction(c, 0x008cdd97u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008cdd97 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cdd9au, 1u, 0x50ull, 0x0ull);
    {   /* 008cdd9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdd9bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdd9b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cdd9fu, 5u, 0xffb34b79e8ull, 0x0ull);
    {   /* 008cdd9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdda4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cdda4u);
    s3_instruction(c, 0x008cdda4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdda4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdda6u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdda6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdda7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cddaf; }  /* 008cdda7 JGE 0x8cddaf */
    s3_instruction(c, 0x008cdda9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddaau, 5u, 0x192035e8ull, 0x0ull);
    {   /* 008cddaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cddafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cddafu);
L_008cddaf: ;
    s3_instruction(c, 0x008cddafu, 1u, 0x56ull, 0x0ull);
    {   /* 008cddaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddb0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008cddb0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cddb3u, 5u, 0xffb351cde8ull, 0x0ull);
    {   /* 008cddb3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cddb8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cddb8u);
    s3_instruction(c, 0x008cddb8u, 1u, 0x56ull, 0x0ull);
    {   /* 008cddb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddb9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008cddb9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cddbcu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008cddbc MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008cddc0u, 5u, 0xffb351c0e8ull, 0x0ull);
    {   /* 008cddc0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cddc5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008cddc5u);
    s3_instruction(c, 0x008cddc5u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008cddc5 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cddc8u, 1u, 0x50ull, 0x0ull);
    {   /* 008cddc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddc9u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cddc9 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cddccu, 1u, 0x50ull, 0x0ull);
    {   /* 008cddcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddcdu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008cddcd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cddd0u, 2u, 0x216aull, 0x0ull);
    {   /* 008cddd0 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddd2u, 1u, 0x50ull, 0x0ull);
    {   /* 008cddd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddd3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008cddd3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008cddd7u, 5u, 0xbc92be8ull, 0x0ull);
    {   /* 008cddd7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdddcu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008cdddcu);
    s3_instruction(c, 0x008cdddcu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cddddu, 1u, 0x59ull, 0x0ull);
    {   /* 008cdddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdddeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cddde MOV ECX,EAX */
    s3_instruction(c, 0x008cdde0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cdde0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cdde4u, 5u, 0xffb5a6bce8ull, 0x0ull);
    {   /* 008cdde4 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdde9u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008cdde9u);
    s3_instruction(c, 0x008cdde9u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdde9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddeau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008cddea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cddedu, 5u, 0xffb5a434e8ull, 0x0ull);
    {   /* 008cdded CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cddf2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008cddf2u);
    s3_instruction(c, 0x008cddf2u, 1u, 0x51ull, 0x0ull);
    {   /* 008cddf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddf3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008cddf3 MOV ECX,ESP */
    s3_instruction(c, 0x008cddf5u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008cddf5 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008cddf8u, 1u, 0x50ull, 0x0ull);
    {   /* 008cddf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cddf9u, 5u, 0xffb57cdfe8ull, 0x0ull);
    {   /* 008cddf9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8cddfeu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008cddfeu);
    s3_instruction(c, 0x008cddfeu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008cddfe MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cde01u, 2u, 0x486aull, 0x0ull);
    {   /* 008cde01 PUSH 0x48 */
        uint32_t v_ = 0x48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde03u, 3u, 0x41c083ull, 0x0ull);
    {   /* 008cde03 ADD EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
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
    s3_instruction(c, 0x008cde06u, 1u, 0x50ull, 0x0ull);
    {   /* 008cde06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde07u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008cde07 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008cde0au, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008cde0a MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008cde0eu, 5u, 0xffb46763e8ull, 0x0ull);
    {   /* 008cde0e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde13u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008cde13u);
    s3_instruction(c, 0x008cde13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cde13 MOV ECX,EAX */
    s3_instruction(c, 0x008cde15u, 5u, 0xffb59993e8ull, 0x0ull);
    {   /* 008cde15 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde1au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008cde1au);
    s3_instruction(c, 0x008cde1au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008cde1a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cde1du, 5u, 0xffb8dccce8ull, 0x0ull);
    {   /* 008cde1d CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde22u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008cde22u);
    s3_instruction(c, 0x008cde22u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008cde22 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008cde25u, 1u, 0x50ull, 0x0ull);
    {   /* 008cde25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde26u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008cde26 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008cde2au, 5u, 0xffb34aeee8ull, 0x0ull);
    {   /* 008cde2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cde2fu);
    s3_instruction(c, 0x008cde2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cde2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cde31u, 1u, 0x59ull, 0x0ull);
    {   /* 008cde31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cde32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cde3a; }  /* 008cde32 JGE 0x8cde3a */
    s3_instruction(c, 0x008cde34u, 1u, 0x50ull, 0x0ull);
    {   /* 008cde34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde35u, 5u, 0x191faae8ull, 0x0ull);
    {   /* 008cde35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cde3au);
L_008cde3a: ;
    s3_instruction(c, 0x008cde3au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008cde3a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008cde3du, 1u, 0x50ull, 0x0ull);
    {   /* 008cde3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde3eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cde3e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cde42u, 5u, 0xffb34ad6e8ull, 0x0ull);
    {   /* 008cde42 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde47u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008cde47u);
    s3_instruction(c, 0x008cde47u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cde47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cde49u, 1u, 0x59ull, 0x0ull);
    {   /* 008cde49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cde4au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008cde52; }  /* 008cde4a JGE 0x8cde52 */
    s3_instruction(c, 0x008cde4cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cde4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde4du, 5u, 0x191f92e8ull, 0x0ull);
    {   /* 008cde4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008cde52u);
L_008cde52: ;
    s3_instruction(c, 0x008cde52u, 5u, 0xb73bfull, 0x0ull);
    c->r[7] = 0xb73u;  /* 008cde52 MOV EDI,0xb73 */
    s3_instruction(c, 0x008cde57u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008cde57 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cde5au, 1u, 0x57ull, 0x0ull);
    {   /* 008cde5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cde5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde5cu, 5u, 0xffed09a4e8ull, 0x0ull);
    {   /* 008cde5c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde61u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cde61u);
    s3_instruction(c, 0x008cde61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cde61 MOV ECX,EAX */
    s3_instruction(c, 0x008cde63u, 5u, 0xffb385ede8ull, 0x0ull);
    {   /* 008cde63 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde68u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cde68u);
    s3_instruction(c, 0x008cde68u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008cde68 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008cde6au, 2u, 0x16aull, 0x0ull);
    {   /* 008cde6a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde6cu, 1u, 0x50ull, 0x0ull);
    {   /* 008cde6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde6du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cde6d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cde70u, 1u, 0x50ull, 0x0ull);
    {   /* 008cde70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde71u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008cde71 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008cde75u, 5u, 0xffb77cd1e8ull, 0x0ull);
    {   /* 008cde75 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde7au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cde7au);
    s3_instruction(c, 0x008cde7au, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cde7a ADD ESP,0xc */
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
    s3_instruction(c, 0x008cde7du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008cde7d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008cde80u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cde80 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cde84u, 5u, 0xffb38456e8ull, 0x0ull);
    {   /* 008cde84 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde89u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cde89u);
    s3_instruction(c, 0x008cde89u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 008cde89 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008cde8cu, 2u, 0x6aull, 0x0ull);
    {   /* 008cde8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde8eu, 6u, 0x94b6ffull, 0x0ull);
    {   /* 008cde8e PUSH dword ptr [ESI + 0x94] */
        uint32_t v_ = rd32((c->r[6] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde94u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008cde94 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008cde97u, 1u, 0x50ull, 0x0ull);
    {   /* 008cde97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cde98u, 5u, 0x562e8ull, 0x0ull);
    {   /* 008cde98 CALL 0x8ce3ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8cde9du);
        CALL_FN(008ce3ff);
    }
    s3_verify_return(c, 0x008cde9du);
    s3_instruction(c, 0x008cde9du, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cde9d ADD ESP,0xc */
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
    s3_instruction(c, 0x008cdea0u, 2u, 0x30ffull, 0x0ull);
    {   /* 008cdea0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdea2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008cdea2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008cdea5u, 5u, 0xffb3733be8ull, 0x0ull);
    {   /* 008cdea5 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdeaau);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008cdeaau);
    s3_instruction(c, 0x008cdeaau, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008cdeaa MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008cdeadu, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdead TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdeafu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdeb7; }  /* 008cdeaf JE 0x8cdeb7 */
    s3_instruction(c, 0x008cdeb1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008cdeb1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008cdeb3u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdeb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdeb4u, 3u, 0x851ffull, 0x0ull);
    {   /* 008cdeb4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8cdeb7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008cdeb7u);
L_008cdeb7: ;
    s3_instruction(c, 0x008cdeb7u, 6u, 0x94b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x94u));  /* 008cdeb7 MOV ESI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008cdebdu, 3u, 0x40ee83ull, 0x0ull);
    {   /* 008cdebd SUB ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x008cdec0u, 6u, 0x1f8840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ce0be; }  /* 008cdec0 JE 0x8ce0be */
    s3_instruction(c, 0x008cdec6u, 3u, 0x40ee83ull, 0x0ull);
    {   /* 008cdec6 SUB ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x008cdec9u, 6u, 0x1e7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ce0b6; }  /* 008cdec9 JE 0x8ce0b6 */
    s3_instruction(c, 0x008cdecfu, 6u, 0x80ee81ull, 0x0ull);
    {   /* 008cdecf SUB ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x008cded5u, 6u, 0x1d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ce0ae; }  /* 008cded5 JE 0x8ce0ae */
    s3_instruction(c, 0x008cdedbu, 6u, 0x100ee81ull, 0x0ull);
    {   /* 008cdedb SUB ESI,0x100 */
        uint32_t a_ = c->r[6], b_ = 0x100u;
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
    s3_instruction(c, 0x008cdee1u, 6u, 0x1bf840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ce0a6; }  /* 008cdee1 JE 0x8ce0a6 */
    s3_instruction(c, 0x008cdee7u, 6u, 0x600ee81ull, 0x0ull);
    {   /* 008cdee7 SUB ESI,0x600 */
        uint32_t a_ = c->r[6], b_ = 0x600u;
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
    s3_instruction(c, 0x008cdeedu, 6u, 0xa7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008cdf9a; }  /* 008cdeed JE 0x8cdf9a */
    s3_instruction(c, 0x008cdef3u, 6u, 0x1800ee81ull, 0x0ull);
    {   /* 008cdef3 SUB ESI,0x1800 */
        uint32_t a_ = c->r[6], b_ = 0x1800u;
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
    s3_instruction(c, 0x008cdef9u, 6u, 0x1e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008ce0e2; }  /* 008cdef9 JNE 0x8ce0e2 */
    s3_instruction(c, 0x008cdeffu, 2u, 0x206aull, 0x0ull);
    {   /* 008cdeff PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf01u, 1u, 0x58ull, 0x0ull);
    {   /* 008cdf01 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cdf02u, 5u, 0x193289e8ull, 0x0ull);
    {   /* 008cdf02 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf07u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cdf07u);
    s3_instruction(c, 0x008cdf07u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008cdf07 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008cdf0au, 3u, 0x7d73ffull, 0x0ull);
    {   /* 008cdf0a PUSH dword ptr [EBX + 0x7d] */
        uint32_t v_ = rd32((c->r[3] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf0du, 3u, 0x79438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x79u);  /* 008cdf0d LEA EAX,dword ptr [EBX + 0x79] */
    s3_instruction(c, 0x008cdf10u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf11u, 5u, 0xffba67c7e8ull, 0x0ull);
    {   /* 008cdf11 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf16u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdf16u);
    s3_instruction(c, 0x008cdf16u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cdf16 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf19u, 3u, 0x39738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x39u);  /* 008cdf19 LEA ESI,dword ptr [EBX + 0x39] */
    s3_instruction(c, 0x008cdf1cu, 1u, 0x56ull, 0x0ull);
    {   /* 008cdf1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf1du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008cdf1d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008cdf20u, 5u, 0xffba67b8e8ull, 0x0ull);
    {   /* 008cdf20 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf25u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdf25u);
    s3_instruction(c, 0x008cdf25u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cdf25 MOVSX EAX,AX */
    s3_instruction(c, 0x008cdf28u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf29u, 5u, 0x68fe8ull, 0x0ull);
    {   /* 008cdf29 CALL 0x8ce5bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf2eu);
        CALL_FN(008ce5bd);
    }
    s3_verify_return(c, 0x008cdf2eu);
    s3_instruction(c, 0x008cdf2eu, 4u, 0xd04dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffd0u)));  /* 008cdf2e MOVSX ECX,word ptr [EBP + -0x30] */
    s3_instruction(c, 0x008cdf32u, 2u, 0xa6aull, 0x0ull);
    {   /* 008cdf32 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf34u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008cdf34 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf37u, 2u, 0xc82bull, 0x0ull);
    {   /* 008cdf37 SUB ECX,EAX */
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
    s3_instruction(c, 0x008cdf39u, 1u, 0x51ull, 0x0ull);
    {   /* 008cdf39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf3au, 5u, 0x193b81e8ull, 0x0ull);
    {   /* 008cdf3a CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf3fu);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008cdf3fu);
    s3_instruction(c, 0x008cdf3fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008cdf3f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008cdf42u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf43u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008cdf43 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008cdf46u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf47u, 5u, 0xffb77bffe8ull, 0x0ull);
    {   /* 008cdf47 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf4cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdf4cu);
    s3_instruction(c, 0x008cdf4cu, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cdf4c PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf4fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cdf4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf50u, 5u, 0xffba6788e8ull, 0x0ull);
    {   /* 008cdf50 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf55u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdf55u);
    s3_instruction(c, 0x008cdf55u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cdf55 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cdf58u, 1u, 0x57ull, 0x0ull);
    {   /* 008cdf58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf59u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008cdf59 MOV EBX,EAX */
    s3_instruction(c, 0x008cdf5bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008cdf5b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008cdf5eu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf5fu, 5u, 0xffed08a1e8ull, 0x0ull);
    {   /* 008cdf5f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf64u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008cdf64u);
    s3_instruction(c, 0x008cdf64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008cdf64 MOV ECX,EAX */
    s3_instruction(c, 0x008cdf66u, 5u, 0xffb384eae8ull, 0x0ull);
    {   /* 008cdf66 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf6bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008cdf6bu);
    s3_instruction(c, 0x008cdf6bu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 008cdf6b MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x008cdf6du, 3u, 0xc3bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[3]);  /* 008cdf6d MOVSX EAX,BX */
    s3_instruction(c, 0x008cdf70u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf71u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008cdf71 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008cdf75u, 5u, 0x643e8ull, 0x0ull);
    {   /* 008cdf75 CALL 0x8ce5bd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf7au);
        CALL_FN(008ce5bd);
    }
    s3_verify_return(c, 0x008cdf7au);
    s3_instruction(c, 0x008cdf7au, 1u, 0x59ull, 0x0ull);
    {   /* 008cdf7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdf7bu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf7cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008cdf7c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008cdf7fu, 1u, 0x56ull, 0x0ull);
    {   /* 008cdf7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf80u, 1u, 0x50ull, 0x0ull);
    {   /* 008cdf80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf81u, 5u, 0xffb77bc5e8ull, 0x0ull);
    {   /* 008cdf81 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf86u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008cdf86u);
    s3_instruction(c, 0x008cdf86u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008cdf86 ADD ESP,0xc */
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
    s3_instruction(c, 0x008cdf89u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008cdf89 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008cdf8du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008cdf8d LEA ECX,dword ptr [EBP + -0x28] */
L_008cdf90: ;
    s3_instruction(c, 0x008cdf90u, 5u, 0xffb3834ae8ull, 0x0ull);
    {   /* 008cdf90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdf95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008cdf95u);
    s3_instruction(c, 0x008cdf95u, 5u, 0x148e9ull, 0x0ull);
    goto L_008ce0e2;  /* 008cdf95 JMP 0x8ce0e2 */
L_008cdf9a: ;
    s3_instruction(c, 0x008cdf9au, 2u, 0x206aull, 0x0ull);
    {   /* 008cdf9a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdf9cu, 1u, 0x58ull, 0x0ull);
    {   /* 008cdf9c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008cdf9du, 5u, 0x1931eee8ull, 0x0ull);
    {   /* 008cdf9d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdfa2u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008cdfa2u);
    s3_instruction(c, 0x008cdfa2u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 008cdfa2 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x008cdfa5u, 3u, 0x6d73ffull, 0x0ull);
    {   /* 008cdfa5 PUSH dword ptr [EBX + 0x6d] */
        uint32_t v_ = rd32((c->r[3] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdfa8u, 3u, 0x69438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x69u);  /* 008cdfa8 LEA EAX,dword ptr [EBX + 0x69] */
    s3_instruction(c, 0x008cdfabu, 1u, 0x50ull, 0x0ull);
    {   /* 008cdfab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdfacu, 5u, 0xffba672ce8ull, 0x0ull);
    {   /* 008cdfac CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdfb1u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdfb1u);
    s3_instruction(c, 0x008cdfb1u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008cdfb1 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdfb4u, 3u, 0x39738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x39u);  /* 008cdfb4 LEA ESI,dword ptr [EBX + 0x39] */
    s3_instruction(c, 0x008cdfb7u, 1u, 0x56ull, 0x0ull);
    {   /* 008cdfb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdfb8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008cdfb8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008cdfbbu, 5u, 0xffba671de8ull, 0x0ull);
    {   /* 008cdfbb CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8cdfc0u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008cdfc0u);
    s3_instruction(c, 0x008cdfc0u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008cdfc0 MOVSX EAX,AX */
    s3_instruction(c, 0x008cdfc3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdfc3 CDQ */
    s3_instruction(c, 0x008cdfc4u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008cdfc4 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008cdfc9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cdfc9u);  /* 008cdfc9 IDIV ECX */
    s3_instruction(c, 0x008cdfcbu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008cdfcb ADD ESP,0x10 */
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
    s3_instruction(c, 0x008cdfceu, 2u, 0x646aull, 0x0ull);
    {   /* 008cdfce PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdfd0u, 1u, 0x59ull, 0x0ull);
    {   /* 008cdfd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008cdfd1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008cdfd1 MOV EAX,EDX */
    s3_instruction(c, 0x008cdfd3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008cdfd3 CDQ */
    s3_instruction(c, 0x008cdfd4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8cdfd4u);  /* 008cdfd4 IDIV ECX */
    s3_instruction(c, 0x008cdfd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008cdfd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdfd8u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce004; }  /* 008cdfd8 JE 0x8ce004 */
    s3_instruction(c, 0x008cdfdau, 3u, 0x1f883ull, 0x0ull);
    {   /* 008cdfda CMP EAX,0x1 */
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
    s3_instruction(c, 0x008cdfddu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce000; }  /* 008cdfdd JE 0x8ce000 */
    s3_instruction(c, 0x008cdfdfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 008cdfdf CMP EAX,0x2 */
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
    s3_instruction(c, 0x008cdfe2u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008cdffc; }  /* 008cdfe2 JE 0x8cdffc */
    s3_instruction(c, 0x008cdfe4u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdff8; }  /* 008cdfe4 JLE 0x8cdff8 */
    s3_instruction(c, 0x008cdfe6u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008cdfe6 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008cdfe9u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008cdff4; }  /* 008cdfe9 JLE 0x8cdff4 */
    s3_instruction(c, 0x008cdfebu, 3u, 0x5f883ull, 0x0ull);
    {   /* 008cdfeb CMP EAX,0x5 */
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
    s3_instruction(c, 0x008cdfeeu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008cdff8; }  /* 008cdfee JNE 0x8cdff8 */
    s3_instruction(c, 0x008cdff0u, 2u, 0x2a6aull, 0x0ull);
    {   /* 008cdff0 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdff2u, 2u, 0x12ebull, 0x0ull);
    goto L_008ce006;  /* 008cdff2 JMP 0x8ce006 */
L_008cdff4: ;
    s3_instruction(c, 0x008cdff4u, 2u, 0x146aull, 0x0ull);
    {   /* 008cdff4 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdff6u, 2u, 0xeebull, 0x0ull);
    goto L_008ce006;  /* 008cdff6 JMP 0x8ce006 */
L_008cdff8: ;
    s3_instruction(c, 0x008cdff8u, 2u, 0xc033ull, 0x0ull);
    {   /* 008cdff8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008cdffau, 2u, 0xbebull, 0x0ull);
    goto L_008ce007;  /* 008cdffa JMP 0x8ce007 */
L_008cdffc: ;
    s3_instruction(c, 0x008cdffcu, 2u, 0xa6aull, 0x0ull);
    {   /* 008cdffc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008cdffeu, 2u, 0x6ebull, 0x0ull);
    goto L_008ce006;  /* 008cdffe JMP 0x8ce006 */
L_008ce000: ;
    s3_instruction(c, 0x008ce000u, 2u, 0x366aull, 0x0ull);
    {   /* 008ce000 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce002u, 2u, 0x2ebull, 0x0ull);
    goto L_008ce006;  /* 008ce002 JMP 0x8ce006 */
L_008ce004: ;
    s3_instruction(c, 0x008ce004u, 2u, 0xc6aull, 0x0ull);
    {   /* 008ce004 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ce006: ;
    s3_instruction(c, 0x008ce006u, 1u, 0x58ull, 0x0ull);
    {   /* 008ce006 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008ce007: ;
    s3_instruction(c, 0x008ce007u, 4u, 0xd44dbf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[5] + 0xffffffd4u)));  /* 008ce007 MOVSX ECX,word ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ce00bu, 2u, 0xa6aull, 0x0ull);
    {   /* 008ce00b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce00du, 3u, 0xd075ffull, 0x0ull);
    {   /* 008ce00d PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce010u, 2u, 0xc82bull, 0x0ull);
    {   /* 008ce010 SUB ECX,EAX */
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
    s3_instruction(c, 0x008ce012u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce012 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce013u, 5u, 0x193aa8e8ull, 0x0ull);
    {   /* 008ce013 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce018u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008ce018u);
    s3_instruction(c, 0x008ce018u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ce018 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ce01bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce01cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ce01c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce01fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce01f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce020u, 5u, 0xffb77b26e8ull, 0x0ull);
    {   /* 008ce020 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce025u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ce025u);
    s3_instruction(c, 0x008ce025u, 3u, 0x3d73ffull, 0x0ull);
    {   /* 008ce025 PUSH dword ptr [EBX + 0x3d] */
        uint32_t v_ = rd32((c->r[3] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce028u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce028 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce029u, 5u, 0xffba66afe8ull, 0x0ull);
    {   /* 008ce029 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce02eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce02eu);
    s3_instruction(c, 0x008ce02eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ce02e MOVSX EAX,AX */
    s3_instruction(c, 0x008ce031u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ce031 CDQ */
    s3_instruction(c, 0x008ce032u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008ce032 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008ce037u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ce037u);  /* 008ce037 IDIV ECX */
    s3_instruction(c, 0x008ce039u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008ce039 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008ce03cu, 2u, 0x646aull, 0x0ull);
    {   /* 008ce03c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce03eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce03e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce03fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008ce03f MOV EAX,EDX */
    s3_instruction(c, 0x008ce041u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ce041 CDQ */
    s3_instruction(c, 0x008ce042u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ce042u);  /* 008ce042 IDIV ECX */
    s3_instruction(c, 0x008ce044u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce044 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce046u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce072; }  /* 008ce046 JE 0x8ce072 */
    s3_instruction(c, 0x008ce048u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008ce048 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008ce04bu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce06e; }  /* 008ce04b JE 0x8ce06e */
    s3_instruction(c, 0x008ce04du, 3u, 0x2f883ull, 0x0ull);
    {   /* 008ce04d CMP EAX,0x2 */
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
    s3_instruction(c, 0x008ce050u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce06a; }  /* 008ce050 JE 0x8ce06a */
    s3_instruction(c, 0x008ce052u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ce066; }  /* 008ce052 JLE 0x8ce066 */
    s3_instruction(c, 0x008ce054u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008ce054 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008ce057u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ce062; }  /* 008ce057 JLE 0x8ce062 */
    s3_instruction(c, 0x008ce059u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008ce059 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008ce05cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ce066; }  /* 008ce05c JNE 0x8ce066 */
    s3_instruction(c, 0x008ce05eu, 2u, 0x2a6aull, 0x0ull);
    {   /* 008ce05e PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce060u, 2u, 0x12ebull, 0x0ull);
    goto L_008ce074;  /* 008ce060 JMP 0x8ce074 */
L_008ce062: ;
    s3_instruction(c, 0x008ce062u, 2u, 0x146aull, 0x0ull);
    {   /* 008ce062 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce064u, 2u, 0xeebull, 0x0ull);
    goto L_008ce074;  /* 008ce064 JMP 0x8ce074 */
L_008ce066: ;
    s3_instruction(c, 0x008ce066u, 2u, 0xf633ull, 0x0ull);
    {   /* 008ce066 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce068u, 2u, 0xbebull, 0x0ull);
    goto L_008ce075;  /* 008ce068 JMP 0x8ce075 */
L_008ce06a: ;
    s3_instruction(c, 0x008ce06au, 2u, 0xa6aull, 0x0ull);
    {   /* 008ce06a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce06cu, 2u, 0x6ebull, 0x0ull);
    goto L_008ce074;  /* 008ce06c JMP 0x8ce074 */
L_008ce06e: ;
    s3_instruction(c, 0x008ce06eu, 2u, 0x366aull, 0x0ull);
    {   /* 008ce06e PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce070u, 2u, 0x2ebull, 0x0ull);
    goto L_008ce074;  /* 008ce070 JMP 0x8ce074 */
L_008ce072: ;
    s3_instruction(c, 0x008ce072u, 2u, 0xc6aull, 0x0ull);
    {   /* 008ce072 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ce074: ;
    s3_instruction(c, 0x008ce074u, 1u, 0x5eull, 0x0ull);
    {   /* 008ce074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008ce075: ;
    s3_instruction(c, 0x008ce075u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ce075 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce078u, 1u, 0x57ull, 0x0ull);
    {   /* 008ce078 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce079u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce07au, 5u, 0xffed0786e8ull, 0x0ull);
    {   /* 008ce07a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce07fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ce07fu);
    s3_instruction(c, 0x008ce07fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce07f MOV ECX,EAX */
    s3_instruction(c, 0x008ce081u, 5u, 0xffb383cfe8ull, 0x0ull);
    {   /* 008ce081 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce086u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008ce086u);
    s3_instruction(c, 0x008ce086u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008ce086 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce088u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce088 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce089u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce08au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008ce08a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ce08du, 1u, 0x50ull, 0x0ull);
    {   /* 008ce08d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce08eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008ce08e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008ce092u, 5u, 0xffb77ab4e8ull, 0x0ull);
    {   /* 008ce092 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce097u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ce097u);
    s3_instruction(c, 0x008ce097u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ce097 ADD ESP,0xc */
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
    s3_instruction(c, 0x008ce09au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce09a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce09eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008ce09e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce0a1u, 5u, 0xfffffeeae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008cdf90;  /* 008ce0a1 JMP 0x8cdf90 */
L_008ce0a6: ;
    s3_instruction(c, 0x008ce0a6u, 3u, 0x5d73ffull, 0x0ull);
    {   /* 008ce0a6 PUSH dword ptr [EBX + 0x5d] */
        uint32_t v_ = rd32((c->r[3] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0a9u, 3u, 0x59c383ull, 0x0ull);
    {   /* 008ce0a9 ADD EBX,0x59 */
        uint32_t a_ = c->r[3], b_ = 0x59u;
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
    s3_instruction(c, 0x008ce0acu, 2u, 0x16ebull, 0x0ull);
    goto L_008ce0c4;  /* 008ce0ac JMP 0x8ce0c4 */
L_008ce0ae: ;
    s3_instruction(c, 0x008ce0aeu, 3u, 0x5573ffull, 0x0ull);
    {   /* 008ce0ae PUSH dword ptr [EBX + 0x55] */
        uint32_t v_ = rd32((c->r[3] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0b1u, 3u, 0x51c383ull, 0x0ull);
    {   /* 008ce0b1 ADD EBX,0x51 */
        uint32_t a_ = c->r[3], b_ = 0x51u;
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
    s3_instruction(c, 0x008ce0b4u, 2u, 0xeebull, 0x0ull);
    goto L_008ce0c4;  /* 008ce0b4 JMP 0x8ce0c4 */
L_008ce0b6: ;
    s3_instruction(c, 0x008ce0b6u, 3u, 0x4d73ffull, 0x0ull);
    {   /* 008ce0b6 PUSH dword ptr [EBX + 0x4d] */
        uint32_t v_ = rd32((c->r[3] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0b9u, 3u, 0x49c383ull, 0x0ull);
    {   /* 008ce0b9 ADD EBX,0x49 */
        uint32_t a_ = c->r[3], b_ = 0x49u;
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
    s3_instruction(c, 0x008ce0bcu, 2u, 0x6ebull, 0x0ull);
    goto L_008ce0c4;  /* 008ce0bc JMP 0x8ce0c4 */
L_008ce0be: ;
    s3_instruction(c, 0x008ce0beu, 3u, 0x4573ffull, 0x0ull);
    {   /* 008ce0be PUSH dword ptr [EBX + 0x45] */
        uint32_t v_ = rd32((c->r[3] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0c1u, 3u, 0x41c383ull, 0x0ull);
    {   /* 008ce0c1 ADD EBX,0x41 */
        uint32_t a_ = c->r[3], b_ = 0x41u;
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
L_008ce0c4: ;
    s3_instruction(c, 0x008ce0c4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ce0c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0c5u, 5u, 0xffba6613e8ull, 0x0ull);
    {   /* 008ce0c5 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce0cau);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce0cau);
    s3_instruction(c, 0x008ce0cau, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008ce0ca MOVSX EAX,AX */
    s3_instruction(c, 0x008ce0cdu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce0cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce0ceu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce0ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce0cfu, 1u, 0x48ull, 0x0ull);
    {   /* 008ce0cf DEC EAX */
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
    s3_instruction(c, 0x008ce0d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce0d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0d1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ce0d1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce0d4u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 008ce0d4 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce0d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0dau, 5u, 0xffb77a6ce8ull, 0x0ull);
    {   /* 008ce0da CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce0dfu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ce0dfu);
    s3_instruction(c, 0x008ce0dfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008ce0df ADD ESP,0xc */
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
L_008ce0e2: ;
    s3_instruction(c, 0x008ce0e2u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008ce0e2 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008ce0e8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce0e8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce0ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce0eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0ecu, 2u, 0xd3ffull, 0x0ull);
    {   /* 008ce0ec CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce0eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce0eeu);
    s3_instruction(c, 0x008ce0eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce0ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce0f1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008ce0f1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce0f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce0f7u, 5u, 0xffb34a90e8ull, 0x0ull);
    {   /* 008ce0f7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce0fcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce0fcu);
    s3_instruction(c, 0x008ce0fcu, 2u, 0xf633ull, 0x0ull);
    {   /* 008ce0fc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce0feu, 2u, 0xc63bull, 0x0ull);
    {   /* 008ce0fe CMP EAX,ESI */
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
    s3_instruction(c, 0x008ce100u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce101u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce102u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce10a; }  /* 008ce102 JGE 0x8ce10a */
    s3_instruction(c, 0x008ce104u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce105u, 5u, 0x191cdae8ull, 0x0ull);
    {   /* 008ce105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce10au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce10au);
L_008ce10a: ;
    s3_instruction(c, 0x008ce10au, 1u, 0x56ull, 0x0ull);
    {   /* 008ce10a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce10bu, 1u, 0x56ull, 0x0ull);
    {   /* 008ce10b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce10cu, 2u, 0xff6aull, 0x0ull);
    {   /* 008ce10c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce10eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008ce10e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce111u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008ce111 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008ce115u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce116u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce117u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008ce117 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8ce11du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce11du);
    s3_instruction(c, 0x008ce11du, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008ce11d SHL EAX,0x1 */
    s3_instruction(c, 0x008ce11fu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008ce11f ADD EAX,0x3 */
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
    s3_instruction(c, 0x008ce122u, 3u, 0xfce083ull, 0x0ull);
    {   /* 008ce122 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce125u, 5u, 0x193066e8ull, 0x0ull);
    {   /* 008ce125 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce12au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008ce12au);
    s3_instruction(c, 0x008ce12au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008ce12a MOV EAX,ESP */
    s3_instruction(c, 0x008ce12cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008ce12c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce12fu, 1u, 0x51ull, 0x0ull);
    {   /* 008ce12f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce130u, 2u, 0xff6aull, 0x0ull);
    {   /* 008ce130 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce132u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce133u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ce133 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce136u, 5u, 0xffb5a0ebe8ull, 0x0ull);
    {   /* 008ce136 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce13bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ce13bu);
    s3_instruction(c, 0x008ce13bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce13b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce13cu, 5u, 0xffb9ca71e8ull, 0x0ull);
    {   /* 008ce13c CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce141u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008ce141u);
    s3_instruction(c, 0x008ce141u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce141 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce142u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce142 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce143u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ce143 MOV ECX,ESP */
    s3_instruction(c, 0x008ce145u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 008ce145 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x008ce148u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce149u, 5u, 0xffb35234e8ull, 0x0ull);
    {   /* 008ce149 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce14eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008ce14eu);
    s3_instruction(c, 0x008ce14eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ce14e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ce151u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008ce151 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce153u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce154u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008ce154 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008ce158u, 5u, 0xbc5aae8ull, 0x0ull);
    {   /* 008ce158 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce15du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ce15du);
    s3_instruction(c, 0x008ce15du, 1u, 0x59ull, 0x0ull);
    {   /* 008ce15d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce15eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce15e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce15fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce15f MOV ECX,EAX */
    s3_instruction(c, 0x008ce161u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008ce161 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008ce165u, 5u, 0xffb5a33ee8ull, 0x0ull);
    {   /* 008ce165 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce16au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008ce16au);
    s3_instruction(c, 0x008ce16au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce16a MOV ECX,EAX */
    s3_instruction(c, 0x008ce16cu, 5u, 0xffb596bde8ull, 0x0ull);
    {   /* 008ce16c CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce171u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008ce171u);
    s3_instruction(c, 0x008ce171u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 008ce171 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x008ce174u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008ce174 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ce177u, 2u, 0xc63bull, 0x0ull);
    {   /* 008ce177 CMP EAX,ESI */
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
    s3_instruction(c, 0x008ce179u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008ce179 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008ce17du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce185; }  /* 008ce17d JE 0x8ce185 */
    s3_instruction(c, 0x008ce17fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce17f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce181u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce182u, 3u, 0x851ffull, 0x0ull);
    {   /* 008ce182 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce185u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce185u);
L_008ce185: ;
    s3_instruction(c, 0x008ce185u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce185 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce188u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce189u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce189 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce18du, 5u, 0xffb3478be8ull, 0x0ull);
    {   /* 008ce18d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce192u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce192u);
    s3_instruction(c, 0x008ce192u, 2u, 0xc63bull, 0x0ull);
    {   /* 008ce192 CMP EAX,ESI */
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
    s3_instruction(c, 0x008ce194u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce195u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce19d; }  /* 008ce195 JGE 0x8ce19d */
    s3_instruction(c, 0x008ce197u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce198u, 5u, 0x191c47e8ull, 0x0ull);
    {   /* 008ce198 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce19du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce19du);
L_008ce19d: ;
    s3_instruction(c, 0x008ce19du, 2u, 0x36aull, 0x0ull);
    {   /* 008ce19d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce19fu, 5u, 0xff68ull, 0x0ull);
    {   /* 008ce19f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1a4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008ce1a4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce1a7u, 5u, 0xffb34dffe8ull, 0x0ull);
    {   /* 008ce1a7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce1acu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008ce1acu);
    s3_instruction(c, 0x008ce1acu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ce1ac MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ce1afu, 2u, 0xc63bull, 0x0ull);
    {   /* 008ce1af CMP EAX,ESI */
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
    s3_instruction(c, 0x008ce1b1u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 008ce1b1 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x008ce1b5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ce1c4; }  /* 008ce1b5 JNE 0x8ce1c4 */
    s3_instruction(c, 0x008ce1b7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ce1b7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1bcu, 5u, 0x191c23e8ull, 0x0ull);
    {   /* 008ce1bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce1c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce1c1u);
    s3_instruction(c, 0x008ce1c1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ce1c1 MOV EAX,dword ptr [EBP + -0x14] */
L_008ce1c4: ;
    s3_instruction(c, 0x008ce1c4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce1c4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce1c6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ce1c6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ce1c9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ce1c9 MOV EDI,ESP */
    s3_instruction(c, 0x008ce1cbu, 3u, 0xe475ffull, 0x0ull);
    {   /* 008ce1cb PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1ceu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 008ce1ce LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce1d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ce1d1 MOVSD */
    s3_instruction(c, 0x008ce1d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ce1d2 MOVSD */
    s3_instruction(c, 0x008ce1d3u, 2u, 0x596aull, 0x0ull);
    {   /* 008ce1d3 PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ce1d5 MOVSD */
    s3_instruction(c, 0x008ce1d6u, 2u, 0x86aull, 0x0ull);
    {   /* 008ce1d6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1d9u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008ce1d9 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008ce1dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ce1dc MOVSD */
    s3_instruction(c, 0x008ce1ddu, 6u, 0x8091ffull, 0x0ull);
    {   /* 008ce1dd CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce1e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce1e3u);
    s3_instruction(c, 0x008ce1e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce1e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce1e5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce1f5; }  /* 008ce1e5 JGE 0x8ce1f5 */
    s3_instruction(c, 0x008ce1e7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008ce1e7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1ecu, 3u, 0xd075ffull, 0x0ull);
    {   /* 008ce1ec PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1efu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce1ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1f0u, 5u, 0x191bfde8ull, 0x0ull);
    {   /* 008ce1f0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce1f5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ce1f5u);
L_008ce1f5: ;
    s3_instruction(c, 0x008ce1f5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ce1f5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce1f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce1f9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce1f9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce1fdu, 5u, 0xffb3471be8ull, 0x0ull);
    {   /* 008ce1fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce202u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce202u);
    s3_instruction(c, 0x008ce202u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce202 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce204u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce204 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce205u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce20d; }  /* 008ce205 JGE 0x8ce20d */
    s3_instruction(c, 0x008ce207u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce208u, 5u, 0x191bd7e8ull, 0x0ull);
    {   /* 008ce208 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce20du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce20du);
L_008ce20d: ;
    s3_instruction(c, 0x008ce20du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce20d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce210u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce211u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008ce211 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce213u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce213u);
    s3_instruction(c, 0x008ce213u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008ce213 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008ce218u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce218 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce21bu, 1u, 0x56ull, 0x0ull);
    {   /* 008ce21b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce21cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce21c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce21du, 5u, 0xffb3496ae8ull, 0x0ull);
    {   /* 008ce21d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce222u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce222u);
    s3_instruction(c, 0x008ce222u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce222 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce224u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce225u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce226u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce22e; }  /* 008ce226 JGE 0x8ce22e */
    s3_instruction(c, 0x008ce228u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce229u, 5u, 0x191bb6e8ull, 0x0ull);
    {   /* 008ce229 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce22eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce22eu);
L_008ce22e: ;
    s3_instruction(c, 0x008ce22eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce22e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce231u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce232u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008ce232 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008ce236u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008ce236 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce238u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce238u);
    s3_instruction(c, 0x008ce238u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce238 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce23bu, 1u, 0x56ull, 0x0ull);
    {   /* 008ce23b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce23cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce23c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce23du, 5u, 0xffb3494ae8ull, 0x0ull);
    {   /* 008ce23d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce242u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce242u);
    s3_instruction(c, 0x008ce242u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce242 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce244u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce245u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce245 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce246u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce24e; }  /* 008ce246 JGE 0x8ce24e */
    s3_instruction(c, 0x008ce248u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce249u, 5u, 0x191b96e8ull, 0x0ull);
    {   /* 008ce249 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce24eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce24eu);
L_008ce24e: ;
    s3_instruction(c, 0x008ce24eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce24e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce251u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce252u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce252 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce255u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce256u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ce256 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ce259u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008ce259 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce25bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce25cu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008ce25c MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008ce260u, 5u, 0xbc4a2e8ull, 0x0ull);
    {   /* 008ce260 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce265u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ce265u);
    s3_instruction(c, 0x008ce265u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce265 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce266u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce266 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce267u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce267 MOV ECX,EAX */
    s3_instruction(c, 0x008ce269u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008ce269 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008ce26du, 5u, 0xffb5a233e8ull, 0x0ull);
    {   /* 008ce26d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce272u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008ce272u);
    s3_instruction(c, 0x008ce272u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce273u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ce273 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce276u, 5u, 0xffb59fabe8ull, 0x0ull);
    {   /* 008ce276 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce27bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ce27bu);
    s3_instruction(c, 0x008ce27bu, 1u, 0x51ull, 0x0ull);
    {   /* 008ce27b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce27cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ce27c MOV ECX,ESP */
    s3_instruction(c, 0x008ce27eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 008ce27e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008ce281u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce282u, 5u, 0xffb57856e8ull, 0x0ull);
    {   /* 008ce282 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce287u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008ce287u);
    s3_instruction(c, 0x008ce287u, 2u, 0x5a6aull, 0x0ull);
    {   /* 008ce287 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce289u, 2u, 0x3d6aull, 0x0ull);
    {   /* 008ce289 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce28bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008ce28b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ce28eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008ce28e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008ce292u, 5u, 0xffb462dfe8ull, 0x0ull);
    {   /* 008ce292 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce297u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008ce297u);
    s3_instruction(c, 0x008ce297u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce297 MOV ECX,EAX */
    s3_instruction(c, 0x008ce299u, 5u, 0xffb5950fe8ull, 0x0ull);
    {   /* 008ce299 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce29eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008ce29eu);
    s3_instruction(c, 0x008ce29eu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008ce29e MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ce2a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce2a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce2a3u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008ce2a3 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008ce2a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce2af; }  /* 008ce2a7 JE 0x8ce2af */
    s3_instruction(c, 0x008ce2a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce2a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce2abu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2acu, 3u, 0x851ffull, 0x0ull);
    {   /* 008ce2ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce2afu);
L_008ce2af: ;
    s3_instruction(c, 0x008ce2afu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ce2af LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ce2b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2b3u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008ce2b3 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008ce2b7u, 5u, 0xffb34661e8ull, 0x0ull);
    {   /* 008ce2b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce2bcu);
    s3_instruction(c, 0x008ce2bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce2bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce2beu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce2be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce2bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce2c7; }  /* 008ce2bf JGE 0x8ce2c7 */
    s3_instruction(c, 0x008ce2c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2c2u, 5u, 0x191b1de8ull, 0x0ull);
    {   /* 008ce2c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce2c7u);
L_008ce2c7: ;
    s3_instruction(c, 0x008ce2c7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce2c7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce2cau, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2cbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce2cb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce2cfu, 5u, 0xffb34649e8ull, 0x0ull);
    {   /* 008ce2cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce2d4u);
    s3_instruction(c, 0x008ce2d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce2d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce2d6u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce2d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce2d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce2df; }  /* 008ce2d7 JGE 0x8ce2df */
    s3_instruction(c, 0x008ce2d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2dau, 5u, 0x191b05e8ull, 0x0ull);
    {   /* 008ce2da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce2dfu);
L_008ce2df: ;
    s3_instruction(c, 0x008ce2dfu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ce2df LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce2e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2e3u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008ce2e3 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce2e5u);
    s3_instruction(c, 0x008ce2e5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ce2e5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce2e8u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce2e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2eau, 5u, 0xffb3489de8ull, 0x0ull);
    {   /* 008ce2ea CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2efu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce2efu);
    s3_instruction(c, 0x008ce2efu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce2ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce2f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce2f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce2f2u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce2f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce2f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce2fb; }  /* 008ce2f3 JGE 0x8ce2fb */
    s3_instruction(c, 0x008ce2f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2f6u, 5u, 0x191ae9e8ull, 0x0ull);
    {   /* 008ce2f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce2fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce2fbu);
L_008ce2fb: ;
    s3_instruction(c, 0x008ce2fbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce2fb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce2feu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce2fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce2ffu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008ce2ff MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008ce303u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008ce303 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce305u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce305u);
    s3_instruction(c, 0x008ce305u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce305 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce308u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce308 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce309u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce30au, 5u, 0xffb3487de8ull, 0x0ull);
    {   /* 008ce30a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce30fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce30fu);
    s3_instruction(c, 0x008ce30fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce30f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce311u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce311 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce312u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce312 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce313u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce31b; }  /* 008ce313 JGE 0x8ce31b */
    s3_instruction(c, 0x008ce315u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce316u, 5u, 0x191ac9e8ull, 0x0ull);
    {   /* 008ce316 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce31bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce31bu);
L_008ce31b: ;
    s3_instruction(c, 0x008ce31bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ce31b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce31eu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce31e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce31fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce31f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce322u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce323u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008ce323 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008ce326u, 2u, 0x206aull, 0x0ull);
    {   /* 008ce326 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce328u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce329u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008ce329 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008ce32du, 5u, 0xbc3d5e8ull, 0x0ull);
    {   /* 008ce32d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce332u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008ce332u);
    s3_instruction(c, 0x008ce332u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce332 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce333u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce333 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce334u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce334 MOV ECX,EAX */
    s3_instruction(c, 0x008ce336u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008ce336 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008ce33au, 5u, 0xffb5a166e8ull, 0x0ull);
    {   /* 008ce33a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce33fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008ce33fu);
    s3_instruction(c, 0x008ce33fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce33f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce340u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008ce340 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ce343u, 5u, 0xffb59edee8ull, 0x0ull);
    {   /* 008ce343 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce348u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ce348u);
    s3_instruction(c, 0x008ce348u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce349u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ce349 MOV ECX,ESP */
    s3_instruction(c, 0x008ce34bu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 008ce34b MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x008ce34eu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce34fu, 5u, 0xffb57789e8ull, 0x0ull);
    {   /* 008ce34f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce354u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008ce354u);
    s3_instruction(c, 0x008ce354u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008ce354 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008ce357u, 2u, 0x5a6aull, 0x0ull);
    {   /* 008ce357 PUSH 0x5a */
        uint32_t v_ = 0x5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce359u, 3u, 0x41c083ull, 0x0ull);
    {   /* 008ce359 ADD EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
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
    s3_instruction(c, 0x008ce35cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce35c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce35du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008ce35d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ce360u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008ce360 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008ce364u, 5u, 0xffb4620de8ull, 0x0ull);
    {   /* 008ce364 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce369u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008ce369u);
    s3_instruction(c, 0x008ce369u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce369 MOV ECX,EAX */
    s3_instruction(c, 0x008ce36bu, 5u, 0xffb5943de8ull, 0x0ull);
    {   /* 008ce36b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce370u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008ce370u);
    s3_instruction(c, 0x008ce370u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008ce370 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008ce373u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce373 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce375u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008ce375 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008ce379u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce381; }  /* 008ce379 JE 0x8ce381 */
    s3_instruction(c, 0x008ce37bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce37b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce37du, 1u, 0x50ull, 0x0ull);
    {   /* 008ce37d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce37eu, 3u, 0x851ffull, 0x0ull);
    {   /* 008ce37e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce381u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce381u);
L_008ce381: ;
    s3_instruction(c, 0x008ce381u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008ce381 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008ce384u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce385u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008ce385 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008ce389u, 5u, 0xffb3458fe8ull, 0x0ull);
    {   /* 008ce389 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce38eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce38eu);
    s3_instruction(c, 0x008ce38eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce38e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce390u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce390 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce391u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce399; }  /* 008ce391 JGE 0x8ce399 */
    s3_instruction(c, 0x008ce393u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce394u, 5u, 0x191a4be8ull, 0x0ull);
    {   /* 008ce394 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce399u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce399u);
L_008ce399: ;
    s3_instruction(c, 0x008ce399u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008ce399 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008ce39cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce39c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce39du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce39d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce3a1u, 5u, 0xffb34577e8ull, 0x0ull);
    {   /* 008ce3a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce3a6u);
    s3_instruction(c, 0x008ce3a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce3a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce3a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce3a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce3a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce3b1; }  /* 008ce3a9 JGE 0x8ce3b1 */
    s3_instruction(c, 0x008ce3abu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce3acu, 5u, 0x191a33e8ull, 0x0ull);
    {   /* 008ce3ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce3b1u);
L_008ce3b1: ;
    s3_instruction(c, 0x008ce3b1u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008ce3b1 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008ce3b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce3b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce3b6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008ce3b6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008ce3bau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce3c2; }  /* 008ce3ba JE 0x8ce3c2 */
    s3_instruction(c, 0x008ce3bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce3bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce3beu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce3bfu, 3u, 0x851ffull, 0x0ull);
    {   /* 008ce3bf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce3c2u);
L_008ce3c2: ;
    s3_instruction(c, 0x008ce3c2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008ce3c2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ce3c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce3c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce3c7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008ce3c7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ce3cbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce3d3; }  /* 008ce3cb JE 0x8ce3d3 */
    s3_instruction(c, 0x008ce3cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ce3cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce3cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce3cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce3d0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008ce3d0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce3d3u);
L_008ce3d3: ;
    s3_instruction(c, 0x008ce3d3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008ce3d3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce3d7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008ce3d7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ce3dau, 5u, 0xffb37f00e8ull, 0x0ull);
    {   /* 008ce3da CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3dfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008ce3dfu);
    s3_instruction(c, 0x008ce3dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008ce3df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce3e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ce3e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce3e6u, 5u, 0xffb37ef4e8ull, 0x0ull);
    {   /* 008ce3e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce3ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008ce3ebu);
    s3_instruction(c, 0x008ce3ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008ce3eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008ce3eeu, 3u, 0x94658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff94u);  /* 008ce3ee LEA ESP,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008ce3f1u, 1u, 0x5full, 0x0ull);
    {   /* 008ce3f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ce3f2u, 1u, 0x5eull, 0x0ull);
    {   /* 008ce3f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ce3f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008ce3f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008ce3fau, 1u, 0x5bull, 0x0ull);
    {   /* 008ce3fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ce3fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ce3fb LEAVE */
    s3_instruction(c, 0x008ce3fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008ce3fc RET 0x4 */
}
void fn_008ce3ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce3ffu, 5u, 0xad0f87b8ull, 0x0ull);
    c->r[0] = 0xad0f87u;  /* 008ce3ff MOV EAX,0xad0f87 */
    s3_instruction(c, 0x008ce404u, 5u, 0x19278fe8ull, 0x0ull);
    {   /* 008ce404 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce409u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008ce409u);
    s3_instruction(c, 0x008ce409u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 008ce409 SUB ESP,0x38 */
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
    s3_instruction(c, 0x008ce40cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008ce40c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ce40fu, 1u, 0x53ull, 0x0ull);
    {   /* 008ce40f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce410u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008ce410 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce412u, 3u, 0x40e883ull, 0x0ull);
    {   /* 008ce412 SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008ce415u, 1u, 0x56ull, 0x0ull);
    {   /* 008ce415 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce416u, 1u, 0x57ull, 0x0ull);
    {   /* 008ce416 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce417u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008ce417 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008ce41au, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce451; }  /* 008ce41a JE 0x8ce451 */
    s3_instruction(c, 0x008ce41cu, 3u, 0x40e883ull, 0x0ull);
    {   /* 008ce41c SUB EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x008ce41fu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce44d; }  /* 008ce41f JE 0x8ce44d */
    s3_instruction(c, 0x008ce421u, 5u, 0x802dull, 0x0ull);
    {   /* 008ce421 SUB EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x008ce426u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce449; }  /* 008ce426 JE 0x8ce449 */
    s3_instruction(c, 0x008ce428u, 5u, 0x1002dull, 0x0ull);
    {   /* 008ce428 SUB EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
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
    s3_instruction(c, 0x008ce42du, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce445; }  /* 008ce42d JE 0x8ce445 */
    s3_instruction(c, 0x008ce42fu, 5u, 0x6002dull, 0x0ull);
    {   /* 008ce42f SUB EAX,0x600 */
        uint32_t a_ = c->r[0], b_ = 0x600u;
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
    s3_instruction(c, 0x008ce434u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce441; }  /* 008ce434 JE 0x8ce441 */
    s3_instruction(c, 0x008ce436u, 5u, 0x18002dull, 0x0ull);
    {   /* 008ce436 SUB EAX,0x1800 */
        uint32_t a_ = c->r[0], b_ = 0x1800u;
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
    s3_instruction(c, 0x008ce43bu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ce456; }  /* 008ce43b JNE 0x8ce456 */
    s3_instruction(c, 0x008ce43du, 2u, 0x16aull, 0x0ull);
    {   /* 008ce43d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce43fu, 2u, 0x12ebull, 0x0ull);
    goto L_008ce453;  /* 008ce43f JMP 0x8ce453 */
L_008ce441: ;
    s3_instruction(c, 0x008ce441u, 2u, 0xf633ull, 0x0ull);
    {   /* 008ce441 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce443u, 2u, 0x14ebull, 0x0ull);
    goto L_008ce459;  /* 008ce443 JMP 0x8ce459 */
L_008ce445: ;
    s3_instruction(c, 0x008ce445u, 2u, 0x56aull, 0x0ull);
    {   /* 008ce445 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce447u, 2u, 0xaebull, 0x0ull);
    goto L_008ce453;  /* 008ce447 JMP 0x8ce453 */
L_008ce449: ;
    s3_instruction(c, 0x008ce449u, 2u, 0x46aull, 0x0ull);
    {   /* 008ce449 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce44bu, 2u, 0x6ebull, 0x0ull);
    goto L_008ce453;  /* 008ce44b JMP 0x8ce453 */
L_008ce44d: ;
    s3_instruction(c, 0x008ce44du, 2u, 0x36aull, 0x0ull);
    {   /* 008ce44d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce44fu, 2u, 0x2ebull, 0x0ull);
    goto L_008ce453;  /* 008ce44f JMP 0x8ce453 */
L_008ce451: ;
    s3_instruction(c, 0x008ce451u, 2u, 0x26aull, 0x0ull);
    {   /* 008ce451 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008ce453: ;
    s3_instruction(c, 0x008ce453u, 1u, 0x5eull, 0x0ull);
    {   /* 008ce453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ce454u, 2u, 0x3ebull, 0x0ull);
    goto L_008ce459;  /* 008ce454 JMP 0x8ce459 */
L_008ce456: ;
    s3_instruction(c, 0x008ce456u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 008ce456 MOV ESI,dword ptr [EBP + 0xc] */
L_008ce459: ;
    s3_instruction(c, 0x008ce459u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 008ce459 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x008ce45cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008ce45c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce45fu, 5u, 0xb7568ull, 0x0ull);
    {   /* 008ce45f PUSH 0xb75 */
        uint32_t v_ = 0xb75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce464u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce465u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008ce465 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ce46cu, 5u, 0xffed0394e8ull, 0x0ull);
    {   /* 008ce46c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce471u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008ce471u);
    s3_instruction(c, 0x008ce471u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce471 MOV ECX,EAX */
    s3_instruction(c, 0x008ce473u, 5u, 0xffb37fdde8ull, 0x0ull);
    {   /* 008ce473 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce478u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008ce478u);
    s3_instruction(c, 0x008ce478u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008ce478 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008ce47au, 1u, 0x56ull, 0x0ull);
    {   /* 008ce47a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce47bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 008ce47b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce47eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008ce47e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008ce482u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce483u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008ce483 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ce486u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce487u, 5u, 0xffb776bfe8ull, 0x0ull);
    {   /* 008ce487 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce48cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008ce48cu);
    s3_instruction(c, 0x008ce48cu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008ce48c ADD ESP,0x10 */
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
    s3_instruction(c, 0x008ce48fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ce48f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ce492u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008ce492 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ce496u, 5u, 0xffb37e44e8ull, 0x0ull);
    {   /* 008ce496 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce49bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008ce49bu);
    s3_instruction(c, 0x008ce49bu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 008ce49b MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008ce4a1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008ce4a1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008ce4a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4a5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008ce4a5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce4a7u);
    s3_instruction(c, 0x008ce4a7u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 008ce4a7 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x008ce4acu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008ce4ac LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008ce4afu, 1u, 0x57ull, 0x0ull);
    {   /* 008ce4af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4b1u, 5u, 0xffb346d6e8ull, 0x0ull);
    {   /* 008ce4b1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4b6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce4b6u);
    s3_instruction(c, 0x008ce4b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce4b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce4b8u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce4b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce4b9u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce4b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce4bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce4c2; }  /* 008ce4ba JGE 0x8ce4c2 */
    s3_instruction(c, 0x008ce4bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4bdu, 5u, 0x191922e8ull, 0x0ull);
    {   /* 008ce4bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce4c2u);
L_008ce4c2: ;
    s3_instruction(c, 0x008ce4c2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ce4c2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce4c5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4c6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce4c6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce4cau, 2u, 0xd6ffull, 0x0ull);
    {   /* 008ce4ca CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ce4ccu);
    s3_instruction(c, 0x008ce4ccu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ce4cc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce4cfu, 1u, 0x57ull, 0x0ull);
    {   /* 008ce4cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4d1u, 5u, 0xffb346b6e8ull, 0x0ull);
    {   /* 008ce4d1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4d6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008ce4d6u);
    s3_instruction(c, 0x008ce4d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce4d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce4d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce4d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce4d9u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce4d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce4dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce4e2; }  /* 008ce4da JGE 0x8ce4e2 */
    s3_instruction(c, 0x008ce4dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4ddu, 5u, 0x191902e8ull, 0x0ull);
    {   /* 008ce4dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce4e2u);
L_008ce4e2: ;
    s3_instruction(c, 0x008ce4e2u, 1u, 0x53ull, 0x0ull);
    {   /* 008ce4e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4e3u, 1u, 0x53ull, 0x0ull);
    {   /* 008ce4e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4e4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008ce4e4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008ce4e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4e8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ce4e8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce4ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008ce4ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ce4efu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008ce4ef MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008ce4f3u, 5u, 0xffb59d2ee8ull, 0x0ull);
    {   /* 008ce4f3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce4f8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008ce4f8u);
    s3_instruction(c, 0x008ce4f8u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce4f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ce4f9 MOV ECX,ESP */
    s3_instruction(c, 0x008ce4fbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008ce4fb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008ce4feu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce4fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce4ffu, 5u, 0xffb575d9e8ull, 0x0ull);
    {   /* 008ce4ff CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce504u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008ce504u);
    s3_instruction(c, 0x008ce504u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008ce504 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008ce507u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce508u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008ce508 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008ce50cu, 5u, 0xffb37f61e8ull, 0x0ull);
    {   /* 008ce50c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce511u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008ce511u);
    s3_instruction(c, 0x008ce511u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce511 MOV ECX,EAX */
    s3_instruction(c, 0x008ce513u, 5u, 0xffb34168e8ull, 0x0ull);
    {   /* 008ce513 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce518u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008ce518u);
    s3_instruction(c, 0x008ce518u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce518 MOV ECX,EAX */
    s3_instruction(c, 0x008ce51au, 5u, 0xffb35574e8ull, 0x0ull);
    {   /* 008ce51a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce51fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008ce51fu);
    s3_instruction(c, 0x008ce51fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ce51f MOV ECX,EAX */
    s3_instruction(c, 0x008ce521u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008ce521 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008ce525u, 5u, 0xffb34d88e8ull, 0x0ull);
    {   /* 008ce525 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce52au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008ce52au);
    s3_instruction(c, 0x008ce52au, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce52a CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce52cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008ce52c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ce52fu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 008ce52f MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x008ce532u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 008ce532 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x008ce534u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce552; }  /* 008ce534 JE 0x8ce552 */
    s3_instruction(c, 0x008ce536u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 008ce536 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008ce539u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce53au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ce53a MOV ECX,ESI */
    s3_instruction(c, 0x008ce53cu, 5u, 0xffb4ffe6e8ull, 0x0ull);
    {   /* 008ce53c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce541u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008ce541u);
    s3_instruction(c, 0x008ce541u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce541 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce543u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce552; }  /* 008ce543 JGE 0x8ce552 */
    s3_instruction(c, 0x008ce545u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008ce545 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008ce54au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce552; }  /* 008ce54a JE 0x8ce552 */
    s3_instruction(c, 0x008ce54cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce54du, 5u, 0x191892e8ull, 0x0ull);
    {   /* 008ce54d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce552u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce552u);
L_008ce552: ;
    s3_instruction(c, 0x008ce552u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 008ce552 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x008ce559u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008ce559 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008ce55cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce55c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce55du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008ce55d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008ce561u, 5u, 0xffb343b7e8ull, 0x0ull);
    {   /* 008ce561 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce566u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce566u);
    s3_instruction(c, 0x008ce566u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce566 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce568u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce571; }  /* 008ce569 JGE 0x8ce571 */
    s3_instruction(c, 0x008ce56bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce56b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce56cu, 5u, 0x191873e8ull, 0x0ull);
    {   /* 008ce56c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce571u);
L_008ce571: ;
    s3_instruction(c, 0x008ce571u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008ce571 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008ce574u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce575u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ce575 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ce579u, 5u, 0xffb3439fe8ull, 0x0ull);
    {   /* 008ce579 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce57eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce57eu);
    s3_instruction(c, 0x008ce57eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce57e CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce580u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce580 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce581u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce589; }  /* 008ce581 JGE 0x8ce589 */
    s3_instruction(c, 0x008ce583u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce584u, 5u, 0x19185be8ull, 0x0ull);
    {   /* 008ce584 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce589u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce589u);
L_008ce589: ;
    s3_instruction(c, 0x008ce589u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008ce589 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008ce58cu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce58du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008ce58d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ce591u, 5u, 0xffb34387e8ull, 0x0ull);
    {   /* 008ce591 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce596u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ce596u);
    s3_instruction(c, 0x008ce596u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ce596 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ce598u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce599u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ce5a1; }  /* 008ce599 JGE 0x8ce5a1 */
    s3_instruction(c, 0x008ce59bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ce59b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce59cu, 5u, 0x191843e8ull, 0x0ull);
    {   /* 008ce59c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce5a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ce5a1u);
L_008ce5a1: ;
    s3_instruction(c, 0x008ce5a1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008ce5a1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ce5a4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008ce5a4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008ce5a7u, 5u, 0xffb37d33e8ull, 0x0ull);
    {   /* 008ce5a7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce5acu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008ce5acu);
    s3_instruction(c, 0x008ce5acu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008ce5ac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008ce5afu, 1u, 0x5full, 0x0ull);
    {   /* 008ce5af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ce5b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008ce5b0 MOV EAX,ESI */
    s3_instruction(c, 0x008ce5b2u, 1u, 0x5eull, 0x0ull);
    {   /* 008ce5b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ce5b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008ce5b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008ce5bau, 1u, 0x5bull, 0x0ull);
    {   /* 008ce5ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ce5bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ce5bb LEAVE */
    s3_instruction(c, 0x008ce5bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce5bc RET */
}
void fn_008ce5bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce5bdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008ce5bd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008ce5c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ce5c1 CDQ */
    s3_instruction(c, 0x008ce5c2u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008ce5c2 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008ce5c7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ce5c7u);  /* 008ce5c7 IDIV ECX */
    s3_instruction(c, 0x008ce5c9u, 2u, 0x646aull, 0x0ull);
    {   /* 008ce5c9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce5cbu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce5cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce5ccu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008ce5cc MOV EAX,EDX */
    s3_instruction(c, 0x008ce5ceu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ce5ce CDQ */
    s3_instruction(c, 0x008ce5cfu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ce5cfu);  /* 008ce5cf IDIV ECX */
    s3_instruction(c, 0x008ce5d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008ce5d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce5d3u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce61f; }  /* 008ce5d3 JE 0x8ce61f */
    s3_instruction(c, 0x008ce5d5u, 3u, 0x1f883ull, 0x0ull);
    {   /* 008ce5d5 CMP EAX,0x1 */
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
    s3_instruction(c, 0x008ce5d8u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce61b; }  /* 008ce5d8 JE 0x8ce61b */
    s3_instruction(c, 0x008ce5dau, 3u, 0x2f883ull, 0x0ull);
    {   /* 008ce5da CMP EAX,0x2 */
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
    s3_instruction(c, 0x008ce5ddu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ce5f6; }  /* 008ce5dd JE 0x8ce5f6 */
    s3_instruction(c, 0x008ce5dfu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ce5f3; }  /* 008ce5df JLE 0x8ce5f3 */
    s3_instruction(c, 0x008ce5e1u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008ce5e1 CMP EAX,0x4 */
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
    s3_instruction(c, 0x008ce5e4u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ce5ef; }  /* 008ce5e4 JLE 0x8ce5ef */
    s3_instruction(c, 0x008ce5e6u, 3u, 0x5f883ull, 0x0ull);
    {   /* 008ce5e6 CMP EAX,0x5 */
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
    s3_instruction(c, 0x008ce5e9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ce5f3; }  /* 008ce5e9 JNE 0x8ce5f3 */
    s3_instruction(c, 0x008ce5ebu, 2u, 0x106aull, 0x0ull);
    {   /* 008ce5eb PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce5edu, 1u, 0x58ull, 0x0ull);
    {   /* 008ce5ed POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008ce5eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce5ee RET */
L_008ce5ef: ;
    s3_instruction(c, 0x008ce5efu, 2u, 0xc6aull, 0x0ull);
    {   /* 008ce5ef PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce5f1u, 1u, 0x58ull, 0x0ull);
    {   /* 008ce5f1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008ce5f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce5f2 RET */
L_008ce5f3: ;
    s3_instruction(c, 0x008ce5f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008ce5f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ce5f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce5f5 RET */
L_008ce5f6: ;
    s3_instruction(c, 0x008ce5f6u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008ce5f6 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008ce5fbu, 6u, 0x2100b0ffull, 0x0ull);
    {   /* 008ce5fb PUSH dword ptr [EAX + 0x2100] */
        uint32_t v_ = rd32((c->r[0] + 0x2100u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce601u, 5u, 0x20f805ull, 0x0ull);
    {   /* 008ce601 ADD EAX,0x20f8 */
        uint32_t a_ = c->r[0], b_ = 0x20f8u;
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
    s3_instruction(c, 0x008ce606u, 1u, 0x50ull, 0x0ull);
    {   /* 008ce606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce607u, 5u, 0xffb47f57e8ull, 0x0ull);
    {   /* 008ce607 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce60cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008ce60cu);
    s3_instruction(c, 0x008ce60cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce60c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce60du, 1u, 0x59ull, 0x0ull);
    {   /* 008ce60d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce60eu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008ce60e LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008ce611u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008ce611 CDQ */
    s3_instruction(c, 0x008ce612u, 2u, 0x286aull, 0x0ull);
    {   /* 008ce612 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce614u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce614 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce615u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8ce615u);  /* 008ce615 IDIV ECX */
    s3_instruction(c, 0x008ce617u, 3u, 0x1ec083ull, 0x0ull);
    {   /* 008ce617 ADD EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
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
    s3_instruction(c, 0x008ce61au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce61a RET */
L_008ce61b: ;
    s3_instruction(c, 0x008ce61bu, 2u, 0x46aull, 0x0ull);
    {   /* 008ce61b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce61du, 1u, 0x58ull, 0x0ull);
    {   /* 008ce61d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008ce61eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce61e RET */
L_008ce61f: ;
    s3_instruction(c, 0x008ce61fu, 2u, 0x86aull, 0x0ull);
    {   /* 008ce61f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce621u, 1u, 0x58ull, 0x0ull);
    {   /* 008ce621 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008ce622u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce622 RET */
}
void fn_008ce623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce623u, 3u, 0x4571ffull, 0x0ull);
    {   /* 008ce623 PUSH dword ptr [ECX + 0x45] */
        uint32_t v_ = rd32((c->r[1] + 0x45u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce626u, 3u, 0x41c183ull, 0x0ull);
    {   /* 008ce626 ADD ECX,0x41 */
        uint32_t a_ = c->r[1], b_ = 0x41u;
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
    s3_instruction(c, 0x008ce629u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce629 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce62au, 5u, 0xffba60aee8ull, 0x0ull);
    {   /* 008ce62a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce62fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce62fu);
    s3_instruction(c, 0x008ce62fu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce62f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce630u, 1u, 0x59ull, 0x0ull);
    {   /* 008ce630 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce631u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce631 RET */
}
void fn_008ce632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce632u, 3u, 0x4d71ffull, 0x0ull);
    {   /* 008ce632 PUSH dword ptr [ECX + 0x4d] */
        uint32_t v_ = rd32((c->r[1] + 0x4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce635u, 3u, 0x49c183ull, 0x0ull);
    {   /* 008ce635 ADD ECX,0x49 */
        uint32_t a_ = c->r[1], b_ = 0x49u;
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
    s3_instruction(c, 0x008ce638u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce638 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce639u, 5u, 0xffba609fe8ull, 0x0ull);
    {   /* 008ce639 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce63eu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce63eu);
    s3_instruction(c, 0x008ce63eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce63e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce63fu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce63f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce640 RET */
}
void fn_008ce641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce641u, 3u, 0x5571ffull, 0x0ull);
    {   /* 008ce641 PUSH dword ptr [ECX + 0x55] */
        uint32_t v_ = rd32((c->r[1] + 0x55u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce644u, 3u, 0x51c183ull, 0x0ull);
    {   /* 008ce644 ADD ECX,0x51 */
        uint32_t a_ = c->r[1], b_ = 0x51u;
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
    s3_instruction(c, 0x008ce647u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce647 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce648u, 5u, 0xffba6090e8ull, 0x0ull);
    {   /* 008ce648 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce64du);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce64du);
    s3_instruction(c, 0x008ce64du, 1u, 0x59ull, 0x0ull);
    {   /* 008ce64d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce64eu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce64e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce64fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce64f RET */
}
void fn_008ce650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce650u, 3u, 0x5d71ffull, 0x0ull);
    {   /* 008ce650 PUSH dword ptr [ECX + 0x5d] */
        uint32_t v_ = rd32((c->r[1] + 0x5du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce653u, 3u, 0x59c183ull, 0x0ull);
    {   /* 008ce653 ADD ECX,0x59 */
        uint32_t a_ = c->r[1], b_ = 0x59u;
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
    s3_instruction(c, 0x008ce656u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce656 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce657u, 5u, 0xffba6081e8ull, 0x0ull);
    {   /* 008ce657 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce65cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce65cu);
    s3_instruction(c, 0x008ce65cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce65c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce65du, 1u, 0x59ull, 0x0ull);
    {   /* 008ce65d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce65eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce65e RET */
}
void fn_008ce65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce65fu, 3u, 0x6d71ffull, 0x0ull);
    {   /* 008ce65f PUSH dword ptr [ECX + 0x6d] */
        uint32_t v_ = rd32((c->r[1] + 0x6du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce662u, 3u, 0x69c183ull, 0x0ull);
    {   /* 008ce662 ADD ECX,0x69 */
        uint32_t a_ = c->r[1], b_ = 0x69u;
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
    s3_instruction(c, 0x008ce665u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce665 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce666u, 5u, 0xffba6072e8ull, 0x0ull);
    {   /* 008ce666 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce66bu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce66bu);
    s3_instruction(c, 0x008ce66bu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce66b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce66cu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce66c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce66du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce66d RET */
}
void fn_008ce66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008ce66eu, 3u, 0x7d71ffull, 0x0ull);
    {   /* 008ce66e PUSH dword ptr [ECX + 0x7d] */
        uint32_t v_ = rd32((c->r[1] + 0x7du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce671u, 3u, 0x79c183ull, 0x0ull);
    {   /* 008ce671 ADD ECX,0x79 */
        uint32_t a_ = c->r[1], b_ = 0x79u;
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
    s3_instruction(c, 0x008ce674u, 1u, 0x51ull, 0x0ull);
    {   /* 008ce674 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ce675u, 5u, 0xffba6063e8ull, 0x0ull);
    {   /* 008ce675 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8ce67au);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008ce67au);
    s3_instruction(c, 0x008ce67au, 1u, 0x59ull, 0x0ull);
    {   /* 008ce67a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce67bu, 1u, 0x59ull, 0x0ull);
    {   /* 008ce67b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ce67cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008ce67c RET */
}
