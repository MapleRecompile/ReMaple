#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10517f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10517f5fu, 2u, 0x186aull, 0x0ull);
    {   /* 10517f5f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517f61u, 5u, 0x105593a868ull, 0x0ull);
    {   /* 10517f61 PUSH 0x105593a8 */
        uint32_t v_ = 0x105593a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517f66u, 5u, 0x29c5e8ull, 0x0ull);
    {   /* 10517f66 CALL 0x1051a930 */
        c->r[4] -= 4; wr32(c->r[4], 0x10517f6bu);
        recomp_call(c, 0x1051a930u);
    }
    s3_verify_return(c, 0x10517f6bu);
    s3_instruction(c, 0x10517f6bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 10517f6b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517f6du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 10517f6d MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x10517f70u, 5u, 0x3679e8ull, 0x0ull);
    {   /* 10517f70 CALL 0x1051b5ee */
        c->r[4] -= 4; wr32(c->r[4], 0x10517f75u);
        recomp_call(c, 0x1051b5eeu);
    }
    s3_verify_return(c, 0x10517f75u);
    s3_instruction(c, 0x10517f75u, 3u, 0x64708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x64u));  /* 10517f75 MOV ESI,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x10517f78u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 10517f78 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x10517f7bu, 6u, 0x1057a99c353bull, 0x0ull);
    {   /* 10517f7b CMP ESI,dword ptr [0x1057a99c] */
        uint32_t a_ = c->r[6], b_ = rd32(0x1057a99cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517f81u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10517f8d; }  /* 10517f81 JE 0x10517f8d */
    s3_instruction(c, 0x10517f83u, 5u, 0x4b7ae8ull, 0x0ull);
    {   /* 10517f83 CALL 0x1051cb02 */
        c->r[4] -= 4; wr32(c->r[4], 0x10517f88u);
        recomp_call(c, 0x1051cb02u);
    }
    s3_verify_return(c, 0x10517f88u);
    s3_instruction(c, 0x10517f88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 10517f88 MOV ESI,EAX */
    s3_instruction(c, 0x10517f8au, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 10517f8a MOV dword ptr [EBP + -0x1c],ESI */
L_10517f8d: ;
    s3_instruction(c, 0x10517f8du, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 10517f8d MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x10517f90u, 2u, 0xc33bull, 0x0ull);
    {   /* 10517f90 CMP EAX,EBX */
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
    s3_instruction(c, 0x10517f92u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10517fc5; }  /* 10517f92 JNE 0x10517fc5 */
    s3_instruction(c, 0x10517f94u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10517f94 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10517f97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10517f97 MOV ECX,EAX */
    s3_instruction(c, 0x10517f99u, 3u, 0x183966ull, 0x0ull);
    {   /* 10517f99 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517f9cu, 6u, 0xd3840full, 0x0ull);
    if (c->eflags_zf) { goto L_10518075; }  /* 10517f9c JE 0x10518075 */
L_10517fa2: ;
    s3_instruction(c, 0x10517fa2u, 2u, 0xd233ull, 0x0ull);
    {   /* 10517fa2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517fa4u, 3u, 0x118b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 10517fa4 MOV DX,word ptr [ECX] */
    s3_instruction(c, 0x10517fa7u, 4u, 0x41fa8366ull, 0x0ull);
    {   /* 10517fa7 CMP DX,0x41 */
        uint32_t a_ = (uint16_t)c->r[2], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517fabu, 2u, 0xc72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10517fb9; }  /* 10517fab JB 0x10517fb9 */
    s3_instruction(c, 0x10517fadu, 4u, 0x5afa8366ull, 0x0ull);
    {   /* 10517fad CMP DX,0x5a */
        uint32_t a_ = (uint16_t)c->r[2], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517fb1u, 2u, 0x677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10517fb9; }  /* 10517fb1 JA 0x10517fb9 */
    s3_instruction(c, 0x10517fb3u, 3u, 0x20c283ull, 0x0ull);
    {   /* 10517fb3 ADD EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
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
    s3_instruction(c, 0x10517fb6u, 3u, 0x118966ull, 0x0ull);
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[2]));  /* 10517fb6 MOV word ptr [ECX],DX */
L_10517fb9: ;
    s3_instruction(c, 0x10517fb9u, 1u, 0x41ull, 0x0ull);
    {   /* 10517fb9 INC ECX */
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
    s3_instruction(c, 0x10517fbau, 1u, 0x41ull, 0x0ull);
    {   /* 10517fba INC ECX */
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
    s3_instruction(c, 0x10517fbbu, 3u, 0x193966ull, 0x0ull);
    {   /* 10517fbb CMP word ptr [ECX],BX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517fbeu, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10517fa2; }  /* 10517fbe JNE 0x10517fa2 */
    s3_instruction(c, 0x10517fc0u, 5u, 0xb0e9ull, 0x0ull);
    goto L_10518075;  /* 10517fc0 JMP 0x10518075 */
L_10517fc5: ;
    s3_instruction(c, 0x10517fc5u, 3u, 0x476ffull, 0x0ull);
    {   /* 10517fc5 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fc8u, 1u, 0x53ull, 0x0ull);
    {   /* 10517fc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fc9u, 1u, 0x53ull, 0x0ull);
    {   /* 10517fc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fcau, 2u, 0xff6aull, 0x0ull);
    {   /* 10517fca PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fccu, 3u, 0x875ffull, 0x0ull);
    {   /* 10517fcc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fcfu, 5u, 0x10068ull, 0x0ull);
    {   /* 10517fcf PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 10517fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10517fd5u, 5u, 0x5a69e8ull, 0x0ull);
    {   /* 10517fd5 CALL 0x1051da43 */
        c->r[4] -= 4; wr32(c->r[4], 0x10517fdau);
        recomp_call(c, 0x1051da43u);
    }
    s3_verify_return(c, 0x10517fdau);
    s3_instruction(c, 0x10517fdau, 3u, 0x1cc483ull, 0x0ull);
    {   /* 10517fda ADD ESP,0x1c */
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
    s3_instruction(c, 0x10517fddu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 10517fdd MOV EDI,EAX */
    s3_instruction(c, 0x10517fdfu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 10517fdf MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x10517fe2u, 2u, 0xfb3bull, 0x0ull);
    {   /* 10517fe2 CMP EDI,EBX */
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
    s3_instruction(c, 0x10517fe4u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_10518072; }  /* 10517fe4 JE 0x10518072 */
    s3_instruction(c, 0x10517feau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 10517fea MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x10517fedu, 3u, 0x3f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7]);  /* 10517fed LEA EAX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x10517ff0u, 3u, 0x3c083ull, 0x0ull);
    {   /* 10517ff0 ADD EAX,0x3 */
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
    s3_instruction(c, 0x10517ff3u, 3u, 0xfce083ull, 0x0ull);
    {   /* 10517ff3 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10517ff6u, 5u, 0xfffffba5e8ull, 0x0ull);
    {   /* 10517ff6 CALL 0x10517ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10517ffbu);
        recomp_call(c, 0x10517ba0u);
    }
    s3_verify_return(c, 0x10517ffbu);
    s3_instruction(c, 0x10517ffbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 10517ffb MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x10517ffeu, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 10517ffe MOV EBX,ESP */
    s3_instruction(c, 0x10518000u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 10518000 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x10518003u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 10518003 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518007u, 2u, 0x18ebull, 0x0ull);
    goto L_10518021;  /* 10518007 JMP 0x10518021 */
L_10518021: ;
    s3_instruction(c, 0x10518021u, 2u, 0xdb85ull, 0x0ull);
    {   /* 10518021 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518023u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051803c; }  /* 10518023 JNE 0x1051803c */
    s3_instruction(c, 0x10518025u, 3u, 0x3f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7]);  /* 10518025 LEA EAX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x10518028u, 1u, 0x50ull, 0x0ull);
    {   /* 10518028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518029u, 5u, 0x11cde8ull, 0x0ull);
    {   /* 10518029 CALL 0x105191fb */
        c->r[4] -= 4; wr32(c->r[4], 0x1051802eu);
        recomp_call(c, 0x105191fbu);
    }
    s3_verify_return(c, 0x1051802eu);
    s3_instruction(c, 0x1051802eu, 1u, 0x59ull, 0x0ull);
    {   /* 1051802e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1051802fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1051802f MOV EBX,EAX */
    s3_instruction(c, 0x10518031u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 10518031 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x10518038u, 2u, 0xdb85ull, 0x0ull);
    {   /* 10518038 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051803au, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518065; }  /* 1051803a JE 0x10518065 */
L_1051803c: ;
    s3_instruction(c, 0x1051803cu, 3u, 0x476ffull, 0x0ull);
    {   /* 1051803c PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051803fu, 1u, 0x57ull, 0x0ull);
    {   /* 1051803f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518040u, 1u, 0x53ull, 0x0ull);
    {   /* 10518040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518041u, 2u, 0xff6aull, 0x0ull);
    {   /* 10518041 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518043u, 3u, 0x875ffull, 0x0ull);
    {   /* 10518043 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518046u, 5u, 0x10068ull, 0x0ull);
    {   /* 10518046 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051804bu, 3u, 0x1476ffull, 0x0ull);
    {   /* 1051804b PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051804eu, 5u, 0x59f0e8ull, 0x0ull);
    {   /* 1051804e CALL 0x1051da43 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518053u);
        recomp_call(c, 0x1051da43u);
    }
    s3_verify_return(c, 0x10518053u);
    s3_instruction(c, 0x10518053u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 10518053 ADD ESP,0x1c */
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
    s3_instruction(c, 0x10518056u, 2u, 0xc085ull, 0x0ull);
    {   /* 10518056 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518058u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518065; }  /* 10518058 JE 0x10518065 */
    s3_instruction(c, 0x1051805au, 1u, 0x53ull, 0x0ull);
    {   /* 1051805a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051805bu, 3u, 0x875ffull, 0x0ull);
    {   /* 1051805b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051805eu, 5u, 0xfffffeb6e8ull, 0x0ull);
    {   /* 1051805e CALL 0x10517f19 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518063u);
        recomp_call(c, 0x10517f19u);
    }
    s3_verify_return(c, 0x10518063u);
    s3_instruction(c, 0x10518063u, 1u, 0x59ull, 0x0ull);
    {   /* 10518063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10518064u, 1u, 0x59ull, 0x0ull);
    {   /* 10518064 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_10518065: ;
    s3_instruction(c, 0x10518065u, 4u, 0xe07d83ull, 0x0ull);
    {   /* 10518065 CMP dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x10518069u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518072; }  /* 10518069 JE 0x10518072 */
    s3_instruction(c, 0x1051806bu, 1u, 0x53ull, 0x0ull);
    {   /* 1051806b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051806cu, 5u, 0x7b4e8ull, 0x0ull);
    {   /* 1051806c CALL 0x10518825 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518071u);
        recomp_call(c, 0x10518825u);
    }
    s3_verify_return(c, 0x10518071u);
    s3_instruction(c, 0x10518071u, 1u, 0x59ull, 0x0ull);
    {   /* 10518071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_10518072: ;
    s3_instruction(c, 0x10518072u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10518072 MOV EAX,dword ptr [EBP + 0x8] */
L_10518075: ;
    s3_instruction(c, 0x10518075u, 3u, 0xcc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffccu);  /* 10518075 LEA ESP,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10518078u, 5u, 0x28eee8ull, 0x0ull);
    {   /* 10518078 CALL 0x1051a96b */
        c->r[4] -= 4; wr32(c->r[4], 0x1051807du);
        recomp_call(c, 0x1051a96bu);
    }
    s3_verify_return(c, 0x1051807du);
    s3_instruction(c, 0x1051807du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051807d RET */
}
void fn_10518108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10518108u, 1u, 0x55ull, 0x0ull);
    {   /* 10518108 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518109u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10518109 MOV EBP,ESP */
    s3_instruction(c, 0x1051810bu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 1051810b SUB ESP,0x20 */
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
    s3_instruction(c, 0x1051810eu, 1u, 0x53ull, 0x0ull);
    {   /* 1051810e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051810fu, 1u, 0x56ull, 0x0ull);
    {   /* 1051810f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518110u, 1u, 0x57ull, 0x0ull);
    {   /* 10518110 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518111u, 5u, 0x34d8e8ull, 0x0ull);
    {   /* 10518111 CALL 0x1051b5ee */
        c->r[4] -= 4; wr32(c->r[4], 0x10518116u);
        recomp_call(c, 0x1051b5eeu);
    }
    s3_verify_return(c, 0x10518116u);
    s3_instruction(c, 0x10518116u, 3u, 0x64588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x64u));  /* 10518116 MOV EBX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x10518119u, 6u, 0x1057a99c1d3bull, 0x0ull);
    {   /* 10518119 CMP EBX,dword ptr [0x1057a99c] */
        uint32_t a_ = c->r[3], b_ = rd32(0x1057a99cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051811fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518128; }  /* 1051811f JE 0x10518128 */
    s3_instruction(c, 0x10518121u, 5u, 0x49dce8ull, 0x0ull);
    {   /* 10518121 CALL 0x1051cb02 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518126u);
        recomp_call(c, 0x1051cb02u);
    }
    s3_verify_return(c, 0x10518126u);
    s3_instruction(c, 0x10518126u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 10518126 MOV EBX,EAX */
L_10518128: ;
    s3_instruction(c, 0x10518128u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 10518128 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1051812bu, 4u, 0xf86583ull, 0x0ull);
    {   /* 1051812b AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051812fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 1051812f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518133u, 2u, 0xf633ull, 0x0ull);
    {   /* 10518133 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518135u, 3u, 0x378b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 10518135 MOV SI,word ptr [EDI] */
    s3_instruction(c, 0x10518138u, 3u, 0x2c783ull, 0x0ull);
    {   /* 10518138 ADD EDI,0x2 */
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
    s3_instruction(c, 0x1051813bu, 2u, 0x7ebull, 0x0ull);
    goto L_10518144;  /* 1051813b JMP 0x10518144 */
L_1051813d: ;
    s3_instruction(c, 0x1051813du, 2u, 0xf633ull, 0x0ull);
    {   /* 1051813d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051813fu, 3u, 0x378b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 1051813f MOV SI,word ptr [EDI] */
    s3_instruction(c, 0x10518142u, 1u, 0x47ull, 0x0ull);
    {   /* 10518142 INC EDI */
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
    s3_instruction(c, 0x10518143u, 1u, 0x47ull, 0x0ull);
    {   /* 10518143 INC EDI */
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
L_10518144: ;
    s3_instruction(c, 0x10518144u, 2u, 0x86aull, 0x0ull);
    {   /* 10518144 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518146u, 1u, 0x56ull, 0x0ull);
    {   /* 10518146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518147u, 1u, 0x53ull, 0x0ull);
    {   /* 10518147 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518148u, 5u, 0x5db8e8ull, 0x0ull);
    {   /* 10518148 CALL 0x1051df05 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051814du);
        recomp_call(c, 0x1051df05u);
    }
    s3_verify_return(c, 0x1051814du);
    s3_instruction(c, 0x1051814du, 3u, 0xcc483ull, 0x0ull);
    {   /* 1051814d ADD ESP,0xc */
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
    s3_instruction(c, 0x10518150u, 2u, 0xc085ull, 0x0ull);
    {   /* 10518150 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518152u, 2u, 0xe975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1051813d; }  /* 10518152 JNE 0x1051813d */
    s3_instruction(c, 0x10518154u, 4u, 0x2dfe8366ull, 0x0ull);
    {   /* 10518154 CMP SI,0x2d */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518158u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10518160; }  /* 10518158 JNE 0x10518160 */
    s3_instruction(c, 0x1051815au, 4u, 0x2144d83ull, 0x0ull);
    {   /* 1051815a OR dword ptr [EBP + 0x14],0x2 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051815eu, 2u, 0x6ebull, 0x0ull);
    goto L_10518166;  /* 1051815e JMP 0x10518166 */
L_10518160: ;
    s3_instruction(c, 0x10518160u, 4u, 0x2bfe8366ull, 0x0ull);
    {   /* 10518160 CMP SI,0x2b */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518164u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051816b; }  /* 10518164 JNE 0x1051816b */
L_10518166: ;
    s3_instruction(c, 0x10518166u, 3u, 0x378b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 10518166 MOV SI,word ptr [EDI] */
    s3_instruction(c, 0x10518169u, 1u, 0x47ull, 0x0ull);
    {   /* 10518169 INC EDI */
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
    s3_instruction(c, 0x1051816au, 1u, 0x47ull, 0x0ull);
    {   /* 1051816a INC EDI */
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
L_1051816b: ;
    s3_instruction(c, 0x1051816bu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1051816b MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1051816eu, 2u, 0xc085ull, 0x0ull);
    {   /* 1051816e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518170u, 6u, 0x1d08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_10518346; }  /* 10518170 JL 0x10518346 */
    s3_instruction(c, 0x10518176u, 3u, 0x1f883ull, 0x0ull);
    {   /* 10518176 CMP EAX,0x1 */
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
    s3_instruction(c, 0x10518179u, 6u, 0x1c7840full, 0x0ull);
    if (c->eflags_zf) { goto L_10518346; }  /* 10518179 JE 0x10518346 */
    s3_instruction(c, 0x1051817fu, 3u, 0x24f883ull, 0x0ull);
    {   /* 1051817f CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518182u, 6u, 0x1be8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_10518346; }  /* 10518182 JG 0x10518346 */
    s3_instruction(c, 0x10518188u, 2u, 0xc085ull, 0x0ull);
    {   /* 10518188 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051818au, 2u, 0x106aull, 0x0ull);
    {   /* 1051818a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051818cu, 1u, 0x5bull, 0x0ull);
    {   /* 1051818c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1051818du, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105181be; }  /* 1051818d JNE 0x105181be */
    s3_instruction(c, 0x1051818fu, 1u, 0x56ull, 0x0ull);
    {   /* 1051818f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518190u, 5u, 0x5bfae8ull, 0x0ull);
    {   /* 10518190 CALL 0x1051dd8f */
        c->r[4] -= 4; wr32(c->r[4], 0x10518195u);
        recomp_call(c, 0x1051dd8fu);
    }
    s3_verify_return(c, 0x10518195u);
    s3_instruction(c, 0x10518195u, 2u, 0xc085ull, 0x0ull);
    {   /* 10518195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518197u, 1u, 0x59ull, 0x0ull);
    {   /* 10518197 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10518198u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_105181a3; }  /* 10518198 JE 0x105181a3 */
    s3_instruction(c, 0x1051819au, 7u, 0xa1045c7ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(0xau));  /* 1051819a MOV dword ptr [EBP + 0x10],0xa */
    s3_instruction(c, 0x105181a1u, 2u, 0x41ebull, 0x0ull);
    goto L_105181e4;  /* 105181a1 JMP 0x105181e4 */
L_105181a3: ;
    s3_instruction(c, 0x105181a3u, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 105181a3 MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x105181a6u, 4u, 0x783d66ull, 0x0ull);
    {   /* 105181a6 CMP AX,0x78 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105181aau, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_105181bb; }  /* 105181aa JE 0x105181bb */
    s3_instruction(c, 0x105181acu, 4u, 0x583d66ull, 0x0ull);
    {   /* 105181ac CMP AX,0x58 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105181b0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_105181bb; }  /* 105181b0 JE 0x105181bb */
    s3_instruction(c, 0x105181b2u, 7u, 0x81045c7ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(0x8u));  /* 105181b2 MOV dword ptr [EBP + 0x10],0x8 */
    s3_instruction(c, 0x105181b9u, 2u, 0x29ebull, 0x0ull);
    goto L_105181e4;  /* 105181b9 JMP 0x105181e4 */
L_105181bb: ;
    s3_instruction(c, 0x105181bbu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 105181bb MOV dword ptr [EBP + 0x10],EBX */
L_105181be: ;
    s3_instruction(c, 0x105181beu, 3u, 0x105d39ull, 0x0ull);
    {   /* 105181be CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x105181c1u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105181e4; }  /* 105181c1 JNE 0x105181e4 */
    s3_instruction(c, 0x105181c3u, 1u, 0x56ull, 0x0ull);
    {   /* 105181c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105181c4u, 5u, 0x5bc6e8ull, 0x0ull);
    {   /* 105181c4 CALL 0x1051dd8f */
        c->r[4] -= 4; wr32(c->r[4], 0x105181c9u);
        recomp_call(c, 0x1051dd8fu);
    }
    s3_verify_return(c, 0x105181c9u);
    s3_instruction(c, 0x105181c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 105181c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105181cbu, 1u, 0x59ull, 0x0ull);
    {   /* 105181cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105181ccu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105181e4; }  /* 105181cc JNE 0x105181e4 */
    s3_instruction(c, 0x105181ceu, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 105181ce MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x105181d1u, 4u, 0x783d66ull, 0x0ull);
    {   /* 105181d1 CMP AX,0x78 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105181d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_105181dd; }  /* 105181d5 JE 0x105181dd */
    s3_instruction(c, 0x105181d7u, 4u, 0x583d66ull, 0x0ull);
    {   /* 105181d7 CMP AX,0x58 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105181dbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105181e4; }  /* 105181db JNE 0x105181e4 */
L_105181dd: ;
    s3_instruction(c, 0x105181ddu, 1u, 0x47ull, 0x0ull);
    {   /* 105181dd INC EDI */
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
    s3_instruction(c, 0x105181deu, 1u, 0x47ull, 0x0ull);
    {   /* 105181de INC EDI */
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
    s3_instruction(c, 0x105181dfu, 3u, 0x378b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 105181df MOV SI,word ptr [EDI] */
    s3_instruction(c, 0x105181e2u, 1u, 0x47ull, 0x0ull);
    {   /* 105181e2 INC EDI */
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
    s3_instruction(c, 0x105181e3u, 1u, 0x47ull, 0x0ull);
    {   /* 105181e3 INC EDI */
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
L_105181e4: ;
    s3_instruction(c, 0x105181e4u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 105181e4 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x105181e7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 105181e7 CDQ */
    s3_instruction(c, 0x105181e8u, 1u, 0x52ull, 0x0ull);
    {   /* 105181e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105181e9u, 1u, 0x50ull, 0x0ull);
    {   /* 105181e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105181eau, 2u, 0xff6aull, 0x0ull);
    {   /* 105181ea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105181ecu, 2u, 0xff6aull, 0x0ull);
    {   /* 105181ec PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105181eeu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 105181ee MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x105181f1u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 105181f1 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x105181f4u, 5u, 0x5e07e8ull, 0x0ull);
    {   /* 105181f4 CALL 0x1051e000 */
        c->r[4] -= 4; wr32(c->r[4], 0x105181f9u);
        recomp_call(c, 0x1051e000u);
    }
    s3_verify_return(c, 0x105181f9u);
    s3_instruction(c, 0x105181f9u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 105181f9 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x105181fcu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 105181fc MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x105181ffu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 105181ff MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x10518202u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 10518202 MOV dword ptr [EBP + -0xc],EDX */
L_10518205: ;
    s3_instruction(c, 0x10518205u, 1u, 0x56ull, 0x0ull);
    {   /* 10518205 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518206u, 5u, 0x5b84e8ull, 0x0ull);
    {   /* 10518206 CALL 0x1051dd8f */
        c->r[4] -= 4; wr32(c->r[4], 0x1051820bu);
        recomp_call(c, 0x1051dd8fu);
    }
    s3_verify_return(c, 0x1051820bu);
    s3_instruction(c, 0x1051820bu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1051820b MOV EBX,EAX */
    s3_instruction(c, 0x1051820du, 3u, 0xfffb83ull, 0x0ull);
    {   /* 1051820d CMP EBX,-0x1 */
        uint32_t a_ = c->r[3], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518210u, 1u, 0x59ull, 0x0ull);
    {   /* 10518210 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10518211u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051823a; }  /* 10518211 JNE 0x1051823a */
    s3_instruction(c, 0x10518213u, 4u, 0x41fe8366ull, 0x0ull);
    {   /* 10518213 CMP SI,0x41 */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518217u, 2u, 0x672ull, 0x0ull);
    if (c->eflags_cf) { goto L_1051821f; }  /* 10518217 JB 0x1051821f */
    s3_instruction(c, 0x10518219u, 4u, 0x5afe8366ull, 0x0ull);
    {   /* 10518219 CMP SI,0x5a */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051821du, 2u, 0xc76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1051822b; }  /* 1051821d JBE 0x1051822b */
L_1051821f: ;
    s3_instruction(c, 0x1051821fu, 4u, 0x61fe8366ull, 0x0ull);
    {   /* 1051821f CMP SI,0x61 */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518223u, 2u, 0x7672ull, 0x0ull);
    if (c->eflags_cf) { goto L_1051829b; }  /* 10518223 JB 0x1051829b */
    s3_instruction(c, 0x10518225u, 4u, 0x7afe8366ull, 0x0ull);
    {   /* 10518225 CMP SI,0x7a */
        uint32_t a_ = (uint16_t)c->r[6], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518229u, 2u, 0x7077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_1051829b; }  /* 10518229 JA 0x1051829b */
L_1051822b: ;
    s3_instruction(c, 0x1051822bu, 3u, 0xc6b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[6]);  /* 1051822b MOVZX EAX,SI */
    s3_instruction(c, 0x1051822eu, 1u, 0x50ull, 0x0ull);
    {   /* 1051822e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051822fu, 5u, 0x5b39e8ull, 0x0ull);
    {   /* 1051822f CALL 0x1051dd6d */
        c->r[4] -= 4; wr32(c->r[4], 0x10518234u);
        CALL_FN(1051dd6d);
    }
    s3_verify_return(c, 0x10518234u);
    s3_instruction(c, 0x10518234u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 10518234 MOV EBX,EAX */
    s3_instruction(c, 0x10518236u, 1u, 0x59ull, 0x0ull);
    {   /* 10518236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10518237u, 3u, 0x37eb83ull, 0x0ull);
    {   /* 10518237 SUB EBX,0x37 */
        uint32_t a_ = c->r[3], b_ = 0x37u;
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
L_1051823a: ;
    s3_instruction(c, 0x1051823au, 3u, 0x105d3bull, 0x0ull);
    {   /* 1051823a CMP EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051823du, 2u, 0x5c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1051829b; }  /* 1051823d JAE 0x1051829b */
    s3_instruction(c, 0x1051823fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1051823f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10518242u, 4u, 0x8144d83ull, 0x0ull);
    {   /* 10518242 OR dword ptr [EBP + 0x14],0x8 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518246u, 3u, 0xf44d3bull, 0x0ull);
    {   /* 10518246 CMP ECX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518249u, 2u, 0x2b72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10518276; }  /* 10518249 JB 0x10518276 */
    s3_instruction(c, 0x1051824bu, 2u, 0x877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10518255; }  /* 1051824b JA 0x10518255 */
    s3_instruction(c, 0x1051824du, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1051824d MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10518250u, 3u, 0xf0453bull, 0x0ull);
    {   /* 10518250 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518253u, 2u, 0x2172ull, 0x0ull);
    if (c->eflags_cf) { goto L_10518276; }  /* 10518253 JB 0x10518276 */
L_10518255: ;
    s3_instruction(c, 0x10518255u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10518255 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10518258u, 3u, 0xf84539ull, 0x0ull);
    {   /* 10518258 CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x1051825bu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10518270; }  /* 1051825b JNE 0x10518270 */
    s3_instruction(c, 0x1051825du, 3u, 0xf44d3bull, 0x0ull);
    {   /* 1051825d CMP ECX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518260u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10518270; }  /* 10518260 JNE 0x10518270 */
    s3_instruction(c, 0x10518262u, 2u, 0xc033ull, 0x0ull);
    {   /* 10518262 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518264u, 3u, 0xec453bull, 0x0ull);
    {   /* 10518264 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518267u, 2u, 0xd72ull, 0x0ull);
    if (c->eflags_cf) { goto L_10518276; }  /* 10518267 JB 0x10518276 */
    s3_instruction(c, 0x10518269u, 2u, 0x577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10518270; }  /* 10518269 JA 0x10518270 */
    s3_instruction(c, 0x1051826bu, 3u, 0xe85d3bull, 0x0ull);
    {   /* 1051826b CMP EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051826eu, 2u, 0x676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10518276; }  /* 1051826e JBE 0x10518276 */
L_10518270: ;
    s3_instruction(c, 0x10518270u, 4u, 0x4144d83ull, 0x0ull);
    {   /* 10518270 OR dword ptr [EBP + 0x14],0x4 */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0x4u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518274u, 2u, 0x1bebull, 0x0ull);
    goto L_10518291;  /* 10518274 JMP 0x10518291 */
L_10518276: ;
    s3_instruction(c, 0x10518276u, 1u, 0x51ull, 0x0ull);
    {   /* 10518276 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518277u, 3u, 0xf875ffull, 0x0ull);
    {   /* 10518277 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051827au, 3u, 0xe475ffull, 0x0ull);
    {   /* 1051827a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051827du, 3u, 0xe075ffull, 0x0ull);
    {   /* 1051827d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518280u, 5u, 0x5d3be8ull, 0x0ull);
    {   /* 10518280 CALL 0x1051dfc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518285u);
        recomp_call(c, 0x1051dfc0u);
    }
    s3_verify_return(c, 0x10518285u);
    s3_instruction(c, 0x10518285u, 2u, 0xc933ull, 0x0ull);
    {   /* 10518285 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518287u, 2u, 0xc303ull, 0x0ull);
    {   /* 10518287 ADD EAX,EBX */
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
    s3_instruction(c, 0x10518289u, 2u, 0xd113ull, 0x0ull);
    {   /* 10518289 ADC EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051828bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1051828b MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1051828eu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 1051828e MOV dword ptr [EBP + -0x4],EDX */
L_10518291: ;
    s3_instruction(c, 0x10518291u, 3u, 0x378b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 10518291 MOV SI,word ptr [EDI] */
    s3_instruction(c, 0x10518294u, 1u, 0x47ull, 0x0ull);
    {   /* 10518294 INC EDI */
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
    s3_instruction(c, 0x10518295u, 1u, 0x47ull, 0x0ull);
    {   /* 10518295 INC EDI */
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
    s3_instruction(c, 0x10518296u, 5u, 0xffffff6ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10518205;  /* 10518296 JMP 0x10518205 */
L_1051829b: ;
    s3_instruction(c, 0x1051829bu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 1051829b MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1051829eu, 1u, 0x4full, 0x0ull);
    {   /* 1051829e DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051829fu, 1u, 0x4full, 0x0ull);
    {   /* 1051829f DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182a0u, 2u, 0x8a8ull, 0x0ull);
    {   /* 105182a0 TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182a2u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105182b6; }  /* 105182a2 JNE 0x105182b6 */
    s3_instruction(c, 0x105182a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 105182a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182a6u, 3u, 0xc4539ull, 0x0ull);
    {   /* 105182a6 CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x105182a9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_105182ae; }  /* 105182a9 JE 0x105182ae */
    s3_instruction(c, 0x105182abu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 105182ab MOV EDI,dword ptr [EBP + 0x8] */
L_105182ae: ;
    s3_instruction(c, 0x105182aeu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 105182ae MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x105182b1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 105182b1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x105182b4u, 2u, 0x66ebull, 0x0ull);
    goto L_1051831c;  /* 105182b4 JMP 0x1051831c */
L_105182b6: ;
    s3_instruction(c, 0x105182b6u, 2u, 0x4a8ull, 0x0ull);
    {   /* 105182b6 TEST AL,0x4 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182b8u, 5u, 0x7fffffffbeull, 0x0ull);
    c->r[6] = 0x7fffffffu;  /* 105182b8 MOV ESI,0x7fffffff */
    s3_instruction(c, 0x105182bdu, 5u, 0x80000000bbull, 0x0ull);
    c->r[3] = 0x80000000u;  /* 105182bd MOV EBX,0x80000000 */
    s3_instruction(c, 0x105182c2u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_105182eb; }  /* 105182c2 JNE 0x105182eb */
    s3_instruction(c, 0x105182c4u, 2u, 0x1a8ull, 0x0ull);
    {   /* 105182c4 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182c6u, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051831c; }  /* 105182c6 JNE 0x1051831c */
    s3_instruction(c, 0x105182c8u, 3u, 0x2e083ull, 0x0ull);
    {   /* 105182c8 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182cbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_105182da; }  /* 105182cb JE 0x105182da */
    s3_instruction(c, 0x105182cdu, 3u, 0xfc5d39ull, 0x0ull);
    {   /* 105182cd CMP dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x105182d0u, 2u, 0x1977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_105182eb; }  /* 105182d0 JA 0x105182eb */
    s3_instruction(c, 0x105182d2u, 2u, 0x672ull, 0x0ull);
    if (c->eflags_cf) { goto L_105182da; }  /* 105182d2 JB 0x105182da */
    s3_instruction(c, 0x105182d4u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 105182d4 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x105182d8u, 2u, 0x1177ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_105182eb; }  /* 105182d8 JA 0x105182eb */
L_105182da: ;
    s3_instruction(c, 0x105182dau, 2u, 0xc085ull, 0x0ull);
    {   /* 105182da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182dcu, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051831c; }  /* 105182dc JNE 0x1051831c */
    s3_instruction(c, 0x105182deu, 3u, 0xfc7539ull, 0x0ull);
    {   /* 105182de CMP dword ptr [EBP + -0x4],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x105182e1u, 2u, 0x3972ull, 0x0ull);
    if (c->eflags_cf) { goto L_1051831c; }  /* 105182e1 JB 0x1051831c */
    s3_instruction(c, 0x105182e3u, 2u, 0x677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_105182eb; }  /* 105182e3 JA 0x105182eb */
    s3_instruction(c, 0x105182e5u, 4u, 0xfff87d83ull, 0x0ull);
    {   /* 105182e5 CMP dword ptr [EBP + -0x8],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x105182e9u, 2u, 0x3176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1051831c; }  /* 105182e9 JBE 0x1051831c */
L_105182eb: ;
    s3_instruction(c, 0x105182ebu, 5u, 0xfffffd93e8ull, 0x0ull);
    {   /* 105182eb CALL 0x10518083 */
        c->r[4] -= 4; wr32(c->r[4], 0x105182f0u);
        recomp_call(c, 0x10518083u);
    }
    s3_verify_return(c, 0x105182f0u);
    s3_instruction(c, 0x105182f0u, 4u, 0x11445f6ull, 0x0ull);
    {   /* 105182f0 TEST byte ptr [EBP + 0x14],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0x14u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105182f4u, 6u, 0x2200c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x22u));  /* 105182f4 MOV dword ptr [EAX],0x22 */
    s3_instruction(c, 0x105182fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518306; }  /* 105182fa JE 0x10518306 */
    s3_instruction(c, 0x105182fcu, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 105182fc OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518300u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 10518300 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518304u, 2u, 0x16ebull, 0x0ull);
    goto L_1051831c;  /* 10518304 JMP 0x1051831c */
L_10518306: ;
    s3_instruction(c, 0x10518306u, 4u, 0x21445f6ull, 0x0ull);
    {   /* 10518306 TEST byte ptr [EBP + 0x14],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0x14u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051830au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518315; }  /* 1051830a JE 0x10518315 */
    s3_instruction(c, 0x1051830cu, 4u, 0xf86583ull, 0x0ull);
    {   /* 1051830c AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518310u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 10518310 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x10518313u, 2u, 0x7ebull, 0x0ull);
    goto L_1051831c;  /* 10518313 JMP 0x1051831c */
L_10518315: ;
    s3_instruction(c, 0x10518315u, 4u, 0xfff84d83ull, 0x0ull);
    {   /* 10518315 OR dword ptr [EBP + -0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518319u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 10518319 MOV dword ptr [EBP + -0x4],ESI */
L_1051831c: ;
    s3_instruction(c, 0x1051831cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1051831c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1051831fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1051831f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518321u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518325; }  /* 10518321 JE 0x10518325 */
    s3_instruction(c, 0x10518323u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 10518323 MOV dword ptr [EAX],EDI */
L_10518325: ;
    s3_instruction(c, 0x10518325u, 4u, 0x21445f6ull, 0x0ull);
    {   /* 10518325 TEST byte ptr [EBP + 0x14],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0x14u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518329u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051833e; }  /* 10518329 JE 0x1051833e */
    s3_instruction(c, 0x1051832bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1051832b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1051832eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1051832e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10518331u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10518331 NEG EAX */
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
    s3_instruction(c, 0x10518333u, 3u, 0xd183ull, 0x0ull);
    {   /* 10518333 ADC ECX,0x0 */
        uint32_t a_ = c->r[1], b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518336u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10518336 NEG ECX */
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
    s3_instruction(c, 0x10518338u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10518338 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1051833bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1051833b MOV dword ptr [EBP + -0x4],ECX */
L_1051833e: ;
    s3_instruction(c, 0x1051833eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1051833e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10518341u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10518341 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10518344u, 2u, 0x10ebull, 0x0ull);
    goto L_10518356;  /* 10518344 JMP 0x10518356 */
L_10518346: ;
    s3_instruction(c, 0x10518346u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10518346 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10518349u, 2u, 0xc085ull, 0x0ull);
    {   /* 10518349 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051834bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10518352; }  /* 1051834b JE 0x10518352 */
    s3_instruction(c, 0x1051834du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1051834d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10518350u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10518350 MOV dword ptr [EAX],ECX */
L_10518352: ;
    s3_instruction(c, 0x10518352u, 2u, 0xc033ull, 0x0ull);
    {   /* 10518352 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10518354u, 2u, 0xd233ull, 0x0ull);
    {   /* 10518354 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10518356: ;
    s3_instruction(c, 0x10518356u, 1u, 0x5full, 0x0ull);
    {   /* 10518356 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10518357u, 1u, 0x5eull, 0x0ull);
    {   /* 10518357 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10518358u, 1u, 0x5bull, 0x0ull);
    {   /* 10518358 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10518359u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10518359 LEAVE */
    s3_instruction(c, 0x1051835au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051835a RET */
}
void fn_1051835b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1051835bu, 2u, 0x6aull, 0x0ull);
    {   /* 1051835b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051835du, 4u, 0x102474ffull, 0x0ull);
    {   /* 1051835d PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518361u, 4u, 0x102474ffull, 0x0ull);
    {   /* 10518361 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518365u, 4u, 0x102474ffull, 0x0ull);
    {   /* 10518365 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518369u, 5u, 0xfffffd9ae8ull, 0x0ull);
    {   /* 10518369 CALL 0x10518108 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051836eu);
        CALL_FN(10518108);
    }
    s3_verify_return(c, 0x1051836eu);
    s3_instruction(c, 0x1051836eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1051836e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10518371u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10518371 RET */
}
void fn_10518372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10518372u, 2u, 0x16aull, 0x0ull);
    {   /* 10518372 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518374u, 4u, 0x102474ffull, 0x0ull);
    {   /* 10518374 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518378u, 4u, 0x102474ffull, 0x0ull);
    {   /* 10518378 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051837cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 1051837c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10518380u, 5u, 0xfffffd83e8ull, 0x0ull);
    {   /* 10518380 CALL 0x10518108 */
        c->r[4] -= 4; wr32(c->r[4], 0x10518385u);
        CALL_FN(10518108);
    }
    s3_verify_return(c, 0x10518385u);
    s3_instruction(c, 0x10518385u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10518385 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10518388u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10518388 RET */
}
void fn_1051dca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1051dca4u, 1u, 0x55ull, 0x0ull);
    {   /* 1051dca4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dca5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1051dca5 MOV EBP,ESP */
    s3_instruction(c, 0x1051dca7u, 1u, 0x51ull, 0x0ull);
    {   /* 1051dca7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dca8u, 1u, 0x53ull, 0x0ull);
    {   /* 1051dca8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dca9u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 1051dca9 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1051dcacu, 1u, 0x56ull, 0x0ull);
    {   /* 1051dcac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dcadu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1051dcad MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1051dcb0u, 4u, 0x147e83ull, 0x0ull);
    {   /* 1051dcb0 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x1051dcb4u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_1051dd5a; }  /* 1051dcb4 JE 0x1051dd5a */
    s3_instruction(c, 0x1051dcbau, 4u, 0x247e83ull, 0x0ull);
    {   /* 1051dcba CMP dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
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
    s3_instruction(c, 0x1051dcbeu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051dcc9; }  /* 1051dcbe JE 0x1051dcc9 */
    s3_instruction(c, 0x1051dcc0u, 3u, 0x7ffb83ull, 0x0ull);
    {   /* 1051dcc0 CMP EBX,0x7f */
        uint32_t a_ = c->r[3], b_ = 0x7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dcc3u, 6u, 0x91860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_1051dd5a; }  /* 1051dcc3 JBE 0x1051dd5a */
L_1051dcc9: ;
    s3_instruction(c, 0x1051dcc9u, 6u, 0x100fb81ull, 0x0ull);
    {   /* 1051dcc9 CMP EBX,0x100 */
        uint32_t a_ = c->r[3], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dccfu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1051dcf3; }  /* 1051dccf JAE 0x1051dcf3 */
    s3_instruction(c, 0x1051dcd1u, 4u, 0x1287e83ull, 0x0ull);
    {   /* 1051dcd1 CMP dword ptr [ESI + 0x28],0x1 */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x1051dcd5u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1051dce5; }  /* 1051dcd5 JLE 0x1051dce5 */
    s3_instruction(c, 0x1051dcd7u, 2u, 0x26aull, 0x0ull);
    {   /* 1051dcd7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dcd9u, 1u, 0x53ull, 0x0ull);
    {   /* 1051dcd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dcdau, 1u, 0x56ull, 0x0ull);
    {   /* 1051dcda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dcdbu, 5u, 0x177de8ull, 0x0ull);
    {   /* 1051dcdb CALL 0x1051f45d */
        c->r[4] -= 4; wr32(c->r[4], 0x1051dce0u);
        recomp_call(c, 0x1051f45du);
    }
    s3_verify_return(c, 0x1051dce0u);
    s3_instruction(c, 0x1051dce0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1051dce0 ADD ESP,0xc */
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
    s3_instruction(c, 0x1051dce3u, 2u, 0xaebull, 0x0ull);
    goto L_1051dcef;  /* 1051dce3 JMP 0x1051dcef */
L_1051dce5: ;
    s3_instruction(c, 0x1051dce5u, 3u, 0x48468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x48u));  /* 1051dce5 MOV EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x1051dce8u, 4u, 0x5804b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[0] + c->r[3] * 2u)));  /* 1051dce8 MOVZX EAX,byte ptr [EAX + EBX*0x2] */
    s3_instruction(c, 0x1051dcecu, 3u, 0x2e083ull, 0x0ull);
    {   /* 1051dcec AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1051dcef: ;
    s3_instruction(c, 0x1051dcefu, 2u, 0xc085ull, 0x0ull);
    {   /* 1051dcef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dcf1u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051dd67; }  /* 1051dcf1 JE 0x1051dd67 */
L_1051dcf3: ;
    s3_instruction(c, 0x1051dcf3u, 3u, 0x48568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x48u));  /* 1051dcf3 MOV EDX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x1051dcf6u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 1051dcf6 MOV EAX,EBX */
    s3_instruction(c, 0x1051dcf8u, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 1051dcf8 SAR EAX,0x8 */
    s3_instruction(c, 0x1051dcfbu, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1051dcfb MOVZX ECX,AL */
    s3_instruction(c, 0x1051dcfeu, 5u, 0x80014a44f6ull, 0x0ull);
    {   /* 1051dcfe TEST byte ptr [EDX + ECX*0x2 + 0x1],0x80 */
        uint32_t r_ = (rd8((c->r[2] + c->r[1] * 2u + 0x1u)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd03u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051dd14; }  /* 1051dd03 JE 0x1051dd14 */
    s3_instruction(c, 0x1051dd05u, 2u, 0x26aull, 0x0ull);
    {   /* 1051dd05 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd07u, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 1051dd07 MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x1051dd0au, 3u, 0x95d88ull, 0x0ull);
    wr8((c->r[5] + 0x9u), (uint8_t)((uint8_t)c->r[3]));  /* 1051dd0a MOV byte ptr [EBP + 0x9],BL */
    s3_instruction(c, 0x1051dd0du, 4u, 0xa45c6ull, 0x0ull);
    wr8((c->r[5] + 0xau), (uint8_t)(0x0u));  /* 1051dd0d MOV byte ptr [EBP + 0xa],0x0 */
    s3_instruction(c, 0x1051dd11u, 1u, 0x58ull, 0x0ull);
    {   /* 1051dd11 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x1051dd12u, 2u, 0xaebull, 0x0ull);
    goto L_1051dd1e;  /* 1051dd12 JMP 0x1051dd1e */
L_1051dd14: ;
    s3_instruction(c, 0x1051dd14u, 2u, 0xc033ull, 0x0ull);
    {   /* 1051dd14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd16u, 3u, 0x85d88ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[3]));  /* 1051dd16 MOV byte ptr [EBP + 0x8],BL */
    s3_instruction(c, 0x1051dd19u, 4u, 0x945c6ull, 0x0ull);
    wr8((c->r[5] + 0x9u), (uint8_t)(0x0u));  /* 1051dd19 MOV byte ptr [EBP + 0x9],0x0 */
    s3_instruction(c, 0x1051dd1du, 1u, 0x40ull, 0x0ull);
    {   /* 1051dd1d INC EAX */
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
L_1051dd1e: ;
    s3_instruction(c, 0x1051dd1eu, 2u, 0x16aull, 0x0ull);
    {   /* 1051dd1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd20u, 3u, 0x476ffull, 0x0ull);
    {   /* 1051dd20 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd23u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 1051dd23 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1051dd26u, 2u, 0x36aull, 0x0ull);
    {   /* 1051dd26 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd28u, 1u, 0x51ull, 0x0ull);
    {   /* 1051dd28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd29u, 1u, 0x50ull, 0x0ull);
    {   /* 1051dd29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd2au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 1051dd2a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1051dd2du, 1u, 0x50ull, 0x0ull);
    {   /* 1051dd2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd2eu, 5u, 0x20068ull, 0x0ull);
    {   /* 1051dd2e PUSH 0x200 */
        uint32_t v_ = 0x200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd33u, 3u, 0x1476ffull, 0x0ull);
    {   /* 1051dd33 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd36u, 5u, 0x1987e8ull, 0x0ull);
    {   /* 1051dd36 CALL 0x1051f6c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051dd3bu);
        recomp_call(c, 0x1051f6c2u);
    }
    s3_verify_return(c, 0x1051dd3bu);
    s3_instruction(c, 0x1051dd3bu, 3u, 0x20c483ull, 0x0ull);
    {   /* 1051dd3b ADD ESP,0x20 */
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
    s3_instruction(c, 0x1051dd3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 1051dd3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd40u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051dd67; }  /* 1051dd40 JE 0x1051dd67 */
    s3_instruction(c, 0x1051dd42u, 3u, 0x1f883ull, 0x0ull);
    {   /* 1051dd42 CMP EAX,0x1 */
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
    s3_instruction(c, 0x1051dd45u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1051dd4d; }  /* 1051dd45 JNE 0x1051dd4d */
    s3_instruction(c, 0x1051dd47u, 4u, 0xfc45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 1051dd47 MOVZX EAX,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x1051dd4bu, 2u, 0x1cebull, 0x0ull);
    goto L_1051dd69;  /* 1051dd4b JMP 0x1051dd69 */
L_1051dd4d: ;
    s3_instruction(c, 0x1051dd4du, 4u, 0xfd4db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0xfffffffdu)));  /* 1051dd4d MOVZX ECX,byte ptr [EBP + -0x3] */
    s3_instruction(c, 0x1051dd51u, 2u, 0xc033ull, 0x0ull);
    {   /* 1051dd51 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd53u, 3u, 0xfc658aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((rd8((c->r[5] + 0xfffffffcu))) & 0xffu) << 8);  /* 1051dd53 MOV AH,byte ptr [EBP + -0x4] */
    s3_instruction(c, 0x1051dd56u, 2u, 0xc10bull, 0x0ull);
    {   /* 1051dd56 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd58u, 2u, 0xfebull, 0x0ull);
    goto L_1051dd69;  /* 1051dd58 JMP 0x1051dd69 */
L_1051dd5a: ;
    s3_instruction(c, 0x1051dd5au, 3u, 0x61fb83ull, 0x0ull);
    {   /* 1051dd5a CMP EBX,0x61 */
        uint32_t a_ = c->r[3], b_ = 0x61u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd5du, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_1051dd67; }  /* 1051dd5d JL 0x1051dd67 */
    s3_instruction(c, 0x1051dd5fu, 3u, 0x7afb83ull, 0x0ull);
    {   /* 1051dd5f CMP EBX,0x7a */
        uint32_t a_ = c->r[3], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd62u, 3u, 0xe0438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xffffffe0u);  /* 1051dd62 LEA EAX,dword ptr [EBX + -0x20] */
    s3_instruction(c, 0x1051dd65u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_1051dd69; }  /* 1051dd65 JLE 0x1051dd69 */
L_1051dd67: ;
    s3_instruction(c, 0x1051dd67u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 1051dd67 MOV EAX,EBX */
L_1051dd69: ;
    s3_instruction(c, 0x1051dd69u, 1u, 0x5eull, 0x0ull);
    {   /* 1051dd69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1051dd6au, 1u, 0x5bull, 0x0ull);
    {   /* 1051dd6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1051dd6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 1051dd6b LEAVE */
    s3_instruction(c, 0x1051dd6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051dd6c RET */
}
void fn_1051dd6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1051dd6du, 5u, 0xffffd87ce8ull, 0x0ull);
    {   /* 1051dd6d CALL 0x1051b5ee */
        c->r[4] -= 4; wr32(c->r[4], 0x1051dd72u);
        recomp_call(c, 0x1051b5eeu);
    }
    s3_verify_return(c, 0x1051dd72u);
    s3_instruction(c, 0x1051dd72u, 3u, 0x64408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x64u));  /* 1051dd72 MOV EAX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x1051dd75u, 6u, 0x1057a99c053bull, 0x0ull);
    {   /* 1051dd75 CMP EAX,dword ptr [0x1057a99c] */
        uint32_t a_ = c->r[0], b_ = rd32(0x1057a99cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1051dd7bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1051dd82; }  /* 1051dd7b JE 0x1051dd82 */
    s3_instruction(c, 0x1051dd7du, 5u, 0xffffed80e8ull, 0x0ull);
    {   /* 1051dd7d CALL 0x1051cb02 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051dd82u);
        recomp_call(c, 0x1051cb02u);
    }
    s3_verify_return(c, 0x1051dd82u);
L_1051dd82: ;
    s3_instruction(c, 0x1051dd82u, 4u, 0x42474ffull, 0x0ull);
    {   /* 1051dd82 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd86u, 1u, 0x50ull, 0x0ull);
    {   /* 1051dd86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1051dd87u, 5u, 0xffffff18e8ull, 0x0ull);
    {   /* 1051dd87 CALL 0x1051dca4 */
        c->r[4] -= 4; wr32(c->r[4], 0x1051dd8cu);
        CALL_FN(1051dca4);
    }
    s3_verify_return(c, 0x1051dd8cu);
    s3_instruction(c, 0x1051dd8cu, 1u, 0x59ull, 0x0ull);
    {   /* 1051dd8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1051dd8du, 1u, 0x59ull, 0x0ull);
    {   /* 1051dd8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1051dd8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1051dd8e RET */
}
