#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00983aff(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x983ba4u: goto L_00983ba4;
    default: break;
    }
    s3_instruction(c, 0x00983affu, 5u, 0xae0b2eb8ull, 0x0ull);
    c->r[0] = 0xae0b2eu;  /* 00983aff MOV EAX,0xae0b2e */
    s3_instruction(c, 0x00983b04u, 5u, 0xdd08fe8ull, 0x0ull);
    {   /* 00983b04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00983b09u);
    s3_instruction(c, 0x00983b09u, 1u, 0x51ull, 0x0ull);
    {   /* 00983b09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b0au, 1u, 0x56ull, 0x0ull);
    {   /* 00983b0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00983b0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b0cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00983b0c MOV EDI,ECX */
    s3_instruction(c, 0x00983b0eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00983b0e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00983b11u, 5u, 0xffa82adde8ull, 0x0ull);
    {   /* 00983b11 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b16u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00983b16u);
    s3_instruction(c, 0x00983b16u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 00983b16 MOVZX ESI,AL */
    s3_instruction(c, 0x00983b19u, 2u, 0xf685ull, 0x0ull);
    {   /* 00983b19 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983b1bu, 6u, 0x908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00983bb1; }  /* 00983b1b JL 0x983bb1 */
    s3_instruction(c, 0x00983b21u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 00983b21 CMP ESI,0x3 */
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
    s3_instruction(c, 0x00983b24u, 6u, 0x878d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00983bb1; }  /* 00983b24 JGE 0x983bb1 */
    s3_instruction(c, 0x00983b2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00983b2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00983b2du, 5u, 0xffa82ac1e8ull, 0x0ull);
    {   /* 00983b2d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b32u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00983b32u);
    s3_instruction(c, 0x00983b32u, 2u, 0xc084ull, 0x0ull);
    {   /* 00983b32 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983b34u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983b9a; }  /* 00983b34 JE 0x983b9a */
    s3_instruction(c, 0x00983b36u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00983b36 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00983b39u, 5u, 0xffa82ab5e8ull, 0x0ull);
    {   /* 00983b39 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b3eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00983b3eu);
    s3_instruction(c, 0x00983b3eu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00983b3e NEG AL */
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
    s3_instruction(c, 0x00983b40u, 2u, 0xc01bull, 0x0ull);
    {   /* 00983b40 SBB EAX,EAX */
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
    s3_instruction(c, 0x00983b42u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00983b42 NEG EAX */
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
    s3_instruction(c, 0x00983b44u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00983b44 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00983b47u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983b53; }  /* 00983b47 JE 0x983b53 */
    s3_instruction(c, 0x00983b49u, 2u, 0x6aull, 0x0ull);
    {   /* 00983b49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00983b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b4cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00983b4c MOV ECX,EDI */
    s3_instruction(c, 0x00983b4eu, 5u, 0xfffaafe4e8ull, 0x0ull);
    {   /* 00983b4e CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b53u);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x00983b53u);
L_00983b53: ;
    s3_instruction(c, 0x00983b53u, 5u, 0x1d868ull, 0x0ull);
    {   /* 00983b53 PUSH 0x1d8 */
        uint32_t v_ = 0x1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b58u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00983b58 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00983b5du, 5u, 0xffa7f503e8ull, 0x0ull);
    {   /* 00983b5d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b62u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00983b62u);
    TAIL_FN2(00983b62); return;
L_00983b9a: ;
    s3_instruction(c, 0x00983b9au, 2u, 0x6aull, 0x0ull);
    {   /* 00983b9a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00983b9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b9du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00983b9d MOV ECX,EDI */
    s3_instruction(c, 0x00983b9fu, 5u, 0xfffaaf93e8ull, 0x0ull);
    {   /* 00983b9f CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x983ba4u);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x00983ba4u);
L_00983ba4: ;
    s3_instruction(c, 0x00983ba4u, 2u, 0x16aull, 0x0ull);
    {   /* 00983ba4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983ba6u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 00983ba6 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00983bacu, 5u, 0xffacda0ce8ull, 0x0ull);
    {   /* 00983bac CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x983bb1u);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x00983bb1u);
L_00983bb1: ;
    s3_instruction(c, 0x00983bb1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00983bb1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00983bb4u, 1u, 0x5full, 0x0ull);
    {   /* 00983bb4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00983bb5u, 1u, 0x5eull, 0x0ull);
    {   /* 00983bb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00983bb6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00983bb6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00983bbdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00983bbd LEAVE */
    s3_instruction(c, 0x00983bbeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00983bbe RET 0x4 */
}
void fn_00983aff(X86 *RECOMP_CTX c) { body_00983aff(c, 0u); }
void fn_00983ba4(X86 *RECOMP_CTX c) { body_00983aff(c, 0x983ba4u); }
void fn_00983b62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00983b62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00983b62 MOV ECX,EAX */
    s3_instruction(c, 0x00983b64u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00983b64 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00983b67u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00983b67 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983b6bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00983b6b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983b6du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983b76; }  /* 00983b6d JE 0x983b76 */
    s3_instruction(c, 0x00983b6fu, 5u, 0xfffb565ae8ull, 0x0ull);
    {   /* 00983b6f CALL 0x9391ce */
        c->r[4] -= 4; wr32(c->r[4], 0x983b74u);
        recomp_call(c, 0x9391ceu);
    }
    s3_verify_return(c, 0x00983b74u);
    s3_instruction(c, 0x00983b74u, 2u, 0x2ebull, 0x0ull);
    goto L_00983b78;  /* 00983b74 JMP 0x983b78 */
L_00983b76: ;
    s3_instruction(c, 0x00983b76u, 2u, 0xc033ull, 0x0ull);
    {   /* 00983b76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00983b78: ;
    s3_instruction(c, 0x00983b78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00983b78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983b7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00983b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00983b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b7eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00983b7e MOV ECX,EDI */
    s3_instruction(c, 0x00983b80u, 5u, 0xfffaafb2e8ull, 0x0ull);
    {   /* 00983b80 CALL 0x92eb37 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b85u);
        recomp_call(c, 0x92eb37u);
    }
    s3_verify_return(c, 0x00983b85u);
    s3_instruction(c, 0x00983b85u, 3u, 0x875ffull, 0x0ull);
    {   /* 00983b85 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b88u, 6u, 0x1edc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1edcu));  /* 00983b88 MOV EAX,dword ptr [EDI + 0x1edc] */
    s3_instruction(c, 0x00983b8eu, 4u, 0x4f04c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 00983b8e MOV ECX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00983b92u, 1u, 0x57ull, 0x0ull);
    {   /* 00983b92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983b93u, 5u, 0xffd7f77ce8ull, 0x0ull);
    {   /* 00983b93 CALL 0x703314 */
        c->r[4] -= 4; wr32(c->r[4], 0x983b98u);
        recomp_call(c, 0x703314u);
    }
    s3_verify_return(c, 0x00983b98u);
    s3_instruction(c, 0x00983b98u, 2u, 0xaebull, 0x0ull);
    TAIL_FN(00983ba4); return;  /* 00983b98 JMP 0x983ba4 */
}
void fn_009870f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009870f0u, 6u, 0x80e981ull, 0x0ull);
    {   /* 009870f0 SUB ECX,0x80 */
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
    s3_instruction(c, 0x009870f6u, 5u, 0xffff83b7e9ull, 0x0ull);
    TAIL_FN(0097f4b2); return;  /* 009870f6 JMP 0x97f4b2 */
}
