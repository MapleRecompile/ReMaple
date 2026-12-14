#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0076b4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b4a0u, 5u, 0xbedebcb8ull, 0x0ull);
    c->r[0] = 0xbedebcu;  /* 0076b4a0 MOV EAX,0xbedebc */
    s3_instruction(c, 0x0076b4a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076b4a5 RET */
}
void fn_0076b4a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b4a6u, 5u, 0xbedebcb8ull, 0x0ull);
    c->r[0] = 0xbedebcu;  /* 0076b4a6 MOV EAX,0xbedebc */
    s3_instruction(c, 0x0076b4abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076b4ab MOV ECX,EAX */
    s3_instruction(c, 0x0076b4adu, 2u, 0xc985ull, 0x0ull);
    {   /* 0076b4ad TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b4afu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b4bd; }  /* 0076b4af JE 0x76b4bd */
L_0076b4b1: ;
    s3_instruction(c, 0x0076b4b1u, 4u, 0x424443bull, 0x0ull);
    {   /* 0076b4b1 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0076b4b5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b4c2; }  /* 0076b4b5 JE 0x76b4c2 */
    s3_instruction(c, 0x0076b4b7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076b4b7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076b4b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076b4b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b4bbu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0076b4b1; }  /* 0076b4bb JNE 0x76b4b1 */
L_0076b4bd: ;
    s3_instruction(c, 0x0076b4bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0076b4bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b4bf: ;
    s3_instruction(c, 0x0076b4bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b4bf RET 0x4 */
L_0076b4c2: ;
    s3_instruction(c, 0x0076b4c2u, 2u, 0x16aull, 0x0ull);
    {   /* 0076b4c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b4c4u, 1u, 0x58ull, 0x0ull);
    {   /* 0076b4c4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0076b4c5u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076b4bf;  /* 0076b4c5 JMP 0x76b4bf */
}
void fn_0076c5df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c5dfu, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 0076c5df TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c5e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c5e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c5e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076c5e5 MOV ESI,ECX */
    s3_instruction(c, 0x0076c5e7u, 6u, 0x9e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c68b; }  /* 0076c5e7 JNE 0x76c68b */
    s3_instruction(c, 0x0076c5edu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 0076c5ed MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0076c5f1u, 3u, 0xde883ull, 0x0ull);
    {   /* 0076c5f1 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x0076c5f4u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c65e; }  /* 0076c5f4 JE 0x76c65e */
    s3_instruction(c, 0x0076c5f6u, 3u, 0xee883ull, 0x0ull);
    {   /* 0076c5f6 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x0076c5f9u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c637; }  /* 0076c5f9 JE 0x76c637 */
    s3_instruction(c, 0x0076c5fbu, 3u, 0xae883ull, 0x0ull);
    {   /* 0076c5fb SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x0076c5feu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c62a; }  /* 0076c5fe JE 0x76c62a */
    s3_instruction(c, 0x0076c600u, 1u, 0x48ull, 0x0ull);
    {   /* 0076c600 DEC EAX */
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
    s3_instruction(c, 0x0076c601u, 1u, 0x48ull, 0x0ull);
    {   /* 0076c601 DEC EAX */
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
    s3_instruction(c, 0x0076c602u, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c68b; }  /* 0076c602 JNE 0x76c68b */
    s3_instruction(c, 0x0076c608u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 0076c608 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0076c60bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c60b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c60du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c612; }  /* 0076c60d JE 0x76c612 */
    s3_instruction(c, 0x0076c60fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0076c60f MOV EAX,dword ptr [EAX + -0x4] */
L_0076c612: ;
    s3_instruction(c, 0x0076c612u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0076c612 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c615u, 1u, 0x41ull, 0x0ull);
    {   /* 0076c615 INC ECX */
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
    s3_instruction(c, 0x0076c616u, 1u, 0x41ull, 0x0ull);
    {   /* 0076c616 INC ECX */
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
    s3_instruction(c, 0x0076c617u, 2u, 0xc83bull, 0x0ull);
    {   /* 0076c617 CMP ECX,EAX */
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
    s3_instruction(c, 0x0076c619u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c69a; }  /* 0076c619 JE 0x76c69a */
    s3_instruction(c, 0x0076c61bu, 5u, 0xbb968ull, 0x0ull);
    {   /* 0076c61b PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076c620: ;
    s3_instruction(c, 0x0076c620u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0076c620 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076c623u, 5u, 0x76e8ull, 0x0ull);
    {   /* 0076c623 CALL 0x76c69e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c628u);
        recomp_call(c, 0x76c69eu);
    }
    s3_verify_return(c, 0x0076c628u);
    s3_instruction(c, 0x0076c628u, 2u, 0x70ebull, 0x0ull);
    goto L_0076c69a;  /* 0076c628 JMP 0x76c69a */
L_0076c62a: ;
    s3_instruction(c, 0x0076c62au, 4u, 0x7c7e83ull, 0x0ull);
    {   /* 0076c62a CMP dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x0076c62eu, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c69a; }  /* 0076c62e JE 0x76c69a */
    s3_instruction(c, 0x0076c630u, 5u, 0xbb868ull, 0x0ull);
    {   /* 0076c630 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c635u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c620;  /* 0076c635 JMP 0x76c620 */
L_0076c637: ;
    s3_instruction(c, 0x0076c637u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c637 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c639u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0076c639 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0076c63fu, 5u, 0xffcbc0cee8ull, 0x0ull);
    {   /* 0076c63f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c644u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c644u);
    s3_instruction(c, 0x0076c644u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c644 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c646u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076c646 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076c64cu, 5u, 0xffcbc0c1e8ull, 0x0ull);
    {   /* 0076c64c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c651u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c651u);
    s3_instruction(c, 0x0076c651u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0076c651 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076c654u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0076c654 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076c657u, 2u, 0x26aull, 0x0ull);
    {   /* 0076c657 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076c659: ;
    s3_instruction(c, 0x0076c659u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0076c659 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c65cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c65cu);
    s3_instruction(c, 0x0076c65cu, 2u, 0x3cebull, 0x0ull);
    goto L_0076c69a;  /* 0076c65c JMP 0x76c69a */
L_0076c65e: ;
    s3_instruction(c, 0x0076c65eu, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 0076c65e MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0076c661u, 4u, 0xff147883ull, 0x0ull);
    {   /* 0076c661 CMP dword ptr [EAX + 0x14],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0076c665u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c69a; }  /* 0076c665 JE 0x76c69a */
    s3_instruction(c, 0x0076c667u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c667 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c669u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0076c669 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0076c66fu, 5u, 0xffcbc09ee8ull, 0x0ull);
    {   /* 0076c66f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c674u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c674u);
    s3_instruction(c, 0x0076c674u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c674 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c676u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076c676 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076c67cu, 5u, 0xffcbc091e8ull, 0x0ull);
    {   /* 0076c67c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c681u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c681u);
    s3_instruction(c, 0x0076c681u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0076c681 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076c684u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0076c684 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076c687u, 2u, 0x16aull, 0x0ull);
    {   /* 0076c687 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c689u, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c659;  /* 0076c689 JMP 0x76c659 */
L_0076c68b: ;
    s3_instruction(c, 0x0076c68bu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0076c68b PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c68fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c68f MOV ECX,ESI */
    s3_instruction(c, 0x0076c691u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0076c691 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c695u, 5u, 0xffd81687e8ull, 0x0ull);
    {   /* 0076c695 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c69au);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x0076c69au);
L_0076c69a: ;
    s3_instruction(c, 0x0076c69au, 1u, 0x5eull, 0x0ull);
    {   /* 0076c69a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c69bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0076c69b RET 0x8 */
}
void fn_0076ff89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076ff89u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 0076ff89 CMP dword ptr [ESP + 0x4],0xd */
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
    s3_instruction(c, 0x0076ff8eu, 1u, 0x56ull, 0x0ull);
    {   /* 0076ff8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076ff8f MOV ESI,ECX */
    s3_instruction(c, 0x0076ff91u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076ffa6; }  /* 0076ff91 JNE 0x76ffa6 */
    s3_instruction(c, 0x0076ff93u, 5u, 0x800f2444f6ull, 0x0ull);
    {   /* 0076ff93 TEST byte ptr [ESP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff98u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076ffa6; }  /* 0076ff98 JNE 0x76ffa6 */
    s3_instruction(c, 0x0076ff9au, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0076ff9a LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0076ff9du, 5u, 0x3cae8ull, 0x0ull);
    {   /* 0076ff9d CALL 0x77036c */
        c->r[4] -= 4; wr32(c->r[4], 0x76ffa2u);
        recomp_call(c, 0x77036cu);
    }
    s3_verify_return(c, 0x0076ffa2u);
    s3_instruction(c, 0x0076ffa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076ffa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ffa4u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ffb5; }  /* 0076ffa4 JE 0x76ffb5 */
L_0076ffa6: ;
    s3_instruction(c, 0x0076ffa6u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0076ffa6 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ffaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076ffaa MOV ECX,ESI */
    s3_instruction(c, 0x0076ffacu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0076ffac PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ffb0u, 5u, 0xffd7dd6ce8ull, 0x0ull);
    {   /* 0076ffb0 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ffb5u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x0076ffb5u);
L_0076ffb5: ;
    s3_instruction(c, 0x0076ffb5u, 1u, 0x5eull, 0x0ull);
    {   /* 0076ffb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076ffb6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0076ffb6 RET 0x8 */
}
