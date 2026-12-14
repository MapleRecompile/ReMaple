#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a50c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50c39u, 1u, 0x55ull, 0x0ull);
    {   /* 00a50c39 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c3au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a50c3a MOV EBP,ESP */
    s3_instruction(c, 0x00a50c3cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a50c3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c3du, 7u, 0x170087d81ull, 0x0ull);
    {   /* 00a50c3d CMP dword ptr [EBP + 0x8],0x170 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c44u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50c44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c45u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50c45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c46u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50c46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a50c47 MOV ESI,ECX */
    s3_instruction(c, 0x00a50c49u, 2u, 0x6e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50cb9; }  /* 00a50c49 JL 0xa50cb9 */
    s3_instruction(c, 0x00a50c4bu, 7u, 0x1e8087d81ull, 0x0ull);
    {   /* 00a50c4b CMP dword ptr [EBP + 0x8],0x1e8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c52u, 2u, 0x657full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50cb9; }  /* 00a50c52 JG 0xa50cb9 */
    s3_instruction(c, 0x00a50c54u, 4u, 0x180c7d83ull, 0x0ull);
    {   /* 00a50c54 CMP dword ptr [EBP + 0xc],0x18 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c58u, 2u, 0x5f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50cb9; }  /* 00a50c58 JL 0xa50cb9 */
    s3_instruction(c, 0x00a50c5au, 4u, 0x630c7d83ull, 0x0ull);
    {   /* 00a50c5a CMP dword ptr [EBP + 0xc],0x63 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c5eu, 2u, 0x597full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50cb9; }  /* 00a50c5e JG 0xa50cb9 */
    s3_instruction(c, 0x00a50c60u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a50c60 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a50c62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50c62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c64u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a50c6b; }  /* 00a50c64 JNE 0xa50c6b */
    s3_instruction(c, 0x00a50c66u, 3u, 0x84521ull, 0x0ull);
    {   /* 00a50c66 AND dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c69u, 2u, 0x6ebull, 0x0ull);
    goto L_00a50c71;  /* 00a50c69 JMP 0xa50c71 */
L_00a50c6b: ;
    s3_instruction(c, 0x00a50c6bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a50c6b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a50c6eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a50c6e MOV dword ptr [EBP + 0x8],EAX */
L_00a50c71: ;
    s3_instruction(c, 0x00a50c71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50c71 MOV ECX,ESI */
    s3_instruction(c, 0x00a50c73u, 5u, 0x106e8ull, 0x0ull);
    {   /* 00a50c73 CALL 0xa50d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50c78u);
        recomp_call(c, 0xa50d7eu);
    }
    s3_verify_return(c, 0x00a50c78u);
    s3_instruction(c, 0x00a50c78u, 2u, 0x196aull, 0x0ull);
    {   /* 00a50c78 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c7au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a50c7a MOV EBX,EAX */
    s3_instruction(c, 0x00a50c7cu, 1u, 0x5full, 0x0ull);
    {   /* 00a50c7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a50c7d: ;
    s3_instruction(c, 0x00a50c7du, 3u, 0x85d3bull, 0x0ull);
    {   /* 00a50c7d CMP EBX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c80u, 2u, 0x3b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a50cbd; }  /* 00a50c80 JAE 0xa50cbd */
    s3_instruction(c, 0x00a50c82u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00a50c82 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a50c85u, 2u, 0x277cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50cae; }  /* 00a50c85 JL 0xa50cae */
    s3_instruction(c, 0x00a50c87u, 3u, 0xd478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xdu);  /* 00a50c87 LEA EAX,dword ptr [EDI + 0xd] */
    s3_instruction(c, 0x00a50c8au, 3u, 0xc4539ull, 0x0ull);
    {   /* 00a50c8a CMP dword ptr [EBP + 0xc],EAX */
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
    s3_instruction(c, 0x00a50c8du, 2u, 0x1f7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50cae; }  /* 00a50c8d JG 0xa50cae */
    s3_instruction(c, 0x00a50c8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a50c8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50c90 MOV ECX,ESI */
    s3_instruction(c, 0x00a50c92u, 5u, 0xffea7949e8ull, 0x0ull);
    {   /* 00a50c92 CALL 0x8f85e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50c97u);
        recomp_call(c, 0x8f85e0u);
    }
    s3_verify_return(c, 0x00a50c97u);
    s3_instruction(c, 0x00a50c97u, 1u, 0x51ull, 0x0ull);
    {   /* 00a50c97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c98u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a50c98 MOV ECX,ESP */
    s3_instruction(c, 0x00a50c9au, 3u, 0x2183ull, 0x0ull);
    {   /* 00a50c9a AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c9du, 3u, 0xfc6589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[4]));  /* 00a50c9d MOV dword ptr [EBP + -0x4],ESP */
    s3_instruction(c, 0x00a50ca0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ca1u, 5u, 0xff9c7523e8ull, 0x0ull);
    {   /* 00a50ca1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ca6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a50ca6u);
    s3_instruction(c, 0x00a50ca6u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00a50ca6 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a50ca9u, 5u, 0x996e8ull, 0x0ull);
    {   /* 00a50ca9 CALL 0xa51644 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50caeu);
        CALL_FN(00a51644);
    }
    s3_verify_return(c, 0x00a50caeu);
L_00a50cae: ;
    s3_instruction(c, 0x00a50caeu, 3u, 0xfc783ull, 0x0ull);
    {   /* 00a50cae ADD EDI,0xf */
        uint32_t a_ = c->r[7], b_ = 0xfu;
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
    s3_instruction(c, 0x00a50cb1u, 1u, 0x43ull, 0x0ull);
    {   /* 00a50cb1 INC EBX */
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
    s3_instruction(c, 0x00a50cb2u, 3u, 0x64ff83ull, 0x0ull);
    {   /* 00a50cb2 CMP EDI,0x64 */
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
    s3_instruction(c, 0x00a50cb5u, 2u, 0xc672ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a50c7d; }  /* 00a50cb5 JB 0xa50c7d */
    s3_instruction(c, 0x00a50cb7u, 2u, 0x4ebull, 0x0ull);
    goto L_00a50cbd;  /* 00a50cb7 JMP 0xa50cbd */
L_00a50cb9: ;
    s3_instruction(c, 0x00a50cb9u, 4u, 0xff144e83ull, 0x0ull);
    {   /* 00a50cb9 OR dword ptr [ESI + 0x14],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50cbd: ;
    s3_instruction(c, 0x00a50cbdu, 1u, 0x5full, 0x0ull);
    {   /* 00a50cbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50cbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a50cbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50cbfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50cbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50cc1u, 1u, 0x5bull, 0x0ull);
    {   /* 00a50cc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a50cc2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50cc2 LEAVE */
    s3_instruction(c, 0x00a50cc3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a50cc3 RET 0x8 */
}
void fn_00a50cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50cc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50cc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50cc7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50cc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50cc8u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00a50cc8 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50cccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a50ccc MOV ESI,ECX */
    s3_instruction(c, 0x00a50cceu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00a50cce PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50cd2u, 5u, 0xcae8ull, 0x0ull);
    {   /* 00a50cd2 CALL 0xa50da1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50cd7u);
        recomp_call(c, 0xa50da1u);
    }
    s3_verify_return(c, 0x00a50cd7u);
    s3_instruction(c, 0x00a50cd7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50cd7 MOV ECX,ESI */
    s3_instruction(c, 0x00a50cd9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a50cd9 MOV EDI,EAX */
    s3_instruction(c, 0x00a50cdbu, 5u, 0x9ee8ull, 0x0ull);
    {   /* 00a50cdb CALL 0xa50d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ce0u);
        recomp_call(c, 0xa50d7eu);
    }
    s3_verify_return(c, 0x00a50ce0u);
    s3_instruction(c, 0x00a50ce0u, 2u, 0xf82bull, 0x0ull);
    {   /* 00a50ce0 SUB EDI,EAX */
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
    s3_instruction(c, 0x00a50ce2u, 3u, 0x147e39ull, 0x0ull);
    {   /* 00a50ce2 CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x00a50ce5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50cf1; }  /* 00a50ce5 JE 0xa50cf1 */
    s3_instruction(c, 0x00a50ce7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50ce7 MOV ECX,ESI */
    s3_instruction(c, 0x00a50ce9u, 5u, 0x60e8ull, 0x0ull);
    {   /* 00a50ce9 CALL 0xa50d4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ceeu);
        recomp_call(c, 0xa50d4eu);
    }
    s3_verify_return(c, 0x00a50ceeu);
    s3_instruction(c, 0x00a50ceeu, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 00a50cee MOV dword ptr [ESI + 0x14],EDI */
L_00a50cf1: ;
    s3_instruction(c, 0x00a50cf1u, 1u, 0x5full, 0x0ull);
    {   /* 00a50cf1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50cf2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a50cf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50cf3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a50cf3 RET 0x8 */
}
void fn_00a50eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50edau, 5u, 0xbf55d4b8ull, 0x0ull);
    c->r[0] = 0xbf55d4u;  /* 00a50eda MOV EAX,0xbf55d4 */
    s3_instruction(c, 0x00a50edfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50edf RET */
}
void fn_00a50ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50ee0u, 5u, 0xbf55d4b8ull, 0x0ull);
    c->r[0] = 0xbf55d4u;  /* 00a50ee0 MOV EAX,0xbf55d4 */
    s3_instruction(c, 0x00a50ee5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50ee5 MOV ECX,EAX */
    s3_instruction(c, 0x00a50ee7u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a50ee7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50ee9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50ef7; }  /* 00a50ee9 JE 0xa50ef7 */
L_00a50eeb: ;
    s3_instruction(c, 0x00a50eebu, 4u, 0x424443bull, 0x0ull);
    {   /* 00a50eeb CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00a50eefu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50efc; }  /* 00a50eef JE 0xa50efc */
    s3_instruction(c, 0x00a50ef1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a50ef1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50ef3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50ef3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50ef5u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a50eeb; }  /* 00a50ef5 JNE 0xa50eeb */
L_00a50ef7: ;
    s3_instruction(c, 0x00a50ef7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50ef7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50ef9: ;
    s3_instruction(c, 0x00a50ef9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a50ef9 RET 0x4 */
L_00a50efc: ;
    s3_instruction(c, 0x00a50efcu, 2u, 0x16aull, 0x0ull);
    {   /* 00a50efc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50efeu, 1u, 0x58ull, 0x0ull);
    {   /* 00a50efe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a50effu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a50ef9;  /* 00a50eff JMP 0xa50ef9 */
}
void fn_00a514b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a514b8u, 7u, 0xc0b980ull, 0x0ull);
    {   /* 00a514b8 CMP byte ptr [ECX + 0xc0],0x0 */
        uint32_t ad_ = (c->r[1] + 0xc0u);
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
    s3_instruction(c, 0x00a514bfu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a514d4; }  /* 00a514bf JE 0xa514d4 */
    s3_instruction(c, 0x00a514c1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00a514c1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514c5u, 6u, 0xbc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xbcu));  /* 00a514c5 MOV ECX,dword ptr [ECX + 0xbc] */
    s3_instruction(c, 0x00a514cbu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00a514cb PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514cfu, 5u, 0xfffff765e8ull, 0x0ull);
    {   /* 00a514cf CALL 0xa50c39 */
        c->r[4] -= 4; wr32(c->r[4], 0xa514d4u);
        CALL_FN(00a50c39);
    }
    s3_verify_return(c, 0x00a514d4u);
L_00a514d4: ;
    s3_instruction(c, 0x00a514d4u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00a514d4 RET 0x10 */
}
void fn_00a514d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a514d7u, 7u, 0xc0b980ull, 0x0ull);
    {   /* 00a514d7 CMP byte ptr [ECX + 0xc0],0x0 */
        uint32_t ad_ = (c->r[1] + 0xc0u);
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
    s3_instruction(c, 0x00a514deu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a514f3; }  /* 00a514de JE 0xa514f3 */
    s3_instruction(c, 0x00a514e0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a514e0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514e4u, 6u, 0xbc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xbcu));  /* 00a514e4 MOV ECX,dword ptr [ECX + 0xbc] */
    s3_instruction(c, 0x00a514eau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a514ea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514eeu, 5u, 0xfffff7d3e8ull, 0x0ull);
    {   /* 00a514ee CALL 0xa50cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa514f3u);
        CALL_FN(00a50cc6);
    }
    s3_verify_return(c, 0x00a514f3u);
L_00a514f3: ;
    s3_instruction(c, 0x00a514f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a514f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a514f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a514f5 RET 0x8 */
}
void fn_00a51644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51644u, 5u, 0xaef3bcb8ull, 0x0ull);
    c->r[0] = 0xaef3bcu;  /* 00a51644 MOV EAX,0xaef3bc */
    s3_instruction(c, 0x00a51649u, 5u, 0xf54ae8ull, 0x0ull);
    {   /* 00a51649 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5164eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a5164eu);
    s3_instruction(c, 0x00a5164eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5164e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5164fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5164f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51650u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a51650 MOV EDI,ECX */
    s3_instruction(c, 0x00a51652u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a51652 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51656u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a51656 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a51659u, 6u, 0x80b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x80u);  /* 00a51659 LEA ESI,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x00a5165fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5165f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51660u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51660 MOV ECX,ESI */
    s3_instruction(c, 0x00a51662u, 5u, 0xff9c6b62e8ull, 0x0ull);
    {   /* 00a51662 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51667u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a51667u);
    s3_instruction(c, 0x00a51667u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a51667 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a51669u, 6u, 0xa48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xa4u));  /* 00a51669 MOV ECX,dword ptr [EDI + 0xa4] */
    s3_instruction(c, 0x00a5166fu, 6u, 0xa4b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xa4u);  /* 00a5166f LEA ESI,dword ptr [EDI + 0xa4] */
    s3_instruction(c, 0x00a51675u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51676u, 5u, 0xffa7ae97e8ull, 0x0ull);
    {   /* 00a51676 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5167bu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00a5167bu);
    s3_instruction(c, 0x00a5167bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a5167b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5167du, 5u, 0xffa8ea9ee8ull, 0x0ull);
    {   /* 00a5167d CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51682u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x00a51682u);
    s3_instruction(c, 0x00a51682u, 2u, 0x6aull, 0x0ull);
    {   /* 00a51682 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51684u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a51684 MOV ECX,EDI */
    s3_instruction(c, 0x00a51686u, 5u, 0x245e8ull, 0x0ull);
    {   /* 00a51686 CALL 0xa518d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5168bu);
        recomp_call(c, 0xa518d0u);
    }
    s3_verify_return(c, 0x00a5168bu);
    s3_instruction(c, 0x00a5168bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5168b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5168fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a5168f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a51692u, 5u, 0xff9b4c48e8ull, 0x0ull);
    {   /* 00a51692 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa51697u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a51697u);
    s3_instruction(c, 0x00a51697u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51697 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5169au, 1u, 0x5full, 0x0ull);
    {   /* 00a5169a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5169bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5169b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5169cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5169c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a516a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a516a3 LEAVE */
    s3_instruction(c, 0x00a516a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a516a4 RET 0x4 */
}
void fn_00a52fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52fe4u, 5u, 0xbf55e0b8ull, 0x0ull);
    c->r[0] = 0xbf55e0u;  /* 00a52fe4 MOV EAX,0xbf55e0 */
    s3_instruction(c, 0x00a52fe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52fe9 RET */
}
void fn_00a52fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52feau, 5u, 0xbf55e0b8ull, 0x0ull);
    c->r[0] = 0xbf55e0u;  /* 00a52fea MOV EAX,0xbf55e0 */
    s3_instruction(c, 0x00a52fefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a52fef MOV ECX,EAX */
    s3_instruction(c, 0x00a52ff1u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a52ff1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52ff3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53001; }  /* 00a52ff3 JE 0xa53001 */
L_00a52ff5: ;
    s3_instruction(c, 0x00a52ff5u, 4u, 0x424443bull, 0x0ull);
    {   /* 00a52ff5 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00a52ff9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53006; }  /* 00a52ff9 JE 0xa53006 */
    s3_instruction(c, 0x00a52ffbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a52ffb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a52ffdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a52ffd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52fffu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a52ff5; }  /* 00a52fff JNE 0xa52ff5 */
L_00a53001: ;
    s3_instruction(c, 0x00a53001u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53001 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53003: ;
    s3_instruction(c, 0x00a53003u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a53003 RET 0x4 */
L_00a53006: ;
    s3_instruction(c, 0x00a53006u, 2u, 0x16aull, 0x0ull);
    {   /* 00a53006 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53008u, 1u, 0x58ull, 0x0ull);
    {   /* 00a53008 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a53009u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a53003;  /* 00a53009 JMP 0xa53003 */
}
