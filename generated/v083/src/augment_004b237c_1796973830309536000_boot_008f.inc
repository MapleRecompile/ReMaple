#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008f6d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f6d34u, 5u, 0xad5f2cb8ull, 0x0ull);
    c->r[0] = 0xad5f2cu;  /* 008f6d34 MOV EAX,0xad5f2c */
    s3_instruction(c, 0x008f6d39u, 5u, 0x169e5ae8ull, 0x0ull);
    {   /* 008f6d39 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6d3eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f6d3eu);
    s3_instruction(c, 0x008f6d3eu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 008f6d3e SUB ESP,0x18 */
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
    s3_instruction(c, 0x008f6d41u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f6d41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6d43u, 1u, 0x56ull, 0x0ull);
    {   /* 008f6d43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6d44u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f6d44 MOV ESI,ECX */
    s3_instruction(c, 0x008f6d46u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008f6d46 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008f6d49u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008f6d49 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008f6d4cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008f6d4c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008f6d4fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008f6d4f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008f6d52u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6d53u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008f6d53 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f6d56u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6d57u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 008f6d57 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008f6d5au, 5u, 0x1655e8ull, 0x0ull);
    {   /* 008f6d5a CALL 0x8f83b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6d5fu);
        recomp_call(c, 0x8f83b4u);
    }
    s3_verify_return(c, 0x008f6d5fu);
    s3_instruction(c, 0x008f6d5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008f6d5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6d61u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f6d6c; }  /* 008f6d61 JNE 0x8f6d6c */
    s3_instruction(c, 0x008f6d63u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008f6d63 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f6d6au, 2u, 0x3aebull, 0x0ull);
    goto L_008f6da6;  /* 008f6d6a JMP 0x8f6da6 */
L_008f6d6c: ;
    s3_instruction(c, 0x008f6d6cu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 008f6d6c MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008f6d6fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f6d6f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f6d72u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 008f6d72 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x008f6d75u, 4u, 0x8c1548bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[0] * 8u + 0x8u));  /* 008f6d75 MOV EDX,dword ptr [ECX + EAX*0x8 + 0x8] */
    s3_instruction(c, 0x008f6d79u, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 008f6d79 LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x008f6d7cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 008f6d7c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008f6d7fu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 008f6d7f MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x008f6d81u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 008f6d81 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008f6d84u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 008f6d84 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x008f6d87u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 008f6d87 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008f6d8au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008f6d8a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6d8du, 1u, 0x50ull, 0x0ull);
    {   /* 008f6d8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6d8eu, 5u, 0xffb21436e8ull, 0x0ull);
    {   /* 008f6d8e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6d93u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f6d93u);
    s3_instruction(c, 0x008f6d93u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 008f6d93 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008f6d96u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008f6d96 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6d99u, 1u, 0x50ull, 0x0ull);
    {   /* 008f6d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f6d9au, 5u, 0xffb2142ae8ull, 0x0ull);
    {   /* 008f6d9a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6d9fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f6d9fu);
    s3_instruction(c, 0x008f6d9fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008f6d9f MOV dword ptr [EBP + -0x4],0x2 */
L_008f6da6: ;
    s3_instruction(c, 0x008f6da6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008f6da6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f6da9u, 5u, 0xffb0f531e8ull, 0x0ull);
    {   /* 008f6da9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6daeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f6daeu);
    s3_instruction(c, 0x008f6daeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008f6dae OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f6db2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008f6db2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f6db5u, 5u, 0xffb0f525e8ull, 0x0ull);
    {   /* 008f6db5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f6dbau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f6dbau);
    s3_instruction(c, 0x008f6dbau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f6dba MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f6dbdu, 1u, 0x5eull, 0x0ull);
    {   /* 008f6dbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f6dbeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f6dbe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f6dc5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f6dc5 LEAVE */
    s3_instruction(c, 0x008f6dc6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008f6dc6 RET 0x10 */
}
void fn_008f80e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f80e6u, 5u, 0xad622bb8ull, 0x0ull);
    c->r[0] = 0xad622bu;  /* 008f80e6 MOV EAX,0xad622b */
    s3_instruction(c, 0x008f80ebu, 5u, 0x168aa8e8ull, 0x0ull);
    {   /* 008f80eb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f80f0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008f80f0u);
    s3_instruction(c, 0x008f80f0u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 008f80f0 SUB ESP,0x3c */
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
    s3_instruction(c, 0x008f80f3u, 2u, 0xd233ull, 0x0ull);
    {   /* 008f80f3 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f80f5u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 008f80f5 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x008f80f8u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 008f80f8 MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x008f80fbu, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 008f80fb MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x008f80feu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 008f80fe MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x008f8101u, 7u, 0xaf1218d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xaf1218u));  /* 008f8101 MOV dword ptr [EBP + -0x30],0xaf1218 */
    s3_instruction(c, 0x008f8108u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 008f8108 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x008f810bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 008f810b ADD ECX,0x8 */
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
    s3_instruction(c, 0x008f810eu, 2u, 0xc23bull, 0x0ull);
    {   /* 008f810e CMP EAX,EDX */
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
    s3_instruction(c, 0x008f8110u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008f8110 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f8117u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 008f8117 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x008f811au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f8133; }  /* 008f811a JE 0x8f8133 */
    s3_instruction(c, 0x008f811cu, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 008f811c MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x008f811fu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 008f811f LEA ECX,dword ptr [EAX + ECX*0x4] */
L_008f8122: ;
    s3_instruction(c, 0x008f8122u, 2u, 0xc13bull, 0x0ull);
    {   /* 008f8122 CMP EAX,ECX */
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
    s3_instruction(c, 0x008f8124u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008f8133; }  /* 008f8124 JAE 0x8f8133 */
    s3_instruction(c, 0x008f8126u, 2u, 0x1039ull, 0x0ull);
    {   /* 008f8126 CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008f8128u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f812f; }  /* 008f8128 JNE 0x8f812f */
    s3_instruction(c, 0x008f812au, 3u, 0x4c083ull, 0x0ull);
    {   /* 008f812a ADD EAX,0x4 */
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
    s3_instruction(c, 0x008f812du, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f8122;  /* 008f812d JMP 0x8f8122 */
L_008f812f: ;
    s3_instruction(c, 0x008f812fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008f812f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008f8131u, 2u, 0x2ebull, 0x0ull);
    goto L_008f8135;  /* 008f8131 JMP 0x8f8135 */
L_008f8133: ;
    s3_instruction(c, 0x008f8133u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f8133 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f8135: ;
    s3_instruction(c, 0x008f8135u, 2u, 0xc23bull, 0x0ull);
    {   /* 008f8135 CMP EAX,EDX */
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
    s3_instruction(c, 0x008f8137u, 1u, 0x53ull, 0x0ull);
    {   /* 008f8137 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8138u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008f8138 MOV EBX,EAX */
    s3_instruction(c, 0x008f813au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008f813a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008f813du, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_008f81d1; }  /* 008f813d JE 0x8f81d1 */
    s3_instruction(c, 0x008f8143u, 1u, 0x56ull, 0x0ull);
    {   /* 008f8143 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8144u, 1u, 0x57ull, 0x0ull);
    {   /* 008f8144 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8145u, 2u, 0x2ebull, 0x0ull);
    goto L_008f8149;  /* 008f8145 JMP 0x8f8149 */
L_008f8147: ;
    s3_instruction(c, 0x008f8147u, 2u, 0xd233ull, 0x0ull);
    {   /* 008f8147 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008f8149: ;
    s3_instruction(c, 0x008f8149u, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 008f8149 MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x008f814cu, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 008f814c MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x008f814fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008f814f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008f8152u, 3u, 0xcc383ull, 0x0ull);
    {   /* 008f8152 ADD EBX,0xc */
        uint32_t a_ = c->r[3], b_ = 0xcu;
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
    s3_instruction(c, 0x008f8155u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 008f8155 MOV ESI,EBX */
    s3_instruction(c, 0x008f8157u, 3u, 0xb87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffb8u);  /* 008f8157 LEA EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008f815au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f815a MOVSD */
    s3_instruction(c, 0x008f815bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f815b MOVSD */
    s3_instruction(c, 0x008f815cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f815c MOVSD */
    s3_instruction(c, 0x008f815du, 3u, 0x10438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x10u);  /* 008f815d LEA EAX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x008f8160u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8161u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008f8161 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008f8164u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008f8164 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008f8168u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f8168 MOVSD */
    s3_instruction(c, 0x008f8169u, 5u, 0xffb2005be8ull, 0x0ull);
    {   /* 008f8169 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f816eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f816eu);
    s3_instruction(c, 0x008f816eu, 3u, 0x14c383ull, 0x0ull);
    {   /* 008f816e ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x008f8171u, 1u, 0x53ull, 0x0ull);
    {   /* 008f8171 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8172u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008f8172 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f8175u, 5u, 0xffb2004fe8ull, 0x0ull);
    {   /* 008f8175 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f817au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f817au);
    s3_instruction(c, 0x008f817au, 3u, 0x1075ffull, 0x0ull);
    {   /* 008f817a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f817du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008f817d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008f8180u, 3u, 0x8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 008f8180 MOV ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008f8183u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008f8183 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8186u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008f8186 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008f8189u, 1u, 0x50ull, 0x0ull);
    {   /* 008f8189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f818au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 008f818a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8f8190u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008f8190u);
    s3_instruction(c, 0x008f8190u, 2u, 0xc085ull, 0x0ull);
    {   /* 008f8190 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8192u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f819e; }  /* 008f8192 JE 0x8f819e */
    s3_instruction(c, 0x008f8194u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008f8194 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f8197u, 5u, 0xffc4115ee8ull, 0x0ull);
    {   /* 008f8197 CALL 0x5392fa */
        c->r[4] -= 4; wr32(c->r[4], 0x8f819cu);
        recomp_call(c, 0x5392fau);
    }
    s3_verify_return(c, 0x008f819cu);
    s3_instruction(c, 0x008f819cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008f819c MOV dword ptr [EAX],ESI */
L_008f819e: ;
    s3_instruction(c, 0x008f819eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008f819e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008f81a1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008f81a1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008f81a5u, 5u, 0xffb0e135e8ull, 0x0ull);
    {   /* 008f81a5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f81aau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f81aau);
    s3_instruction(c, 0x008f81aau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008f81aa LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008f81adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008f81ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008f81b1u, 5u, 0xffb0e129e8ull, 0x0ull);
    {   /* 008f81b1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8f81b6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008f81b6u);
    s3_instruction(c, 0x008f81b6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008f81b6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008f81b9u, 2u, 0x6aull, 0x0ull);
    {   /* 008f81b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f81bbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008f81bb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f81beu, 1u, 0x50ull, 0x0ull);
    {   /* 008f81be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f81bfu, 5u, 0x397e8ull, 0x0ull);
    {   /* 008f81bf CALL 0x8f855b */
        c->r[4] -= 4; wr32(c->r[4], 0x8f81c4u);
        CALL_FN(008f855b);
    }
    s3_verify_return(c, 0x008f81c4u);
    s3_instruction(c, 0x008f81c4u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 008f81c4 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008f81c7u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008f81c7 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f81c9u, 6u, 0xffffff78850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008f8147; }  /* 008f81c9 JNE 0x8f8147 */
    s3_instruction(c, 0x008f81cfu, 1u, 0x5full, 0x0ull);
    {   /* 008f81cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f81d0u, 1u, 0x5eull, 0x0ull);
    {   /* 008f81d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_008f81d1: ;
    s3_instruction(c, 0x008f81d1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008f81d1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f81d4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008f81d4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f81d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008f81d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f81d8u, 5u, 0x34e8ull, 0x0ull);
    {   /* 008f81d8 CALL 0x8f8211 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f81ddu);
        CALL_FN(008f8211);
    }
    s3_verify_return(c, 0x008f81ddu);
    s3_instruction(c, 0x008f81ddu, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 008f81dd MOV dword ptr [EBP + -0x1c],0x1 */
    s3_instruction(c, 0x008f81e4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008f81e4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f81e8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008f81e8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008f81ebu, 7u, 0xaf1218d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xaf1218u));  /* 008f81eb MOV dword ptr [EBP + -0x30],0xaf1218 */
    s3_instruction(c, 0x008f81f2u, 5u, 0xffb4d98fe8ull, 0x0ull);
    {   /* 008f81f2 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f81f7u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008f81f7u);
    s3_instruction(c, 0x008f81f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008f81f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008f81fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008f81fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008f81fdu, 1u, 0x5bull, 0x0ull);
    {   /* 008f81fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f81feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008f81fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008f8205u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008f8205 LEAVE */
    s3_instruction(c, 0x008f8206u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008f8206 RET 0xc */
}
void fn_008f8211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f8211u, 2u, 0xc033ull, 0x0ull);
    {   /* 008f8211 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8213u, 1u, 0x56ull, 0x0ull);
    {   /* 008f8213 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8214u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008f8214 MOV ESI,ECX */
    s3_instruction(c, 0x008f8216u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 008f8216 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x008f8219u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 008f8219 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x008f821cu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 008f821c MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x008f821fu, 6u, 0xaf121806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1218u));  /* 008f821f MOV dword ptr [ESI],0xaf1218 */
    s3_instruction(c, 0x008f8225u, 5u, 0xffb4d95ce8ull, 0x0ull);
    {   /* 008f8225 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f822au);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x008f822au);
    s3_instruction(c, 0x008f822au, 4u, 0x82474ffull, 0x0ull);
    {   /* 008f822a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f822eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008f822e MOV ECX,ESI */
    s3_instruction(c, 0x008f8230u, 5u, 0xffce3f90e8ull, 0x0ull);
    {   /* 008f8230 CALL 0x5dc1c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8235u);
        recomp_call(c, 0x5dc1c5u);
    }
    s3_verify_return(c, 0x008f8235u);
    s3_instruction(c, 0x008f8235u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008f8235 MOV EAX,ESI */
    s3_instruction(c, 0x008f8237u, 1u, 0x5eull, 0x0ull);
    {   /* 008f8237 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f8238u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008f8238 RET 0x4 */
}
void fn_008f855b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008f855bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008f855b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008f855fu, 1u, 0x53ull, 0x0ull);
    {   /* 008f855f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8560u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 008f8560 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x008f8562u, 1u, 0x56ull, 0x0ull);
    {   /* 008f8562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8563u, 1u, 0x57ull, 0x0ull);
    {   /* 008f8563 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f8564u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f8564 MOV EDI,ECX */
    s3_instruction(c, 0x008f8566u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 008f8566 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x008f8569u, 2u, 0xc985ull, 0x0ull);
    {   /* 008f8569 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f856bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f8571; }  /* 008f856b JE 0x8f8571 */
    s3_instruction(c, 0x008f856du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008f856d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008f856fu, 2u, 0x37ebull, 0x0ull);
    goto L_008f85a8;  /* 008f856f JMP 0x8f85a8 */
L_008f8571: ;
    s3_instruction(c, 0x008f8571u, 3u, 0x2083ull, 0x0ull);
    {   /* 008f8571 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8574u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 008f8574 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x008f8577u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 008f8577 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x008f857au, 2u, 0x56aull, 0x0ull);
    {   /* 008f857a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f857cu, 1u, 0x50ull, 0x0ull);
    {   /* 008f857c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f857du, 5u, 0x168a82e8ull, 0x0ull);
    {   /* 008f857d CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f8582u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x008f8582u);
    s3_instruction(c, 0x008f8582u, 2u, 0xd233ull, 0x0ull);
    {   /* 008f8582 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f8584u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x8f8584u);  /* 008f8584 DIV ESI */
    s3_instruction(c, 0x008f8586u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008f8586 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008f8589u, 1u, 0x59ull, 0x0ull);
    {   /* 008f8589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f858au, 1u, 0x59ull, 0x0ull);
    {   /* 008f858a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008f858bu, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 008f858b LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x008f858fu, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 008f858f LEA EAX,dword ptr [EAX + ESI*0x4] */
L_008f8592: ;
    s3_instruction(c, 0x008f8592u, 2u, 0xc83bull, 0x0ull);
    {   /* 008f8592 CMP ECX,EAX */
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
    s3_instruction(c, 0x008f8594u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008f85a8; }  /* 008f8594 JAE 0x8f85a8 */
    s3_instruction(c, 0x008f8596u, 3u, 0x3983ull, 0x0ull);
    {   /* 008f8596 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008f8599u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008f85a0; }  /* 008f8599 JNE 0x8f85a0 */
    s3_instruction(c, 0x008f859bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008f859b ADD ECX,0x4 */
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
    s3_instruction(c, 0x008f859eu, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008f8592;  /* 008f859e JMP 0x8f8592 */
L_008f85a0: ;
    s3_instruction(c, 0x008f85a0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008f85a0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008f85a2u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 008f85a2 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x008f85a6u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008f85a6 MOV dword ptr [ECX],EAX */
L_008f85a8: ;
    s3_instruction(c, 0x008f85a8u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 008f85a8 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x008f85acu, 2u, 0xc985ull, 0x0ull);
    {   /* 008f85ac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008f85aeu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008f85d7; }  /* 008f85ae JE 0x8f85d7 */
    s3_instruction(c, 0x008f85b0u, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 008f85b0 LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008f85b3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008f85b3 MOV ESI,EAX */
    s3_instruction(c, 0x008f85b5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008f85b5 MOV EDI,ECX */
    s3_instruction(c, 0x008f85b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f85b7 MOVSD */
    s3_instruction(c, 0x008f85b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f85b8 MOVSD */
    s3_instruction(c, 0x008f85b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f85b9 MOVSD */
    s3_instruction(c, 0x008f85bau, 3u, 0x10c083ull, 0x0ull);
    {   /* 008f85ba ADD EAX,0x10 */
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
    s3_instruction(c, 0x008f85bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008f85bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f85beu, 3u, 0x10c183ull, 0x0ull);
    {   /* 008f85be ADD ECX,0x10 */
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
    s3_instruction(c, 0x008f85c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008f85c1 MOVSD */
    s3_instruction(c, 0x008f85c2u, 5u, 0xffb1fc02e8ull, 0x0ull);
    {   /* 008f85c2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f85c7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f85c7u);
    s3_instruction(c, 0x008f85c7u, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 008f85c7 LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x008f85cau, 1u, 0x50ull, 0x0ull);
    {   /* 008f85ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008f85cbu, 4u, 0x1824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x18u));  /* 008f85cb MOV EAX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x008f85cfu, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 008f85cf LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008f85d2u, 5u, 0xffb1fbf2e8ull, 0x0ull);
    {   /* 008f85d2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8f85d7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008f85d7u);
L_008f85d7: ;
    s3_instruction(c, 0x008f85d7u, 1u, 0x5full, 0x0ull);
    {   /* 008f85d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008f85d8u, 1u, 0x5eull, 0x0ull);
    {   /* 008f85d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008f85d9u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 008f85d9 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x008f85dcu, 1u, 0x5bull, 0x0ull);
    {   /* 008f85dc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008f85ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008f85dd RET 0x8 */
}
