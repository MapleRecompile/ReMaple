#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00504a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00504a63u, 5u, 0xa87c4cb8ull, 0x0ull);
    c->r[0] = 0xa87c4cu;  /* 00504a63 MOV EAX,0xa87c4c */
    s3_instruction(c, 0x00504a68u, 5u, 0x55c12be8ull, 0x0ull);
    {   /* 00504a68 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x504a6du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00504a6du);
    s3_instruction(c, 0x00504a6du, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00504a6d SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00504a70u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00504a70 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00504a73u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 00504a73 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x00504a75u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 00504a75 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00504a78u, 1u, 0x53ull, 0x0ull);
    {   /* 00504a78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a79u, 1u, 0x56ull, 0x0ull);
    {   /* 00504a79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a7au, 3u, 0xec708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffecu);  /* 00504a7a LEA ESI,dword ptr [EAX + -0x14] */
    s3_instruction(c, 0x00504a7du, 3u, 0x14c083ull, 0x0ull);
    {   /* 00504a7d ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00504a80u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00504a80 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00504a83u, 3u, 0xd8728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0xffffffd8u);  /* 00504a83 LEA ESI,dword ptr [EDX + -0x28] */
    s3_instruction(c, 0x00504a86u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00504a86 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00504a89u, 3u, 0x2c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2cu));  /* 00504a89 MOV EAX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00504a8cu, 3u, 0xac283ull, 0x0ull);
    {   /* 00504a8c ADD EDX,0xa */
        uint32_t a_ = c->r[2], b_ = 0xau;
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
    s3_instruction(c, 0x00504a8fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00504a8f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504a91u, 2u, 0xc33bull, 0x0ull);
    {   /* 00504a91 CMP EAX,EBX */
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
    s3_instruction(c, 0x00504a93u, 1u, 0x57ull, 0x0ull);
    {   /* 00504a93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a94u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 00504a94 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x00504a97u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00504a97 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x00504a9au, 6u, 0x14e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00504bee; }  /* 00504a9a JE 0x504bee */
    s3_instruction(c, 0x00504aa0u, 2u, 0x3ebull, 0x0ull);
    goto L_00504aa5;  /* 00504aa0 JMP 0x504aa5 */
L_00504aa2: ;
    s3_instruction(c, 0x00504aa2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00504aa2 MOV EAX,dword ptr [EBP + 0xc] */
L_00504aa5: ;
    s3_instruction(c, 0x00504aa5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00504aa5 MOV ECX,EAX */
    s3_instruction(c, 0x00504aa7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00504aa7 MOV EDX,EAX */
    s3_instruction(c, 0x00504aa9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00504aa9 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00504aacu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00504aac NEG EDX */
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
    s3_instruction(c, 0x00504aaeu, 2u, 0xd21bull, 0x0ull);
    {   /* 00504aae SBB EDX,EDX */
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
    s3_instruction(c, 0x00504ab0u, 2u, 0xd023ull, 0x0ull);
    {   /* 00504ab0 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504ab2u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00504ab2 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00504ab5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00504ab5 MOV EDX,EAX */
    s3_instruction(c, 0x00504ab7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00504ab7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00504abau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00504aba NEG EDX */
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
    s3_instruction(c, 0x00504abcu, 2u, 0xd21bull, 0x0ull);
    {   /* 00504abc SBB EDX,EDX */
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
    s3_instruction(c, 0x00504abeu, 2u, 0xd023ull, 0x0ull);
    {   /* 00504abe AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504ac0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00504ac0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00504ac3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00504ac3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00504ac6u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 00504ac6 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x00504ac9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00504ac9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00504accu, 5u, 0x3e29e8ull, 0x0ull);
    {   /* 00504acc CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x504ad1u);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x00504ad1u);
    s3_instruction(c, 0x00504ad1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504ad1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ad4u, 3u, 0x305839ull, 0x0ull);
    {   /* 00504ad4 CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x00504ad7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00504ad7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00504adau, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504af2; }  /* 00504ada JNE 0x504af2 */
    s3_instruction(c, 0x00504adcu, 3u, 0x3470ffull, 0x0ull);
    {   /* 00504adc PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504adfu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00504adf MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00504ae5u, 5u, 0xd073ae8ull, 0x0ull);
    {   /* 00504ae5 CALL 0x5d5224 */
        c->r[4] -= 4; wr32(c->r[4], 0x504aeau);
        recomp_call(c, 0x5d5224u);
    }
    s3_verify_return(c, 0x00504aeau);
    s3_instruction(c, 0x00504aeau, 2u, 0xc085ull, 0x0ull);
    {   /* 00504aea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504aecu, 6u, 0xc2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00504bb4; }  /* 00504aec JNE 0x504bb4 */
L_00504af2: ;
    s3_instruction(c, 0x00504af2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00504af2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504af5u, 1u, 0x50ull, 0x0ull);
    {   /* 00504af5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504af6u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00504af6 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x504afcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504afcu);
    s3_instruction(c, 0x00504afcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00504afc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504affu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00504aff PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b04u, 1u, 0x50ull, 0x0ull);
    {   /* 00504b04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b05u, 5u, 0xffefe082e8ull, 0x0ull);
    {   /* 00504b05 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x504b0au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00504b0au);
    s3_instruction(c, 0x00504b0au, 2u, 0xc33bull, 0x0ull);
    {   /* 00504b0a CMP EAX,EBX */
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
    s3_instruction(c, 0x00504b0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00504b0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504b0du, 1u, 0x59ull, 0x0ull);
    {   /* 00504b0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504b0eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504b16; }  /* 00504b0e JGE 0x504b16 */
    s3_instruction(c, 0x00504b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00504b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b11u, 5u, 0x55b2cee8ull, 0x0ull);
    {   /* 00504b11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504b16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504b16u);
L_00504b16: ;
    s3_instruction(c, 0x00504b16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504b16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504b19u, 3u, 0x3c5839ull, 0x0ull);
    {   /* 00504b19 CMP dword ptr [EAX + 0x3c],EBX */
        uint32_t ad_ = (c->r[0] + 0x3cu);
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
    s3_instruction(c, 0x00504b1cu, 3u, 0x3c708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3cu);  /* 00504b1c LEA ESI,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x00504b1fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00504b1f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00504b23u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504b2f; }  /* 00504b23 JNE 0x504b2f */
    s3_instruction(c, 0x00504b25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00504b25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b2au, 5u, 0x55b2b5e8ull, 0x0ull);
    {   /* 00504b2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504b2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504b2fu);
L_00504b2f: ;
    s3_instruction(c, 0x00504b2fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00504b2f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00504b31u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00504b31 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00504b33u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00504b33 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00504b36u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00504b36 MOV EDI,ESP */
    s3_instruction(c, 0x00504b38u, 1u, 0x53ull, 0x0ull);
    {   /* 00504b38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b39u, 1u, 0x53ull, 0x0ull);
    {   /* 00504b39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b3au, 1u, 0x53ull, 0x0ull);
    {   /* 00504b3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b3bu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00504b3b LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504b3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504b3e MOVSD */
    s3_instruction(c, 0x00504b3fu, 1u, 0x53ull, 0x0ull);
    {   /* 00504b3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b40u, 1u, 0x53ull, 0x0ull);
    {   /* 00504b40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b41u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504b41 MOVSD */
    s3_instruction(c, 0x00504b42u, 1u, 0x53ull, 0x0ull);
    {   /* 00504b42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b43u, 3u, 0xe4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 00504b43 LEA EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00504b46u, 1u, 0x52ull, 0x0ull);
    {   /* 00504b46 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504b47 MOVSD */
    s3_instruction(c, 0x00504b48u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00504b48 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00504b4bu, 1u, 0x52ull, 0x0ull);
    {   /* 00504b4b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00504b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b4du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00504b4d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00504b50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00504b50 MOVSD */
    s3_instruction(c, 0x00504b51u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00504b51 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x504b57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504b57u);
    s3_instruction(c, 0x00504b57u, 2u, 0xc33bull, 0x0ull);
    {   /* 00504b57 CMP EAX,EBX */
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
    s3_instruction(c, 0x00504b59u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504b69; }  /* 00504b59 JGE 0x504b69 */
    s3_instruction(c, 0x00504b5bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00504b5b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b60u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00504b60 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b63u, 1u, 0x50ull, 0x0ull);
    {   /* 00504b63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b64u, 5u, 0x55b289e8ull, 0x0ull);
    {   /* 00504b64 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x504b69u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00504b69u);
L_00504b69: ;
    s3_instruction(c, 0x00504b69u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00504b69 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00504b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00504b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b6du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00504b6d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00504b70u, 5u, 0xffefdda8e8ull, 0x0ull);
    {   /* 00504b70 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x504b75u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00504b75u);
    s3_instruction(c, 0x00504b75u, 2u, 0xc33bull, 0x0ull);
    {   /* 00504b75 CMP EAX,EBX */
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
    s3_instruction(c, 0x00504b77u, 1u, 0x59ull, 0x0ull);
    {   /* 00504b77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504b78u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00504b80; }  /* 00504b78 JGE 0x504b80 */
    s3_instruction(c, 0x00504b7au, 1u, 0x50ull, 0x0ull);
    {   /* 00504b7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b7bu, 5u, 0x55b264e8ull, 0x0ull);
    {   /* 00504b7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x504b80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00504b80u);
L_00504b80: ;
    s3_instruction(c, 0x00504b80u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504b80 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504b83u, 3u, 0x1d5838ull, 0x0ull);
    {   /* 00504b83 CMP byte ptr [EAX + 0x1d],BL */
        uint32_t ad_ = (c->r[0] + 0x1du);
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
    s3_instruction(c, 0x00504b86u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504bbd; }  /* 00504b86 JE 0x504bbd */
    s3_instruction(c, 0x00504b88u, 4u, 0x3487883ull, 0x0ull);
    {   /* 00504b88 CMP dword ptr [EAX + 0x48],0x3 */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00504b8cu, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504bbd; }  /* 00504b8c JNE 0x504bbd */
    s3_instruction(c, 0x00504b8eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00504b8e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b91u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00504b91 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00504b94u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00504b94 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b97u, 1u, 0x50ull, 0x0ull);
    {   /* 00504b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504b98u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00504b98 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x504b9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00504b9eu);
    s3_instruction(c, 0x00504b9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00504b9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504ba0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00504ba0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504ba3u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504bbd; }  /* 00504ba3 JE 0x504bbd */
    s3_instruction(c, 0x00504ba5u, 3u, 0x2070ffull, 0x0ull);
    {   /* 00504ba5 PUSH dword ptr [EAX + 0x20] */
        uint32_t v_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504ba8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00504ba8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00504babu, 5u, 0x169d6fe8ull, 0x0ull);
    {   /* 00504bab CALL 0x66e91f */
        c->r[4] -= 4; wr32(c->r[4], 0x504bb0u);
        CALL_FN(0066e91f);
    }
    s3_verify_return(c, 0x00504bb0u);
    s3_instruction(c, 0x00504bb0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00504bb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504bb2u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504bdc; }  /* 00504bb2 JNE 0x504bdc */
L_00504bb4: ;
    s3_instruction(c, 0x00504bb4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00504bb4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504bb8u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00504bb8 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00504bbbu, 2u, 0x6ebull, 0x0ull);
    goto L_00504bc3;  /* 00504bbb JMP 0x504bc3 */
L_00504bbd: ;
    s3_instruction(c, 0x00504bbdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00504bbd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504bc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00504bc1 CMP EAX,EBX */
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
L_00504bc3: ;
    s3_instruction(c, 0x00504bc3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504bd1; }  /* 00504bc3 JE 0x504bd1 */
    s3_instruction(c, 0x00504bc5u, 1u, 0x53ull, 0x0ull);
    {   /* 00504bc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504bc6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00504bc6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00504bc9u, 5u, 0x3e31e8ull, 0x0ull);
    {   /* 00504bc9 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x504bceu);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x00504bceu);
    s3_instruction(c, 0x00504bceu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00504bce MOV dword ptr [EBP + -0x14],EBX */
L_00504bd1: ;
    s3_instruction(c, 0x00504bd1u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00504bd1 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00504bd4u, 6u, 0xfffffec8850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00504aa2; }  /* 00504bd4 JNE 0x504aa2 */
    s3_instruction(c, 0x00504bdau, 2u, 0x12ebull, 0x0ull);
    goto L_00504bee;  /* 00504bda JMP 0x504bee */
L_00504bdc: ;
    s3_instruction(c, 0x00504bdcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00504bdc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504be0u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00504be0 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00504be3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504bee; }  /* 00504be3 JE 0x504bee */
    s3_instruction(c, 0x00504be5u, 1u, 0x53ull, 0x0ull);
    {   /* 00504be5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504be6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00504be6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00504be9u, 5u, 0x3e11e8ull, 0x0ull);
    {   /* 00504be9 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x504beeu);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x00504beeu);
L_00504bee: ;
    s3_instruction(c, 0x00504beeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00504bee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00504bf1u, 1u, 0x5full, 0x0ull);
    {   /* 00504bf1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00504bf2u, 1u, 0x5eull, 0x0ull);
    {   /* 00504bf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00504bf3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00504bf3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00504bfau, 1u, 0x5bull, 0x0ull);
    {   /* 00504bfa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00504bfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00504bfb LEAVE */
    s3_instruction(c, 0x00504bfcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00504bfc RET 0x8 */
}
