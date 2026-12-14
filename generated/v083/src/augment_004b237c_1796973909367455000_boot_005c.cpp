#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005c3a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c3a43u, 2u, 0xaull, 0x0ull);
    {   /* 005c3a43 OR AL,byte ptr [EAX] */
        uint32_t r_ = ((uint8_t)c->r[0] | rd8(c->r[0])) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c3a45u, 2u, 0xe800ull, 0x0ull);
    {   /* 005c3a45 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c3a47u, 2u, 0xb23ull, 0x0ull);
    {   /* 005c3a47 AND ECX,dword ptr [EBX] */
        uint32_t r_ = (c->r[1] & rd32(c->r[3])) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c3a49u, 2u, 0x0ull, 0x0ull);
    {   /* 005c3a49 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c3a4bu, 5u, 0xb5de8ull, 0x0ull);
    {   /* 005c3a4b CALL 0x5c45ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a50u);
        recomp_call(c, 0x5c45adu);
    }
    s3_verify_return(c, 0x005c3a50u);
    s3_instruction(c, 0x005c3a50u, 5u, 0xb97e8ull, 0x0ull);
    {   /* 005c3a50 CALL 0x5c45ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a55u);
        recomp_call(c, 0x5c45ecu);
    }
    s3_verify_return(c, 0x005c3a55u);
    s3_instruction(c, 0x005c3a55u, 5u, 0xbd1e8ull, 0x0ull);
    {   /* 005c3a55 CALL 0x5c462b */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a5au);
        recomp_call(c, 0x5c462bu);
    }
    s3_verify_return(c, 0x005c3a5au);
    s3_instruction(c, 0x005c3a5au, 5u, 0xc0be8ull, 0x0ull);
    {   /* 005c3a5a CALL 0x5c466a */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a5fu);
        recomp_call(c, 0x5c466au);
    }
    s3_verify_return(c, 0x005c3a5fu);
    s3_instruction(c, 0x005c3a5fu, 5u, 0xc45e8ull, 0x0ull);
    {   /* 005c3a5f CALL 0x5c46a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a64u);
        recomp_call(c, 0x5c46a9u);
    }
    s3_verify_return(c, 0x005c3a64u);
    s3_instruction(c, 0x005c3a64u, 5u, 0xc7fe8ull, 0x0ull);
    {   /* 005c3a64 CALL 0x5c46e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a69u);
        recomp_call(c, 0x5c46e8u);
    }
    s3_verify_return(c, 0x005c3a69u);
    s3_instruction(c, 0x005c3a69u, 5u, 0xcb9e8ull, 0x0ull);
    {   /* 005c3a69 CALL 0x5c4727 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a6eu);
        recomp_call(c, 0x5c4727u);
    }
    s3_verify_return(c, 0x005c3a6eu);
    s3_instruction(c, 0x005c3a6eu, 5u, 0xcf3e8ull, 0x0ull);
    {   /* 005c3a6e CALL 0x5c4766 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a73u);
        recomp_call(c, 0x5c4766u);
    }
    s3_verify_return(c, 0x005c3a73u);
    s3_instruction(c, 0x005c3a73u, 5u, 0xd2de8ull, 0x0ull);
    {   /* 005c3a73 CALL 0x5c47a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a78u);
        recomp_call(c, 0x5c47a5u);
    }
    s3_verify_return(c, 0x005c3a78u);
    s3_instruction(c, 0x005c3a78u, 5u, 0xd67e8ull, 0x0ull);
    {   /* 005c3a78 CALL 0x5c47e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a7du);
        recomp_call(c, 0x5c47e4u);
    }
    s3_verify_return(c, 0x005c3a7du);
    s3_instruction(c, 0x005c3a7du, 5u, 0xda1e8ull, 0x0ull);
    {   /* 005c3a7d CALL 0x5c4823 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a82u);
        recomp_call(c, 0x5c4823u);
    }
    s3_verify_return(c, 0x005c3a82u);
    s3_instruction(c, 0x005c3a82u, 5u, 0xddbe8ull, 0x0ull);
    {   /* 005c3a82 CALL 0x5c4862 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a87u);
        recomp_call(c, 0x5c4862u);
    }
    s3_verify_return(c, 0x005c3a87u);
    s3_instruction(c, 0x005c3a87u, 5u, 0xe15e8ull, 0x0ull);
    {   /* 005c3a87 CALL 0x5c48a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a8cu);
        recomp_call(c, 0x5c48a1u);
    }
    s3_verify_return(c, 0x005c3a8cu);
    s3_instruction(c, 0x005c3a8cu, 5u, 0xe4fe8ull, 0x0ull);
    {   /* 005c3a8c CALL 0x5c48e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a91u);
        recomp_call(c, 0x5c48e0u);
    }
    s3_verify_return(c, 0x005c3a91u);
    s3_instruction(c, 0x005c3a91u, 5u, 0xe89e8ull, 0x0ull);
    {   /* 005c3a91 CALL 0x5c491f */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a96u);
        recomp_call(c, 0x5c491fu);
    }
    s3_verify_return(c, 0x005c3a96u);
    s3_instruction(c, 0x005c3a96u, 5u, 0xec3e8ull, 0x0ull);
    {   /* 005c3a96 CALL 0x5c495e */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3a9bu);
        recomp_call(c, 0x5c495eu);
    }
    s3_verify_return(c, 0x005c3a9bu);
    s3_instruction(c, 0x005c3a9bu, 5u, 0xefde8ull, 0x0ull);
    {   /* 005c3a9b CALL 0x5c499d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3aa0u);
        recomp_call(c, 0x5c499du);
    }
    s3_verify_return(c, 0x005c3aa0u);
    s3_instruction(c, 0x005c3aa0u, 5u, 0xf37e8ull, 0x0ull);
    {   /* 005c3aa0 CALL 0x5c49dc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3aa5u);
        recomp_call(c, 0x5c49dcu);
    }
    s3_verify_return(c, 0x005c3aa5u);
    s3_instruction(c, 0x005c3aa5u, 5u, 0xf71e8ull, 0x0ull);
    {   /* 005c3aa5 CALL 0x5c4a1b */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3aaau);
        recomp_call(c, 0x5c4a1bu);
    }
    s3_verify_return(c, 0x005c3aaau);
    s3_instruction(c, 0x005c3aaau, 5u, 0xfabe8ull, 0x0ull);
    {   /* 005c3aaa CALL 0x5c4a5a */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3aafu);
        recomp_call(c, 0x5c4a5au);
    }
    s3_verify_return(c, 0x005c3aafu);
    s3_instruction(c, 0x005c3aafu, 5u, 0xfe5e8ull, 0x0ull);
    {   /* 005c3aaf CALL 0x5c4a99 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ab4u);
        recomp_call(c, 0x5c4a99u);
    }
    s3_verify_return(c, 0x005c3ab4u);
    s3_instruction(c, 0x005c3ab4u, 5u, 0x101fe8ull, 0x0ull);
    {   /* 005c3ab4 CALL 0x5c4ad8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ab9u);
        recomp_call(c, 0x5c4ad8u);
    }
    s3_verify_return(c, 0x005c3ab9u);
    s3_instruction(c, 0x005c3ab9u, 5u, 0x1059e8ull, 0x0ull);
    {   /* 005c3ab9 CALL 0x5c4b17 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3abeu);
        recomp_call(c, 0x5c4b17u);
    }
    s3_verify_return(c, 0x005c3abeu);
    s3_instruction(c, 0x005c3abeu, 5u, 0x1093e8ull, 0x0ull);
    {   /* 005c3abe CALL 0x5c4b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ac3u);
        recomp_call(c, 0x5c4b56u);
    }
    s3_verify_return(c, 0x005c3ac3u);
    s3_instruction(c, 0x005c3ac3u, 5u, 0x10cde8ull, 0x0ull);
    {   /* 005c3ac3 CALL 0x5c4b95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ac8u);
        recomp_call(c, 0x5c4b95u);
    }
    s3_verify_return(c, 0x005c3ac8u);
    s3_instruction(c, 0x005c3ac8u, 5u, 0x1107e8ull, 0x0ull);
    {   /* 005c3ac8 CALL 0x5c4bd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3acdu);
        recomp_call(c, 0x5c4bd4u);
    }
    s3_verify_return(c, 0x005c3acdu);
    s3_instruction(c, 0x005c3acdu, 5u, 0x1141e8ull, 0x0ull);
    {   /* 005c3acd CALL 0x5c4c13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ad2u);
        recomp_call(c, 0x5c4c13u);
    }
    s3_verify_return(c, 0x005c3ad2u);
    s3_instruction(c, 0x005c3ad2u, 5u, 0x117be8ull, 0x0ull);
    {   /* 005c3ad2 CALL 0x5c4c52 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ad7u);
        recomp_call(c, 0x5c4c52u);
    }
    s3_verify_return(c, 0x005c3ad7u);
    s3_instruction(c, 0x005c3ad7u, 5u, 0x11b5e8ull, 0x0ull);
    {   /* 005c3ad7 CALL 0x5c4c91 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3adcu);
        recomp_call(c, 0x5c4c91u);
    }
    s3_verify_return(c, 0x005c3adcu);
    s3_instruction(c, 0x005c3adcu, 5u, 0x11efe8ull, 0x0ull);
    {   /* 005c3adc CALL 0x5c4cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ae1u);
        recomp_call(c, 0x5c4cd0u);
    }
    s3_verify_return(c, 0x005c3ae1u);
    s3_instruction(c, 0x005c3ae1u, 5u, 0x1229e8ull, 0x0ull);
    {   /* 005c3ae1 CALL 0x5c4d0f */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3ae6u);
        recomp_call(c, 0x5c4d0fu);
    }
    s3_verify_return(c, 0x005c3ae6u);
    s3_instruction(c, 0x005c3ae6u, 5u, 0x1263e8ull, 0x0ull);
    {   /* 005c3ae6 CALL 0x5c4d4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3aebu);
        recomp_call(c, 0x5c4d4eu);
    }
    s3_verify_return(c, 0x005c3aebu);
    s3_instruction(c, 0x005c3aebu, 5u, 0x129de8ull, 0x0ull);
    {   /* 005c3aeb CALL 0x5c4d8d */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3af0u);
        recomp_call(c, 0x5c4d8du);
    }
    s3_verify_return(c, 0x005c3af0u);
    s3_instruction(c, 0x005c3af0u, 5u, 0x12d7e8ull, 0x0ull);
    {   /* 005c3af0 CALL 0x5c4dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3af5u);
        recomp_call(c, 0x5c4dccu);
    }
    s3_verify_return(c, 0x005c3af5u);
    s3_instruction(c, 0x005c3af5u, 5u, 0x1311e8ull, 0x0ull);
    {   /* 005c3af5 CALL 0x5c4e0b */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3afau);
        recomp_call(c, 0x5c4e0bu);
    }
    s3_verify_return(c, 0x005c3afau);
    s3_instruction(c, 0x005c3afau, 5u, 0x134be8ull, 0x0ull);
    {   /* 005c3afa CALL 0x5c4e4a */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3affu);
        recomp_call(c, 0x5c4e4au);
    }
    s3_verify_return(c, 0x005c3affu);
    TAIL_FN(005c3aff); return;
}
void fn_005c3aff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c3affu, 5u, 0x1385e8ull, 0x0ull);
    {   /* 005c3aff CALL 0x5c4e89 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3b04u);
        recomp_call(c, 0x5c4e89u);
    }
    s3_verify_return(c, 0x005c3b04u);
    s3_instruction(c, 0x005c3b04u, 5u, 0x13bfe8ull, 0x0ull);
    {   /* 005c3b04 CALL 0x5c4ec8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3b09u);
        recomp_call(c, 0x5c4ec8u);
    }
    s3_verify_return(c, 0x005c3b09u);
    s3_instruction(c, 0x005c3b09u, 5u, 0x13f9e8ull, 0x0ull);
    {   /* 005c3b09 CALL 0x5c4f07 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3b0eu);
        recomp_call(c, 0x5c4f07u);
    }
    s3_verify_return(c, 0x005c3b0eu);
    s3_instruction(c, 0x005c3b0eu, 5u, 0x1433e8ull, 0x0ull);
    {   /* 005c3b0e CALL 0x5c4f46 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3b13u);
        recomp_call(c, 0x5c4f46u);
    }
    s3_verify_return(c, 0x005c3b13u);
    s3_instruction(c, 0x005c3b13u, 5u, 0x146de9ull, 0x0ull);
    c->eip = 0x5c3b13u; recomp_jump(c, 0x5c4f85u); return;  /* 005c3b13 JMP 0x5c4f85 */
}
void fn_005c797c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c797cu, 4u, 0x147983ull, 0x0ull);
    {   /* 005c797c CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x005c7980u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_005c79aa; }  /* 005c7980 JE 0x5c79aa */
    s3_instruction(c, 0x005c7982u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005c7982 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005c7986u, 2u, 0xc085ull, 0x0ull);
    {   /* 005c7986 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7988u, 2u, 0x16aull, 0x0ull);
    {   /* 005c7988 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005c798au, 1u, 0x5aull, 0x0ull);
    {   /* 005c798a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x005c798bu, 2u, 0x177cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005c79a4; }  /* 005c798b JL 0x5c79a4 */
    s3_instruction(c, 0x005c798du, 2u, 0xc23bull, 0x0ull);
    {   /* 005c798d CMP EAX,EDX */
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
    s3_instruction(c, 0x005c798fu, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005c799b; }  /* 005c798f JLE 0x5c799b */
    s3_instruction(c, 0x005c7991u, 3u, 0x21f883ull, 0x0ull);
    {   /* 005c7991 CMP EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7994u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005c79a4; }  /* 005c7994 JLE 0x5c79a4 */
    s3_instruction(c, 0x005c7996u, 3u, 0x23f883ull, 0x0ull);
    {   /* 005c7996 CMP EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c7999u, 2u, 0x97full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005c79a4; }  /* 005c7999 JG 0x5c79a4 */
L_005c799b: ;
    s3_instruction(c, 0x005c799bu, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 005c799b MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x005c799eu, 4u, 0x46083ull, 0x0ull);
    {   /* 005c799e AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005c79a2u, 2u, 0x6ebull, 0x0ull);
    goto L_005c79aa;  /* 005c79a2 JMP 0x5c79aa */
L_005c79a4: ;
    s3_instruction(c, 0x005c79a4u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 005c79a4 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x005c79a7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 005c79a7 MOV dword ptr [EAX + 0x4],EDX */
L_005c79aa: ;
    s3_instruction(c, 0x005c79aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c79aa RET 0x4 */
}
void fn_005c79ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c79adu, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 005c79ad MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x005c79b0u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 005c79b0 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005c79b4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005c79b4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x005c79b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c79b7 RET 0x4 */
}
void fn_005c79ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c79bau, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 005c79ba MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005c79bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c79bd RET */
}
void fn_005c7bdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7bdfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c7bdf RET 0x4 */
}
void fn_005c7be2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7be2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c7be2 RET 0x4 */
}
void fn_005c7be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7be5u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 005c7be5 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005c7be8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c7be8 RET */
}
void fn_005c7c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005c7c55u, 5u, 0x7de9ull, 0x0ull);
    c->eip = 0x5c7c55u; recomp_jump(c, 0x5c7cd7u); return;  /* 005c7c55 JMP 0x5c7cd7 */
}
