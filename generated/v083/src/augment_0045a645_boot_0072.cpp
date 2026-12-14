#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007227bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007227bdu, 1u, 0x55ull, 0x0ull);
    {   /* 007227bd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007227beu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007227be MOV EBP,ESP */
    s3_instruction(c, 0x007227c0u, 1u, 0x51ull, 0x0ull);
    {   /* 007227c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007227c1u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007227c1 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007227c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007227c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007227c5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007227c5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007227c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007227c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007227c9u, 6u, 0x198c181ull, 0x0ull);
    {   /* 007227c9 ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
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
    s3_instruction(c, 0x007227cfu, 5u, 0x35e0e8ull, 0x0ull);
    {   /* 007227cf CALL 0x725db4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7227d4u);
        recomp_call(c, 0x725db4u);
    }
    s3_verify_return(c, 0x007227d4u);
    s3_instruction(c, 0x007227d4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007227d4 NEG EAX */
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
    s3_instruction(c, 0x007227d6u, 2u, 0xc01bull, 0x0ull);
    {   /* 007227d6 SBB EAX,EAX */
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
    s3_instruction(c, 0x007227d8u, 3u, 0xfc4523ull, 0x0ull);
    {   /* 007227d8 AND EAX,dword ptr [EBP + -0x4] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xfffffffcu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007227dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007227db LEAVE */
    s3_instruction(c, 0x007227dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007227dc RET 0x4 */
}
void fn_00724bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00724bacu, 5u, 0xab0779b8ull, 0x0ull);
    c->r[0] = 0xab0779u;  /* 00724bac MOV EAX,0xab0779 */
    s3_instruction(c, 0x00724bb1u, 5u, 0x33bfe2e8ull, 0x0ull);
    {   /* 00724bb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x724bb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00724bb6u);
    s3_instruction(c, 0x00724bb6u, 6u, 0xa4ec81ull, 0x0ull);
    {   /* 00724bb6 SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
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
    s3_instruction(c, 0x00724bbcu, 1u, 0x53ull, 0x0ull);
    {   /* 00724bbc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bbdu, 1u, 0x56ull, 0x0ull);
    {   /* 00724bbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00724bbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bbfu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00724bbf MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00724bc4u, 1u, 0x56ull, 0x0ull);
    {   /* 00724bc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bc5u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00724bc5 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00724bc8u, 5u, 0xffcde3b8e8ull, 0x0ull);
    {   /* 00724bc8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x724bcdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00724bcdu);
    s3_instruction(c, 0x00724bcdu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00724bcd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00724bcfu, 1u, 0x56ull, 0x0ull);
    {   /* 00724bcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bd0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00724bd0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00724bd3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00724bd3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00724bd6u, 5u, 0xffcde3aae8ull, 0x0ull);
    {   /* 00724bd6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x724bdbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00724bdbu);
    s3_instruction(c, 0x00724bdbu, 1u, 0x53ull, 0x0ull);
    {   /* 00724bdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bdcu, 1u, 0x53ull, 0x0ull);
    {   /* 00724bdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bddu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00724bdd LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00724be0u, 1u, 0x50ull, 0x0ull);
    {   /* 00724be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724be1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00724be1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00724be4u, 1u, 0x50ull, 0x0ull);
    {   /* 00724be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724be5u, 1u, 0x51ull, 0x0ull);
    {   /* 00724be5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724be6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00724be6 MOV EAX,ESP */
    s3_instruction(c, 0x00724be8u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00724be8 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00724bebu, 5u, 0xca068ull, 0x0ull);
    {   /* 00724beb PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bf0u, 1u, 0x50ull, 0x0ull);
    {   /* 00724bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724bf1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00724bf1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00724bf5u, 5u, 0x79c0be8ull, 0x0ull);
    {   /* 00724bf5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724bfau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724bfau);
    s3_instruction(c, 0x00724bfau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724bfa MOV ECX,EAX */
    s3_instruction(c, 0x00724bfcu, 5u, 0xffce1691e8ull, 0x0ull);
    {   /* 00724bfc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c01u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00724c01u);
    s3_instruction(c, 0x00724c01u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00724c01 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00724c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c08u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00724c08 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00724c0cu, 5u, 0xffce1861e8ull, 0x0ull);
    {   /* 00724c0c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c11u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00724c11u);
    s3_instruction(c, 0x00724c11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724c11 MOV ECX,EAX */
    s3_instruction(c, 0x00724c13u, 5u, 0xffcdda68e8ull, 0x0ull);
    {   /* 00724c13 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c18u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00724c18u);
    s3_instruction(c, 0x00724c18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724c18 MOV ECX,EAX */
    s3_instruction(c, 0x00724c1au, 5u, 0xffcdee74e8ull, 0x0ull);
    {   /* 00724c1a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c1fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00724c1fu);
    s3_instruction(c, 0x00724c1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724c1f MOV ECX,EAX */
    s3_instruction(c, 0x00724c21u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00724c21 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00724c25u, 5u, 0xffcde688e8ull, 0x0ull);
    {   /* 00724c25 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c2au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00724c2au);
    s3_instruction(c, 0x00724c2au, 2u, 0xc33bull, 0x0ull);
    {   /* 00724c2a CMP EAX,EBX */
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
    s3_instruction(c, 0x00724c2cu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00724c2c MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00724c2fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00724c2f MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00724c32u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724c51; }  /* 00724c32 JE 0x724c51 */
    s3_instruction(c, 0x00724c34u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00724c34 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00724c37u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c38u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00724c38 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00724c3bu, 5u, 0xffce066de8ull, 0x0ull);
    {   /* 00724c3b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x724c40u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00724c40u);
    s3_instruction(c, 0x00724c40u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724c40 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724c42u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724c51; }  /* 00724c42 JGE 0x724c51 */
    s3_instruction(c, 0x00724c44u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00724c44 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00724c49u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724c51; }  /* 00724c49 JE 0x724c51 */
    s3_instruction(c, 0x00724c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00724c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c4cu, 5u, 0x33b193e8ull, 0x0ull);
    {   /* 00724c4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724c51u);
L_00724c51: ;
    s3_instruction(c, 0x00724c51u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00724c51 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00724c57u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c58u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00724c58 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00724c5cu, 5u, 0xffcddcbce8ull, 0x0ull);
    {   /* 00724c5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724c61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724c61u);
    s3_instruction(c, 0x00724c61u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724c61 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724c63u, 1u, 0x59ull, 0x0ull);
    {   /* 00724c63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724c64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724c6c; }  /* 00724c64 JGE 0x724c6c */
    s3_instruction(c, 0x00724c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c67u, 5u, 0x33b178e8ull, 0x0ull);
    {   /* 00724c67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724c6cu);
L_00724c6c: ;
    s3_instruction(c, 0x00724c6cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00724c6c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00724c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00724c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c70u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00724c70 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00724c74u, 5u, 0xffcddca4e8ull, 0x0ull);
    {   /* 00724c74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724c79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724c79u);
    s3_instruction(c, 0x00724c79u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724c79 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724c7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00724c7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724c7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724c84; }  /* 00724c7c JGE 0x724c84 */
    s3_instruction(c, 0x00724c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00724c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c7fu, 5u, 0x33b160e8ull, 0x0ull);
    {   /* 00724c7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724c84u);
L_00724c84: ;
    s3_instruction(c, 0x00724c84u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00724c84 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00724c87u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c88u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00724c88 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00724c8cu, 5u, 0xffcddc8ce8ull, 0x0ull);
    {   /* 00724c8c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724c91u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724c91u);
    s3_instruction(c, 0x00724c91u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724c91 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724c93u, 1u, 0x59ull, 0x0ull);
    {   /* 00724c93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724c94u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724c9c; }  /* 00724c94 JGE 0x724c9c */
    s3_instruction(c, 0x00724c96u, 1u, 0x50ull, 0x0ull);
    {   /* 00724c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724c97u, 5u, 0x33b148e8ull, 0x0ull);
    {   /* 00724c97 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724c9cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724c9cu);
L_00724c9c: ;
    s3_instruction(c, 0x00724c9cu, 2u, 0xf633ull, 0x0ull);
    {   /* 00724c9c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00724c9eu, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 00724c9e MOV dword ptr [EBP + -0x2c],ESI */
L_00724ca1: ;
    s3_instruction(c, 0x00724ca1u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00724ca1 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00724ca4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00724ca4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00724ca6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724ca6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724ca8u, 6u, 0x3eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00725099; }  /* 00724ca8 JE 0x725099 */
    s3_instruction(c, 0x00724caeu, 3u, 0xfc703bull, 0x0ull);
    {   /* 00724cae CMP ESI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00724cb1u, 6u, 0x3e2830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00725099; }  /* 00724cb1 JAE 0x725099 */
    s3_instruction(c, 0x00724cb7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00724cb7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00724cbau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00724cba LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00724cbdu, 5u, 0x158a68ull, 0x0ull);
    {   /* 00724cbd PUSH 0x158a */
        uint32_t v_ = 0x158au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00724cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724cc3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00724cc3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00724cc7u, 5u, 0x79b39e8ull, 0x0ull);
    {   /* 00724cc7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724cccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724cccu);
    s3_instruction(c, 0x00724cccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724ccc MOV ECX,EAX */
    s3_instruction(c, 0x00724cceu, 5u, 0xffce1782e8ull, 0x0ull);
    {   /* 00724cce CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x724cd3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00724cd3u);
    s3_instruction(c, 0x00724cd3u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00724cd3 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00724cd5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00724cd5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00724cd7u, 2u, 0xf603ull, 0x0ull);
    {   /* 00724cd7 ADD ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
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
    s3_instruction(c, 0x00724cd9u, 4u, 0xe0cb70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16((c->r[6] + c->r[1])));  /* 00724cd9 MOVZX ECX,word ptr [ESI + ECX*0x1] */
    s3_instruction(c, 0x00724cddu, 1u, 0x51ull, 0x0ull);
    {   /* 00724cdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724cdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00724cde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724cdfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00724cdf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00724ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00724ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724ce3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00724ce3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00724ce7u, 5u, 0xffd20e5fe8ull, 0x0ull);
    {   /* 00724ce7 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x724cecu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00724cecu);
    s3_instruction(c, 0x00724cecu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00724cec MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00724cefu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00724cef ADD ESP,0xc */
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
    s3_instruction(c, 0x00724cf2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724cf2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724cf4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00724cf4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00724cf8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724d04; }  /* 00724cf8 JE 0x724d04 */
    s3_instruction(c, 0x00724cfau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00724cfa ADD EAX,-0xc */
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
    s3_instruction(c, 0x00724cfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00724cfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724cfeu, 5u, 0xffd04010e8ull, 0x0ull);
    {   /* 00724cfe CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d03u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00724d03u);
    s3_instruction(c, 0x00724d03u, 1u, 0x59ull, 0x0ull);
    {   /* 00724d03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00724d04: ;
    s3_instruction(c, 0x00724d04u, 1u, 0x53ull, 0x0ull);
    {   /* 00724d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d05u, 1u, 0x53ull, 0x0ull);
    {   /* 00724d05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d06u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00724d06 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00724d09u, 5u, 0xffd03518e8ull, 0x0ull);
    {   /* 00724d09 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d0eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00724d0eu);
    s3_instruction(c, 0x00724d0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00724d0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00724d0f MOV ECX,ESP */
    s3_instruction(c, 0x00724d11u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00724d11 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00724d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00724d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d15u, 5u, 0xffd00dc3e8ull, 0x0ull);
    {   /* 00724d15 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x724d1au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00724d1au);
    s3_instruction(c, 0x00724d1au, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00724d1a LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00724d1du, 1u, 0x50ull, 0x0ull);
    {   /* 00724d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d1eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00724d1e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00724d21u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00724d21 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00724d25u, 5u, 0xffcdd911e8ull, 0x0ull);
    {   /* 00724d25 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x724d2au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00724d2au);
    s3_instruction(c, 0x00724d2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724d2a MOV ECX,EAX */
    s3_instruction(c, 0x00724d2cu, 5u, 0xffcdec04e8ull, 0x0ull);
    {   /* 00724d2c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d31u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00724d31u);
    s3_instruction(c, 0x00724d31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724d31 MOV ECX,EAX */
    s3_instruction(c, 0x00724d33u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00724d33 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00724d37u, 5u, 0xffcde576e8ull, 0x0ull);
    {   /* 00724d37 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d3cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00724d3cu);
    s3_instruction(c, 0x00724d3cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724d3c CMP EAX,EBX */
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
    s3_instruction(c, 0x00724d3eu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00724d3e MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00724d41u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00724d41 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00724d44u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724d63; }  /* 00724d44 JE 0x724d63 */
    s3_instruction(c, 0x00724d46u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00724d46 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00724d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00724d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d4au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00724d4a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00724d4du, 5u, 0xffce055be8ull, 0x0ull);
    {   /* 00724d4d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x724d52u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00724d52u);
    s3_instruction(c, 0x00724d52u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724d52 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724d54u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724d63; }  /* 00724d54 JGE 0x724d63 */
    s3_instruction(c, 0x00724d56u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00724d56 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00724d5bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724d63; }  /* 00724d5b JE 0x724d63 */
    s3_instruction(c, 0x00724d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00724d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d5eu, 5u, 0x33b081e8ull, 0x0ull);
    {   /* 00724d5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724d63u);
L_00724d63: ;
    s3_instruction(c, 0x00724d63u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00724d63 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00724d66u, 1u, 0x50ull, 0x0ull);
    {   /* 00724d66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d67u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00724d67 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00724d6bu, 5u, 0xffcddbade8ull, 0x0ull);
    {   /* 00724d6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724d70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724d70u);
    s3_instruction(c, 0x00724d70u, 2u, 0xc33bull, 0x0ull);
    {   /* 00724d70 CMP EAX,EBX */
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
    s3_instruction(c, 0x00724d72u, 1u, 0x59ull, 0x0ull);
    {   /* 00724d72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724d73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724d7b; }  /* 00724d73 JGE 0x724d7b */
    s3_instruction(c, 0x00724d75u, 1u, 0x50ull, 0x0ull);
    {   /* 00724d75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d76u, 5u, 0x33b069e8ull, 0x0ull);
    {   /* 00724d76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724d7bu);
L_00724d7b: ;
    s3_instruction(c, 0x00724d7bu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00724d7b CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00724d7eu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00724da6; }  /* 00724d7e JNE 0x724da6 */
    s3_instruction(c, 0x00724d80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00724d80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00724d83u, 5u, 0xffcdda61e8ull, 0x0ull);
    {   /* 00724d83 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x724d88u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00724d88u);
    s3_instruction(c, 0x00724d88u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00724d88 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00724d8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724d8b CMP EAX,EBX */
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
    s3_instruction(c, 0x00724d8du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00724d8d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00724d91u, 6u, 0x2f7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0072508e; }  /* 00724d91 JE 0x72508e */
    s3_instruction(c, 0x00724d97u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00724d97 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00724d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00724d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724d9bu, 5u, 0xffd03f73e8ull, 0x0ull);
    {   /* 00724d9b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x724da0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00724da0u);
    s3_instruction(c, 0x00724da0u, 1u, 0x59ull, 0x0ull);
    {   /* 00724da0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724da1u, 5u, 0x2e8e9ull, 0x0ull);
    goto L_0072508e;  /* 00724da1 JMP 0x72508e */
L_00724da6: ;
    s3_instruction(c, 0x00724da6u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00724da6 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00724da9u, 5u, 0xaf0e08bfull, 0x0ull);
    c->r[7] = 0xaf0e08u;  /* 00724da9 MOV EDI,0xaf0e08 */
    s3_instruction(c, 0x00724daeu, 1u, 0x57ull, 0x0ull);
    {   /* 00724dae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724dafu, 1u, 0x51ull, 0x0ull);
    {   /* 00724daf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724db0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00724db0 MOV EAX,ESP */
    s3_instruction(c, 0x00724db2u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00724db2 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00724db5u, 5u, 0x64468ull, 0x0ull);
    {   /* 00724db5 PUSH 0x644 */
        uint32_t v_ = 0x644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00724dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724dbbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00724dbb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00724dbfu, 5u, 0x79a41e8ull, 0x0ull);
    {   /* 00724dbf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724dc4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724dc4u);
    s3_instruction(c, 0x00724dc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724dc4 MOV ECX,EAX */
    s3_instruction(c, 0x00724dc6u, 5u, 0xffce14c7e8ull, 0x0ull);
    {   /* 00724dc6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x724dcbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00724dcbu);
    s3_instruction(c, 0x00724dcbu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00724dcb LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00724dd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00724dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724dd2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00724dd2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00724dd5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00724dd5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00724dd9u, 5u, 0xffcdd85de8ull, 0x0ull);
    {   /* 00724dd9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x724ddeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00724ddeu);
    s3_instruction(c, 0x00724ddeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724dde MOV ECX,EAX */
    s3_instruction(c, 0x00724de0u, 5u, 0xffcdeb50e8ull, 0x0ull);
    {   /* 00724de0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x724de5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00724de5u);
    s3_instruction(c, 0x00724de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00724de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724de6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00724de6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00724deau, 5u, 0xffd1bfa5e8ull, 0x0ull);
    {   /* 00724dea CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x724defu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00724defu);
    s3_instruction(c, 0x00724defu, 1u, 0x59ull, 0x0ull);
    {   /* 00724def POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724df0u, 1u, 0x59ull, 0x0ull);
    {   /* 00724df0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724df1u, 2u, 0xff6aull, 0x0ull);
    {   /* 00724df1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724df3u, 1u, 0x50ull, 0x0ull);
    {   /* 00724df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724df4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724df4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724df7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00724df7 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00724dfau, 5u, 0xffd42df6e8ull, 0x0ull);
    {   /* 00724dfa CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x724dffu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00724dffu);
    s3_instruction(c, 0x00724dffu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00724dff LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00724e05u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e06u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00724e06 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00724e0au, 5u, 0xffcddb0ee8ull, 0x0ull);
    {   /* 00724e0a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724e0fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724e0fu);
    s3_instruction(c, 0x00724e0fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724e0f CMP EAX,EBX */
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
    s3_instruction(c, 0x00724e11u, 1u, 0x59ull, 0x0ull);
    {   /* 00724e11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724e12u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724e1a; }  /* 00724e12 JGE 0x724e1a */
    s3_instruction(c, 0x00724e14u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e15u, 5u, 0x33afcae8ull, 0x0ull);
    {   /* 00724e15 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e1au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724e1au);
L_00724e1a: ;
    s3_instruction(c, 0x00724e1au, 1u, 0x57ull, 0x0ull);
    {   /* 00724e1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00724e1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e1cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00724e1c MOV ECX,ESP */
    s3_instruction(c, 0x00724e1eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00724e1e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00724e21u, 5u, 0xafd99868ull, 0x0ull);
    {   /* 00724e21 PUSH 0xafd998 */
        uint32_t v_ = 0xafd998u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e26u, 5u, 0xffcde557e8ull, 0x0ull);
    {   /* 00724e26 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e2bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00724e2bu);
    s3_instruction(c, 0x00724e2bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00724e2b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00724e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e32u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00724e32 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00724e35u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00724e35 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00724e39u, 5u, 0xffcdd7fde8ull, 0x0ull);
    {   /* 00724e39 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x724e3eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00724e3eu);
    s3_instruction(c, 0x00724e3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724e3e MOV ECX,EAX */
    s3_instruction(c, 0x00724e40u, 5u, 0xffcdeaf0e8ull, 0x0ull);
    {   /* 00724e40 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e45u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00724e45u);
    s3_instruction(c, 0x00724e45u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e46u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00724e46 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00724e4au, 5u, 0xffd1bf45e8ull, 0x0ull);
    {   /* 00724e4a CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e4fu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00724e4fu);
    s3_instruction(c, 0x00724e4fu, 1u, 0x59ull, 0x0ull);
    {   /* 00724e4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724e50u, 1u, 0x59ull, 0x0ull);
    {   /* 00724e50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724e51u, 2u, 0xff6aull, 0x0ull);
    {   /* 00724e51 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e54u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00724e54 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00724e57u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00724e57 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00724e5au, 5u, 0xffd42d96e8ull, 0x0ull);
    {   /* 00724e5a CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e5fu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00724e5fu);
    s3_instruction(c, 0x00724e5fu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00724e5f LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00724e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e66u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00724e66 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00724e6au, 5u, 0xffcddaaee8ull, 0x0ull);
    {   /* 00724e6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x724e6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00724e6fu);
    s3_instruction(c, 0x00724e6fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724e6f CMP EAX,EBX */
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
    s3_instruction(c, 0x00724e71u, 1u, 0x59ull, 0x0ull);
    {   /* 00724e71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724e72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00724e7a; }  /* 00724e72 JGE 0x724e7a */
    s3_instruction(c, 0x00724e74u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e75u, 5u, 0x33af6ae8ull, 0x0ull);
    {   /* 00724e75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00724e7au);
L_00724e7a: ;
    s3_instruction(c, 0x00724e7au, 4u, 0x1147d83ull, 0x0ull);
    {   /* 00724e7a CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00724e7eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724e8a; }  /* 00724e7e JE 0x724e8a */
    s3_instruction(c, 0x00724e80u, 4u, 0x2147d83ull, 0x0ull);
    {   /* 00724e80 CMP dword ptr [EBP + 0x14],0x2 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00724e84u, 6u, 0xad850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00724f37; }  /* 00724e84 JNE 0x724f37 */
L_00724e8a: ;
    s3_instruction(c, 0x00724e8au, 5u, 0xafd994bfull, 0x0ull);
    c->r[7] = 0xafd994u;  /* 00724e8a MOV EDI,0xafd994 */
    s3_instruction(c, 0x00724e8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00724e8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e90u, 5u, 0x33c5fbe8ull, 0x0ull);
    {   /* 00724e90 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x724e95u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00724e95u);
    s3_instruction(c, 0x00724e95u, 1u, 0x59ull, 0x0ull);
    {   /* 00724e95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724e96u, 1u, 0x50ull, 0x0ull);
    {   /* 00724e96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e97u, 1u, 0x57ull, 0x0ull);
    {   /* 00724e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724e98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724e98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724e9bu, 5u, 0xffd03e90e8ull, 0x0ull);
    {   /* 00724e9b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ea0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00724ea0u);
    s3_instruction(c, 0x00724ea0u, 4u, 0x1147d83ull, 0x0ull);
    {   /* 00724ea0 CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00724ea4u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00724edf; }  /* 00724ea4 JNE 0x724edf */
    s3_instruction(c, 0x00724ea6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00724ea6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00724ea9u, 5u, 0x10c968ull, 0x0ull);
    {   /* 00724ea9 PUSH 0x10c9 */
        uint32_t v_ = 0x10c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724eaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00724eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724eafu, 5u, 0x79951e8ull, 0x0ull);
    {   /* 00724eaf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724eb4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724eb4u);
    s3_instruction(c, 0x00724eb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724eb4 MOV ECX,EAX */
    s3_instruction(c, 0x00724eb6u, 5u, 0xffce159ae8ull, 0x0ull);
    {   /* 00724eb6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ebbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00724ebbu);
    s3_instruction(c, 0x00724ebbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00724ebb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00724ebdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724ebd CMP EAX,EBX */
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
    s3_instruction(c, 0x00724ebfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00724ebf MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00724ec3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724eca; }  /* 00724ec3 JE 0x724eca */
    s3_instruction(c, 0x00724ec5u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00724ec5 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00724ec8u, 2u, 0x2ebull, 0x0ull);
    goto L_00724ecc;  /* 00724ec8 JMP 0x724ecc */
L_00724eca: ;
    s3_instruction(c, 0x00724ecau, 2u, 0xc933ull, 0x0ull);
    {   /* 00724eca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00724ecc: ;
    s3_instruction(c, 0x00724eccu, 1u, 0x51ull, 0x0ull);
    {   /* 00724ecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 00724ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724eceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724ece LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724ed1u, 5u, 0xffd03e5ae8ull, 0x0ull);
    {   /* 00724ed1 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ed6u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00724ed6u);
    s3_instruction(c, 0x00724ed6u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00724ed6 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00724edau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00724eda LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00724eddu, 2u, 0x3debull, 0x0ull);
    goto L_00724f1c;  /* 00724edd JMP 0x724f1c */
L_00724edf: ;
    s3_instruction(c, 0x00724edfu, 4u, 0x2147d83ull, 0x0ull);
    {   /* 00724edf CMP dword ptr [EBP + 0x14],0x2 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00724ee3u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00724f21; }  /* 00724ee3 JNE 0x724f21 */
    s3_instruction(c, 0x00724ee5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00724ee5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00724ee8u, 5u, 0x10cb68ull, 0x0ull);
    {   /* 00724ee8 PUSH 0x10cb */
        uint32_t v_ = 0x10cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724eedu, 1u, 0x50ull, 0x0ull);
    {   /* 00724eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724eeeu, 5u, 0x79912e8ull, 0x0ull);
    {   /* 00724eee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ef3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724ef3u);
    s3_instruction(c, 0x00724ef3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724ef3 MOV ECX,EAX */
    s3_instruction(c, 0x00724ef5u, 5u, 0xffce155be8ull, 0x0ull);
    {   /* 00724ef5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x724efau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00724efau);
    s3_instruction(c, 0x00724efau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00724efa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00724efcu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724efc CMP EAX,EBX */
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
    s3_instruction(c, 0x00724efeu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00724efe MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00724f02u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00724f09; }  /* 00724f02 JE 0x724f09 */
    s3_instruction(c, 0x00724f04u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00724f04 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00724f07u, 2u, 0x2ebull, 0x0ull);
    goto L_00724f0b;  /* 00724f07 JMP 0x724f0b */
L_00724f09: ;
    s3_instruction(c, 0x00724f09u, 2u, 0xc933ull, 0x0ull);
    {   /* 00724f09 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00724f0b: ;
    s3_instruction(c, 0x00724f0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00724f0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00724f0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f0du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724f0d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724f10u, 5u, 0xffd03e1be8ull, 0x0ull);
    {   /* 00724f10 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x724f15u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00724f15u);
    s3_instruction(c, 0x00724f15u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00724f15 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00724f19u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00724f19 LEA ECX,dword ptr [EBP + -0x44] */
L_00724f1c: ;
    s3_instruction(c, 0x00724f1cu, 5u, 0xffce13bee8ull, 0x0ull);
    {   /* 00724f1c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x724f21u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00724f21u);
L_00724f21: ;
    s3_instruction(c, 0x00724f21u, 5u, 0xafd990bfull, 0x0ull);
    c->r[7] = 0xafd990u;  /* 00724f21 MOV EDI,0xafd990 */
    s3_instruction(c, 0x00724f26u, 1u, 0x57ull, 0x0ull);
    {   /* 00724f26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f27u, 5u, 0x33c564e8ull, 0x0ull);
    {   /* 00724f27 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x724f2cu);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00724f2cu);
    s3_instruction(c, 0x00724f2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00724f2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00724f2du, 1u, 0x50ull, 0x0ull);
    {   /* 00724f2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00724f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f2fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724f2f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724f32u, 5u, 0xffd03df9e8ull, 0x0ull);
    {   /* 00724f32 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x724f37u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00724f37u);
L_00724f37: ;
    s3_instruction(c, 0x00724f37u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00724f37 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00724f3au, 2u, 0xc33bull, 0x0ull);
    {   /* 00724f3a CMP EAX,EBX */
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
    s3_instruction(c, 0x00724f3cu, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { goto L_00724fd8; }  /* 00724f3c JE 0x724fd8 */
    s3_instruction(c, 0x00724f42u, 2u, 0x1838ull, 0x0ull);
    {   /* 00724f42 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00724f44u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00724fd8; }  /* 00724f44 JE 0x724fd8 */
    s3_instruction(c, 0x00724f4au, 2u, 0xff6aull, 0x0ull);
    {   /* 00724f4a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f4cu, 5u, 0xafd98468ull, 0x0ull);
    {   /* 00724f4c PUSH 0xafd984 */
        uint32_t v_ = 0xafd984u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f51u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00724f51 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00724f54u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00724f54 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00724f57u, 5u, 0xffd42c99e8ull, 0x0ull);
    {   /* 00724f57 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x724f5cu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00724f5cu);
    s3_instruction(c, 0x00724f5cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00724f5c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00724f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00724f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f60u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00724f60 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00724f63u, 5u, 0xafd97868ull, 0x0ull);
    {   /* 00724f63 PUSH 0xafd978 */
        uint32_t v_ = 0xafd978u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00724f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f69u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00724f69 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00724f6du, 5u, 0x1a39e8ull, 0x0ull);
    {   /* 00724f6d CALL 0x7269ab */
        c->r[4] -= 4; wr32(c->r[4], 0x724f72u);
        CALL_FN(007269ab);
    }
    s3_verify_return(c, 0x00724f72u);
    s3_instruction(c, 0x00724f72u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00724f72 ADD ESP,0xc */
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
    s3_instruction(c, 0x00724f75u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00724f75 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00724f78u, 1u, 0x51ull, 0x0ull);
    {   /* 00724f78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f79u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00724f79 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00724f7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00724f7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724f7d MOV ECX,EAX */
    s3_instruction(c, 0x00724f7fu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00724f7f MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00724f83u, 5u, 0xffd4e7d4e8ull, 0x0ull);
    {   /* 00724f83 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x724f88u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00724f88u);
    s3_instruction(c, 0x00724f88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724f88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00724f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f8cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00724f8c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00724f8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00724f8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724f90 MOV ECX,EAX */
    s3_instruction(c, 0x00724f92u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00724f92 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00724f96u, 5u, 0xffd4e7c1e8ull, 0x0ull);
    {   /* 00724f96 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x724f9bu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00724f9bu);
    s3_instruction(c, 0x00724f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00724f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724f9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00724f9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00724f9fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00724f9f MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00724fa3u, 5u, 0xffcf3221e8ull, 0x0ull);
    {   /* 00724fa3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x724fa8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00724fa8u);
    s3_instruction(c, 0x00724fa8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00724fa8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00724fabu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00724fab MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00724fafu, 5u, 0xffce132be8ull, 0x0ull);
    {   /* 00724faf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x724fb4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00724fb4u);
    s3_instruction(c, 0x00724fb4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00724fb4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00724fb7u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00724fb7 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00724fbbu, 5u, 0xffce131fe8ull, 0x0ull);
    {   /* 00724fbb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x724fc0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00724fc0u);
    s3_instruction(c, 0x00724fc0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00724fc0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00724fc3u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00724fc3 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00724fc7u, 5u, 0xffce1313e8ull, 0x0ull);
    {   /* 00724fc7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x724fccu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00724fccu);
    s3_instruction(c, 0x00724fccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00724fcc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00724fcfu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00724fcf MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00724fd3u, 5u, 0xffce1307e8ull, 0x0ull);
    {   /* 00724fd3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x724fd8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00724fd8u);
L_00724fd8: ;
    s3_instruction(c, 0x00724fd8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00724fd8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00724fdbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00724fdb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00724fddu, 2u, 0xc33bull, 0x0ull);
    {   /* 00724fdd CMP EAX,EBX */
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
    s3_instruction(c, 0x00724fdfu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00724fe5; }  /* 00724fdf JNE 0x724fe5 */
    s3_instruction(c, 0x00724fe1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00724fe1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00724fe3u, 2u, 0x3ebull, 0x0ull);
    goto L_00724fe8;  /* 00724fe3 JMP 0x724fe8 */
L_00724fe5: ;
    s3_instruction(c, 0x00724fe5u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00724fe5 MOV EDI,dword ptr [EAX + -0x4] */
L_00724fe8: ;
    s3_instruction(c, 0x00724fe8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00724fe8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00724febu, 5u, 0xc7b68ull, 0x0ull);
    {   /* 00724feb PUSH 0xc7b */
        uint32_t v_ = 0xc7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 00724ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00724ff1u, 5u, 0x7980fe8ull, 0x0ull);
    {   /* 00724ff1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ff6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00724ff6u);
    s3_instruction(c, 0x00724ff6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00724ff6 MOV ECX,EAX */
    s3_instruction(c, 0x00724ff8u, 5u, 0xffce1458e8ull, 0x0ull);
    {   /* 00724ff8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x724ffdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00724ffdu);
    s3_instruction(c, 0x00724ffdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00724ffd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725000u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00725000 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00725002u, 1u, 0x57ull, 0x0ull);
    {   /* 00725002 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725003u, 1u, 0x50ull, 0x0ull);
    {   /* 00725003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725004u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00725004 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00725007u, 1u, 0x50ull, 0x0ull);
    {   /* 00725007 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725008u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00725008 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0072500cu, 5u, 0xffd20b3ae8ull, 0x0ull);
    {   /* 0072500c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x725011u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00725011u);
    s3_instruction(c, 0x00725011u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00725011 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00725014u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00725014 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00725017u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00725017 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0072501bu, 5u, 0xffce12bfe8ull, 0x0ull);
    {   /* 0072501b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x725020u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00725020u);
    s3_instruction(c, 0x00725020u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00725020 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00725023u, 2u, 0xc33bull, 0x0ull);
    {   /* 00725023 CMP EAX,EBX */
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
    s3_instruction(c, 0x00725025u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072502c; }  /* 00725025 JE 0x72502c */
    s3_instruction(c, 0x00725027u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00725027 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0072502au, 2u, 0x2ebull, 0x0ull);
    goto L_0072502e;  /* 0072502a JMP 0x72502e */
L_0072502c: ;
    s3_instruction(c, 0x0072502cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0072502c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072502e: ;
    s3_instruction(c, 0x0072502eu, 1u, 0x51ull, 0x0ull);
    {   /* 0072502e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072502fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0072502f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00725032u, 1u, 0x50ull, 0x0ull);
    {   /* 00725032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725033u, 5u, 0xffd03cf8e8ull, 0x0ull);
    {   /* 00725033 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x725038u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00725038u);
    s3_instruction(c, 0x00725038u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00725038 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0072503bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0072503b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072503eu, 2u, 0x3003ull, 0x0ull);
    {   /* 0072503e ADD ESI,dword ptr [EAX] */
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
    s3_instruction(c, 0x00725040u, 2u, 0xff6aull, 0x0ull);
    {   /* 00725040 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00725042u, 5u, 0xfffb0f3de8ull, 0x0ull);
    {   /* 00725042 CALL 0x6d5f84 */
        c->r[4] -= 4; wr32(c->r[4], 0x725047u);
        recomp_call(c, 0x6d5f84u);
    }
    s3_verify_return(c, 0x00725047u);
    s3_instruction(c, 0x00725047u, 3u, 0xe8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00725047 MOV CX,word ptr [ESI] */
    s3_instruction(c, 0x0072504au, 3u, 0x88966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[1]));  /* 0072504a MOV word ptr [EAX],CX */
    s3_instruction(c, 0x0072504du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0072504d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00725050u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00725050 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00725054u, 5u, 0xffce1286e8ull, 0x0ull);
    {   /* 00725054 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x725059u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00725059u);
    s3_instruction(c, 0x00725059u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00725059 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072505cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0072505c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00725060u, 5u, 0xffce127ae8ull, 0x0ull);
    {   /* 00725060 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x725065u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00725065u);
    s3_instruction(c, 0x00725065u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00725065 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00725068u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00725068 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0072506cu, 5u, 0xffce126ee8ull, 0x0ull);
    {   /* 0072506c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x725071u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00725071u);
    s3_instruction(c, 0x00725071u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00725071 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00725074u, 2u, 0xc33bull, 0x0ull);
    {   /* 00725074 CMP EAX,EBX */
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
    s3_instruction(c, 0x00725076u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00725076 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072507au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00725082; }  /* 0072507a JE 0x725082 */
    s3_instruction(c, 0x0072507cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072507c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072507eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072507e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072507fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0072507f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x725082u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00725082u);
L_00725082: ;
    s3_instruction(c, 0x00725082u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00725082 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00725085u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00725085 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00725089u, 5u, 0xffce1251e8ull, 0x0ull);
    {   /* 00725089 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x72508eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0072508eu);
L_0072508e: ;
    s3_instruction(c, 0x0072508eu, 3u, 0xd445ffull, 0x0ull);
    {   /* 0072508e INC dword ptr [EBP + -0x2c] */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00725091u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 00725091 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00725094u, 5u, 0xfffffc08e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00724ca1;  /* 00725094 JMP 0x724ca1 */
L_00725099: ;
    s3_instruction(c, 0x00725099u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00725099 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072509cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072509c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007250a0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007250a0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007250a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007250aa; }  /* 007250a2 JE 0x7250aa */
    s3_instruction(c, 0x007250a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007250a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007250a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007250a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007250a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 007250a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7250aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007250aau);
L_007250aa: ;
    s3_instruction(c, 0x007250aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007250aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007250adu, 1u, 0x5full, 0x0ull);
    {   /* 007250ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007250aeu, 1u, 0x5eull, 0x0ull);
    {   /* 007250ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007250afu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007250af MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007250b6u, 1u, 0x5bull, 0x0ull);
    {   /* 007250b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007250b7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007250b7 LEAVE */
    s3_instruction(c, 0x007250b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007250b8 RET */
}
void fn_007260f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007260f4u, 1u, 0x55ull, 0x0ull);
    {   /* 007260f4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260f5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007260f5 MOV EBP,ESP */
    s3_instruction(c, 0x007260f7u, 1u, 0x51ull, 0x0ull);
    {   /* 007260f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260f8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007260f8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007260fau, 2u, 0xc085ull, 0x0ull);
    {   /* 007260fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007260fcu, 1u, 0x53ull, 0x0ull);
    {   /* 007260fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260fdu, 1u, 0x56ull, 0x0ull);
    {   /* 007260fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260feu, 1u, 0x57ull, 0x0ull);
    {   /* 007260fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007260ffu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007260ff MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00726102u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726108; }  /* 00726102 JNE 0x726108 */
    s3_instruction(c, 0x00726104u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00726104 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726106u, 2u, 0x3ebull, 0x0ull);
    goto L_0072610b;  /* 00726106 JMP 0x72610b */
L_00726108: ;
    s3_instruction(c, 0x00726108u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00726108 MOV EBX,dword ptr [EAX + -0x4] */
L_0072610b: ;
    s3_instruction(c, 0x0072610bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0072610b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072610eu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0072610e CMP EDI,-0x1 */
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
    s3_instruction(c, 0x00726111u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00726115; }  /* 00726111 JNE 0x726115 */
    s3_instruction(c, 0x00726113u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00726113 MOV EDI,EBX */
L_00726115: ;
    s3_instruction(c, 0x00726115u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00726115 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00726118u, 1u, 0x50ull, 0x0ull);
    {   /* 00726118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726119u, 2u, 0x26aull, 0x0ull);
    {   /* 00726119 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072611bu, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 0072611b LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0072611eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072611e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072611fu, 5u, 0x3148e8ull, 0x0ull);
    {   /* 0072611f CALL 0x72926c */
        c->r[4] -= 4; wr32(c->r[4], 0x726124u);
        CALL_FN(0072926c);
    }
    s3_verify_return(c, 0x00726124u);
    s3_instruction(c, 0x00726124u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00726124 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00726127u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00726127 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00726129u, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 00726129 LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x0072612cu, 3u, 0x9b148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[3] * 4u);  /* 0072612c LEA EDX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x0072612fu, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 0072612f SHL EDX,0x2 */
    s3_instruction(c, 0x00726132u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00726132 SHL ESI,0x2 */
    s3_instruction(c, 0x00726135u, 2u, 0xd62bull, 0x0ull);
    {   /* 00726135 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00726137u, 1u, 0x52ull, 0x0ull);
    {   /* 00726137 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726138u, 4u, 0x5bf448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u + 0x5u);  /* 00726138 LEA EAX,dword ptr [EDI + EDI*0x4 + 0x5] */
    s3_instruction(c, 0x0072613cu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0072613c SHL EAX,0x2 */
    s3_instruction(c, 0x0072613fu, 3u, 0xe148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[1]);  /* 0072613f LEA EDX,dword ptr [ESI + ECX*0x1] */
    s3_instruction(c, 0x00726142u, 1u, 0x52ull, 0x0ull);
    {   /* 00726142 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726143u, 2u, 0xc103ull, 0x0ull);
    {   /* 00726143 ADD EAX,ECX */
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
    s3_instruction(c, 0x00726145u, 1u, 0x50ull, 0x0ull);
    {   /* 00726145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00726146u, 5u, 0x33b405e8ull, 0x0ull);
    {   /* 00726146 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x72614bu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0072614bu);
    s3_instruction(c, 0x0072614bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0072614b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0072614eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072614e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00726150u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00726150 ADD ESP,0xc */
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
    s3_instruction(c, 0x00726153u, 1u, 0x5full, 0x0ull);
    {   /* 00726153 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726154u, 2u, 0xc603ull, 0x0ull);
    {   /* 00726154 ADD EAX,ESI */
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
    s3_instruction(c, 0x00726156u, 1u, 0x5eull, 0x0ull);
    {   /* 00726156 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726157u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00726157 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0072615au, 1u, 0x5bull, 0x0ull);
    {   /* 0072615a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072615bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072615b LEAVE */
    s3_instruction(c, 0x0072615cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072615c RET 0x4 */
}
void fn_007269ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007269abu, 5u, 0xab07dbb8ull, 0x0ull);
    c->r[0] = 0xab07dbu;  /* 007269ab MOV EAX,0xab07db */
    s3_instruction(c, 0x007269b0u, 5u, 0x33a1e3e8ull, 0x0ull);
    {   /* 007269b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7269b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007269b5u);
    s3_instruction(c, 0x007269b5u, 1u, 0x51ull, 0x0ull);
    {   /* 007269b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007269b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269b7u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007269b7 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007269bbu, 4u, 0xf06583ull, 0x0ull);
    {   /* 007269bb AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007269bfu, 1u, 0x56ull, 0x0ull);
    {   /* 007269bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269c0u, 1u, 0x57ull, 0x0ull);
    {   /* 007269c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 007269c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007269c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007269c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007269c9u, 5u, 0xffd41227e8ull, 0x0ull);
    {   /* 007269c9 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7269ceu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x007269ceu);
    s3_instruction(c, 0x007269ceu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007269ce MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007269d1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007269d1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007269d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007269d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007269d5u, 2u, 0x16aull, 0x0ull);
    {   /* 007269d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269d7u, 1u, 0x5full, 0x0ull);
    {   /* 007269d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007269d8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007269d8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007269dbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007269e2; }  /* 007269db JE 0x7269e2 */
    s3_instruction(c, 0x007269ddu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007269dd MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007269e0u, 2u, 0x2ebull, 0x0ull);
    goto L_007269e4;  /* 007269e0 JMP 0x7269e4 */
L_007269e2: ;
    s3_instruction(c, 0x007269e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 007269e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007269e4: ;
    s3_instruction(c, 0x007269e4u, 1u, 0x51ull, 0x0ull);
    {   /* 007269e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007269e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269e6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007269e6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007269e9u, 5u, 0xffd02342e8ull, 0x0ull);
    {   /* 007269e9 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x7269eeu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x007269eeu);
    s3_instruction(c, 0x007269eeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007269ee MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007269f1u, 3u, 0x2683ull, 0x0ull);
    {   /* 007269f1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007269f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007269f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007269f5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007269f5 MOV ECX,ESI */
    s3_instruction(c, 0x007269f7u, 5u, 0xffcf17cde8ull, 0x0ull);
    {   /* 007269f7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7269fcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007269fcu);
    s3_instruction(c, 0x007269fcu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007269fc MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007269ffu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007269ff AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00726a03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00726a03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00726a06u, 5u, 0xffcdf8d4e8ull, 0x0ull);
    {   /* 00726a06 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x726a0bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00726a0bu);
    s3_instruction(c, 0x00726a0bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00726a0b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00726a0eu, 1u, 0x5full, 0x0ull);
    {   /* 00726a0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00726a0fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00726a0f MOV EAX,ESI */
    s3_instruction(c, 0x00726a11u, 1u, 0x5eull, 0x0ull);
    {   /* 00726a11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00726a12u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00726a12 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00726a19u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00726a19 LEAVE */
    s3_instruction(c, 0x00726a1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00726a1a RET */
}
static void body_0072926c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72931au: goto L_0072931a;
    default: break;
    }
    s3_instruction(c, 0x0072926cu, 1u, 0x55ull, 0x0ull);
    {   /* 0072926c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072926du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0072926d MOV EBP,ESP */
    s3_instruction(c, 0x0072926fu, 1u, 0x51ull, 0x0ull);
    {   /* 0072926f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729270u, 1u, 0x53ull, 0x0ull);
    {   /* 00729270 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729271u, 1u, 0x56ull, 0x0ull);
    {   /* 00729271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729272u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00729272 MOV ESI,ECX */
    s3_instruction(c, 0x00729274u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00729274 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00729276u, 2u, 0xc085ull, 0x0ull);
    {   /* 00729276 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00729278u, 1u, 0x57ull, 0x0ull);
    {   /* 00729278 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729279u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00729279 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0072927cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00729282; }  /* 0072927c JNE 0x729282 */
    s3_instruction(c, 0x0072927eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0072927e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00729280u, 2u, 0x3ebull, 0x0ull);
    goto L_00729285;  /* 00729280 JMP 0x729285 */
L_00729282: ;
    s3_instruction(c, 0x00729282u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00729282 MOV EDI,dword ptr [EAX + -0x4] */
L_00729285: ;
    s3_instruction(c, 0x00729285u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00729285 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00729288u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00729288 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072928au, 2u, 0xe77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0072929a; }  /* 0072928a JA 0x72929a */
    s3_instruction(c, 0x0072928cu, 3u, 0x9b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 4u);  /* 0072928c LEA ECX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x0072928fu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0072928f LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00729292u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00729292 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00729295u, 5u, 0x80e9ull, 0x0ull);
    goto L_0072931a;  /* 00729295 JMP 0x72931a */
L_0072929a: ;
    s3_instruction(c, 0x0072929au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072929a MOV ECX,ESI */
    s3_instruction(c, 0x0072929cu, 5u, 0x20a5e8ull, 0x0ull);
    {   /* 0072929c CALL 0x72b346 */
        c->r[4] -= 4; wr32(c->r[4], 0x7292a1u);
        CALL_FN(0072b346);
    }
    s3_verify_return(c, 0x007292a1u);
    s3_instruction(c, 0x007292a1u, 2u, 0xd83bull, 0x0ull);
    {   /* 007292a1 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007292a3u, 2u, 0x1377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_007292b8; }  /* 007292a3 JA 0x7292b8 */
    s3_instruction(c, 0x007292a5u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007292a5 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007292a9u, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072931a; }  /* 007292a9 JNE 0x72931a */
    s3_instruction(c, 0x007292abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007292ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007292adu, 3u, 0xbf0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] * 4u);  /* 007292ad LEA ECX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x007292b0u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 007292b0 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x007292b3u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007292b3 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007292b6u, 2u, 0x62ebull, 0x0ull);
    goto L_0072931a;  /* 007292b6 JMP 0x72931a */
L_007292b8: ;
    s3_instruction(c, 0x007292b8u, 3u, 0x9b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 4u);  /* 007292b8 LEA EAX,dword ptr [EBX + EBX*0x4] */
    s3_instruction(c, 0x007292bbu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 007292bb SHL EAX,0x2 */
    s3_instruction(c, 0x007292beu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007292be ADD EAX,0x4 */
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
    s3_instruction(c, 0x007292c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007292c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007292c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007292c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007292c7u, 5u, 0xffcd9d99e8ull, 0x0ull);
    {   /* 007292c7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7292ccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007292ccu);
    TAIL_FN2(007292cc); return;
L_0072931a: ;
    s3_instruction(c, 0x0072931au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072931a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072931cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0072931c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072931eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00729323; }  /* 0072931e JE 0x729323 */
    s3_instruction(c, 0x00729320u, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00729320 MOV dword ptr [EAX + -0x4],EBX */
L_00729323: ;
    s3_instruction(c, 0x00729323u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00729323 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00729325u, 1u, 0x5full, 0x0ull);
    {   /* 00729325 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00729326u, 1u, 0x5eull, 0x0ull);
    {   /* 00729326 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00729327u, 1u, 0x5bull, 0x0ull);
    {   /* 00729327 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00729328u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00729328 LEAVE */
    s3_instruction(c, 0x00729329u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00729329 RET 0xc */
}
void fn_0072926c(X86 *RECOMP_CTX c) { body_0072926c(c, 0u); }
void fn_0072931a(X86 *RECOMP_CTX c) { body_0072926c(c, 0x72931au); }
void fn_007292cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007292ccu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007292cc MOV ESI,EAX */
    s3_instruction(c, 0x007292ceu, 3u, 0x4c683ull, 0x0ull);
    {   /* 007292ce ADD ESI,0x4 */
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
    s3_instruction(c, 0x007292d1u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 007292d1 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007292d5u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007292e0; }  /* 007292d5 JNE 0x7292e0 */
    s3_instruction(c, 0x007292d7u, 3u, 0xbf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 4u);  /* 007292d7 LEA EAX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x007292dau, 3u, 0x86048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 4u);  /* 007292da LEA EAX,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x007292ddu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007292dd MOV dword ptr [EBP + 0x8],EAX */
L_007292e0: ;
    s3_instruction(c, 0x007292e0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007292e0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007292e3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007292e3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007292e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007292e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007292e7u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00729313; }  /* 007292e7 JE 0x729313 */
    s3_instruction(c, 0x007292e9u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 007292e9 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007292edu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00729300; }  /* 007292ed JNE 0x729300 */
    s3_instruction(c, 0x007292efu, 3u, 0xbf0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] * 4u);  /* 007292ef LEA ECX,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x007292f2u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 007292f2 SHL ECX,0x2 */
    s3_instruction(c, 0x007292f5u, 1u, 0x51ull, 0x0ull);
    {   /* 007292f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007292f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007292f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007292f7u, 1u, 0x56ull, 0x0ull);
    {   /* 007292f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007292f8u, 5u, 0x337903e8ull, 0x0ull);
    {   /* 007292f8 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7292fdu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x007292fdu);
    s3_instruction(c, 0x007292fdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007292fd ADD ESP,0xc */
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
L_00729300: ;
    s3_instruction(c, 0x00729300u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00729300 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00729303u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00729303 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00729305u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00729305 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00729308u, 1u, 0x50ull, 0x0ull);
    {   /* 00729308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00729309u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00729309 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072930eu, 5u, 0xffcd9edae8ull, 0x0ull);
    {   /* 0072930e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x729313u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00729313u);
L_00729313: ;
    s3_instruction(c, 0x00729313u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00729313 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00729316u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00729316 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00729318u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00729318 MOV ESI,EAX */
    TAIL_FN(0072931a); return;
}
void fn_0072b346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b346u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072b346 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072b348u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072b348 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b34au, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072b34d; }  /* 0072b34a JNE 0x72b34d */
    s3_instruction(c, 0x0072b34cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b34c RET */
L_0072b34d: ;
    s3_instruction(c, 0x0072b34du, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0072b34d MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0072b350u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072b350 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b352u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072b356; }  /* 0072b352 JGE 0x72b356 */
    s3_instruction(c, 0x0072b354u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0072b354 NOT EAX */
L_0072b356: ;
    s3_instruction(c, 0x0072b356u, 2u, 0x146aull, 0x0ull);
    {   /* 0072b356 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b358u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0072b358 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0072b35bu, 2u, 0xd233ull, 0x0ull);
    {   /* 0072b35b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b35du, 1u, 0x59ull, 0x0ull);
    {   /* 0072b35d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072b35eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x72b35eu);  /* 0072b35e DIV ECX */
    s3_instruction(c, 0x0072b360u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b360 RET */
}
void fn_0072b82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b82au, 1u, 0x56ull, 0x0ull);
    {   /* 0072b82a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b82bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072b82b MOV ESI,ECX */
    s3_instruction(c, 0x0072b82du, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0072b82d MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0072b831u, 5u, 0xffcdadbde8ull, 0x0ull);
    {   /* 0072b831 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b836u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0072b836u);
    s3_instruction(c, 0x0072b836u, 2u, 0xc084ull, 0x0ull);
    {   /* 0072b836 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b838u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072b84b; }  /* 0072b838 JE 0x72b84b */
    s3_instruction(c, 0x0072b83au, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0072b83a MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0072b83eu, 2u, 0x206aull, 0x0ull);
    {   /* 0072b83e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b840u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0072b840 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072b843u, 1u, 0x50ull, 0x0ull);
    {   /* 0072b843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b844u, 5u, 0xffd06a0ee8ull, 0x0ull);
    {   /* 0072b844 CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b849u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x0072b849u);
    s3_instruction(c, 0x0072b849u, 2u, 0x7ebull, 0x0ull);
    goto L_0072b852;  /* 0072b849 JMP 0x72b852 */
L_0072b84b: ;
    s3_instruction(c, 0x0072b84bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072b84b MOV ECX,ESI */
    s3_instruction(c, 0x0072b84du, 5u, 0x94e8ull, 0x0ull);
    {   /* 0072b84d CALL 0x72b8e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b852u);
        CALL_FN(0072b8e6);
    }
    s3_verify_return(c, 0x0072b852u);
L_0072b852: ;
    s3_instruction(c, 0x0072b852u, 6u, 0xbec2080d8bull, 0x0ull);
    c->r[1] = rd32(0xbec208u);  /* 0072b852 MOV ECX,dword ptr [0xbec208] */
    s3_instruction(c, 0x0072b858u, 2u, 0xc985ull, 0x0ull);
    {   /* 0072b858 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072b85au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072b861; }  /* 0072b85a JE 0x72b861 */
    s3_instruction(c, 0x0072b85cu, 5u, 0x1aca46e8ull, 0x0ull);
    {   /* 0072b85c CALL 0x8d82a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b861u);
        CALL_FN(008d82a7);
    }
    s3_verify_return(c, 0x0072b861u);
L_0072b861: ;
    s3_instruction(c, 0x0072b861u, 2u, 0x206aull, 0x0ull);
    {   /* 0072b861 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b863u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0072b863 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072b866u, 1u, 0x50ull, 0x0ull);
    {   /* 0072b866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b867u, 3u, 0x24468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x24u);  /* 0072b867 LEA EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0072b86au, 1u, 0x50ull, 0x0ull);
    {   /* 0072b86a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b86bu, 5u, 0x335390e8ull, 0x0ull);
    {   /* 0072b86b CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b870u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0072b870u);
    s3_instruction(c, 0x0072b870u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072b870 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072b873u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072b873 MOV ECX,ESI */
    s3_instruction(c, 0x0072b875u, 5u, 0x4e8ull, 0x0ull);
    {   /* 0072b875 CALL 0x72b87e */
        c->r[4] -= 4; wr32(c->r[4], 0x72b87au);
        recomp_call(c, 0x72b87eu);
    }
    s3_verify_return(c, 0x0072b87au);
    s3_instruction(c, 0x0072b87au, 1u, 0x5eull, 0x0ull);
    {   /* 0072b87a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072b87bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072b87b RET 0x4 */
}
void fn_0072b8e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072b8e6u, 2u, 0x206aull, 0x0ull);
    {   /* 0072b8e6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b8e8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0072b8e8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0072b8ebu, 5u, 0xbdafac68ull, 0x0ull);
    {   /* 0072b8eb PUSH 0xbdafac */
        uint32_t v_ = 0xbdafacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b8f0u, 1u, 0x51ull, 0x0ull);
    {   /* 0072b8f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072b8f1u, 5u, 0x33530ae8ull, 0x0ull);
    {   /* 0072b8f1 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x72b8f6u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0072b8f6u);
    s3_instruction(c, 0x0072b8f6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072b8f6 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072b8f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072b8f9 RET */
}
void fn_0072fd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072fd72u, 5u, 0xab0f00b8ull, 0x0ull);
    c->r[0] = 0xab0f00u;  /* 0072fd72 MOV EAX,0xab0f00 */
    s3_instruction(c, 0x0072fd77u, 5u, 0x330e1ce8ull, 0x0ull);
    {   /* 0072fd77 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fd7cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072fd7cu);
    s3_instruction(c, 0x0072fd7cu, 3u, 0x40ec83ull, 0x0ull);
    {   /* 0072fd7c SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0072fd7fu, 1u, 0x53ull, 0x0ull);
    {   /* 0072fd7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd80u, 1u, 0x56ull, 0x0ull);
    {   /* 0072fd80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd81u, 1u, 0x57ull, 0x0ull);
    {   /* 0072fd81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072fd82 MOV ESI,ECX */
    s3_instruction(c, 0x0072fd84u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0072fd84 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fd86u, 3u, 0x85e39ull, 0x0ull);
    {   /* 0072fd86 CMP dword ptr [ESI + 0x8],EBX */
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
    s3_instruction(c, 0x0072fd89u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0072fd89 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0072fd8cu, 6u, 0x178850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0072ff0a; }  /* 0072fd8c JNE 0x72ff0a */
    s3_instruction(c, 0x0072fd92u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0072fd92 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0072fd95u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fd95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd96u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fd96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd97u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072fd97 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd99u, 3u, 0x875ffull, 0x0ull);
    {   /* 0072fd99 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fd9cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072fd9c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072fda0u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fda0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fda1u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fda1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fda2u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072fda2 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72fda8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072fda8u);
    s3_instruction(c, 0x0072fda8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072fda8 SHL EAX,0x1 */
    s3_instruction(c, 0x0072fdaau, 3u, 0x3c083ull, 0x0ull);
    {   /* 0072fdaa ADD EAX,0x3 */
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
    s3_instruction(c, 0x0072fdadu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0072fdad AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072fdb0u, 5u, 0x3313dbe8ull, 0x0ull);
    {   /* 0072fdb0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fdb5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072fdb5u);
    s3_instruction(c, 0x0072fdb5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072fdb5 MOV EDI,ESP */
    s3_instruction(c, 0x0072fdb7u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 0072fdb7 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdbcu, 1u, 0x57ull, 0x0ull);
    {   /* 0072fdbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdbdu, 2u, 0xff6aull, 0x0ull);
    {   /* 0072fdbd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdbfu, 3u, 0x875ffull, 0x0ull);
    {   /* 0072fdbf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdc2u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fdc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdc3u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fdc3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdc4u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072fdc4 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72fdcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072fdcau);
    s3_instruction(c, 0x0072fdcau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072fdca LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072fdcdu, 5u, 0x14ed68ull, 0x0ull);
    {   /* 0072fdcd PUSH 0x14ed */
        uint32_t v_ = 0x14edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdd2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fdd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fdd3u, 5u, 0x6ea2de8ull, 0x0ull);
    {   /* 0072fdd3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fdd8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072fdd8u);
    s3_instruction(c, 0x0072fdd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072fdd8 MOV ECX,EAX */
    s3_instruction(c, 0x0072fddau, 5u, 0xffcd6497e8ull, 0x0ull);
    {   /* 0072fdda CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fddfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0072fddfu);
    s3_instruction(c, 0x0072fddfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072fddf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072fde1u, 1u, 0x57ull, 0x0ull);
    {   /* 0072fde1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fde2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fde2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fde3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0072fde3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072fde6u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fde6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fde7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0072fde7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0072fdebu, 5u, 0xffce6a31e8ull, 0x0ull);
    {   /* 0072fdeb CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fdf0u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0072fdf0u);
    s3_instruction(c, 0x0072fdf0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0072fdf0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072fdf3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072fdf3 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072fdf6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072fdf6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072fdf8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072fdf8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072fdfcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fe08; }  /* 0072fdfc JE 0x72fe08 */
    s3_instruction(c, 0x0072fdfeu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072fdfe ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072fe01u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe02u, 5u, 0xffcd35a0e8ull, 0x0ull);
    {   /* 0072fe02 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe07u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0072fe07u);
    s3_instruction(c, 0x0072fe07u, 1u, 0x59ull, 0x0ull);
    {   /* 0072fe07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072fe08: ;
    s3_instruction(c, 0x0072fe08u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0072fe08 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0072fe0du, 1u, 0x57ull, 0x0ull);
    {   /* 0072fe0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe0eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0072fe0e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072fe11u, 5u, 0xffcd316fe8ull, 0x0ull);
    {   /* 0072fe11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072fe16u);
    s3_instruction(c, 0x0072fe16u, 1u, 0x57ull, 0x0ull);
    {   /* 0072fe16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe17u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072fe17 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072fe1au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072fe1a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072fe1eu, 5u, 0xffcd3162e8ull, 0x0ull);
    {   /* 0072fe1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072fe23u);
    s3_instruction(c, 0x0072fe23u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fe23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe24u, 1u, 0x53ull, 0x0ull);
    {   /* 0072fe24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe25u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0072fe25 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072fe28u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe29u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0072fe29 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072fe2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0072fe2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072fe30u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072fe30 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072fe34u, 5u, 0xffce4853e8ull, 0x0ull);
    {   /* 0072fe34 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe39u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0072fe39u);
    s3_instruction(c, 0x0072fe39u, 1u, 0x51ull, 0x0ull);
    {   /* 0072fe39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe3au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072fe3a MOV ECX,ESP */
    s3_instruction(c, 0x0072fe3cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0072fe3c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0072fe3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe40u, 5u, 0xffcd353de8ull, 0x0ull);
    {   /* 0072fe40 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe45u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072fe45u);
    s3_instruction(c, 0x0072fe45u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072fe45 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072fe48u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe49u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072fe49 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072fe4du, 5u, 0xffcd6620e8ull, 0x0ull);
    {   /* 0072fe4d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe52u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0072fe52u);
    s3_instruction(c, 0x0072fe52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072fe52 MOV ECX,EAX */
    s3_instruction(c, 0x0072fe54u, 5u, 0xffcd2827e8ull, 0x0ull);
    {   /* 0072fe54 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe59u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0072fe59u);
    s3_instruction(c, 0x0072fe59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072fe59 MOV ECX,EAX */
    s3_instruction(c, 0x0072fe5bu, 5u, 0xffcd3c33e8ull, 0x0ull);
    {   /* 0072fe5b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe60u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0072fe60u);
    s3_instruction(c, 0x0072fe60u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072fe60 MOV ECX,EAX */
    s3_instruction(c, 0x0072fe62u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072fe62 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072fe66u, 5u, 0xffcd3447e8ull, 0x0ull);
    {   /* 0072fe66 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe6bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072fe6bu);
    s3_instruction(c, 0x0072fe6bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0072fe6b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0072fe6eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072fe6e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072fe71u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 0072fe71 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072fe74u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe75u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072fe75 MOV ECX,EDI */
    s3_instruction(c, 0x0072fe77u, 5u, 0xffcd5431e8ull, 0x0ull);
    {   /* 0072fe77 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe7cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072fe7cu);
    s3_instruction(c, 0x0072fe7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072fe7c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072fe7eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072fe8d; }  /* 0072fe7e JGE 0x72fe8d */
    s3_instruction(c, 0x0072fe80u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0072fe80 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0072fe85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fe8d; }  /* 0072fe85 JE 0x72fe8d */
    s3_instruction(c, 0x0072fe87u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe88u, 5u, 0x32ff57e8ull, 0x0ull);
    {   /* 0072fe88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072fe8du);
L_0072fe8d: ;
    s3_instruction(c, 0x0072fe8du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072fe8d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072fe90u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fe91u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072fe91 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072fe95u, 5u, 0xffcd2a83e8ull, 0x0ull);
    {   /* 0072fe95 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72fe9au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072fe9au);
    s3_instruction(c, 0x0072fe9au, 2u, 0xc33bull, 0x0ull);
    {   /* 0072fe9a CMP EAX,EBX */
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
    s3_instruction(c, 0x0072fe9cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072fe9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072fe9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072fea5; }  /* 0072fe9d JGE 0x72fea5 */
    s3_instruction(c, 0x0072fe9fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072fe9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fea0u, 5u, 0x32ff3fe8ull, 0x0ull);
    {   /* 0072fea0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fea5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072fea5u);
L_0072fea5: ;
    s3_instruction(c, 0x0072fea5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0072fea5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072fea8u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fea9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072fea9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072feadu, 5u, 0xffcd2a6be8ull, 0x0ull);
    {   /* 0072fead CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72feb2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072feb2u);
    s3_instruction(c, 0x0072feb2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072feb2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072feb4u, 1u, 0x59ull, 0x0ull);
    {   /* 0072feb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072feb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072febd; }  /* 0072feb5 JGE 0x72febd */
    s3_instruction(c, 0x0072feb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072feb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072feb8u, 5u, 0x32ff27e8ull, 0x0ull);
    {   /* 0072feb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72febdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072febdu);
L_0072febd: ;
    s3_instruction(c, 0x0072febdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0072febd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072fec0u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fec1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072fec1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072fec5u, 5u, 0xffcd2a53e8ull, 0x0ull);
    {   /* 0072fec5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72fecau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072fecau);
    s3_instruction(c, 0x0072fecau, 2u, 0xc33bull, 0x0ull);
    {   /* 0072feca CMP EAX,EBX */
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
    s3_instruction(c, 0x0072feccu, 1u, 0x59ull, 0x0ull);
    {   /* 0072fecc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072fecdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072fed5; }  /* 0072fecd JGE 0x72fed5 */
    s3_instruction(c, 0x0072fecfu, 1u, 0x50ull, 0x0ull);
    {   /* 0072fecf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fed0u, 5u, 0x32ff0fe8ull, 0x0ull);
    {   /* 0072fed0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fed5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072fed5u);
L_0072fed5: ;
    s3_instruction(c, 0x0072fed5u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0072fed5 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0072fed7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072fef6; }  /* 0072fed7 JE 0x72fef6 */
    s3_instruction(c, 0x0072fed9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0072fed9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fedcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0072fedc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072fedfu, 1u, 0x51ull, 0x0ull);
    {   /* 0072fedf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fee0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072fee0 MOV ECX,ESP */
    s3_instruction(c, 0x0072fee2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0072fee2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0072fee5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072fee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072fee6u, 5u, 0xffcf8326e8ull, 0x0ull);
    {   /* 0072fee6 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x72feebu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0072feebu);
    s3_instruction(c, 0x0072feebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072feeb MOV ECX,ESI */
    s3_instruction(c, 0x0072feedu, 5u, 0x385e8ull, 0x0ull);
    {   /* 0072feed CALL 0x730277 */
        c->r[4] -= 4; wr32(c->r[4], 0x72fef2u);
        CALL_FN(00730277);
    }
    s3_verify_return(c, 0x0072fef2u);
    s3_instruction(c, 0x0072fef2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072fef2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072fef4u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072ff28; }  /* 0072fef4 JNE 0x72ff28 */
L_0072fef6: ;
    s3_instruction(c, 0x0072fef6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0072fef6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072fef9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072fef9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072fefbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0072fefb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0072fefeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ff0a; }  /* 0072fefe JE 0x72ff0a */
    s3_instruction(c, 0x0072ff00u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072ff00 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072ff03u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff04u, 5u, 0xffcd349ee8ull, 0x0ull);
    {   /* 0072ff04 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff09u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0072ff09u);
    s3_instruction(c, 0x0072ff09u, 1u, 0x59ull, 0x0ull);
    {   /* 0072ff09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072ff0a: ;
    s3_instruction(c, 0x0072ff0au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0072ff0a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072ff0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072ff0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ff11u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072ff11 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072ff13u, 6u, 0x11a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00730033; }  /* 0072ff13 JE 0x730033 */
    s3_instruction(c, 0x0072ff19u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072ff19 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072ff1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff1du, 5u, 0xffcf8df1e8ull, 0x0ull);
    {   /* 0072ff1d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff22u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072ff22u);
    s3_instruction(c, 0x0072ff22u, 1u, 0x59ull, 0x0ull);
    {   /* 0072ff22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072ff23u, 5u, 0x10be9ull, 0x0ull);
    goto L_00730033;  /* 0072ff23 JMP 0x730033 */
L_0072ff28: ;
    s3_instruction(c, 0x0072ff28u, 7u, 0x10846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0072ff28 MOV dword ptr [ESI + 0x8],0x1 */
    s3_instruction(c, 0x0072ff2fu, 5u, 0xbebf94a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf94u);  /* 0072ff2f MOV EAX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0072ff34u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072ff34 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072ff36u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ff3d; }  /* 0072ff36 JE 0x72ff3d */
    s3_instruction(c, 0x0072ff38u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0072ff38 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0072ff3bu, 2u, 0x2ebull, 0x0ull);
    goto L_0072ff3f;  /* 0072ff3b JMP 0x72ff3f */
L_0072ff3d: ;
    s3_instruction(c, 0x0072ff3du, 2u, 0xc033ull, 0x0ull);
    {   /* 0072ff3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072ff3f: ;
    s3_instruction(c, 0x0072ff3fu, 1u, 0x51ull, 0x0ull);
    {   /* 0072ff3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072ff40 MOV ECX,ESP */
    s3_instruction(c, 0x0072ff42u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0072ff42 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0072ff45u, 5u, 0xaf655868ull, 0x0ull);
    {   /* 0072ff45 PUSH 0xaf6558 */
        uint32_t v_ = 0xaf6558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff4au, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0072ff4a MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0072ff4du, 5u, 0xffcd3430e8ull, 0x0ull);
    {   /* 0072ff4d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff52u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072ff52u);
    s3_instruction(c, 0x0072ff52u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072ff52 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072ff55u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff56u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072ff56 MOV ECX,EDI */
    s3_instruction(c, 0x0072ff58u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072ff58 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072ff5cu, 5u, 0xffcd26dae8ull, 0x0ull);
    {   /* 0072ff5c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff61u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072ff61u);
    s3_instruction(c, 0x0072ff61u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072ff61 MOV ECX,EAX */
    s3_instruction(c, 0x0072ff63u, 5u, 0xffcd39cde8ull, 0x0ull);
    {   /* 0072ff63 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff68u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072ff68u);
    s3_instruction(c, 0x0072ff68u, 4u, 0x8388366ull, 0x0ull);
    {   /* 0072ff68 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ff6cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0072ff6c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0072ff70u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072ff77; }  /* 0072ff70 JNE 0x72ff77 */
    s3_instruction(c, 0x0072ff72u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0072ff72 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0072ff75u, 2u, 0x5ebull, 0x0ull);
    goto L_0072ff7c;  /* 0072ff75 JMP 0x72ff7c */
L_0072ff77: ;
    s3_instruction(c, 0x0072ff77u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 0072ff77 MOV EAX,0xaf0e08 */
L_0072ff7c: ;
    s3_instruction(c, 0x0072ff7cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0072ff7c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff7eu, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 0072ff7e LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0072ff81u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072ff82 MOV ECX,EDI */
    s3_instruction(c, 0x0072ff84u, 5u, 0xffd37c6ce8ull, 0x0ull);
    {   /* 0072ff84 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff89u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0072ff89u);
    s3_instruction(c, 0x0072ff89u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0072ff89 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072ff8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff8du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072ff8d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072ff91u, 5u, 0xffcd2987e8ull, 0x0ull);
    {   /* 0072ff91 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72ff96u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072ff96u);
    s3_instruction(c, 0x0072ff96u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072ff96 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072ff98u, 1u, 0x59ull, 0x0ull);
    {   /* 0072ff98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072ff99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072ffa1; }  /* 0072ff99 JGE 0x72ffa1 */
    s3_instruction(c, 0x0072ff9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072ff9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ff9cu, 5u, 0x32fe43e8ull, 0x0ull);
    {   /* 0072ff9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffa1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072ffa1u);
L_0072ffa1: ;
    s3_instruction(c, 0x0072ffa1u, 1u, 0x53ull, 0x0ull);
    {   /* 0072ffa1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffa2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072ffa2 MOV ECX,ESI */
    s3_instruction(c, 0x0072ffa4u, 5u, 0x16fe8ull, 0x0ull);
    {   /* 0072ffa4 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffa9u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x0072ffa9u);
    s3_instruction(c, 0x0072ffa9u, 2u, 0x16aull, 0x0ull);
    {   /* 0072ffa9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffabu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072ffab MOV ECX,ESI */
    s3_instruction(c, 0x0072ffadu, 5u, 0x1f3e8ull, 0x0ull);
    {   /* 0072ffad CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffb2u);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0072ffb2u);
    s3_instruction(c, 0x0072ffb2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0072ffb2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0072ffb5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0072ffb5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0072ffb8u, 5u, 0x14bb68ull, 0x0ull);
    {   /* 0072ffb8 PUSH 0x14bb */
        uint32_t v_ = 0x14bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0072ffbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffbeu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0072ffbe MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0072ffc2u, 5u, 0x6e83ee8ull, 0x0ull);
    {   /* 0072ffc2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffc7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072ffc7u);
    s3_instruction(c, 0x0072ffc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072ffc7 MOV ECX,EAX */
    s3_instruction(c, 0x0072ffc9u, 5u, 0xffcd62c4e8ull, 0x0ull);
    {   /* 0072ffc9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffceu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072ffceu);
    s3_instruction(c, 0x0072ffceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072ffce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072ffd0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0072ffd0 CMP ECX,EBX */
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
    s3_instruction(c, 0x0072ffd2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0072ffd2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0072ffd6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ffdf; }  /* 0072ffd6 JE 0x72ffdf */
    s3_instruction(c, 0x0072ffd8u, 5u, 0xffcdb34ee8ull, 0x0ull);
    {   /* 0072ffd8 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffddu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0072ffddu);
    s3_instruction(c, 0x0072ffddu, 2u, 0x2ebull, 0x0ull);
    goto L_0072ffe1;  /* 0072ffdd JMP 0x72ffe1 */
L_0072ffdf: ;
    s3_instruction(c, 0x0072ffdfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0072ffdf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072ffe1: ;
    s3_instruction(c, 0x0072ffe1u, 2u, 0x37ffull, 0x0ull);
    {   /* 0072ffe1 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffe3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ffe3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffe4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0072ffe4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072ffe7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ffe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ffe8u, 5u, 0xffd15b5ee8ull, 0x0ull);
    {   /* 0072ffe8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72ffedu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0072ffedu);
    s3_instruction(c, 0x0072ffedu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0072ffed MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0072fff0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072fff0 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072fff3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0072fff3 CMP ECX,EBX */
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
    s3_instruction(c, 0x0072fff5u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0072fff5 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0072fff9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00730003; }  /* 0072fff9 JE 0x730003 */
    s3_instruction(c, 0x0072fffbu, 5u, 0xffcd2ea5e8ull, 0x0ull);
    {   /* 0072fffb CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x730000u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00730000u);
    s3_instruction(c, 0x00730000u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00730000 MOV dword ptr [EBP + 0xc],EBX */
L_00730003: ;
    s3_instruction(c, 0x00730003u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00730003 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00730006u, 2u, 0xc6aull, 0x0ull);
    {   /* 00730006 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730008u, 1u, 0x50ull, 0x0ull);
    {   /* 00730008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730009u, 5u, 0xffd606a7e8ull, 0x0ull);
    {   /* 00730009 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73000eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0073000eu);
    s3_instruction(c, 0x0073000eu, 1u, 0x59ull, 0x0ull);
    {   /* 0073000e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073000fu, 1u, 0x59ull, 0x0ull);
    {   /* 0073000f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00730010u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00730010 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00730013u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00730013 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00730017u, 5u, 0xffcd62c3e8ull, 0x0ull);
    {   /* 00730017 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x73001cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0073001cu);
    s3_instruction(c, 0x0073001cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0073001c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073001fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0073001f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00730022u, 5u, 0xffcd2637e8ull, 0x0ull);
    {   /* 00730022 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x730027u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00730027u);
    s3_instruction(c, 0x00730027u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00730027 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073002bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0073002b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073002eu, 5u, 0xffcd62ace8ull, 0x0ull);
    {   /* 0073002e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x730033u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00730033u);
L_00730033: ;
    s3_instruction(c, 0x00730033u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730033 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00730036u, 3u, 0xa8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa8u);  /* 00730036 LEA ESP,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00730039u, 1u, 0x5full, 0x0ull);
    {   /* 00730039 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073003au, 1u, 0x5eull, 0x0ull);
    {   /* 0073003a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073003bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073003b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730042u, 1u, 0x5bull, 0x0ull);
    {   /* 00730042 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00730043u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730043 LEAVE */
    s3_instruction(c, 0x00730044u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00730044 RET 0x8 */
}
