#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009614d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009614d6u, 5u, 0xbed774a1ull, 0x0ull);
    c->r[0] = rd32(0xbed774u);  /* 009614d6 MOV EAX,dword ptr [0xbed774] */
    s3_instruction(c, 0x009614dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009614db RET */
}
void fn_009616b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009616b7u, 1u, 0x55ull, 0x0ull);
    {   /* 009616b7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616b8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009616b8 MOV EBP,ESP */
    s3_instruction(c, 0x009616bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009616ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009616bdu, 3u, 0x1b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8(c->r[1]));  /* 009616bd MOVZX EAX,byte ptr [ECX] */
    s3_instruction(c, 0x009616c0u, 4u, 0x149b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x1u)));  /* 009616c0 MOVZX ECX,byte ptr [ECX + 0x1] */
    s3_instruction(c, 0x009616c4u, 1u, 0x53ull, 0x0ull);
    {   /* 009616c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616c5u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 009616c5 MOV BL,AL */
    s3_instruction(c, 0x009616c7u, 5u, 0xbaadf00d35ull, 0x0ull);
    {   /* 009616c7 XOR EAX,0xbaadf00d */
        uint32_t r_ = (c->r[0] ^ 0xbaadf00du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009616ccu, 2u, 0x56aull, 0x0ull);
    {   /* 009616cc PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009616ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616cfu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 009616cf MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x009616d2u, 2u, 0xd932ull, 0x0ull);
    {   /* 009616d2 XOR BL,CL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[1]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009616d4u, 5u, 0xff93be8ull, 0x0ull);
    {   /* 009616d4 CALL 0xa61014 */
        c->r[4] -= 4; wr32(c->r[4], 0x9616d9u);
        recomp_call(c, 0xa61014u);
    }
    s3_verify_return(c, 0x009616d9u);
    s3_instruction(c, 0x009616d9u, 3u, 0x84503ull, 0x0ull);
    {   /* 009616d9 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x009616dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009616dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009616ddu, 3u, 0xc453bull, 0x0ull);
    {   /* 009616dd CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009616e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009616e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009616e1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009616f8; }  /* 009616e1 JE 0x9616f8 */
    s3_instruction(c, 0x009616e3u, 5u, 0xb44ee068ull, 0x0ull);
    {   /* 009616e3 PUSH 0xb44ee0 */
        uint32_t v_ = 0xb44ee0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616e8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009616e8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009616ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009616eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009616ecu, 7u, 0x50845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x5u));  /* 009616ec MOV dword ptr [EBP + 0x8],0x5 */
    s3_instruction(c, 0x009616f3u, 5u, 0xff4bfe8ull, 0x0ull);
    {   /* 009616f3 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9616f8u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x009616f8u);
L_009616f8: ;
    s3_instruction(c, 0x009616f8u, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 009616f8 MOV AL,BL */
    s3_instruction(c, 0x009616fau, 1u, 0x5bull, 0x0ull);
    {   /* 009616fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009616fbu, 1u, 0x5dull, 0x0ull);
    {   /* 009616fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009616fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009616fc RET */
}
void fn_009618b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009618b1u, 1u, 0x56ull, 0x0ull);
    {   /* 009618b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009618b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009618b2 MOV ESI,ECX */
    s3_instruction(c, 0x009618b4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 009618b4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009618b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009618b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618b9u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009618dd; }  /* 009618b9 JE 0x9618dd */
    s3_instruction(c, 0x009618bbu, 1u, 0x57ull, 0x0ull);
    {   /* 009618bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009618bc: ;
    s3_instruction(c, 0x009618bcu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 009618bc LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009618bfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009618bf NEG EAX */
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
    s3_instruction(c, 0x009618c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 009618c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x009618c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 009618c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618c5u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 009618c5 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009618c8u, 1u, 0x50ull, 0x0ull);
    {   /* 009618c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009618c9u, 5u, 0xffaa1460e8ull, 0x0ull);
    {   /* 009618c9 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9618ceu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009618ceu);
    s3_instruction(c, 0x009618ceu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009618ce MOV EAX,EDI */
    s3_instruction(c, 0x009618d0u, 3u, 0x10c783ull, 0x0ull);
    {   /* 009618d0 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x009618d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009618d3 NEG EAX */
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
    s3_instruction(c, 0x009618d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009618d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009618d7u, 2u, 0xc723ull, 0x0ull);
    {   /* 009618d7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618d9u, 1u, 0x59ull, 0x0ull);
    {   /* 009618d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009618dau, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009618bc; }  /* 009618da JNE 0x9618bc */
    s3_instruction(c, 0x009618dcu, 1u, 0x5full, 0x0ull);
    {   /* 009618dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009618dd: ;
    s3_instruction(c, 0x009618ddu, 4u, 0x106683ull, 0x0ull);
    {   /* 009618dd AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618e1u, 4u, 0xc6683ull, 0x0ull);
    {   /* 009618e1 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618e5u, 4u, 0x86683ull, 0x0ull);
    {   /* 009618e5 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009618e9u, 1u, 0x5eull, 0x0ull);
    {   /* 009618e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009618eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009618ea RET */
}
void fn_00961929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961929u, 1u, 0x56ull, 0x0ull);
    {   /* 00961929 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096192au, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0096192a MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0096192eu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0096192e LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00961931u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00961931 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00961933u, 2u, 0xf61bull, 0x0ull);
    {   /* 00961933 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961935u, 2u, 0xf023ull, 0x0ull);
    {   /* 00961935 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961937u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00961937 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0096193au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0096193a MOV EAX,EDX */
    s3_instruction(c, 0x0096193cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0096193c NEG EAX */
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
    s3_instruction(c, 0x0096193eu, 1u, 0x57ull, 0x0ull);
    {   /* 0096193e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096193fu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0096193f LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00961942u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961942 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961944u, 2u, 0xc785ull, 0x0ull);
    {   /* 00961944 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961946u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961993; }  /* 00961946 JNE 0x961993 */
    s3_instruction(c, 0x00961948u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961948 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0096194bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0096194b MOV EDX,EAX */
    s3_instruction(c, 0x0096194du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0096194d NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x0096194fu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0096194f LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961952u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961952 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961954u, 2u, 0xd785ull, 0x0ull);
    {   /* 00961954 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961956u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961965; }  /* 00961956 JNE 0x961965 */
    s3_instruction(c, 0x00961958u, 4u, 0x106183ull, 0x0ull);
    {   /* 00961958 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096195cu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0096195c AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961960u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00961a2c;  /* 00961960 JMP 0x961a2c */
L_00961965: ;
    s3_instruction(c, 0x00961965u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00961965 MOV EDX,EAX */
    s3_instruction(c, 0x00961967u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00961967 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0096196au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0096196a NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x0096196cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0096196c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096196eu, 2u, 0xd023ull, 0x0ull);
    {   /* 0096196e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961970u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00961970 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00961973u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961973 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961976u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00961976 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961979u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961979 NEG EAX */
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
    s3_instruction(c, 0x0096197bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0096197b SBB EAX,EAX */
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
    s3_instruction(c, 0x0096197du, 2u, 0xc223ull, 0x0ull);
    {   /* 0096197d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096197fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0096197f MOV EDX,EAX */
    s3_instruction(c, 0x00961981u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961981 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961984u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961984 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961986u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961986 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961988u, 2u, 0xd023ull, 0x0ull);
    {   /* 00961988 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096198au, 4u, 0x86283ull, 0x0ull);
    {   /* 0096198a AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096198eu, 5u, 0x99e9ull, 0x0ull);
    goto L_00961a2c;  /* 0096198e JMP 0x961a2c */
L_00961993: ;
    s3_instruction(c, 0x00961993u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961993 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961996u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00961996 MOV EDI,EAX */
    s3_instruction(c, 0x00961998u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00961998 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0096199au, 1u, 0x53ull, 0x0ull);
    {   /* 0096199a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096199bu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0096199b LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0096199eu, 2u, 0xff1bull, 0x0ull);
    {   /* 0096199e SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619a0u, 2u, 0xfb85ull, 0x0ull);
    {   /* 009619a0 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619a2u, 1u, 0x5bull, 0x0ull);
    {   /* 009619a2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009619a3u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009619d0; }  /* 009619a3 JNE 0x9619d0 */
    s3_instruction(c, 0x009619a5u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009619a5 MOV EAX,EDX */
    s3_instruction(c, 0x009619a7u, 3u, 0x10c283ull, 0x0ull);
    {   /* 009619a7 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x009619aau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009619aa NEG EAX */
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
    s3_instruction(c, 0x009619acu, 2u, 0xc01bull, 0x0ull);
    {   /* 009619ac SBB EAX,EAX */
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
    s3_instruction(c, 0x009619aeu, 2u, 0xc223ull, 0x0ull);
    {   /* 009619ae AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619b0u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 009619b0 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x009619b3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009619b3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009619b6u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009619b6 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009619b9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009619b9 NEG EAX */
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
    s3_instruction(c, 0x009619bbu, 2u, 0xc01bull, 0x0ull);
    {   /* 009619bb SBB EAX,EAX */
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
    s3_instruction(c, 0x009619bdu, 2u, 0xc223ull, 0x0ull);
    {   /* 009619bd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619bfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009619bf MOV EDX,EAX */
    s3_instruction(c, 0x009619c1u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009619c1 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009619c4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009619c4 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x009619c6u, 2u, 0xd21bull, 0x0ull);
    {   /* 009619c6 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619c8u, 2u, 0xd023ull, 0x0ull);
    {   /* 009619c8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619cau, 4u, 0x46283ull, 0x0ull);
    {   /* 009619ca AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619ceu, 2u, 0x5cebull, 0x0ull);
    goto L_00961a2c;  /* 009619ce JMP 0x961a2c */
L_009619d0: ;
    s3_instruction(c, 0x009619d0u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009619d0 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009619d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009619d3 NEG EAX */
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
    s3_instruction(c, 0x009619d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009619d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009619d7u, 2u, 0xc723ull, 0x0ull);
    {   /* 009619d7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619d9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009619d9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009619dcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009619dc NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x009619deu, 2u, 0xd21bull, 0x0ull);
    {   /* 009619de SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619e0u, 2u, 0xd723ull, 0x0ull);
    {   /* 009619e0 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619e2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009619e2 MOV EDI,EAX */
    s3_instruction(c, 0x009619e4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009619e4 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009619e7u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009619e7 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x009619e9u, 2u, 0xff1bull, 0x0ull);
    {   /* 009619e9 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619ebu, 2u, 0xf823ull, 0x0ull);
    {   /* 009619eb AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619edu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009619ed MOV EAX,EDX */
    s3_instruction(c, 0x009619efu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009619ef ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009619f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009619f2 NEG EAX */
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
    s3_instruction(c, 0x009619f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 009619f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x009619f6u, 2u, 0xc223ull, 0x0ull);
    {   /* 009619f6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009619f8u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 009619f8 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x009619fbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009619fb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009619feu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 009619fe MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961a01u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00961a01 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961a04u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961a04 NEG EAX */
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
    s3_instruction(c, 0x00961a06u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961a06 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961a08u, 2u, 0xc723ull, 0x0ull);
    {   /* 00961a08 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a0au, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00961a0a LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00961a0du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961a0d NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961a0fu, 2u, 0xd21bull, 0x0ull);
    {   /* 00961a0f SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a11u, 2u, 0xd723ull, 0x0ull);
    {   /* 00961a11 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a13u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00961a13 MOV EDI,EAX */
    s3_instruction(c, 0x00961a15u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961a15 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961a18u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00961a18 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00961a1au, 2u, 0xff1bull, 0x0ull);
    {   /* 00961a1a SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a1cu, 2u, 0xf823ull, 0x0ull);
    {   /* 00961a1c AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a1eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00961a1e MOV EAX,EDX */
    s3_instruction(c, 0x00961a20u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00961a20 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961a23u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961a23 NEG EAX */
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
    s3_instruction(c, 0x00961a25u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961a25 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961a27u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961a27 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961a29u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00961a29 MOV dword ptr [EAX + 0x8],EDI */
L_00961a2c: ;
    s3_instruction(c, 0x00961a2cu, 3u, 0x849ffull, 0x0ull);
    {   /* 00961a2c DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00961a2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00961a2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961a30u, 5u, 0xffaa12f9e8ull, 0x0ull);
    {   /* 00961a30 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x961a35u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00961a35u);
    s3_instruction(c, 0x00961a35u, 1u, 0x59ull, 0x0ull);
    {   /* 00961a35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00961a36u, 1u, 0x5full, 0x0ull);
    {   /* 00961a36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00961a37u, 1u, 0x5eull, 0x0ull);
    {   /* 00961a37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961a38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961a38 RET 0x4 */
}
void fn_00961c5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961c5du, 1u, 0x56ull, 0x0ull);
    {   /* 00961c5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961c5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00961c5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961c5fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00961c5f MOV EDI,ECX */
    s3_instruction(c, 0x00961c61u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00961c61 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00961c64u, 2u, 0xf685ull, 0x0ull);
    {   /* 00961c64 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c66u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961cab; }  /* 00961c66 JE 0x961cab */
    s3_instruction(c, 0x00961c68u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00961c68 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00961c6bu, 1u, 0x55ull, 0x0ull);
    {   /* 00961c6b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961c6cu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00961c6c LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00961c6fu, 2u, 0xf53bull, 0x0ull);
    {   /* 00961c6f CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c71u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00961c95; }  /* 00961c71 JAE 0x961c95 */
    s3_instruction(c, 0x00961c73u, 1u, 0x53ull, 0x0ull);
    {   /* 00961c73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00961c74: ;
    s3_instruction(c, 0x00961c74u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00961c74 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00961c76u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00961c76 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00961c79u, 2u, 0xc985ull, 0x0ull);
    {   /* 00961c79 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c7bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961c90; }  /* 00961c7b JE 0x961c90 */
L_00961c7d: ;
    s3_instruction(c, 0x00961c7du, 2u, 0xc985ull, 0x0ull);
    {   /* 00961c7d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c7fu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00961c7f MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00961c82u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961c8a; }  /* 00961c82 JE 0x961c8a */
    s3_instruction(c, 0x00961c84u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00961c84 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00961c86u, 2u, 0x16aull, 0x0ull);
    {   /* 00961c86 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961c88u, 2u, 0x10ffull, 0x0ull);
    {   /* 00961c88 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x961c8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00961c8au);
L_00961c8a: ;
    s3_instruction(c, 0x00961c8au, 2u, 0xdb85ull, 0x0ull);
    {   /* 00961c8a TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c8cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00961c8c MOV ECX,EBX */
    s3_instruction(c, 0x00961c8eu, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00961c7d; }  /* 00961c8e JNE 0x961c7d */
L_00961c90: ;
    s3_instruction(c, 0x00961c90u, 2u, 0xf53bull, 0x0ull);
    {   /* 00961c90 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961c92u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00961c74; }  /* 00961c92 JB 0x961c74 */
    s3_instruction(c, 0x00961c94u, 1u, 0x5bull, 0x0ull);
    {   /* 00961c94 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00961c95: ;
    s3_instruction(c, 0x00961c95u, 3u, 0x477ffull, 0x0ull);
    {   /* 00961c95 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961c98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00961c98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00961c9du, 5u, 0xffaa154be8ull, 0x0ull);
    {   /* 00961c9d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x961ca2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00961ca2u);
    s3_instruction(c, 0x00961ca2u, 4u, 0x46783ull, 0x0ull);
    {   /* 00961ca2 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961ca6u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00961ca6 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961caau, 1u, 0x5dull, 0x0ull);
    {   /* 00961caa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00961cab: ;
    s3_instruction(c, 0x00961cabu, 1u, 0x5full, 0x0ull);
    {   /* 00961cab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00961cacu, 1u, 0x5eull, 0x0ull);
    {   /* 00961cac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00961cad RET */
}
void fn_00961cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961caeu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00961cae MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00961cb2u, 1u, 0x53ull, 0x0ull);
    {   /* 00961cb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961cb3u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00961cb3 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00961cb5u, 1u, 0x57ull, 0x0ull);
    {   /* 00961cb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961cb6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00961cb6 MOV EDI,ECX */
    s3_instruction(c, 0x00961cb8u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00961cb8 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00961cbbu, 2u, 0xc985ull, 0x0ull);
    {   /* 00961cbb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961cbdu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961cc3; }  /* 00961cbd JE 0x961cc3 */
    s3_instruction(c, 0x00961cbfu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00961cbf MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00961cc1u, 2u, 0x39ebull, 0x0ull);
    goto L_00961cfc;  /* 00961cc1 JMP 0x961cfc */
L_00961cc3: ;
    s3_instruction(c, 0x00961cc3u, 3u, 0x2083ull, 0x0ull);
    {   /* 00961cc3 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961cc6u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00961cc6 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00961cc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00961cc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961ccau, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 00961cca MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00961ccdu, 2u, 0x56aull, 0x0ull);
    {   /* 00961ccd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00961ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961cd0u, 5u, 0xff32fe8ull, 0x0ull);
    {   /* 00961cd0 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x961cd5u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00961cd5u);
    s3_instruction(c, 0x00961cd5u, 2u, 0xd233ull, 0x0ull);
    {   /* 00961cd5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961cd7u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x961cd7u);  /* 00961cd7 DIV ESI */
    s3_instruction(c, 0x00961cd9u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00961cd9 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00961cdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00961cdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00961cddu, 1u, 0x59ull, 0x0ull);
    {   /* 00961cdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00961cdeu, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 00961cde LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x00961ce2u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00961ce2 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00961ce5u, 1u, 0x5eull, 0x0ull);
    {   /* 00961ce5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00961ce6: ;
    s3_instruction(c, 0x00961ce6u, 2u, 0xc83bull, 0x0ull);
    {   /* 00961ce6 CMP ECX,EAX */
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
    s3_instruction(c, 0x00961ce8u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00961cfc; }  /* 00961ce8 JAE 0x961cfc */
    s3_instruction(c, 0x00961ceau, 3u, 0x3983ull, 0x0ull);
    {   /* 00961cea CMP dword ptr [ECX],0x0 */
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
    s3_instruction(c, 0x00961cedu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961cf4; }  /* 00961ced JNE 0x961cf4 */
    s3_instruction(c, 0x00961cefu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00961cef ADD ECX,0x4 */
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
    s3_instruction(c, 0x00961cf2u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00961ce6;  /* 00961cf2 JMP 0x961ce6 */
L_00961cf4: ;
    s3_instruction(c, 0x00961cf4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00961cf4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00961cf6u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00961cf6 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00961cfau, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00961cfa MOV dword ptr [ECX],EAX */
L_00961cfc: ;
    s3_instruction(c, 0x00961cfcu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00961cfc MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00961d00u, 2u, 0xc985ull, 0x0ull);
    {   /* 00961d00 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d02u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00961d0d; }  /* 00961d02 JE 0x961d0d */
    s3_instruction(c, 0x00961d04u, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 00961d04 LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00961d07u, 1u, 0x50ull, 0x0ull);
    {   /* 00961d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961d08u, 5u, 0x2561e8ull, 0x0ull);
    {   /* 00961d08 CALL 0x96426e */
        c->r[4] -= 4; wr32(c->r[4], 0x961d0du);
        recomp_call(c, 0x96426eu);
    }
    s3_verify_return(c, 0x00961d0du);
L_00961d0d: ;
    s3_instruction(c, 0x00961d0du, 1u, 0x5full, 0x0ull);
    {   /* 00961d0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00961d0eu, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 00961d0e LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00961d11u, 1u, 0x5bull, 0x0ull);
    {   /* 00961d11 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00961d12u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00961d12 RET 0x8 */
}
void fn_00961d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00961d53u, 1u, 0x56ull, 0x0ull);
    {   /* 00961d53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961d54u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00961d54 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00961d58u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00961d58 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00961d5bu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00961d5b NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00961d5du, 2u, 0xf61bull, 0x0ull);
    {   /* 00961d5d SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d5fu, 2u, 0xf023ull, 0x0ull);
    {   /* 00961d5f AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d61u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00961d61 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00961d64u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00961d64 MOV EAX,EDX */
    s3_instruction(c, 0x00961d66u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961d66 NEG EAX */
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
    s3_instruction(c, 0x00961d68u, 1u, 0x57ull, 0x0ull);
    {   /* 00961d68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961d69u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00961d69 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00961d6cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00961d6c SBB EAX,EAX */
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
    s3_instruction(c, 0x00961d6eu, 2u, 0xc785ull, 0x0ull);
    {   /* 00961d6e TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d70u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961dbd; }  /* 00961d70 JNE 0x961dbd */
    s3_instruction(c, 0x00961d72u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961d72 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961d75u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00961d75 MOV EDX,EAX */
    s3_instruction(c, 0x00961d77u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961d77 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961d79u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00961d79 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961d7cu, 2u, 0xd21bull, 0x0ull);
    {   /* 00961d7c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d7eu, 2u, 0xd785ull, 0x0ull);
    {   /* 00961d7e TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d80u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961d8f; }  /* 00961d80 JNE 0x961d8f */
    s3_instruction(c, 0x00961d82u, 4u, 0x106183ull, 0x0ull);
    {   /* 00961d82 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d86u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00961d86 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d8au, 5u, 0xc7e9ull, 0x0ull);
    goto L_00961e56;  /* 00961d8a JMP 0x961e56 */
L_00961d8f: ;
    s3_instruction(c, 0x00961d8fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00961d8f MOV EDX,EAX */
    s3_instruction(c, 0x00961d91u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00961d91 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00961d94u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961d94 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961d96u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961d96 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d98u, 2u, 0xd023ull, 0x0ull);
    {   /* 00961d98 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961d9au, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00961d9a MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00961d9du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961d9d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961da0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00961da0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961da3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961da3 NEG EAX */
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
    s3_instruction(c, 0x00961da5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961da5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961da7u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961da7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961da9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00961da9 MOV EDX,EAX */
    s3_instruction(c, 0x00961dabu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961dab ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961daeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961dae NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961db0u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961db0 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961db2u, 2u, 0xd023ull, 0x0ull);
    {   /* 00961db2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961db4u, 4u, 0x86283ull, 0x0ull);
    {   /* 00961db4 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961db8u, 5u, 0x99e9ull, 0x0ull);
    goto L_00961e56;  /* 00961db8 JMP 0x961e56 */
L_00961dbd: ;
    s3_instruction(c, 0x00961dbdu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00961dbd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961dc0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00961dc0 MOV EDI,EAX */
    s3_instruction(c, 0x00961dc2u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00961dc2 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00961dc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00961dc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961dc5u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00961dc5 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961dc8u, 2u, 0xff1bull, 0x0ull);
    {   /* 00961dc8 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961dcau, 2u, 0xfb85ull, 0x0ull);
    {   /* 00961dca TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961dccu, 1u, 0x5bull, 0x0ull);
    {   /* 00961dcc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00961dcdu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00961dfa; }  /* 00961dcd JNE 0x961dfa */
    s3_instruction(c, 0x00961dcfu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00961dcf MOV EAX,EDX */
    s3_instruction(c, 0x00961dd1u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00961dd1 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x00961dd4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961dd4 NEG EAX */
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
    s3_instruction(c, 0x00961dd6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961dd6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961dd8u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961dd8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961ddau, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00961dda MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00961dddu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00961ddd MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00961de0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00961de0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961de3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961de3 NEG EAX */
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
    s3_instruction(c, 0x00961de5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961de5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961de7u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961de7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961de9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00961de9 MOV EDX,EAX */
    s3_instruction(c, 0x00961debu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961deb ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961deeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961dee NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961df0u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961df0 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961df2u, 2u, 0xd023ull, 0x0ull);
    {   /* 00961df2 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961df4u, 4u, 0x46283ull, 0x0ull);
    {   /* 00961df4 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961df8u, 2u, 0x5cebull, 0x0ull);
    goto L_00961e56;  /* 00961df8 JMP 0x961e56 */
L_00961dfa: ;
    s3_instruction(c, 0x00961dfau, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00961dfa LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961dfdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961dfd NEG EAX */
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
    s3_instruction(c, 0x00961dffu, 2u, 0xc01bull, 0x0ull);
    {   /* 00961dff SBB EAX,EAX */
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
    s3_instruction(c, 0x00961e01u, 2u, 0xc723ull, 0x0ull);
    {   /* 00961e01 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e03u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00961e03 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00961e06u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961e06 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961e08u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961e08 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e0au, 2u, 0xd723ull, 0x0ull);
    {   /* 00961e0a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e0cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00961e0c MOV EDI,EAX */
    s3_instruction(c, 0x00961e0eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961e0e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961e11u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00961e11 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00961e13u, 2u, 0xff1bull, 0x0ull);
    {   /* 00961e13 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e15u, 2u, 0xf823ull, 0x0ull);
    {   /* 00961e15 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e17u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00961e17 MOV EAX,EDX */
    s3_instruction(c, 0x00961e19u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00961e19 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961e1cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961e1c NEG EAX */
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
    s3_instruction(c, 0x00961e1eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00961e1e SBB EAX,EAX */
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
    s3_instruction(c, 0x00961e20u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961e20 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e22u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00961e22 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00961e25u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00961e25 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00961e28u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00961e28 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00961e2bu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00961e2b LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00961e2eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961e2e NEG EAX */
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
    s3_instruction(c, 0x00961e30u, 2u, 0xc01bull, 0x0ull);
    {   /* 00961e30 SBB EAX,EAX */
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
    s3_instruction(c, 0x00961e32u, 2u, 0xc723ull, 0x0ull);
    {   /* 00961e32 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e34u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00961e34 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00961e37u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00961e37 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00961e39u, 2u, 0xd21bull, 0x0ull);
    {   /* 00961e39 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e3bu, 2u, 0xd723ull, 0x0ull);
    {   /* 00961e3b AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e3du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00961e3d MOV EDI,EAX */
    s3_instruction(c, 0x00961e3fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00961e3f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961e42u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00961e42 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00961e44u, 2u, 0xff1bull, 0x0ull);
    {   /* 00961e44 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e46u, 2u, 0xf823ull, 0x0ull);
    {   /* 00961e46 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e48u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00961e48 MOV EAX,EDX */
    s3_instruction(c, 0x00961e4au, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00961e4a ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00961e4du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00961e4d NEG EAX */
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
    s3_instruction(c, 0x00961e4fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00961e4f SBB EAX,EAX */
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
    s3_instruction(c, 0x00961e51u, 2u, 0xc223ull, 0x0ull);
    {   /* 00961e51 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00961e53u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00961e53 MOV dword ptr [EAX + 0x8],EDI */
L_00961e56: ;
    s3_instruction(c, 0x00961e56u, 3u, 0x849ffull, 0x0ull);
    {   /* 00961e56 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00961e59u, 1u, 0x56ull, 0x0ull);
    {   /* 00961e59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00961e5au, 5u, 0xffaa0ecfe8ull, 0x0ull);
    {   /* 00961e5a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x961e5fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00961e5fu);
    s3_instruction(c, 0x00961e5fu, 1u, 0x59ull, 0x0ull);
    {   /* 00961e5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00961e60u, 1u, 0x5full, 0x0ull);
    {   /* 00961e60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00961e61u, 1u, 0x5eull, 0x0ull);
    {   /* 00961e61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00961e62u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00961e62 RET 0x4 */
}
void fn_00966e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00966e0du, 6u, 0x80e981ull, 0x0ull);
    {   /* 00966e0d SUB ECX,0x80 */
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
    s3_instruction(c, 0x00966e13u, 5u, 0xfffe2375e9ull, 0x0ull);
    TAIL_FN(0094918d); return;  /* 00966e13 JMP 0x94918d */
}
void fn_0096cd3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096cd3eu, 1u, 0x55ull, 0x0ull);
    {   /* 0096cd3e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd3fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0096cd3f MOV EBP,ESP */
    s3_instruction(c, 0x0096cd41u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0096cd41 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0096cd44u, 1u, 0x53ull, 0x0ull);
    {   /* 0096cd44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd45u, 1u, 0x56ull, 0x0ull);
    {   /* 0096cd45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd46u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cd46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd47u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096cd47 MOV ESI,ECX */
    s3_instruction(c, 0x0096cd49u, 5u, 0x1a509e8ull, 0x0ull);
    {   /* 0096cd49 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cd4eu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0096cd4eu);
    s3_instruction(c, 0x0096cd4eu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0096cd4e MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0096cd54u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0096cd54 MOV EBX,EAX */
    s3_instruction(c, 0x0096cd56u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0096cd56 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0096cd59u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cd59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd5au, 5u, 0xffab8face8ull, 0x0ull);
    {   /* 0096cd5a CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x96cd5fu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0096cd5fu);
    s3_instruction(c, 0x0096cd5fu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0096cd5f MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0096cd62u, 2u, 0xff33ull, 0x0ull);
    {   /* 0096cd62 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cd64u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0096cd64 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0096cd67u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0096cd67 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0096cd6au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096cd75; }  /* 0096cd6a JE 0x96cd75 */
    s3_instruction(c, 0x0096cd6cu, 1u, 0x57ull, 0x0ull);
    {   /* 0096cd6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd6du, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0096cd6d LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0096cd70u, 5u, 0xffabbecfe8ull, 0x0ull);
    {   /* 0096cd70 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cd75u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0096cd75u);
L_0096cd75: ;
    s3_instruction(c, 0x0096cd75u, 6u, 0x2af8be39ull, 0x0ull);
    {   /* 0096cd75 CMP dword ptr [ESI + 0x2af8],EDI */
        uint32_t ad_ = (c->r[6] + 0x2af8u);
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
    s3_instruction(c, 0x0096cd7bu, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096ce08; }  /* 0096cd7b JE 0x96ce08 */
    s3_instruction(c, 0x0096cd81u, 6u, 0x2b009e2bull, 0x0ull);
    {   /* 0096cd81 SUB EBX,dword ptr [ESI + 0x2b00] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x2b00u));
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
    s3_instruction(c, 0x0096cd87u, 2u, 0x7f78ull, 0x0ull);
    if (c->eflags_sf) { goto L_0096ce08; }  /* 0096cd87 JS 0x96ce08 */
    s3_instruction(c, 0x0096cd89u, 6u, 0x4ecb6ffull, 0x0ull);
    {   /* 0096cd89 PUSH dword ptr [ESI + 0x4ec] */
        uint32_t v_ = rd32((c->r[6] + 0x4ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cd8fu, 5u, 0xffaf3d0ce8ull, 0x0ull);
    {   /* 0096cd8f CALL 0x460aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cd94u);
        recomp_call(c, 0x460aa0u);
    }
    s3_verify_return(c, 0x0096cd94u);
    s3_instruction(c, 0x0096cd94u, 6u, 0x2afc863bull, 0x0ull);
    {   /* 0096cd94 CMP EAX,dword ptr [ESI + 0x2afc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2afcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cd9au, 1u, 0x59ull, 0x0ull);
    {   /* 0096cd9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0096cd9bu, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096ce02; }  /* 0096cd9b JNE 0x96ce02 */
    s3_instruction(c, 0x0096cd9du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0096cd9d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0096cda3u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0096cda3 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096cda6u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cda6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cda7u, 6u, 0x2af8b6ffull, 0x0ull);
    {   /* 0096cda7 PUSH dword ptr [ESI + 0x2af8] */
        uint32_t v_ = rd32((c->r[6] + 0x2af8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdadu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0096cdad MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0096cdb0u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0096cdb0 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdb3u, 5u, 0xffdf493ee8ull, 0x0ull);
    {   /* 0096cdb3 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cdb8u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0096cdb8u);
    s3_instruction(c, 0x0096cdb8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0096cdb8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0096cdbau, 2u, 0x467eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096ce02; }  /* 0096cdba JLE 0x96ce02 */
    s3_instruction(c, 0x0096cdbcu, 6u, 0x2afc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2afcu));  /* 0096cdbc MOV ECX,dword ptr [ESI + 0x2afc] */
    s3_instruction(c, 0x0096cdc2u, 3u, 0x1ef983ull, 0x0ull);
    {   /* 0096cdc2 CMP ECX,0x1e */
        uint32_t a_ = c->r[1], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cdc5u, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0096ce02; }  /* 0096cdc5 JL 0x96ce02 */
    s3_instruction(c, 0x0096cdc7u, 3u, 0x21f983ull, 0x0ull);
    {   /* 0096cdc7 CMP ECX,0x21 */
        uint32_t a_ = c->r[1], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cdcau, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096cdf2; }  /* 0096cdca JLE 0x96cdf2 */
    s3_instruction(c, 0x0096cdccu, 3u, 0x27f983ull, 0x0ull);
    {   /* 0096cdcc CMP ECX,0x27 */
        uint32_t a_ = c->r[1], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cdcfu, 2u, 0x317eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096ce02; }  /* 0096cdcf JLE 0x96ce02 */
    s3_instruction(c, 0x0096cdd1u, 3u, 0x2cf983ull, 0x0ull);
    {   /* 0096cdd1 CMP ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cdd4u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096cdf2; }  /* 0096cdd4 JLE 0x96cdf2 */
    s3_instruction(c, 0x0096cdd6u, 3u, 0x2ff983ull, 0x0ull);
    {   /* 0096cdd6 CMP ECX,0x2f */
        uint32_t a_ = c->r[1], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cdd9u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096cde0; }  /* 0096cdd9 JLE 0x96cde0 */
    s3_instruction(c, 0x0096cddbu, 3u, 0x31f983ull, 0x0ull);
    {   /* 0096cddb CMP ECX,0x31 */
        uint32_t a_ = c->r[1], b_ = 0x31u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cddeu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096ce02; }  /* 0096cdde JNE 0x96ce02 */
L_0096cde0: ;
    s3_instruction(c, 0x0096cde0u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cde0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde1u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cde1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde2u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cde2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde3u, 2u, 0x416aull, 0x0ull);
    {   /* 0096cde3 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde5u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde6u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0096cde6 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cde9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096cde9 MOV ECX,ESI */
    s3_instruction(c, 0x0096cdebu, 5u, 0xfffe69e5e8ull, 0x0ull);
    {   /* 0096cdeb CALL 0x9537d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cdf0u);
        recomp_call(c, 0x9537d5u);
    }
    s3_verify_return(c, 0x0096cdf0u);
    s3_instruction(c, 0x0096cdf0u, 2u, 0x10ebull, 0x0ull);
    goto L_0096ce02;  /* 0096cdf0 JMP 0x96ce02 */
L_0096cdf2: ;
    s3_instruction(c, 0x0096cdf2u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cdf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf3u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cdf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf4u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cdf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf5u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cdf5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf6u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cdf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cdf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdf8u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0096cdf8 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cdfbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096cdfb MOV ECX,ESI */
    s3_instruction(c, 0x0096cdfdu, 5u, 0xfffe3b1fe8ull, 0x0ull);
    {   /* 0096cdfd CALL 0x950921 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce02u);
        recomp_call(c, 0x950921u);
    }
    s3_verify_return(c, 0x0096ce02u);
L_0096ce02: ;
    s3_instruction(c, 0x0096ce02u, 6u, 0x2af8be89ull, 0x0ull);
    wr32((c->r[6] + 0x2af8u), (uint32_t)(c->r[7]));  /* 0096ce02 MOV dword ptr [ESI + 0x2af8],EDI */
L_0096ce08: ;
    s3_instruction(c, 0x0096ce08u, 1u, 0x5full, 0x0ull);
    {   /* 0096ce08 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0096ce09u, 1u, 0x5eull, 0x0ull);
    {   /* 0096ce09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096ce0au, 1u, 0x5bull, 0x0ull);
    {   /* 0096ce0a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0096ce0bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096ce0b LEAVE */
    s3_instruction(c, 0x0096ce0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0096ce0c RET */
}
void fn_0096ce0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096ce0du, 1u, 0x55ull, 0x0ull);
    {   /* 0096ce0d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce0eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0096ce0e MOV EBP,ESP */
    s3_instruction(c, 0x0096ce10u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0096ce10 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0096ce13u, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce14u, 1u, 0x57ull, 0x0ull);
    {   /* 0096ce14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce15u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0096ce15 MOV EDI,ECX */
    s3_instruction(c, 0x0096ce17u, 2u, 0xf633ull, 0x0ull);
    {   /* 0096ce17 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096ce19u, 6u, 0x2ba4b739ull, 0x0ull);
    {   /* 0096ce19 CMP dword ptr [EDI + 0x2ba4],ESI */
        uint32_t ad_ = (c->r[7] + 0x2ba4u);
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
    s3_instruction(c, 0x0096ce1fu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096ce75; }  /* 0096ce1f JE 0x96ce75 */
    s3_instruction(c, 0x0096ce21u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0096ce21 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0096ce27u, 1u, 0x53ull, 0x0ull);
    {   /* 0096ce27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce28u, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0096ce28 LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0096ce2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0096ce2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce2cu, 5u, 0xffab8edae8ull, 0x0ull);
    {   /* 0096ce2c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce31u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0096ce31u);
    s3_instruction(c, 0x0096ce31u, 3u, 0xf87539ull, 0x0ull);
    {   /* 0096ce31 CMP dword ptr [EBP + -0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x0096ce34u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0096ce34 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0096ce37u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096ce42; }  /* 0096ce37 JE 0x96ce42 */
    s3_instruction(c, 0x0096ce39u, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce3au, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0096ce3a LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0096ce3du, 5u, 0xffabbe02e8ull, 0x0ull);
    {   /* 0096ce3d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce42u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0096ce42u);
L_0096ce42: ;
    s3_instruction(c, 0x0096ce42u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0096ce42 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0096ce48u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0096ce48 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096ce4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0096ce4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce4cu, 5u, 0xe6935e68ull, 0x0ull);
    {   /* 0096ce4c PUSH 0xe6935e */
        uint32_t v_ = 0xe6935eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce51u, 1u, 0x53ull, 0x0ull);
    {   /* 0096ce51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce52u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0096ce52 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0096ce55u, 5u, 0xffdf489ce8ull, 0x0ull);
    {   /* 0096ce55 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce5au);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0096ce5au);
    s3_instruction(c, 0x0096ce5au, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce5bu, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce5cu, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce5du, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0096ce5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce5fu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0096ce5f PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce62u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0096ce62 MOV ECX,EDI */
    s3_instruction(c, 0x0096ce64u, 5u, 0xfffe696ce8ull, 0x0ull);
    {   /* 0096ce64 CALL 0x9537d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce69u);
        recomp_call(c, 0x9537d5u);
    }
    s3_verify_return(c, 0x0096ce69u);
    s3_instruction(c, 0x0096ce69u, 6u, 0x2ba08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x2ba0u);  /* 0096ce69 LEA ECX,dword ptr [EDI + 0x2ba0] */
    s3_instruction(c, 0x0096ce6fu, 5u, 0xffad8c13e8ull, 0x0ull);
    {   /* 0096ce6f CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce74u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x0096ce74u);
    s3_instruction(c, 0x0096ce74u, 1u, 0x5bull, 0x0ull);
    {   /* 0096ce74 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0096ce75: ;
    s3_instruction(c, 0x0096ce75u, 1u, 0x5full, 0x0ull);
    {   /* 0096ce75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0096ce76u, 1u, 0x5eull, 0x0ull);
    {   /* 0096ce76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096ce77u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096ce77 LEAVE */
    s3_instruction(c, 0x0096ce78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0096ce78 RET */
}
void fn_0096ce79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096ce79u, 1u, 0x55ull, 0x0ull);
    {   /* 0096ce79 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce7au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0096ce7a MOV EBP,ESP */
    s3_instruction(c, 0x0096ce7cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0096ce7c SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0096ce7fu, 1u, 0x53ull, 0x0ull);
    {   /* 0096ce7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce80u, 1u, 0x56ull, 0x0ull);
    {   /* 0096ce80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce81u, 1u, 0x57ull, 0x0ull);
    {   /* 0096ce81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096ce82 MOV ESI,ECX */
    s3_instruction(c, 0x0096ce84u, 5u, 0x1a3cee8ull, 0x0ull);
    {   /* 0096ce84 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce89u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0096ce89u);
    s3_instruction(c, 0x0096ce89u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0096ce89 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0096ce8fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0096ce8f MOV EBX,EAX */
    s3_instruction(c, 0x0096ce91u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0096ce91 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0096ce94u, 1u, 0x50ull, 0x0ull);
    {   /* 0096ce94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ce95u, 5u, 0xffab8e71e8ull, 0x0ull);
    {   /* 0096ce95 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x96ce9au);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0096ce9au);
    s3_instruction(c, 0x0096ce9au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0096ce9a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0096ce9du, 2u, 0xff33ull, 0x0ull);
    {   /* 0096ce9d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096ce9fu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0096ce9f CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0096cea2u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0096cea2 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0096cea5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096ceb0; }  /* 0096cea5 JE 0x96ceb0 */
    s3_instruction(c, 0x0096cea7u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cea7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cea8u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0096cea8 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0096ceabu, 5u, 0xffabbd94e8ull, 0x0ull);
    {   /* 0096ceab CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ceb0u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0096ceb0u);
L_0096ceb0: ;
    s3_instruction(c, 0x0096ceb0u, 6u, 0x2b08be39ull, 0x0ull);
    {   /* 0096ceb0 CMP dword ptr [ESI + 0x2b08],EDI */
        uint32_t ad_ = (c->r[6] + 0x2b08u);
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
    s3_instruction(c, 0x0096ceb6u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096cf18; }  /* 0096ceb6 JE 0x96cf18 */
    s3_instruction(c, 0x0096ceb8u, 6u, 0x2b109e2bull, 0x0ull);
    {   /* 0096ceb8 SUB EBX,dword ptr [ESI + 0x2b10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x2b10u));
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
    s3_instruction(c, 0x0096cebeu, 2u, 0x5878ull, 0x0ull);
    if (c->eflags_sf) { goto L_0096cf18; }  /* 0096cebe JS 0x96cf18 */
    s3_instruction(c, 0x0096cec0u, 6u, 0x4ecb6ffull, 0x0ull);
    {   /* 0096cec0 PUSH dword ptr [ESI + 0x4ec] */
        uint32_t v_ = rd32((c->r[6] + 0x4ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cec6u, 5u, 0xffaf3bd5e8ull, 0x0ull);
    {   /* 0096cec6 CALL 0x460aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cecbu);
        recomp_call(c, 0x460aa0u);
    }
    s3_verify_return(c, 0x0096cecbu);
    s3_instruction(c, 0x0096cecbu, 6u, 0x2b0c863bull, 0x0ull);
    {   /* 0096cecb CMP EAX,dword ptr [ESI + 0x2b0c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2b0cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096ced1u, 1u, 0x59ull, 0x0ull);
    {   /* 0096ced1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0096ced2u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096cf12; }  /* 0096ced2 JNE 0x96cf12 */
    s3_instruction(c, 0x0096ced4u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0096ced4 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0096cedau, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0096ceda LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096ceddu, 1u, 0x50ull, 0x0ull);
    {   /* 0096cedd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cedeu, 6u, 0x2b08b6ffull, 0x0ull);
    {   /* 0096cede PUSH dword ptr [ESI + 0x2b08] */
        uint32_t v_ = rd32((c->r[6] + 0x2b08u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cee4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0096cee4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0096cee7u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0096cee7 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096ceeau, 5u, 0xffdf4807e8ull, 0x0ull);
    {   /* 0096ceea CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x96ceefu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0096ceefu);
    s3_instruction(c, 0x0096ceefu, 2u, 0xc73bull, 0x0ull);
    {   /* 0096ceef CMP EAX,EDI */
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
    s3_instruction(c, 0x0096cef1u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096cf12; }  /* 0096cef1 JLE 0x96cf12 */
    s3_instruction(c, 0x0096cef3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0096cef3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096cef6u, 5u, 0x406849b9ull, 0x0ull);
    c->r[1] = 0x406849u;  /* 0096cef6 MOV ECX,0x406849 */
    s3_instruction(c, 0x0096cefbu, 2u, 0xa39ull, 0x0ull);
    {   /* 0096cefb CMP dword ptr [EDX],ECX */
        uint32_t ad_ = c->r[2];
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cefdu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096cf12; }  /* 0096cefd JNE 0x96cf12 */
    s3_instruction(c, 0x0096ceffu, 1u, 0x57ull, 0x0ull);
    {   /* 0096ceff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf00u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cf00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf01u, 6u, 0x2b14b6ffull, 0x0ull);
    {   /* 0096cf01 PUSH dword ptr [ESI + 0x2b14] */
        uint32_t v_ = rd32((c->r[6] + 0x2b14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf07u, 1u, 0x51ull, 0x0ull);
    {   /* 0096cf07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf08u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cf08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf09u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cf09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf0au, 1u, 0x52ull, 0x0ull);
    {   /* 0096cf0a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf0bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096cf0b MOV ECX,ESI */
    s3_instruction(c, 0x0096cf0du, 5u, 0xfffe3a0fe8ull, 0x0ull);
    {   /* 0096cf0d CALL 0x950921 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cf12u);
        recomp_call(c, 0x950921u);
    }
    s3_verify_return(c, 0x0096cf12u);
L_0096cf12: ;
    s3_instruction(c, 0x0096cf12u, 6u, 0x2b08be89ull, 0x0ull);
    wr32((c->r[6] + 0x2b08u), (uint32_t)(c->r[7]));  /* 0096cf12 MOV dword ptr [ESI + 0x2b08],EDI */
L_0096cf18: ;
    s3_instruction(c, 0x0096cf18u, 1u, 0x5full, 0x0ull);
    {   /* 0096cf18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0096cf19u, 1u, 0x5eull, 0x0ull);
    {   /* 0096cf19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096cf1au, 1u, 0x5bull, 0x0ull);
    {   /* 0096cf1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0096cf1bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096cf1b LEAVE */
    s3_instruction(c, 0x0096cf1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0096cf1c RET */
}
void fn_0096cf1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0096cf1du, 1u, 0x55ull, 0x0ull);
    {   /* 0096cf1d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf1eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0096cf1e MOV EBP,ESP */
    s3_instruction(c, 0x0096cf20u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0096cf20 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0096cf23u, 1u, 0x53ull, 0x0ull);
    {   /* 0096cf23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf24u, 1u, 0x56ull, 0x0ull);
    {   /* 0096cf24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0096cf25 MOV ESI,ECX */
    s3_instruction(c, 0x0096cf27u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cf27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf28u, 6u, 0x2ae89e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2ae8u);  /* 0096cf28 LEA EBX,dword ptr [ESI + 0x2ae8] */
    s3_instruction(c, 0x0096cf2eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0096cf2e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cf30u, 2u, 0x3b39ull, 0x0ull);
    {   /* 0096cf30 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0096cf32u, 6u, 0x148840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096d080; }  /* 0096cf32 JE 0x96d080 */
    s3_instruction(c, 0x0096cf38u, 5u, 0x1a31ae8ull, 0x0ull);
    {   /* 0096cf38 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cf3du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0096cf3du);
    s3_instruction(c, 0x0096cf3du, 6u, 0x2aec862bull, 0x0ull);
    {   /* 0096cf3d SUB EAX,dword ptr [ESI + 0x2aec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2aecu));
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
    s3_instruction(c, 0x0096cf43u, 6u, 0x137880full, 0x0ull);
    if (c->eflags_sf) { goto L_0096d080; }  /* 0096cf43 JS 0x96d080 */
    s3_instruction(c, 0x0096cf49u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0096cf49 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0096cf4fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0096cf4f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0096cf52u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cf52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf53u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0096cf53 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0096cf56u, 5u, 0xffab8db0e8ull, 0x0ull);
    {   /* 0096cf56 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x96cf5bu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0096cf5bu);
    s3_instruction(c, 0x0096cf5bu, 3u, 0xf47d39ull, 0x0ull);
    {   /* 0096cf5b CMP dword ptr [EBP + -0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x0096cf5eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0096cf5e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0096cf61u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0096cf61 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0096cf64u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096cf6f; }  /* 0096cf64 JE 0x96cf6f */
    s3_instruction(c, 0x0096cf66u, 1u, 0x57ull, 0x0ull);
    {   /* 0096cf66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf67u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0096cf67 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0096cf6au, 5u, 0xffabbcd5e8ull, 0x0ull);
    {   /* 0096cf6a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cf6fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0096cf6fu);
L_0096cf6f: ;
    s3_instruction(c, 0x0096cf6fu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0096cf6f MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0096cf75u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0096cf75 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096cf78u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cf78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf79u, 2u, 0x33ffull, 0x0ull);
    {   /* 0096cf79 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf7bu, 3u, 0xf875ffull, 0x0ull);
    {   /* 0096cf7b PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cf7eu, 5u, 0xffdf4773e8ull, 0x0ull);
    {   /* 0096cf7e CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cf83u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0096cf83u);
    s3_instruction(c, 0x0096cf83u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0096cf83 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0096cf86u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0096cf86 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0096cf89u, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096d080; }  /* 0096cf89 JE 0x96d080 */
    s3_instruction(c, 0x0096cf8fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0096cf8f CMP EAX,EDI */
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
    s3_instruction(c, 0x0096cf91u, 6u, 0xe9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0096d080; }  /* 0096cf91 JE 0x96d080 */
    s3_instruction(c, 0x0096cf97u, 6u, 0x3134be39ull, 0x0ull);
    {   /* 0096cf97 CMP dword ptr [ESI + 0x3134],EDI */
        uint32_t ad_ = (c->r[6] + 0x3134u);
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
    s3_instruction(c, 0x0096cf9du, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096d01e; }  /* 0096cf9d JE 0x96d01e */
    s3_instruction(c, 0x0096cf9fu, 5u, 0x1a2b3e8ull, 0x0ull);
    {   /* 0096cf9f CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cfa4u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0096cfa4u);
    s3_instruction(c, 0x0096cfa4u, 6u, 0x312c862bull, 0x0ull);
    {   /* 0096cfa4 SUB EAX,dword ptr [ESI + 0x312c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x312cu));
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
    s3_instruction(c, 0x0096cfaau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0096cfaa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096cfadu, 3u, 0x20413bull, 0x0ull);
    {   /* 0096cfad CMP EAX,dword ptr [ECX + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096cfb0u, 6u, 0xca850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0096d080; }  /* 0096cfb0 JNE 0x96d080 */
    s3_instruction(c, 0x0096cfb6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0096cfb6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0096cfb8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096cfb8 MOV ECX,ESI */
    s3_instruction(c, 0x0096cfbau, 3u, 0x850ffull, 0x0ull);
    {   /* 0096cfba CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x96cfbdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0096cfbdu);
    s3_instruction(c, 0x0096cfbdu, 6u, 0xcc4988bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xcc4u));  /* 0096cfbd MOV EBX,dword ptr [EAX + 0xcc4] */
    s3_instruction(c, 0x0096cfc3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0096cfc3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0096cfc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096cfc5 MOV ECX,ESI */
    s3_instruction(c, 0x0096cfc7u, 3u, 0x850ffull, 0x0ull);
    {   /* 0096cfc7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x96cfcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0096cfcau);
    s3_instruction(c, 0x0096cfcau, 6u, 0x20cb0ffull, 0x0ull);
    {   /* 0096cfca PUSH dword ptr [EAX + 0x20c] */
        uint32_t v_ = rd32((c->r[0] + 0x20cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cfd0u, 5u, 0x20405ull, 0x0ull);
    {   /* 0096cfd0 ADD EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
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
    s3_instruction(c, 0x0096cfd5u, 1u, 0x50ull, 0x0ull);
    {   /* 0096cfd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cfd6u, 5u, 0xffaa9588e8ull, 0x0ull);
    {   /* 0096cfd6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cfdbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0096cfdbu);
    s3_instruction(c, 0x0096cfdbu, 6u, 0x504b6ffull, 0x0ull);
    {   /* 0096cfdb PUSH dword ptr [ESI + 0x504] */
        uint32_t v_ = rd32((c->r[6] + 0x504u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cfe1u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0096cfe1 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x0096cfe4u, 6u, 0x4fc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4fcu);  /* 0096cfe4 LEA EAX,dword ptr [ESI + 0x4fc] */
    s3_instruction(c, 0x0096cfeau, 1u, 0x50ull, 0x0ull);
    {   /* 0096cfea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cfebu, 5u, 0xffaa9573e8ull, 0x0ull);
    {   /* 0096cfeb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cff0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0096cff0u);
    s3_instruction(c, 0x0096cff0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0096cff0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0096cff3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096cff3 MOV ECX,EBX */
    s3_instruction(c, 0x0096cff5u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0096cff5 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0096cff8u, 5u, 0xffdb8197e8ull, 0x0ull);
    {   /* 0096cff8 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x96cffdu);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x0096cffdu);
    s3_instruction(c, 0x0096cffdu, 2u, 0x30ffull, 0x0ull);
    {   /* 0096cffd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096cfffu, 3u, 0xf875ffull, 0x0ull);
    {   /* 0096cfff PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d002u, 1u, 0x57ull, 0x0ull);
    {   /* 0096d002 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d003u, 3u, 0xf475ffull, 0x0ull);
    {   /* 0096d003 PUSH dword ptr [EBP + -0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d006u, 5u, 0xffdf805be8ull, 0x0ull);
    {   /* 0096d006 CALL 0x765066 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d00bu);
        recomp_call(c, 0x765066u);
    }
    s3_verify_return(c, 0x0096d00bu);
    s3_instruction(c, 0x0096d00bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0096d00b ADD ESP,0x10 */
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
    s3_instruction(c, 0x0096d00eu, 1u, 0x57ull, 0x0ull);
    {   /* 0096d00e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d00fu, 2u, 0x16aull, 0x0ull);
    {   /* 0096d00f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d011u, 1u, 0x50ull, 0x0ull);
    {   /* 0096d011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d012u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0096d012 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d015u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096d015 MOV ECX,ESI */
    s3_instruction(c, 0x0096d017u, 5u, 0xfffc93efe8ull, 0x0ull);
    {   /* 0096d017 CALL 0x93640b */
        c->r[4] -= 4; wr32(c->r[4], 0x96d01cu);
        recomp_call(c, 0x93640bu);
    }
    s3_verify_return(c, 0x0096d01cu);
    s3_instruction(c, 0x0096d01cu, 2u, 0x62ebull, 0x0ull);
    goto L_0096d080;  /* 0096d01c JMP 0x96d080 */
L_0096d01e: ;
    s3_instruction(c, 0x0096d01eu, 2u, 0xc6aull, 0x0ull);
    {   /* 0096d01e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d020u, 1u, 0x57ull, 0x0ull);
    {   /* 0096d020 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d021u, 1u, 0x53ull, 0x0ull);
    {   /* 0096d021 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d022u, 5u, 0xf4019e8ull, 0x0ull);
    {   /* 0096d022 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d027u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0096d027u);
    s3_instruction(c, 0x0096d027u, 6u, 0x889e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x88u);  /* 0096d027 LEA EBX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0096d02du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0096d02d ADD ESP,0xc */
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
    s3_instruction(c, 0x0096d030u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096d030 MOV ECX,EBX */
    s3_instruction(c, 0x0096d032u, 5u, 0xffae4b33e8ull, 0x0ull);
    {   /* 0096d032 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x96d037u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0096d037u);
    s3_instruction(c, 0x0096d037u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0096d037 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0096d03au, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0096d04f; }  /* 0096d03a JLE 0x96d04f */
    s3_instruction(c, 0x0096d03cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0096d03c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0096d03eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096d03e MOV ECX,ESI */
    s3_instruction(c, 0x0096d040u, 3u, 0x4450ffull, 0x0ull);
    {   /* 0096d040 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x96d043u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0096d043u);
    s3_instruction(c, 0x0096d043u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0096d043 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0096d045u, 1u, 0x57ull, 0x0ull);
    {   /* 0096d045 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d046u, 2u, 0x646aull, 0x0ull);
    {   /* 0096d046 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d048u, 2u, 0x66aull, 0x0ull);
    {   /* 0096d048 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d04au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0096d04a MOV ECX,EBX */
    s3_instruction(c, 0x0096d04cu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0096d04c CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x96d04fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0096d04fu);
L_0096d04f: ;
    s3_instruction(c, 0x0096d04fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0096d04f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0096d052u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0096d052 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0096d054u, 6u, 0x20361af981ull, 0x0ull);
    {   /* 0096d054 CMP ECX,0x20361a */
        uint32_t a_ = c->r[1], b_ = 0x20361au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096d05au, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0096d073; }  /* 0096d05a JE 0x96d073 */
    s3_instruction(c, 0x0096d05cu, 6u, 0x404139f981ull, 0x0ull);
    {   /* 0096d05c CMP ECX,0x404139 */
        uint32_t a_ = c->r[1], b_ = 0x404139u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0096d062u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0096d080; }  /* 0096d062 JNE 0x96d080 */
    s3_instruction(c, 0x0096d064u, 2u, 0x16aull, 0x0ull);
    {   /* 0096d064 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d066u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0096d066 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d069u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096d069 MOV ECX,ESI */
    s3_instruction(c, 0x0096d06bu, 1u, 0x50ull, 0x0ull);
    {   /* 0096d06b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d06cu, 5u, 0xffffcdb0e8ull, 0x0ull);
    {   /* 0096d06c CALL 0x969e21 */
        c->r[4] -= 4; wr32(c->r[4], 0x96d071u);
        recomp_call(c, 0x969e21u);
    }
    s3_verify_return(c, 0x0096d071u);
    s3_instruction(c, 0x0096d071u, 2u, 0xdebull, 0x0ull);
    goto L_0096d080;  /* 0096d071 JMP 0x96d080 */
L_0096d073: ;
    s3_instruction(c, 0x0096d073u, 1u, 0x57ull, 0x0ull);
    {   /* 0096d073 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d074u, 1u, 0x57ull, 0x0ull);
    {   /* 0096d074 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d075u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0096d075 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d078u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0096d078 MOV ECX,ESI */
    s3_instruction(c, 0x0096d07au, 1u, 0x50ull, 0x0ull);
    {   /* 0096d07a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0096d07bu, 5u, 0xfffe869fe8ull, 0x0ull);
    {   /* 0096d07b CALL 0x95571f */
        c->r[4] -= 4; wr32(c->r[4], 0x96d080u);
        recomp_call(c, 0x95571fu);
    }
    s3_verify_return(c, 0x0096d080u);
L_0096d080: ;
    s3_instruction(c, 0x0096d080u, 1u, 0x5full, 0x0ull);
    {   /* 0096d080 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0096d081u, 1u, 0x5eull, 0x0ull);
    {   /* 0096d081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0096d082u, 1u, 0x5bull, 0x0ull);
    {   /* 0096d082 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0096d083u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0096d083 LEAVE */
    s3_instruction(c, 0x0096d084u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0096d084 RET */
}
