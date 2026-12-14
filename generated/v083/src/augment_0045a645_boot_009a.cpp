#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009a3c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a3c2cu, 1u, 0x56ull, 0x0ull);
    {   /* 009a3c2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3c2du, 6u, 0xbf1554358bull, 0x0ull);
    c->r[6] = rd32(0xbf1554u);  /* 009a3c2d MOV ESI,dword ptr [0xbf1554] */
L_009a3c33: ;
    s3_instruction(c, 0x009a3c33u, 2u, 0xf685ull, 0x0ull);
    {   /* 009a3c33 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3c35u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3c5f; }  /* 009a3c35 JE 0x9a3c5f */
    s3_instruction(c, 0x009a3c37u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009a3c37 MOV ECX,ESI */
    s3_instruction(c, 0x009a3c39u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 009a3c39 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x009a3c3bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009a3c3b MOV EAX,ESI */
    s3_instruction(c, 0x009a3c3du, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009a3c3d ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009a3c40u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009a3c40 NEG EAX */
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
    s3_instruction(c, 0x009a3c42u, 2u, 0xc01bull, 0x0ull);
    {   /* 009a3c42 SBB EAX,EAX */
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
    s3_instruction(c, 0x009a3c44u, 2u, 0xc623ull, 0x0ull);
    {   /* 009a3c44 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3c46u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009a3c46 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009a3c49u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009a3c49 MOV EDX,EAX */
    s3_instruction(c, 0x009a3c4bu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009a3c4b ADD EAX,0x10 */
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
    s3_instruction(c, 0x009a3c4eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009a3c4e NEG EDX */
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
    s3_instruction(c, 0x009a3c50u, 2u, 0xd21bull, 0x0ull);
    {   /* 009a3c50 SBB EDX,EDX */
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
    s3_instruction(c, 0x009a3c52u, 2u, 0xd023ull, 0x0ull);
    {   /* 009a3c52 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3c54u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009a3c54 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009a3c56u, 2u, 0x26aull, 0x0ull);
    {   /* 009a3c56 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3c58u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009a3c58 MOV ESI,EDX */
    s3_instruction(c, 0x009a3c5au, 3u, 0x3450ffull, 0x0ull);
    {   /* 009a3c5a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3c5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3c5du);
    s3_instruction(c, 0x009a3c5du, 2u, 0xd4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009a3c33;  /* 009a3c5d JMP 0x9a3c33 */
L_009a3c5f: ;
    s3_instruction(c, 0x009a3c5fu, 1u, 0x5eull, 0x0ull);
    {   /* 009a3c5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009a3c60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009a3c60 RET */
}
void fn_009aa69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009aa69eu, 1u, 0x55ull, 0x0ull);
    {   /* 009aa69e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aa69fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009aa69f MOV EBP,ESP */
    s3_instruction(c, 0x009aa6a1u, 6u, 0x104818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x104u));  /* 009aa6a1 MOV EAX,dword ptr [ECX + 0x104] */
    s3_instruction(c, 0x009aa6a7u, 2u, 0xd233ull, 0x0ull);
    {   /* 009aa6a7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009aa6a9u, 2u, 0xc22bull, 0x0ull);
    {   /* 009aa6a9 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x009aa6abu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009aa6e1; }  /* 009aa6ab JE 0x9aa6e1 */
    s3_instruction(c, 0x009aa6adu, 1u, 0x48ull, 0x0ull);
    {   /* 009aa6ad DEC EAX */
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
    s3_instruction(c, 0x009aa6aeu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009aa6ca; }  /* 009aa6ae JE 0x9aa6ca */
    s3_instruction(c, 0x009aa6b0u, 1u, 0x48ull, 0x0ull);
    {   /* 009aa6b0 DEC EAX */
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
    s3_instruction(c, 0x009aa6b1u, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009aa6f6; }  /* 009aa6b1 JNE 0x9aa6f6 */
    s3_instruction(c, 0x009aa6b3u, 6u, 0x108818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x108u));  /* 009aa6b3 MOV EAX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x009aa6b9u, 6u, 0x100898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x100u));  /* 009aa6b9 MOV ECX,dword ptr [ECX + 0x100] */
    s3_instruction(c, 0x009aa6bfu, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009aa6bf MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009aa6c2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009aa6c2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009aa6c5u, 3u, 0xd4189ull, 0x0ull);
    wr32((c->r[1] + 0xdu), (uint32_t)(c->r[0]));  /* 009aa6c5 MOV dword ptr [ECX + 0xd],EAX */
    s3_instruction(c, 0x009aa6c8u, 2u, 0x2cebull, 0x0ull);
    goto L_009aa6f6;  /* 009aa6c8 JMP 0x9aa6f6 */
L_009aa6ca: ;
    s3_instruction(c, 0x009aa6cau, 6u, 0x108818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x108u));  /* 009aa6ca MOV EAX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x009aa6d0u, 6u, 0x100898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x100u));  /* 009aa6d0 MOV ECX,dword ptr [ECX + 0x100] */
    s3_instruction(c, 0x009aa6d6u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009aa6d6 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009aa6d9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009aa6d9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009aa6dcu, 3u, 0x194189ull, 0x0ull);
    wr32((c->r[1] + 0x19u), (uint32_t)(c->r[0]));  /* 009aa6dc MOV dword ptr [ECX + 0x19],EAX */
    s3_instruction(c, 0x009aa6dfu, 2u, 0x15ebull, 0x0ull);
    goto L_009aa6f6;  /* 009aa6df JMP 0x9aa6f6 */
L_009aa6e1: ;
    s3_instruction(c, 0x009aa6e1u, 6u, 0x108818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x108u));  /* 009aa6e1 MOV EAX,dword ptr [ECX + 0x108] */
    s3_instruction(c, 0x009aa6e7u, 6u, 0x100898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x100u));  /* 009aa6e7 MOV ECX,dword ptr [ECX + 0x100] */
    s3_instruction(c, 0x009aa6edu, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009aa6ed MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009aa6f0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009aa6f0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009aa6f3u, 3u, 0x114189ull, 0x0ull);
    wr32((c->r[1] + 0x11u), (uint32_t)(c->r[0]));  /* 009aa6f3 MOV dword ptr [ECX + 0x11],EAX */
L_009aa6f6: ;
    s3_instruction(c, 0x009aa6f6u, 3u, 0xc5539ull, 0x0ull);
    {   /* 009aa6f6 CMP dword ptr [EBP + 0xc],EDX */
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
    s3_instruction(c, 0x009aa6f9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009aa704; }  /* 009aa6f9 JE 0x9aa704 */
    s3_instruction(c, 0x009aa6fbu, 1u, 0x52ull, 0x0ull);
    {   /* 009aa6fb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aa6fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009aa6fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009aa6ffu, 5u, 0x2c52e8ull, 0x0ull);
    {   /* 009aa6ff CALL 0x9ad356 */
        c->r[4] -= 4; wr32(c->r[4], 0x9aa704u);
        CALL_FN(009ad356);
    }
    s3_verify_return(c, 0x009aa704u);
L_009aa704: ;
    s3_instruction(c, 0x009aa704u, 1u, 0x5dull, 0x0ull);
    {   /* 009aa704 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009aa705u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009aa705 RET 0x8 */
}
void fn_009ac6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac6fdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009ac6fd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009ac701u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ac701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac703u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 009ac703 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009ac707u, 6u, 0xb48189ull, 0x0ull);
    wr32((c->r[1] + 0xb4u), (uint32_t)(c->r[0]));  /* 009ac707 MOV dword ptr [ECX + 0xb4],EAX */
    s3_instruction(c, 0x009ac70du, 6u, 0xb89189ull, 0x0ull);
    wr32((c->r[1] + 0xb8u), (uint32_t)(c->r[2]));  /* 009ac70d MOV dword ptr [ECX + 0xb8],EDX */
    s3_instruction(c, 0x009ac713u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac719; }  /* 009ac713 JNE 0x9ac719 */
    s3_instruction(c, 0x009ac715u, 2u, 0xd285ull, 0x0ull);
    {   /* 009ac715 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac717u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac720; }  /* 009ac717 JE 0x9ac720 */
L_009ac719: ;
    s3_instruction(c, 0x009ac719u, 7u, 0x12000000888183ull, 0x0ull);
    {   /* 009ac719 ADD dword ptr [ECX + 0x88],0x12 */
        uint32_t ad_ = (c->r[1] + 0x88u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
L_009ac720: ;
    s3_instruction(c, 0x009ac720u, 2u, 0x6aull, 0x0ull);
    {   /* 009ac720 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac722u, 5u, 0x4f9e8ull, 0x0ull);
    {   /* 009ac722 CALL 0x9acc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac727u);
        recomp_call(c, 0x9acc20u);
    }
    s3_verify_return(c, 0x009ac727u);
    s3_instruction(c, 0x009ac727u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ac727 RET 0x8 */
}
void fn_009ac732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac732u, 5u, 0xae5558b8ull, 0x0ull);
    c->r[0] = 0xae5558u;  /* 009ac732 MOV EAX,0xae5558 */
    s3_instruction(c, 0x009ac737u, 5u, 0xb445ce8ull, 0x0ull);
    {   /* 009ac737 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac73cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ac73cu);
    s3_instruction(c, 0x009ac73cu, 4u, 0x87d83ull, 0x0ull);
    {   /* 009ac73c CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009ac740u, 1u, 0x56ull, 0x0ull);
    {   /* 009ac740 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac741u, 1u, 0x57ull, 0x0ull);
    {   /* 009ac741 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac742u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac742 MOV ESI,ECX */
    s3_instruction(c, 0x009ac744u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ac74a; }  /* 009ac744 JGE 0x9ac74a */
    s3_instruction(c, 0x009ac746u, 4u, 0x86583ull, 0x0ull);
    {   /* 009ac746 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ac74a: ;
    s3_instruction(c, 0x009ac74au, 3u, 0x1c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x1cu));  /* 009ac74a MOV EDI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009ac74du, 2u, 0xff85ull, 0x0ull);
    {   /* 009ac74d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac74fu, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac78a; }  /* 009ac74f JNE 0x9ac78a */
    s3_instruction(c, 0x009ac751u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 009ac751 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009ac754u, 5u, 0x158b68ull, 0x0ull);
    {   /* 009ac754 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac759u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac75au, 5u, 0xffdf20a6e8ull, 0x0ull);
    {   /* 009ac75a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac75fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ac75fu);
    s3_instruction(c, 0x009ac75fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ac75f MOV ECX,EAX */
    s3_instruction(c, 0x009ac761u, 5u, 0xffa59cefe8ull, 0x0ull);
    {   /* 009ac761 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac766u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ac766u);
    s3_instruction(c, 0x009ac766u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ac766 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ac768u, 3u, 0x875ffull, 0x0ull);
    {   /* 009ac768 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac76bu, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 009ac76b AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac76eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ac76e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac76fu, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 009ac76f LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x009ac775u, 1u, 0x50ull, 0x0ull);
    {   /* 009ac775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac776u, 5u, 0xffa993d0e8ull, 0x0ull);
    {   /* 009ac776 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac77bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ac77bu);
    s3_instruction(c, 0x009ac77bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ac77b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac77fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ac77f ADD ESP,0xc */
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
    s3_instruction(c, 0x009ac782u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 009ac782 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009ac785u, 5u, 0xffa59b55e8ull, 0x0ull);
    {   /* 009ac785 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac78au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ac78au);
L_009ac78a: ;
    s3_instruction(c, 0x009ac78au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009ac78a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009ac78du, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 009ac78d MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x009ac793u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 009ac793 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009ac796u, 6u, 0xcc8689ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 009ac796 MOV dword ptr [ESI + 0xcc],EAX */
    s3_instruction(c, 0x009ac79cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009ac79c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ac79fu, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 009ac79f MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x009ac7a5u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009ac7a5 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009ac7a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac7a8 MOV ECX,ESI */
    s3_instruction(c, 0x009ac7aau, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 009ac7aa MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x009ac7b0u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 009ac7b0 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x009ac7b6u, 5u, 0x599e8ull, 0x0ull);
    {   /* 009ac7b6 CALL 0x9acd54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac7bbu);
        recomp_call(c, 0x9acd54u);
    }
    s3_verify_return(c, 0x009ac7bbu);
    s3_instruction(c, 0x009ac7bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ac7bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ac7beu, 1u, 0x5full, 0x0ull);
    {   /* 009ac7be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac7bfu, 1u, 0x5eull, 0x0ull);
    {   /* 009ac7bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac7c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ac7c0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ac7c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ac7c7 LEAVE */
    s3_instruction(c, 0x009ac7c8u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 009ac7c8 RET 0x18 */
}
void fn_009ac811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac811u, 1u, 0x56ull, 0x0ull);
    {   /* 009ac811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac812u, 2u, 0xff6aull, 0x0ull);
    {   /* 009ac812 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac814u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009ac814 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac818u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac818 MOV ESI,ECX */
    s3_instruction(c, 0x009ac81au, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 009ac81a LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x009ac820u, 5u, 0xffa67df2e8ull, 0x0ull);
    {   /* 009ac820 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac825u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009ac825u);
    s3_instruction(c, 0x009ac825u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009ac825 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009ac829u, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 009ac829 MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x009ac82fu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 009ac82f MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009ac833u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac833 MOV ECX,ESI */
    s3_instruction(c, 0x009ac835u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 009ac835 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x009ac83bu, 5u, 0x5b3e8ull, 0x0ull);
    {   /* 009ac83b CALL 0x9acdf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac840u);
        CALL_FN(009acdf3);
    }
    s3_verify_return(c, 0x009ac840u);
    s3_instruction(c, 0x009ac840u, 1u, 0x5eull, 0x0ull);
    {   /* 009ac840 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac841u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009ac841 RET 0xc */
}
void fn_009ac844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac844u, 5u, 0xae556cb8ull, 0x0ull);
    c->r[0] = 0xae556cu;  /* 009ac844 MOV EAX,0xae556c */
    s3_instruction(c, 0x009ac849u, 5u, 0xb434ae8ull, 0x0ull);
    {   /* 009ac849 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac84eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ac84eu);
    s3_instruction(c, 0x009ac84eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ac84e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac851u, 1u, 0x57ull, 0x0ull);
    {   /* 009ac851 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac852u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009ac852 MOV EDI,ECX */
    s3_instruction(c, 0x009ac854u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 009ac854 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009ac857u, 2u, 0xc985ull, 0x0ull);
    {   /* 009ac857 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac859u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac8d1; }  /* 009ac859 JE 0x9ac8d1 */
    s3_instruction(c, 0x009ac85bu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac85b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac85cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ac85c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac85du, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 009ac85d MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009ac860u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ac860 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ac862: ;
    s3_instruction(c, 0x009ac862u, 2u, 0xf685ull, 0x0ull);
    {   /* 009ac862 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac864u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ac8b4; }  /* 009ac864 JE 0x9ac8b4 */
    s3_instruction(c, 0x009ac866u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ac866 MOV ECX,ESI */
    s3_instruction(c, 0x009ac868u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ac868 MOV EAX,ESI */
    s3_instruction(c, 0x009ac86au, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009ac86a ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009ac86du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ac86d NEG EAX */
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
    s3_instruction(c, 0x009ac86fu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ac86f SBB EAX,EAX */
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
    s3_instruction(c, 0x009ac871u, 2u, 0xc623ull, 0x0ull);
    {   /* 009ac871 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac873u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009ac873 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009ac876u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ac876 MOV EDX,EAX */
    s3_instruction(c, 0x009ac878u, 3u, 0x10c083ull, 0x0ull);
    {   /* 009ac878 ADD EAX,0x10 */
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
    s3_instruction(c, 0x009ac87bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ac87b NEG EDX */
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
    s3_instruction(c, 0x009ac87du, 2u, 0xd21bull, 0x0ull);
    {   /* 009ac87d SBB EDX,EDX */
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
    s3_instruction(c, 0x009ac87fu, 4u, 0x86583ull, 0x0ull);
    {   /* 009ac87f AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac883u, 2u, 0xd023ull, 0x0ull);
    {   /* 009ac883 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac885u, 1u, 0x51ull, 0x0ull);
    {   /* 009ac885 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac886u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ac886 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac889u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009ac889 MOV ESI,EDX */
    s3_instruction(c, 0x009ac88bu, 5u, 0xffa6b939e8ull, 0x0ull);
    {   /* 009ac88b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac890u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ac890u);
    s3_instruction(c, 0x009ac890u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009ac890 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac894u, 6u, 0x6848f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x684u));  /* 009ac894 MOV ECX,dword ptr [EDI + 0x684] */
    s3_instruction(c, 0x009ac89au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009ac89a MOV EAX,EBX */
    s3_instruction(c, 0x009ac89cu, 1u, 0x50ull, 0x0ull);
    {   /* 009ac89c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac89du, 3u, 0x875ffull, 0x0ull);
    {   /* 009ac89d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac8a0u, 1u, 0x43ull, 0x0ull);
    {   /* 009ac8a0 INC EBX */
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
    s3_instruction(c, 0x009ac8a1u, 5u, 0xffb1a530e8ull, 0x0ull);
    {   /* 009ac8a1 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac8a6u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009ac8a6u);
    s3_instruction(c, 0x009ac8a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ac8a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac8aau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ac8aa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ac8adu, 5u, 0xffa59a2de8ull, 0x0ull);
    {   /* 009ac8ad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac8b2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ac8b2u);
    s3_instruction(c, 0x009ac8b2u, 2u, 0xaeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ac862;  /* 009ac8b2 JMP 0x9ac862 */
L_009ac8b4: ;
    s3_instruction(c, 0x009ac8b4u, 6u, 0x6848f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x684u));  /* 009ac8b4 MOV ECX,dword ptr [EDI + 0x684] */
    s3_instruction(c, 0x009ac8bau, 4u, 0x686183ull, 0x0ull);
    {   /* 009ac8ba AND dword ptr [ECX + 0x68],0x0 */
        uint32_t ad_ = (c->r[1] + 0x68u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac8beu, 6u, 0x6848f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x684u));  /* 009ac8be MOV ECX,dword ptr [EDI + 0x684] */
    s3_instruction(c, 0x009ac8c4u, 6u, 0x684878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x684u);  /* 009ac8c4 LEA EAX,dword ptr [EDI + 0x684] */
    s3_instruction(c, 0x009ac8cau, 5u, 0xffb33851e8ull, 0x0ull);
    {   /* 009ac8ca CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac8cfu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x009ac8cfu);
    s3_instruction(c, 0x009ac8cfu, 1u, 0x5eull, 0x0ull);
    {   /* 009ac8cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ac8d0u, 1u, 0x5bull, 0x0ull);
    {   /* 009ac8d0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009ac8d1: ;
    s3_instruction(c, 0x009ac8d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ac8d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ac8d4u, 1u, 0x5full, 0x0ull);
    {   /* 009ac8d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ac8d5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ac8d5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ac8dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ac8dc LEAVE */
    s3_instruction(c, 0x009ac8ddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ac8dd RET 0x4 */
}
void fn_009ac92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac92cu, 5u, 0xae55a4b8ull, 0x0ull);
    c->r[0] = 0xae55a4u;  /* 009ac92c MOV EAX,0xae55a4 */
    s3_instruction(c, 0x009ac931u, 5u, 0xb4262e8ull, 0x0ull);
    {   /* 009ac931 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac936u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ac936u);
    s3_instruction(c, 0x009ac936u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 009ac936 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009ac939u, 1u, 0x53ull, 0x0ull);
    {   /* 009ac939 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac93au, 1u, 0x56ull, 0x0ull);
    {   /* 009ac93a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac93bu, 1u, 0x57ull, 0x0ull);
    {   /* 009ac93b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac93cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ac93c MOV ESI,ECX */
    s3_instruction(c, 0x009ac93eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ac93e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ac940u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009ac940 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009ac943u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009ac943 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009ac946u, 6u, 0x134be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x134u);  /* 009ac946 LEA EDI,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x009ac94cu, 5u, 0xffa7c049e8ull, 0x0ull);
    {   /* 009ac94c CALL 0x42899a */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac951u);
        recomp_call(c, 0x42899au);
    }
    s3_verify_return(c, 0x009ac951u);
    s3_instruction(c, 0x009ac951u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ac951 MOV ECX,EDI */
    s3_instruction(c, 0x009ac953u, 5u, 0xffa7c05fe8ull, 0x0ull);
    {   /* 009ac953 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac958u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x009ac958u);
    s3_instruction(c, 0x009ac958u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009ac958 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009ac95bu, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 009ac95b MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x009ac95eu, 6u, 0xbe79181d39ull, 0x0ull);
    {   /* 009ac95e CMP dword ptr [0xbe7918],EBX */
        uint32_t ad_ = 0xbe7918u;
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
    s3_instruction(c, 0x009ac964u, 5u, 0x1c568ull, 0x0ull);
    {   /* 009ac964 PUSH 0x1c5 */
        uint32_t v_ = 0x1c5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac969u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009ac969 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009ac96eu, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ac9b3; }  /* 009ac96e JNE 0x9ac9b3 */
    s3_instruction(c, 0x009ac970u, 5u, 0xffa566f0e8ull, 0x0ull);
    {   /* 009ac970 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac975u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009ac975u);
    TAIL_FN(009ac975); return;
L_009ac9b3: ;
    s3_instruction(c, 0x009ac9b3u, 5u, 0xffa566ade8ull, 0x0ull);
    {   /* 009ac9b3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac9b8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009ac9b8u);
    TAIL_FN(009ac9b8); return;
}
static void body_009ac975(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9aca0eu: goto L_009aca0e;
    case 0x9aca10u: goto L_009aca10;
    default: break;
    }
    s3_instruction(c, 0x009ac975u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ac975 MOV EDI,EAX */
    s3_instruction(c, 0x009ac977u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 009ac977 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x009ac97au, 2u, 0xfb3bull, 0x0ull);
    {   /* 009ac97a CMP EDI,EBX */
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
    s3_instruction(c, 0x009ac97cu, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009aca0e; }  /* 009ac97c JE 0x9aca0e */
    s3_instruction(c, 0x009ac982u, 6u, 0x138868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x138u));  /* 009ac982 MOV EAX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x009ac988u, 2u, 0xc6aull, 0x0ull);
    {   /* 009ac988 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac98au, 1u, 0x53ull, 0x0ull);
    {   /* 009ac98a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac98bu, 1u, 0x57ull, 0x0ull);
    {   /* 009ac98b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac98cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009ac98c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009ac98fu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 009ac98f MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x009ac995u, 5u, 0xb46a6e8ull, 0x0ull);
    {   /* 009ac995 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac99au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009ac99au);
    s3_instruction(c, 0x009ac99au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ac99a ADD ESP,0xc */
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
    s3_instruction(c, 0x009ac99du, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ac99d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ac9a0 MOV ECX,EDI */
    s3_instruction(c, 0x009ac9a2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ac9a2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ac9a6u, 6u, 0xaf0c3407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0c34u));  /* 009ac9a6 MOV dword ptr [EDI],0xaf0c34 */
    s3_instruction(c, 0x009ac9acu, 5u, 0x15be8ull, 0x0ull);
    {   /* 009ac9ac CALL 0x9acb0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac9b1u);
        CALL_FN(009acb0c);
    }
    s3_verify_return(c, 0x009ac9b1u);
    s3_instruction(c, 0x009ac9b1u, 2u, 0x5debull, 0x0ull);
    goto L_009aca10;  /* 009ac9b1 JMP 0x9aca10 */
L_009aca0e: ;
    s3_instruction(c, 0x009aca0eu, 2u, 0xff33ull, 0x0ull);
    {   /* 009aca0e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009aca10: ;
    s3_instruction(c, 0x009aca10u, 1u, 0x57ull, 0x0ull);
    {   /* 009aca10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aca11u, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 009aca11 LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009aca17u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009aca17 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009aca1au, 5u, 0x83ae8ull, 0x0ull);
    {   /* 009aca1a CALL 0x9ad259 */
        c->r[4] -= 4; wr32(c->r[4], 0x9aca1fu);
        CALL_FN(009ad259);
    }
    s3_verify_return(c, 0x009aca1fu);
    s3_instruction(c, 0x009aca1fu, 6u, 0x128868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x128u));  /* 009aca1f MOV EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x009aca25u, 3u, 0x155889ull, 0x0ull);
    wr32((c->r[0] + 0x15u), (uint32_t)(c->r[3]));  /* 009aca25 MOV dword ptr [EAX + 0x15],EBX */
    s3_instruction(c, 0x009aca28u, 6u, 0x128868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x128u));  /* 009aca28 MOV EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x009aca2eu, 3u, 0x455889ull, 0x0ull);
    wr32((c->r[0] + 0x45u), (uint32_t)(c->r[3]));  /* 009aca2e MOV dword ptr [EAX + 0x45],EBX */
    TAIL_FN2(009aca31); return;
}
void fn_009ac975(X86 *RECOMP_CTX c) { body_009ac975(c, 0u); }
void fn_009aca0e(X86 *RECOMP_CTX c) { body_009ac975(c, 0x9aca0eu); }
void fn_009aca10(X86 *RECOMP_CTX c) { body_009ac975(c, 0x9aca10u); }
void fn_009ac9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ac9b8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ac9b8 MOV EDI,EAX */
    s3_instruction(c, 0x009ac9bau, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 009ac9ba MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x009ac9bdu, 2u, 0xfb3bull, 0x0ull);
    {   /* 009ac9bd CMP EDI,EBX */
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
    s3_instruction(c, 0x009ac9bfu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(009aca0e); return; }  /* 009ac9bf JE 0x9aca0e */
    s3_instruction(c, 0x009ac9c1u, 6u, 0x138868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x138u));  /* 009ac9c1 MOV EAX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x009ac9c7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009ac9c7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009ac9cau, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 009ac9ca MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009ac9cfu, 2u, 0xc6aull, 0x0ull);
    {   /* 009ac9cf PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9d1u, 6u, 0x3270888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3270u);  /* 009ac9d1 LEA ECX,dword ptr [EAX + 0x3270] */
    s3_instruction(c, 0x009ac9d7u, 5u, 0x30d005ull, 0x0ull);
    {   /* 009ac9d7 ADD EAX,0x30d0 */
        uint32_t a_ = c->r[0], b_ = 0x30d0u;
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
    s3_instruction(c, 0x009ac9dcu, 1u, 0x53ull, 0x0ull);
    {   /* 009ac9dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9ddu, 1u, 0x57ull, 0x0ull);
    {   /* 009ac9dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9deu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 009ac9de MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x009ac9e1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009ac9e1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009ac9e4u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 009ac9e4 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x009ac9eau, 5u, 0xb4651e8ull, 0x0ull);
    {   /* 009ac9ea CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ac9efu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009ac9efu);
    s3_instruction(c, 0x009ac9efu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ac9ef ADD ESP,0xc */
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
    s3_instruction(c, 0x009ac9f2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009ac9f2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9f5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ac9f5 MOV ECX,EDI */
    s3_instruction(c, 0x009ac9f7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009ac9f7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ac9fau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ac9fa MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ac9feu, 3u, 0xe475ffull, 0x0ull);
    {   /* 009ac9fe PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aca01u, 6u, 0xaf0c3407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0c34u));  /* 009aca01 MOV dword ptr [EDI],0xaf0c34 */
    s3_instruction(c, 0x009aca07u, 5u, 0xffb3a8a1e8ull, 0x0ull);
    {   /* 009aca07 CALL 0x4e72ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9aca0cu);
        recomp_call(c, 0x4e72adu);
    }
    s3_verify_return(c, 0x009aca0cu);
    s3_instruction(c, 0x009aca0cu, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(009aca10); return;  /* 009aca0c JMP 0x9aca10 */
}
void fn_009aca31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009aca31u, 6u, 0x128868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x128u));  /* 009aca31 MOV EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x009aca37u, 6u, 0x1159889ull, 0x0ull);
    wr32((c->r[0] + 0x115u), (uint32_t)(c->r[3]));  /* 009aca37 MOV dword ptr [EAX + 0x115],EBX */
    s3_instruction(c, 0x009aca3du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009aca3d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009aca40u, 10u, 0x10000010c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(0x1u));  /* 009aca40 MOV dword ptr [ESI + 0x10c],0x1 */
    s3_instruction(c, 0x009aca4au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009aca4a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009aca4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 009aca4c CMP EAX,EBX */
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
    s3_instruction(c, 0x009aca4eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009aca54; }  /* 009aca4e JNE 0x9aca54 */
    s3_instruction(c, 0x009aca50u, 2u, 0xc033ull, 0x0ull);
    {   /* 009aca50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009aca52u, 2u, 0x3ebull, 0x0ull);
    goto L_009aca57;  /* 009aca52 JMP 0x9aca57 */
L_009aca54: ;
    s3_instruction(c, 0x009aca54u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009aca54 MOV EAX,dword ptr [EAX + -0x4] */
L_009aca57: ;
    s3_instruction(c, 0x009aca57u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 009aca57 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x009aca5au, 1u, 0x51ull, 0x0ull);
    {   /* 009aca5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aca5bu, 6u, 0x100be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x100u);  /* 009aca5b LEA EDI,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x009aca61u, 1u, 0x50ull, 0x0ull);
    {   /* 009aca61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aca62u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009aca62 MOV ECX,EDI */
    s3_instruction(c, 0x009aca64u, 5u, 0xffc51185e8ull, 0x0ull);
    {   /* 009aca64 CALL 0x5fdbee */
        c->r[4] -= 4; wr32(c->r[4], 0x9aca69u);
        recomp_call(c, 0x5fdbeeu);
    }
    s3_verify_return(c, 0x009aca69u);
    s3_instruction(c, 0x009aca69u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009aca69 MOV dword ptr [EBP + -0x14],EBX */
L_009aca6c: ;
    s3_instruction(c, 0x009aca6cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009aca6c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009aca6fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009aca6f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009aca71u, 2u, 0xc33bull, 0x0ull);
    {   /* 009aca71 CMP EAX,EBX */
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
    s3_instruction(c, 0x009aca73u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009aca8f; }  /* 009aca73 JE 0x9aca8f */
    s3_instruction(c, 0x009aca75u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 009aca75 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009aca78u, 3u, 0xfc503bull, 0x0ull);
    {   /* 009aca78 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009aca7bu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009aca8f; }  /* 009aca7b JAE 0x9aca8f */
    s3_instruction(c, 0x009aca7du, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009aca7d MOV ECX,EDX */
    s3_instruction(c, 0x009aca7fu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009aca7f MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009aca81u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 009aca81 SHL ECX,0x2 */
    s3_instruction(c, 0x009aca84u, 3u, 0x1048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0]));  /* 009aca84 MOV EAX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x009aca87u, 3u, 0xec45ffull, 0x0ull);
    {   /* 009aca87 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009aca8au, 3u, 0xa0489ull, 0x0ull);
    wr32((c->r[2] + c->r[1]), (uint32_t)(c->r[0]));  /* 009aca8a MOV dword ptr [EDX + ECX*0x1],EAX */
    s3_instruction(c, 0x009aca8du, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009aca6c;  /* 009aca8d JMP 0x9aca6c */
L_009aca8f: ;
    s3_instruction(c, 0x009aca8fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009aca8f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009aca91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009aca91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009aca93u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009aca93 CDQ */
    s3_instruction(c, 0x009aca94u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 009aca94 MOV ECX,0x2710 */
    s3_instruction(c, 0x009aca99u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9aca99u);  /* 009aca99 IDIV ECX */
    s3_instruction(c, 0x009aca9bu, 3u, 0x2f883ull, 0x0ull);
    {   /* 009aca9b CMP EAX,0x2 */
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
    s3_instruction(c, 0x009aca9eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009acaa4; }  /* 009aca9e JNE 0x9acaa4 */
    s3_instruction(c, 0x009acaa0u, 2u, 0xc033ull, 0x0ull);
    {   /* 009acaa0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acaa2u, 2u, 0xbebull, 0x0ull);
    goto L_009acaaf;  /* 009acaa2 JMP 0x9acaaf */
L_009acaa4: ;
    s3_instruction(c, 0x009acaa4u, 2u, 0xc933ull, 0x0ull);
    {   /* 009acaa4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acaa6u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009acaa6 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acaa9u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009acaa9 SETNE CL */
    s3_instruction(c, 0x009acaacu, 1u, 0x41ull, 0x0ull);
    {   /* 009acaac INC ECX */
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
    s3_instruction(c, 0x009acaadu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009acaad MOV EAX,ECX */
L_009acaaf: ;
    s3_instruction(c, 0x009acaafu, 1u, 0x51ull, 0x0ull);
    {   /* 009acaaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acab0u, 6u, 0x1048689ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 009acab0 MOV dword ptr [ESI + 0x104],EAX */
    s3_instruction(c, 0x009acab6u, 6u, 0x1089e89ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[3]));  /* 009acab6 MOV dword ptr [ESI + 0x108],EBX */
    s3_instruction(c, 0x009acabcu, 6u, 0x128868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x128u));  /* 009acabc MOV EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x009acac2u, 2u, 0xc33bull, 0x0ull);
    {   /* 009acac2 CMP EAX,EBX */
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
    s3_instruction(c, 0x009acac4u, 1u, 0x51ull, 0x0ull);
    {   /* 009acac4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acac5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009acac5 MOV ECX,ESP */
    s3_instruction(c, 0x009acac7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009acac7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009acacau, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 009acaca MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x009acacdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acad9; }  /* 009acacd JE 0x9acad9 */
    s3_instruction(c, 0x009acacfu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009acacf ADD EAX,0x4 */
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
    s3_instruction(c, 0x009acad2u, 1u, 0x50ull, 0x0ull);
    {   /* 009acad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acad3u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009acad3 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9acad9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009acad9u);
L_009acad9: ;
    s3_instruction(c, 0x009acad9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009acad9 MOV ECX,ESI */
    s3_instruction(c, 0x009acadbu, 5u, 0xffffdbbee8ull, 0x0ull);
    {   /* 009acadb CALL 0x9aa69e */
        c->r[4] -= 4; wr32(c->r[4], 0x9acae0u);
        CALL_FN(009aa69e);
    }
    s3_verify_return(c, 0x009acae0u);
    s3_instruction(c, 0x009acae0u, 2u, 0x16aull, 0x0ull);
    {   /* 009acae0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acae2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009acae2 MOV ECX,ESI */
    s3_instruction(c, 0x009acae4u, 5u, 0x137e8ull, 0x0ull);
    {   /* 009acae4 CALL 0x9acc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acae9u);
        recomp_call(c, 0x9acc20u);
    }
    s3_verify_return(c, 0x009acae9u);
    s3_instruction(c, 0x009acae9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009acae9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acaedu, 3u, 0x105d39ull, 0x0ull);
    {   /* 009acaed CMP dword ptr [EBP + 0x10],EBX */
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
    TAIL_FN(009acaf0); return;
}
void fn_009acaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acaf0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acafb; }  /* 009acaf0 JE 0x9acafb */
    s3_instruction(c, 0x009acaf2u, 1u, 0x53ull, 0x0ull);
    {   /* 009acaf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acaf3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009acaf3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009acaf6u, 5u, 0xffa7c149e8ull, 0x0ull);
    {   /* 009acaf6 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acafbu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009acafbu);
L_009acafb: ;
    s3_instruction(c, 0x009acafbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009acafb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009acafeu, 1u, 0x5full, 0x0ull);
    {   /* 009acafe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009acaffu, 1u, 0x5eull, 0x0ull);
    {   /* 009acaff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009acb00u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009acb00 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009acb07u, 1u, 0x5bull, 0x0ull);
    {   /* 009acb07 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009acb08u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009acb08 LEAVE */
    s3_instruction(c, 0x009acb09u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009acb09 RET 0xc */
}
void fn_009acb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acb0cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009acb0c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009acb10u, 6u, 0x287908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x287u);  /* 009acb10 LEA EDX,dword ptr [EAX + 0x287] */
    s3_instruction(c, 0x009acb16u, 1u, 0x52ull, 0x0ull);
    {   /* 009acb16 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb17u, 6u, 0xe7908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xe7u);  /* 009acb17 LEA EDX,dword ptr [EAX + 0xe7] */
    s3_instruction(c, 0x009acb1du, 1u, 0x52ull, 0x0ull);
    {   /* 009acb1d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009acb1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb1fu, 5u, 0xffb3a789e8ull, 0x0ull);
    {   /* 009acb1f CALL 0x4e72ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9acb24u);
        recomp_call(c, 0x4e72adu);
    }
    s3_verify_return(c, 0x009acb24u);
    s3_instruction(c, 0x009acb24u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009acb24 RET 0x4 */
}
void fn_009acb27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acb27u, 1u, 0x55ull, 0x0ull);
    {   /* 009acb27 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb28u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009acb28 MOV EBP,ESP */
    s3_instruction(c, 0x009acb2au, 3u, 0xcec83ull, 0x0ull);
    {   /* 009acb2a SUB ESP,0xc */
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
    s3_instruction(c, 0x009acb2du, 1u, 0x53ull, 0x0ull);
    {   /* 009acb2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb2eu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009acb2e MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acb31u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009acb31 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009acb33u, 2u, 0xc085ull, 0x0ull);
    {   /* 009acb33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acb35u, 1u, 0x56ull, 0x0ull);
    {   /* 009acb35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb36u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009acb36 MOV ESI,ECX */
    s3_instruction(c, 0x009acb38u, 1u, 0x57ull, 0x0ull);
    {   /* 009acb38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb39u, 3u, 0xf47589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 009acb39 MOV dword ptr [EBP + -0xc],ESI */
    s3_instruction(c, 0x009acb3cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acb41; }  /* 009acb3c JE 0x9acb41 */
    s3_instruction(c, 0x009acb3eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009acb3e MOV EAX,dword ptr [EAX + -0x4] */
L_009acb41: ;
    s3_instruction(c, 0x009acb41u, 3u, 0xb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xbu);  /* 009acb41 LEA ECX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x009acb44u, 1u, 0x51ull, 0x0ull);
    {   /* 009acb44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb45u, 6u, 0x13cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x13cu);  /* 009acb45 LEA EDI,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x009acb4bu, 1u, 0x50ull, 0x0ull);
    {   /* 009acb4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb4cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009acb4c MOV ECX,EDI */
    s3_instruction(c, 0x009acb4eu, 5u, 0x9a4e8ull, 0x0ull);
    {   /* 009acb4e CALL 0x9ad4f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acb53u);
        CALL_FN(009ad4f7);
    }
    s3_verify_return(c, 0x009acb53u);
    s3_instruction(c, 0x009acb53u, 2u, 0xc033ull, 0x0ull);
    {   /* 009acb53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acb55u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009acb55 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009acb58u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009acb58 MOV dword ptr [EBP + 0x8],EAX */
L_009acb5b: ;
    s3_instruction(c, 0x009acb5bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009acb5b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009acb5du, 2u, 0xc985ull, 0x0ull);
    {   /* 009acb5d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acb5fu, 6u, 0xa4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009acc09; }  /* 009acb5f JE 0x9acc09 */
    s3_instruction(c, 0x009acb65u, 3u, 0xfc413bull, 0x0ull);
    {   /* 009acb65 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acb68u, 6u, 0x9b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009acc09; }  /* 009acb68 JAE 0x9acc09 */
    s3_instruction(c, 0x009acb6eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009acb6e MOV ESI,EAX */
    s3_instruction(c, 0x009acb70u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009acb70 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009acb72u, 3u, 0x84503ull, 0x0ull);
    {   /* 009acb72 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x009acb75u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 009acb75 SHL ESI,0x3 */
    s3_instruction(c, 0x009acb78u, 4u, 0x40e4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[1] + 0x4u));  /* 009acb78 MOV ECX,dword ptr [ESI + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x009acb7cu, 3u, 0xcc183ull, 0x0ull);
    {   /* 009acb7c ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x009acb7fu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009acb7f MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009acb82u, 5u, 0xffa7bbb6e8ull, 0x0ull);
    {   /* 009acb82 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9acb87u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009acb87u);
    s3_instruction(c, 0x009acb87u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009acb87 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009acb8au, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 009acb8a MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x009acb8cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009acb8c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009acb8eu, 4u, 0x430448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x4u));  /* 009acb8e MOV EAX,dword ptr [EAX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x009acb92u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009acb92 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acb95u, 3u, 0x28c083ull, 0x0ull);
    {   /* 009acb95 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x009acb98u, 2u, 0xff6aull, 0x0ull);
    {   /* 009acb98 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb9au, 1u, 0x50ull, 0x0ull);
    {   /* 009acb9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acb9bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009acb9b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009acb9du, 4u, 0x4084c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] + 0x4u);  /* 009acb9d LEA ECX,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x009acba1u, 5u, 0xffa67a71e8ull, 0x0ull);
    {   /* 009acba1 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acba6u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009acba6u);
    s3_instruction(c, 0x009acba6u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009acba6 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009acba8u, 4u, 0x430448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x4u));  /* 009acba8 MOV EAX,dword ptr [EAX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x009acbacu, 3u, 0x3770ffull, 0x0ull);
    {   /* 009acbac PUSH dword ptr [EAX + 0x37] */
        uint32_t v_ = rd32((c->r[0] + 0x37u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acbafu, 3u, 0x35c083ull, 0x0ull);
    {   /* 009acbaf ADD EAX,0x35 */
        uint32_t a_ = c->r[0], b_ = 0x35u;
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
    s3_instruction(c, 0x009acbb2u, 1u, 0x50ull, 0x0ull);
    {   /* 009acbb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acbb3u, 5u, 0xffac7aa5e8ull, 0x0ull);
    {   /* 009acbb3 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x9acbb8u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x009acbb8u);
    s3_instruction(c, 0x009acbb8u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009acbb8 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009acbbau, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 009acbba MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acbbdu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 009acbbd MOVZX EAX,AL */
    s3_instruction(c, 0x009acbc0u, 4u, 0x8114489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 009acbc0 MOV dword ptr [ECX + EDX*0x1 + 0x8],EAX */
    s3_instruction(c, 0x009acbc4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009acbc4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009acbc6u, 4u, 0x430448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x4u));  /* 009acbc6 MOV EAX,dword ptr [EAX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x009acbcau, 3u, 0x3f70ffull, 0x0ull);
    {   /* 009acbca PUSH dword ptr [EAX + 0x3f] */
        uint32_t v_ = rd32((c->r[0] + 0x3fu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acbcdu, 3u, 0x3bc083ull, 0x0ull);
    {   /* 009acbcd ADD EAX,0x3b */
        uint32_t a_ = c->r[0], b_ = 0x3bu;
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
    s3_instruction(c, 0x009acbd0u, 1u, 0x50ull, 0x0ull);
    {   /* 009acbd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acbd1u, 5u, 0xffac7b07e8ull, 0x0ull);
    {   /* 009acbd1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9acbd6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009acbd6u);
    s3_instruction(c, 0x009acbd6u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009acbd6 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009acbd8u, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 009acbd8 MOVSX ECX,AX */
    s3_instruction(c, 0x009acbdbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009acbdb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acbdeu, 4u, 0xc024c89ull, 0x0ull);
    wr32((c->r[2] + c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 009acbde MOV dword ptr [EDX + EAX*0x1 + 0xc],ECX */
    s3_instruction(c, 0x009acbe2u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009acbe2 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009acbe4u, 4u, 0x4314c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[6] + 0x4u));  /* 009acbe4 MOV ECX,dword ptr [ECX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x009acbe8u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 009acbe8 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x009acbeau, 3u, 0x10c483ull, 0x0ull);
    {   /* 009acbea ADD ESP,0x10 */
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
    s3_instruction(c, 0x009acbedu, 2u, 0xf003ull, 0x0ull);
    {   /* 009acbed ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009acbefu, 5u, 0xffb3740fe8ull, 0x0ull);
    {   /* 009acbef CALL 0x4e4003 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acbf4u);
        CALL_FN(004e4003);
    }
    s3_verify_return(c, 0x009acbf4u);
    s3_instruction(c, 0x009acbf4u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 009acbf4 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009acbf7u, 4u, 0x14084583ull, 0x0ull);
    {   /* 009acbf7 ADD dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x009acbfbu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009acbfb MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009acbfeu, 3u, 0xf4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff4u));  /* 009acbfe MOV ESI,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009acc01u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009acc01 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009acc04u, 5u, 0xffffff52e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009acb5b;  /* 009acc04 JMP 0x9acb5b */
L_009acc09: ;
    s3_instruction(c, 0x009acc09u, 7u, 0x140a683ull, 0x0ull);
    {   /* 009acc09 AND dword ptr [ESI + 0x140],0x0 */
        uint32_t ad_ = (c->r[6] + 0x140u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acc10u, 2u, 0x16aull, 0x0ull);
    {   /* 009acc10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acc12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009acc12 MOV ECX,ESI */
    s3_instruction(c, 0x009acc14u, 5u, 0x7e8ull, 0x0ull);
    {   /* 009acc14 CALL 0x9acc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acc19u);
        recomp_call(c, 0x9acc20u);
    }
    s3_verify_return(c, 0x009acc19u);
    s3_instruction(c, 0x009acc19u, 1u, 0x5full, 0x0ull);
    {   /* 009acc19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009acc1au, 1u, 0x5eull, 0x0ull);
    {   /* 009acc1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009acc1bu, 1u, 0x5bull, 0x0ull);
    {   /* 009acc1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009acc1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009acc1c LEAVE */
    s3_instruction(c, 0x009acc1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009acc1d RET 0x4 */
}
void fn_009acdf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acdf3u, 1u, 0x56ull, 0x0ull);
    {   /* 009acdf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acdf4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009acdf4 MOV ESI,ECX */
    s3_instruction(c, 0x009acdf6u, 1u, 0x57ull, 0x0ull);
    {   /* 009acdf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acdf7u, 6u, 0x88be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x88u));  /* 009acdf7 MOV EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009acdfdu, 5u, 0xffff6fbfe8ull, 0x0ull);
    {   /* 009acdfd CALL 0x9a3dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ace02u);
        recomp_call(c, 0x9a3dc1u);
    }
    s3_verify_return(c, 0x009ace02u);
    s3_instruction(c, 0x009ace02u, 2u, 0xf83bull, 0x0ull);
    {   /* 009ace02 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace04u, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ace15; }  /* 009ace04 JGE 0x9ace15 */
    s3_instruction(c, 0x009ace06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ace06 MOV ECX,ESI */
    s3_instruction(c, 0x009ace08u, 5u, 0xffff6fb4e8ull, 0x0ull);
    {   /* 009ace08 CALL 0x9a3dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ace0du);
        recomp_call(c, 0x9a3dc1u);
    }
    s3_verify_return(c, 0x009ace0du);
    s3_instruction(c, 0x009ace0du, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 009ace0d MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x009ace13u, 2u, 0x6ebull, 0x0ull);
    goto L_009ace1b;  /* 009ace13 JMP 0x9ace1b */
L_009ace15: ;
    s3_instruction(c, 0x009ace15u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 009ace15 MOV dword ptr [ESI + 0x8c],EDI */
L_009ace1b: ;
    s3_instruction(c, 0x009ace1bu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 009ace1b MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x009ace21u, 7u, 0x94a683ull, 0x0ull);
    {   /* 009ace21 AND dword ptr [ESI + 0x94],0x0 */
        uint32_t ad_ = (c->r[6] + 0x94u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace28u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009ace28 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009ace2bu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009ace31; }  /* 009ace2b JG 0x9ace31 */
    s3_instruction(c, 0x009ace2du, 2u, 0xc933ull, 0x0ull);
    {   /* 009ace2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace2fu, 2u, 0x6ebull, 0x0ull);
    goto L_009ace37;  /* 009ace2f JMP 0x9ace37 */
L_009ace31: ;
    s3_instruction(c, 0x009ace31u, 3u, 0x400c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 009ace31 LEA ECX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x009ace34u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 009ace34 SHL ECX,0x2 */
L_009ace37: ;
    s3_instruction(c, 0x009ace37u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009ace37 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009ace3du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ace3d MOV EDX,EAX */
    s3_instruction(c, 0x009ace3fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ace3f NEG EDX */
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
    s3_instruction(c, 0x009ace41u, 2u, 0xd21bull, 0x0ull);
    {   /* 009ace41 SBB EDX,EDX */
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
    s3_instruction(c, 0x009ace43u, 6u, 0xffffff77e281ull, 0x0ull);
    {   /* 009ace43 AND EDX,0xffffff77 */
        uint32_t r_ = (c->r[2] & 0xffffff77u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace49u, 6u, 0x9dc281ull, 0x0ull);
    {   /* 009ace49 ADD EDX,0x9d */
        uint32_t a_ = c->r[2], b_ = 0x9du;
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
    s3_instruction(c, 0x009ace4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ace4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace51u, 6u, 0x809689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[2]));  /* 009ace51 MOV dword ptr [ESI + 0x80],EDX */
    s3_instruction(c, 0x009ace57u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ace5e; }  /* 009ace57 JE 0x9ace5e */
    s3_instruction(c, 0x009ace59u, 2u, 0xfa6aull, 0x0ull);
    {   /* 009ace59 PUSH -0x6 */
        uint32_t v_ = 0xfffffffau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ace5bu, 1u, 0x58ull, 0x0ull);
    {   /* 009ace5b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009ace5cu, 2u, 0x16ebull, 0x0ull);
    goto L_009ace74;  /* 009ace5c JMP 0x9ace74 */
L_009ace5e: ;
    s3_instruction(c, 0x009ace5eu, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 009ace5e MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009ace64u, 2u, 0xc12bull, 0x0ull);
    {   /* 009ace64 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x009ace66u, 6u, 0x88862bull, 0x0ull);
    {   /* 009ace66 SUB EAX,dword ptr [ESI + 0x88] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x88u));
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
    s3_instruction(c, 0x009ace6cu, 3u, 0x14e883ull, 0x0ull);
    {   /* 009ace6c SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x009ace6fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009ace6f CDQ */
    s3_instruction(c, 0x009ace70u, 2u, 0xc22bull, 0x0ull);
    {   /* 009ace70 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x009ace72u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 009ace72 SAR EAX,0x1 */
L_009ace74: ;
    s3_instruction(c, 0x009ace74u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 009ace74 ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x009ace77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ace77 MOV ECX,ESI */
    s3_instruction(c, 0x009ace79u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 009ace79 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x009ace7fu, 5u, 0xffff6e2ae8ull, 0x0ull);
    {   /* 009ace7f CALL 0x9a3cae */
        c->r[4] -= 4; wr32(c->r[4], 0x9ace84u);
        recomp_call(c, 0x9a3caeu);
    }
    s3_verify_return(c, 0x009ace84u);
    s3_instruction(c, 0x009ace84u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 009ace84 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x009ace8au, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009ace8a MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009ace90u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ace90 NEG EAX */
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
    s3_instruction(c, 0x009ace92u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ace92 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ace94u, 3u, 0xde083ull, 0x0ull);
    {   /* 009ace94 AND EAX,0xd */
        uint32_t r_ = (c->r[0] & 0xdu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ace97u, 3u, 0x56c083ull, 0x0ull);
    {   /* 009ace97 ADD EAX,0x56 */
        uint32_t a_ = c->r[0], b_ = 0x56u;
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
    s3_instruction(c, 0x009ace9au, 6u, 0x8c8603ull, 0x0ull);
    {   /* 009ace9a ADD EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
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
    s3_instruction(c, 0x009acea0u, 1u, 0x5full, 0x0ull);
    {   /* 009acea0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009acea1u, 6u, 0x9c8689ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 009acea1 MOV dword ptr [ESI + 0x9c],EAX */
    s3_instruction(c, 0x009acea7u, 1u, 0x5eull, 0x0ull);
    {   /* 009acea7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009acea8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009acea8 RET */
}
void fn_009acea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acea9u, 5u, 0xae55b8b8ull, 0x0ull);
    c->r[0] = 0xae55b8u;  /* 009acea9 MOV EAX,0xae55b8 */
    s3_instruction(c, 0x009aceaeu, 5u, 0xb3ce5e8ull, 0x0ull);
    {   /* 009aceae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9aceb3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009aceb3u);
    s3_instruction(c, 0x009aceb3u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 009aceb3 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009aceb6u, 1u, 0x56ull, 0x0ull);
    {   /* 009aceb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009aceb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009aceb7 MOV ESI,ECX */
    s3_instruction(c, 0x009aceb9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009aceb9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acebcu, 5u, 0xffb1f808e8ull, 0x0ull);
    {   /* 009acebc CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acec1u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x009acec1u);
    s3_instruction(c, 0x009acec1u, 6u, 0x6848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x684u));  /* 009acec1 MOV ECX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x009acec7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 009acec7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009acecau, 1u, 0x50ull, 0x0ull);
    {   /* 009aceca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acecbu, 5u, 0x60e8ull, 0x0ull);
    {   /* 009acecb CALL 0x9acf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9aced0u);
        CALL_FN(009acf30);
    }
    s3_verify_return(c, 0x009aced0u);
    s3_instruction(c, 0x009aced0u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009aced0 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009aced3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009aced3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009aced7u, 2u, 0xf685ull, 0x0ull);
    {   /* 009aced7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009aced9u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009acf0e; }  /* 009aced9 JE 0x9acf0e */
    s3_instruction(c, 0x009acedbu, 1u, 0x57ull, 0x0ull);
    {   /* 009acedb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009acedc: ;
    s3_instruction(c, 0x009acedcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009acedc MOV EAX,ESI */
    s3_instruction(c, 0x009acedeu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 009acede MOV EDI,ESI */
    s3_instruction(c, 0x009acee0u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 009acee0 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009acee3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009acee3 NEG EAX */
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
    s3_instruction(c, 0x009acee5u, 2u, 0xc01bull, 0x0ull);
    {   /* 009acee5 SBB EAX,EAX */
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
    s3_instruction(c, 0x009acee7u, 2u, 0xc623ull, 0x0ull);
    {   /* 009acee7 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acee9u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009acee9 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009aceecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009aceec MOV ECX,EAX */
    s3_instruction(c, 0x009aceeeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009aceee ADD EAX,0x10 */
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
    s3_instruction(c, 0x009acef1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009acef1 NEG ECX */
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
    s3_instruction(c, 0x009acef3u, 2u, 0xc91bull, 0x0ull);
    {   /* 009acef3 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acef5u, 2u, 0xc823ull, 0x0ull);
    {   /* 009acef5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acef7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009acef7 MOV ESI,ECX */
    s3_instruction(c, 0x009acef9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009acef9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acefcu, 5u, 0xffb6deeae8ull, 0x0ull);
    {   /* 009acefc CALL 0x51adeb */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf01u);
        recomp_call(c, 0x51adebu);
    }
    s3_verify_return(c, 0x009acf01u);
    s3_instruction(c, 0x009acf01u, 1u, 0x57ull, 0x0ull);
    {   /* 009acf01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009acf02 MOV ECX,EAX */
    s3_instruction(c, 0x009acf04u, 5u, 0xffa6b2c0e8ull, 0x0ull);
    {   /* 009acf04 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf09u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009acf09u);
    s3_instruction(c, 0x009acf09u, 2u, 0xf685ull, 0x0ull);
    {   /* 009acf09 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf0bu, 2u, 0xcf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009acedc; }  /* 009acf0b JNE 0x9acedc */
    s3_instruction(c, 0x009acf0du, 1u, 0x5full, 0x0ull);
    {   /* 009acf0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009acf0e: ;
    s3_instruction(c, 0x009acf0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009acf0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf12u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009acf12 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009acf15u, 7u, 0xaf2b1ce045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0xaf2b1cu));  /* 009acf15 MOV dword ptr [EBP + -0x20],0xaf2b1c */
    s3_instruction(c, 0x009acf1cu, 5u, 0xffb1a984e8ull, 0x0ull);
    {   /* 009acf1c CALL 0x4c78a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf21u);
        CALL_FN(004c78a5);
    }
    s3_verify_return(c, 0x009acf21u);
    s3_instruction(c, 0x009acf21u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009acf21 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009acf24u, 1u, 0x5eull, 0x0ull);
    {   /* 009acf24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009acf25u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009acf25 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009acf2cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009acf2c LEAVE */
    s3_instruction(c, 0x009acf2du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009acf2d RET 0x4 */
}
void fn_009acf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009acf30u, 1u, 0x55ull, 0x0ull);
    {   /* 009acf30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009acf31 MOV EBP,ESP */
    s3_instruction(c, 0x009acf33u, 1u, 0x51ull, 0x0ull);
    {   /* 009acf33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf34u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009acf34 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009acf38u, 3u, 0x34c183ull, 0x0ull);
    {   /* 009acf38 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x009acf3bu, 1u, 0x51ull, 0x0ull);
    {   /* 009acf3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009acf3cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009acf3c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acf3fu, 5u, 0x2cde8ull, 0x0ull);
    {   /* 009acf3f CALL 0x9ad211 */
        c->r[4] -= 4; wr32(c->r[4], 0x9acf44u);
        CALL_FN(009ad211);
    }
    s3_verify_return(c, 0x009acf44u);
    s3_instruction(c, 0x009acf44u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009acf44 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009acf47u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009acf47 LEAVE */
    s3_instruction(c, 0x009acf48u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009acf48 RET 0x4 */
}
void fn_009ad211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad211u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ad211 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad213u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad213 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad214u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad214 MOV ESI,ECX */
    s3_instruction(c, 0x009ad216u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 009ad216 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x009ad219u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 009ad219 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x009ad21cu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009ad21c MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009ad21fu, 6u, 0xaf2b1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2b1cu));  /* 009ad21f MOV dword ptr [ESI],0xaf2b1c */
    s3_instruction(c, 0x009ad225u, 5u, 0xffb1a67be8ull, 0x0ull);
    {   /* 009ad225 CALL 0x4c78a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad22au);
        CALL_FN(004c78a5);
    }
    s3_verify_return(c, 0x009ad22au);
    s3_instruction(c, 0x009ad22au, 4u, 0x82474ffull, 0x0ull);
    {   /* 009ad22a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad22eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ad22e MOV ECX,ESI */
    s3_instruction(c, 0x009ad230u, 5u, 0xd1e8ull, 0x0ull);
    {   /* 009ad230 CALL 0x9ad306 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad235u);
        recomp_call(c, 0x9ad306u);
    }
    s3_verify_return(c, 0x009ad235u);
    s3_instruction(c, 0x009ad235u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ad235 MOV EAX,ESI */
    s3_instruction(c, 0x009ad237u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad237 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad238u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ad238 RET 0x4 */
}
void fn_009ad259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad259u, 1u, 0x55ull, 0x0ull);
    {   /* 009ad259 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad25au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009ad25a MOV EBP,ESP */
    s3_instruction(c, 0x009ad25cu, 1u, 0x51ull, 0x0ull);
    {   /* 009ad25c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad25du, 1u, 0x51ull, 0x0ull);
    {   /* 009ad25d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad25eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ad25e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ad261u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ad261 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad263u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad263 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad264u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad264 MOV ESI,ECX */
    s3_instruction(c, 0x009ad266u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009ad266 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009ad269u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad275; }  /* 009ad269 JE 0x9ad275 */
    s3_instruction(c, 0x009ad26bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009ad26b ADD EAX,0x4 */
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
    s3_instruction(c, 0x009ad26eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ad26e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad26fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009ad26f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9ad275u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ad275u);
L_009ad275: ;
    s3_instruction(c, 0x009ad275u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad275 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad278u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ad278 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad27au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009ad27a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009ad27du, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 009ad27d MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x009ad280u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009ad280 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009ad283u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad28f; }  /* 009ad283 JE 0x9ad28f */
    s3_instruction(c, 0x009ad285u, 2u, 0x6aull, 0x0ull);
    {   /* 009ad285 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad287u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 009ad287 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009ad28au, 5u, 0xc7e8ull, 0x0ull);
    {   /* 009ad28a CALL 0x9ad356 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad28fu);
        CALL_FN(009ad356);
    }
    s3_verify_return(c, 0x009ad28fu);
L_009ad28f: ;
    s3_instruction(c, 0x009ad28fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ad28f MOV EAX,ESI */
    s3_instruction(c, 0x009ad291u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad291 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad292u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ad292 LEAVE */
    s3_instruction(c, 0x009ad293u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ad293 RET 0x4 */
}
void fn_009ad356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad356u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad357u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ad357 MOV ESI,ECX */
    s3_instruction(c, 0x009ad359u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad359 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad35cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 009ad35c ADD EAX,0x4 */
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
    s3_instruction(c, 0x009ad35fu, 1u, 0x50ull, 0x0ull);
    {   /* 009ad35f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad360u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 009ad360 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x9ad366u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ad366u);
    s3_instruction(c, 0x009ad366u, 2u, 0xc085ull, 0x0ull);
    {   /* 009ad366 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad368u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ad380; }  /* 009ad368 JNE 0x9ad380 */
    s3_instruction(c, 0x009ad36au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad36a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad36du, 3u, 0x4c083ull, 0x0ull);
    {   /* 009ad36d ADD EAX,0x4 */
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
    s3_instruction(c, 0x009ad370u, 1u, 0x50ull, 0x0ull);
    {   /* 009ad370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad371u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 009ad371 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9ad377u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009ad377u);
    s3_instruction(c, 0x009ad377u, 3u, 0x476ffull, 0x0ull);
    {   /* 009ad377 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad37au, 5u, 0xffa559afe8ull, 0x0ull);
    {   /* 009ad37a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad37fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009ad37fu);
    s3_instruction(c, 0x009ad37fu, 1u, 0x59ull, 0x0ull);
    {   /* 009ad37f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009ad380: ;
    s3_instruction(c, 0x009ad380u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad380 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad381u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ad381 RET 0x4 */
}
void fn_009ad4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad4bau, 1u, 0x53ull, 0x0ull);
    {   /* 009ad4ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4bbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009ad4bb MOV EBX,ECX */
    s3_instruction(c, 0x009ad4bdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009ad4bd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009ad4bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009ad4bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad4c1u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ad4f5; }  /* 009ad4c1 JE 0x9ad4f5 */
    s3_instruction(c, 0x009ad4c3u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 009ad4c3 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009ad4c6u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad4c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4c7u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 009ad4c7 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x009ad4cau, 1u, 0x57ull, 0x0ull);
    {   /* 009ad4ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4cbu, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 009ad4cb LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x009ad4ceu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009ad4ce MOV ESI,EAX */
L_009ad4d0: ;
    s3_instruction(c, 0x009ad4d0u, 2u, 0xf73bull, 0x0ull);
    {   /* 009ad4d0 CMP ESI,EDI */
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
    s3_instruction(c, 0x009ad4d2u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009ad4e0; }  /* 009ad4d2 JAE 0x9ad4e0 */
    s3_instruction(c, 0x009ad4d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ad4d4 MOV ECX,ESI */
    s3_instruction(c, 0x009ad4d6u, 5u, 0x1e53e8ull, 0x0ull);
    {   /* 009ad4d6 CALL 0x9af32e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad4dbu);
        recomp_call(c, 0x9af32eu);
    }
    s3_verify_return(c, 0x009ad4dbu);
    s3_instruction(c, 0x009ad4dbu, 3u, 0x14c683ull, 0x0ull);
    {   /* 009ad4db ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x009ad4deu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ad4d0;  /* 009ad4de JMP 0x9ad4d0 */
L_009ad4e0: ;
    s3_instruction(c, 0x009ad4e0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009ad4e0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009ad4e2u, 3u, 0x4e883ull, 0x0ull);
    {   /* 009ad4e2 SUB EAX,0x4 */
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
    s3_instruction(c, 0x009ad4e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009ad4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009ad4e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009ad4ebu, 5u, 0xffa55cfde8ull, 0x0ull);
    {   /* 009ad4eb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad4f0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009ad4f0u);
    s3_instruction(c, 0x009ad4f0u, 3u, 0x2383ull, 0x0ull);
    {   /* 009ad4f0 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad4f3u, 1u, 0x5full, 0x0ull);
    {   /* 009ad4f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ad4f4u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad4f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009ad4f5: ;
    s3_instruction(c, 0x009ad4f5u, 1u, 0x5bull, 0x0ull);
    {   /* 009ad4f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ad4f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ad4f6 RET */
}
static void body_009ad4f7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9ad544u: goto L_009ad544;
    default: break;
    }
    s3_instruction(c, 0x009ad4f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009ad4f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4f8u, 1u, 0x57ull, 0x0ull);
    {   /* 009ad4f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad4f9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009ad4f9 MOV EBX,ECX */
    s3_instruction(c, 0x009ad4fbu, 5u, 0xffffffbae8ull, 0x0ull);
    {   /* 009ad4fb CALL 0x9ad4ba */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad500u);
        CALL_FN(009ad4ba);
    }
    s3_verify_return(c, 0x009ad500u);
    s3_instruction(c, 0x009ad500u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 009ad500 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009ad504u, 2u, 0xff85ull, 0x0ull);
    {   /* 009ad504 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad506u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ad50c; }  /* 009ad506 JNE 0x9ad50c */
    s3_instruction(c, 0x009ad508u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ad508 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad50au, 2u, 0x38ebull, 0x0ull);
    goto L_009ad544;  /* 009ad50a JMP 0x9ad544 */
L_009ad50c: ;
    s3_instruction(c, 0x009ad50cu, 1u, 0x56ull, 0x0ull);
    {   /* 009ad50c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad50du, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 009ad50d LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x009ad510u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 009ad510 SHL ESI,0x2 */
    s3_instruction(c, 0x009ad513u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 009ad513 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad516u, 1u, 0x50ull, 0x0ull);
    {   /* 009ad516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad517u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009ad517 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009ad51cu, 5u, 0xffa55b44e8ull, 0x0ull);
    {   /* 009ad51c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad521u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009ad521u);
    TAIL_FN2(009ad521); return;
L_009ad544: ;
    s3_instruction(c, 0x009ad544u, 1u, 0x5full, 0x0ull);
    {   /* 009ad544 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ad545u, 1u, 0x5bull, 0x0ull);
    {   /* 009ad545 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ad546u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009ad546 RET 0x8 */
}
void fn_009ad4f7(X86 *RECOMP_CTX c) { body_009ad4f7(c, 0u); }
void fn_009ad544(X86 *RECOMP_CTX c) { body_009ad4f7(c, 0x9ad544u); }
void fn_009ad521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad521u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009ad521 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009ad524u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 009ad524 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x009ad526u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009ad526 MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x009ad529u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009ad529 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009ad52bu, 2u, 0xf003ull, 0x0ull);
    {   /* 009ad52b ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x009ad52du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ad52d MOV EDI,EAX */
L_009ad52f: ;
    s3_instruction(c, 0x009ad52fu, 2u, 0xfe3bull, 0x0ull);
    {   /* 009ad52f CMP EDI,ESI */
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
    s3_instruction(c, 0x009ad531u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009ad541; }  /* 009ad531 JAE 0x9ad541 */
    s3_instruction(c, 0x009ad533u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009ad533 MOV EAX,EDI */
    s3_instruction(c, 0x009ad535u, 1u, 0x50ull, 0x0ull);
    {   /* 009ad535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad536u, 3u, 0x14c783ull, 0x0ull);
    {   /* 009ad536 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x009ad539u, 5u, 0x1fd7e8ull, 0x0ull);
    {   /* 009ad539 CALL 0x9af515 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad53eu);
        CALL_FN(009af515);
    }
    s3_verify_return(c, 0x009ad53eu);
    s3_instruction(c, 0x009ad53eu, 1u, 0x59ull, 0x0ull);
    {   /* 009ad53e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ad53fu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ad52f;  /* 009ad53f JMP 0x9ad52f */
L_009ad541: ;
    s3_instruction(c, 0x009ad541u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009ad541 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009ad543u, 1u, 0x5eull, 0x0ull);
    {   /* 009ad543 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(009ad544); return;
}
void fn_009af515(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009af515u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009af515 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009af519u, 2u, 0xc085ull, 0x0ull);
    {   /* 009af519 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009af51bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009af522; }  /* 009af51b JE 0x9af522 */
    s3_instruction(c, 0x009af51du, 4u, 0x46083ull, 0x0ull);
    {   /* 009af51d AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009af521u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009af521 RET */
L_009af522: ;
    s3_instruction(c, 0x009af522u, 2u, 0xc033ull, 0x0ull);
    {   /* 009af522 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009af524u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009af524 RET */
}
