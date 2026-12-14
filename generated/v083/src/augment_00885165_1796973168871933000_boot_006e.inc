#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006e4e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e4e21u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 006e4e21 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006e4e25u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006e4e25 MOV EAX,EDX */
    s3_instruction(c, 0x006e4e27u, 5u, 0x3e92dull, 0x0ull);
    {   /* 006e4e27 SUB EAX,0x3e9 */
        uint32_t a_ = c->r[0], b_ = 0x3e9u;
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
    s3_instruction(c, 0x006e4e2cu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e83; }  /* 006e4e2c JE 0x6e4e83 */
    s3_instruction(c, 0x006e4e2eu, 1u, 0x48ull, 0x0ull);
    {   /* 006e4e2e DEC EAX */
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
    s3_instruction(c, 0x006e4e2fu, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e7c; }  /* 006e4e2f JE 0x6e4e7c */
    s3_instruction(c, 0x006e4e31u, 1u, 0x48ull, 0x0ull);
    {   /* 006e4e31 DEC EAX */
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
    s3_instruction(c, 0x006e4e32u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e75; }  /* 006e4e32 JE 0x6e4e75 */
    s3_instruction(c, 0x006e4e34u, 1u, 0x48ull, 0x0ull);
    {   /* 006e4e34 DEC EAX */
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
    s3_instruction(c, 0x006e4e35u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e6e; }  /* 006e4e35 JE 0x6e4e6e */
    s3_instruction(c, 0x006e4e37u, 3u, 0x3e883ull, 0x0ull);
    {   /* 006e4e37 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x006e4e3au, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e67; }  /* 006e4e3a JE 0x6e4e67 */
    s3_instruction(c, 0x006e4e3cu, 1u, 0x48ull, 0x0ull);
    {   /* 006e4e3c DEC EAX */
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
    s3_instruction(c, 0x006e4e3du, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e60; }  /* 006e4e3d JE 0x6e4e60 */
    s3_instruction(c, 0x006e4e3fu, 1u, 0x48ull, 0x0ull);
    {   /* 006e4e3f DEC EAX */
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
    s3_instruction(c, 0x006e4e40u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006e4e59; }  /* 006e4e40 JE 0x6e4e59 */
    s3_instruction(c, 0x006e4e42u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 006e4e42 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e4e45u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e4e4f; }  /* 006e4e45 JNE 0x6e4e4f */
    s3_instruction(c, 0x006e4e47u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006e4e47 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006e4e49u, 1u, 0x52ull, 0x0ull);
    {   /* 006e4e49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006e4e4a: ;
    s3_instruction(c, 0x006e4e4au, 3u, 0x3450ffull, 0x0ull);
    {   /* 006e4e4a CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e4e4du);
    s3_instruction(c, 0x006e4e4du, 2u, 0x39ebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e4d JMP 0x6e4e88 */
L_006e4e4f: ;
    s3_instruction(c, 0x006e4e4fu, 3u, 0x2fa83ull, 0x0ull);
    {   /* 006e4e4f CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e4e52u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e4e88; }  /* 006e4e52 JNE 0x6e4e88 */
    s3_instruction(c, 0x006e4e54u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006e4e54 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006e4e56u, 1u, 0x52ull, 0x0ull);
    {   /* 006e4e56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e4e57u, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006e4e4a;  /* 006e4e57 JMP 0x6e4e4a */
L_006e4e59: ;
    s3_instruction(c, 0x006e4e59u, 5u, 0x3d64e8ull, 0x0ull);
    {   /* 006e4e59 CALL 0x6e8bc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e5eu);
        CALL_FN(006e8bc2);
    }
    s3_verify_return(c, 0x006e4e5eu);
    s3_instruction(c, 0x006e4e5eu, 2u, 0x28ebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e5e JMP 0x6e4e88 */
L_006e4e60: ;
    s3_instruction(c, 0x006e4e60u, 5u, 0x3f49e8ull, 0x0ull);
    {   /* 006e4e60 CALL 0x6e8dae */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e65u);
        CALL_FN(006e8dae);
    }
    s3_verify_return(c, 0x006e4e65u);
    s3_instruction(c, 0x006e4e65u, 2u, 0x21ebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e65 JMP 0x6e4e88 */
L_006e4e67: ;
    s3_instruction(c, 0x006e4e67u, 5u, 0x3e88e8ull, 0x0ull);
    {   /* 006e4e67 CALL 0x6e8cf4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e6cu);
        CALL_FN(006e8cf4);
    }
    s3_verify_return(c, 0x006e4e6cu);
    s3_instruction(c, 0x006e4e6cu, 2u, 0x1aebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e6c JMP 0x6e4e88 */
L_006e4e6e: ;
    s3_instruction(c, 0x006e4e6eu, 5u, 0x3fb6e8ull, 0x0ull);
    {   /* 006e4e6e CALL 0x6e8e29 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e73u);
        CALL_FN(006e8e29);
    }
    s3_verify_return(c, 0x006e4e73u);
    s3_instruction(c, 0x006e4e73u, 2u, 0x13ebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e73 JMP 0x6e4e88 */
L_006e4e75: ;
    s3_instruction(c, 0x006e4e75u, 5u, 0x3c10e8ull, 0x0ull);
    {   /* 006e4e75 CALL 0x6e8a8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e7au);
        CALL_FN(006e8a8a);
    }
    s3_verify_return(c, 0x006e4e7au);
    s3_instruction(c, 0x006e4e7au, 2u, 0xcebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e7a JMP 0x6e4e88 */
L_006e4e7c: ;
    s3_instruction(c, 0x006e4e7cu, 5u, 0x3ca3e8ull, 0x0ull);
    {   /* 006e4e7c CALL 0x6e8b24 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e81u);
        CALL_FN(006e8b24);
    }
    s3_verify_return(c, 0x006e4e81u);
    s3_instruction(c, 0x006e4e81u, 2u, 0x5ebull, 0x0ull);
    goto L_006e4e88;  /* 006e4e81 JMP 0x6e4e88 */
L_006e4e83: ;
    s3_instruction(c, 0x006e4e83u, 5u, 0x3e17e8ull, 0x0ull);
    {   /* 006e4e83 CALL 0x6e8c9f */
        c->r[4] -= 4; wr32(c->r[4], 0x6e4e88u);
        CALL_FN(006e8c9f);
    }
    s3_verify_return(c, 0x006e4e88u);
L_006e4e88: ;
    s3_instruction(c, 0x006e4e88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006e4e88 RET 0x4 */
}
void fn_006e8a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8a8au, 5u, 0xaab7f4b8ull, 0x0ull);
    c->r[0] = 0xaab7f4u;  /* 006e8a8a MOV EAX,0xaab7f4 */
    s3_instruction(c, 0x006e8a8fu, 5u, 0x378104e8ull, 0x0ull);
    {   /* 006e8a8f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8a94u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8a94u);
    s3_instruction(c, 0x006e8a94u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006e8a94 SUB ESP,0x14 */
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
    s3_instruction(c, 0x006e8a97u, 1u, 0x56ull, 0x0ull);
    {   /* 006e8a97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8a98u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8a98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8a99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e8a99 MOV ESI,ECX */
    s3_instruction(c, 0x006e8a9bu, 2u, 0xff33ull, 0x0ull);
    {   /* 006e8a9b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8a9du, 6u, 0x734be39ull, 0x0ull);
    {   /* 006e8a9d CMP dword ptr [ESI + 0x734],EDI */
        uint32_t ad_ = (c->r[6] + 0x734u);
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
    s3_instruction(c, 0x006e8aa3u, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8b16; }  /* 006e8aa3 JNE 0x6e8b16 */
    s3_instruction(c, 0x006e8aa5u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8aa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8aa6u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8aa6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8aa7u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 006e8aa7 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006e8aaau, 1u, 0x50ull, 0x0ull);
    {   /* 006e8aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8aabu, 1u, 0x57ull, 0x0ull);
    {   /* 006e8aab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8aacu, 1u, 0x51ull, 0x0ull);
    {   /* 006e8aac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8aadu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8aad MOV EAX,ESP */
    s3_instruction(c, 0x006e8aafu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8aaf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8ab2u, 5u, 0x1c868ull, 0x0ull);
    {   /* 006e8ab2 PUSH 0x1c8 */
        uint32_t v_ = 0x1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ab7u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8ab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ab8u, 5u, 0xb5d48e8ull, 0x0ull);
    {   /* 006e8ab8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8abdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8abdu);
    s3_instruction(c, 0x006e8abdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8abd MOV ECX,EAX */
    s3_instruction(c, 0x006e8abfu, 5u, 0xffd1d991e8ull, 0x0ull);
    {   /* 006e8abf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ac4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8ac4u);
    s3_instruction(c, 0x006e8ac4u, 5u, 0x2aa134e8ull, 0x0ull);
    {   /* 006e8ac4 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ac9u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8ac9u);
    s3_instruction(c, 0x006e8ac9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8ac9 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8accu, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8acc CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8acfu, 2u, 0x4575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8b16; }  /* 006e8acf JNE 0x6e8b16 */
    s3_instruction(c, 0x006e8ad1u, 7u, 0x100000adcbe83ull, 0x0ull);
    {   /* 006e8ad1 CMP dword ptr [ESI + 0xadc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xadcu);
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
    s3_instruction(c, 0x006e8ad8u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8b16; }  /* 006e8ad8 JNE 0x6e8b16 */
    s3_instruction(c, 0x006e8adau, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8ada PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8adcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8adc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8adfu, 5u, 0x3eeae8ull, 0x0ull);
    {   /* 006e8adf CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ae4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8ae4u);
    s3_instruction(c, 0x006e8ae4u, 2u, 0x346aull, 0x0ull);
    {   /* 006e8ae4 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ae6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8ae6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8ae9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e8ae9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e8aecu, 5u, 0xffd1da58e8ull, 0x0ull);
    {   /* 006e8aec CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8af1u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8af1u);
    s3_instruction(c, 0x006e8af1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8af1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8af7u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8af7 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8afau, 1u, 0x50ull, 0x0ull);
    {   /* 006e8afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8afbu, 5u, 0xffdad87be8ull, 0x0ull);
    {   /* 006e8afb CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b00u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8b00u);
    s3_instruction(c, 0x006e8b00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8b00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8b04u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8b04 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8b07u, 10u, 0x10000073486c7ull, 0x0ull);
    wr32((c->r[6] + 0x734u), (uint32_t)(0x1u));  /* 006e8b07 MOV dword ptr [ESI + 0x734],0x1 */
    s3_instruction(c, 0x006e8b11u, 5u, 0xffd401dbe8ull, 0x0ull);
    {   /* 006e8b11 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b16u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8b16u);
L_006e8b16: ;
    s3_instruction(c, 0x006e8b16u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8b16 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8b19u, 1u, 0x5full, 0x0ull);
    {   /* 006e8b19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e8b1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8b1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8b21u, 1u, 0x5eull, 0x0ull);
    {   /* 006e8b21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e8b22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8b22 LEAVE */
    s3_instruction(c, 0x006e8b23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8b23 RET */
}
void fn_006e8b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8b24u, 5u, 0xaab808b8ull, 0x0ull);
    c->r[0] = 0xaab808u;  /* 006e8b24 MOV EAX,0xaab808 */
    s3_instruction(c, 0x006e8b29u, 5u, 0x37806ae8ull, 0x0ull);
    {   /* 006e8b29 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b2eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8b2eu);
    s3_instruction(c, 0x006e8b2eu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006e8b2e SUB ESP,0x14 */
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
    s3_instruction(c, 0x006e8b31u, 1u, 0x56ull, 0x0ull);
    {   /* 006e8b31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b32u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8b32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e8b33 MOV ESI,ECX */
    s3_instruction(c, 0x006e8b35u, 2u, 0xff33ull, 0x0ull);
    {   /* 006e8b35 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8b37u, 6u, 0x73cbe39ull, 0x0ull);
    {   /* 006e8b37 CMP dword ptr [ESI + 0x73c],EDI */
        uint32_t ad_ = (c->r[6] + 0x73cu);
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
    s3_instruction(c, 0x006e8b3du, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8bb4; }  /* 006e8b3d JNE 0x6e8bb4 */
    s3_instruction(c, 0x006e8b3fu, 6u, 0x738be39ull, 0x0ull);
    {   /* 006e8b3f CMP dword ptr [ESI + 0x738],EDI */
        uint32_t ad_ = (c->r[6] + 0x738u);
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
    s3_instruction(c, 0x006e8b45u, 2u, 0x6d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8bb4; }  /* 006e8b45 JNE 0x6e8bb4 */
    s3_instruction(c, 0x006e8b47u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8b47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b48u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8b48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b49u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 006e8b49 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006e8b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b4du, 1u, 0x57ull, 0x0ull);
    {   /* 006e8b4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b4eu, 1u, 0x51ull, 0x0ull);
    {   /* 006e8b4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b4fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8b4f MOV EAX,ESP */
    s3_instruction(c, 0x006e8b51u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8b51 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8b54u, 5u, 0x1cb68ull, 0x0ull);
    {   /* 006e8b54 PUSH 0x1cb */
        uint32_t v_ = 0x1cbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b59u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b5au, 5u, 0xb5ca6e8ull, 0x0ull);
    {   /* 006e8b5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8b5fu);
    s3_instruction(c, 0x006e8b5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8b5f MOV ECX,EAX */
    s3_instruction(c, 0x006e8b61u, 5u, 0xffd1d8efe8ull, 0x0ull);
    {   /* 006e8b61 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b66u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8b66u);
    s3_instruction(c, 0x006e8b66u, 5u, 0x2aa092e8ull, 0x0ull);
    {   /* 006e8b66 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b6bu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8b6bu);
    s3_instruction(c, 0x006e8b6bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8b6b ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8b6eu, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8b6e CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8b71u, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8bb4; }  /* 006e8b71 JNE 0x6e8bb4 */
    s3_instruction(c, 0x006e8b73u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8b73 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b75u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8b75 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8b78u, 5u, 0x3e51e8ull, 0x0ull);
    {   /* 006e8b78 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b7du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8b7du);
    s3_instruction(c, 0x006e8b7du, 2u, 0x326aull, 0x0ull);
    {   /* 006e8b7d PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b7fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8b7f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8b82u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e8b82 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e8b85u, 5u, 0xffd1d9bfe8ull, 0x0ull);
    {   /* 006e8b85 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b8au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8b8au);
    s3_instruction(c, 0x006e8b8au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8b8a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8b90u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8b90 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8b93u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b94u, 5u, 0xffdad7e2e8ull, 0x0ull);
    {   /* 006e8b94 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8b99u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8b99u);
    s3_instruction(c, 0x006e8b99u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8b99 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8b9du, 2u, 0x16aull, 0x0ull);
    {   /* 006e8b9d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8b9fu, 1u, 0x58ull, 0x0ull);
    {   /* 006e8b9f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006e8ba0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8ba0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8ba3u, 6u, 0x7388689ull, 0x0ull);
    wr32((c->r[6] + 0x738u), (uint32_t)(c->r[0]));  /* 006e8ba3 MOV dword ptr [ESI + 0x738],EAX */
    s3_instruction(c, 0x006e8ba9u, 6u, 0x73c8689ull, 0x0ull);
    wr32((c->r[6] + 0x73cu), (uint32_t)(c->r[0]));  /* 006e8ba9 MOV dword ptr [ESI + 0x73c],EAX */
    s3_instruction(c, 0x006e8bafu, 5u, 0xffd4013de8ull, 0x0ull);
    {   /* 006e8baf CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8bb4u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8bb4u);
L_006e8bb4: ;
    s3_instruction(c, 0x006e8bb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8bb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8bb7u, 1u, 0x5full, 0x0ull);
    {   /* 006e8bb7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e8bb8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8bb8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8bbfu, 1u, 0x5eull, 0x0ull);
    {   /* 006e8bbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e8bc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8bc0 LEAVE */
    s3_instruction(c, 0x006e8bc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8bc1 RET */
}
void fn_006e8bc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8bc2u, 5u, 0xaab81cb8ull, 0x0ull);
    c->r[0] = 0xaab81cu;  /* 006e8bc2 MOV EAX,0xaab81c */
    s3_instruction(c, 0x006e8bc7u, 5u, 0x377fcce8ull, 0x0ull);
    {   /* 006e8bc7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8bccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8bccu);
    s3_instruction(c, 0x006e8bccu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006e8bcc SUB ESP,0x14 */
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
    s3_instruction(c, 0x006e8bcfu, 1u, 0x53ull, 0x0ull);
    {   /* 006e8bcf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bd0u, 1u, 0x56ull, 0x0ull);
    {   /* 006e8bd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bd1u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8bd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bd2u, 2u, 0x16aull, 0x0ull);
    {   /* 006e8bd2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e8bd4 MOV ESI,ECX */
    s3_instruction(c, 0x006e8bd6u, 1u, 0x5bull, 0x0ull);
    {   /* 006e8bd6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e8bd7u, 6u, 0xb149e39ull, 0x0ull);
    {   /* 006e8bd7 CMP dword ptr [ESI + 0xb14],EBX */
        uint32_t ad_ = (c->r[6] + 0xb14u);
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
    s3_instruction(c, 0x006e8bddu, 6u, 0xad8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006e8c90; }  /* 006e8bdd JL 0x6e8c90 */
    s3_instruction(c, 0x006e8be3u, 2u, 0xff33ull, 0x0ull);
    {   /* 006e8be3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8be5u, 6u, 0x740be39ull, 0x0ull);
    {   /* 006e8be5 CMP dword ptr [ESI + 0x740],EDI */
        uint32_t ad_ = (c->r[6] + 0x740u);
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
    s3_instruction(c, 0x006e8bebu, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8c67; }  /* 006e8beb JNE 0x6e8c67 */
    s3_instruction(c, 0x006e8bedu, 6u, 0x744be39ull, 0x0ull);
    {   /* 006e8bed CMP dword ptr [ESI + 0x744],EDI */
        uint32_t ad_ = (c->r[6] + 0x744u);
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
    s3_instruction(c, 0x006e8bf3u, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8c67; }  /* 006e8bf3 JNE 0x6e8c67 */
    s3_instruction(c, 0x006e8bf5u, 6u, 0x748be39ull, 0x0ull);
    {   /* 006e8bf5 CMP dword ptr [ESI + 0x748],EDI */
        uint32_t ad_ = (c->r[6] + 0x748u);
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
    s3_instruction(c, 0x006e8bfbu, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8c67; }  /* 006e8bfb JNE 0x6e8c67 */
    s3_instruction(c, 0x006e8bfdu, 1u, 0x57ull, 0x0ull);
    {   /* 006e8bfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bfeu, 1u, 0x57ull, 0x0ull);
    {   /* 006e8bfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8bffu, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 006e8bff LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006e8c02u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8c02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c03u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8c03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c04u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8c04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c05u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8c05 MOV EAX,ESP */
    s3_instruction(c, 0x006e8c07u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8c07 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8c0au, 5u, 0x1cf68ull, 0x0ull);
    {   /* 006e8c0a PUSH 0x1cf */
        uint32_t v_ = 0x1cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c10u, 5u, 0xb5bf0e8ull, 0x0ull);
    {   /* 006e8c10 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c15u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8c15u);
    s3_instruction(c, 0x006e8c15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8c15 MOV ECX,EAX */
    s3_instruction(c, 0x006e8c17u, 5u, 0xffd1d839e8ull, 0x0ull);
    {   /* 006e8c17 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c1cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8c1cu);
    s3_instruction(c, 0x006e8c1cu, 5u, 0x2a9fdce8ull, 0x0ull);
    {   /* 006e8c1c CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c21u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8c21u);
    s3_instruction(c, 0x006e8c21u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8c21 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8c24u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8c24 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8c27u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8c67; }  /* 006e8c27 JNE 0x6e8c67 */
    s3_instruction(c, 0x006e8c29u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8c29 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c2bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8c2b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8c2eu, 5u, 0x3d9be8ull, 0x0ull);
    {   /* 006e8c2e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c33u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8c33u);
    s3_instruction(c, 0x006e8c33u, 2u, 0x366aull, 0x0ull);
    {   /* 006e8c33 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c35u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8c35 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8c38u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e8c38 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e8c3bu, 5u, 0xffd1d909e8ull, 0x0ull);
    {   /* 006e8c3b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c40u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8c40u);
    s3_instruction(c, 0x006e8c40u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8c40 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8c46u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8c46 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8c49u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c4au, 5u, 0xffdad72ce8ull, 0x0ull);
    {   /* 006e8c4a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c4fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8c4fu);
    s3_instruction(c, 0x006e8c4fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8c4f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8c53u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8c53 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8c56u, 6u, 0x7409e89ull, 0x0ull);
    wr32((c->r[6] + 0x740u), (uint32_t)(c->r[3]));  /* 006e8c56 MOV dword ptr [ESI + 0x740],EBX */
    s3_instruction(c, 0x006e8c5cu, 6u, 0x7449e89ull, 0x0ull);
    wr32((c->r[6] + 0x744u), (uint32_t)(c->r[3]));  /* 006e8c5c MOV dword ptr [ESI + 0x744],EBX */
    s3_instruction(c, 0x006e8c62u, 5u, 0xffd4008ae8ull, 0x0ull);
    {   /* 006e8c62 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c67u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8c67u);
L_006e8c67: ;
    s3_instruction(c, 0x006e8c67u, 6u, 0x7489e39ull, 0x0ull);
    {   /* 006e8c67 CMP dword ptr [ESI + 0x748],EBX */
        uint32_t ad_ = (c->r[6] + 0x748u);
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
    s3_instruction(c, 0x006e8c6du, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8c90; }  /* 006e8c6d JNE 0x6e8c90 */
    s3_instruction(c, 0x006e8c6fu, 2u, 0x36aull, 0x0ull);
    {   /* 006e8c6f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c71u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8c71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c72u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8c72 MOV EAX,ESP */
    s3_instruction(c, 0x006e8c74u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8c74 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8c77u, 5u, 0x1cd68ull, 0x0ull);
    {   /* 006e8c77 PUSH 0x1cd */
        uint32_t v_ = 0x1cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8c7du, 5u, 0xb5b83e8ull, 0x0ull);
    {   /* 006e8c7d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c82u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8c82u);
    s3_instruction(c, 0x006e8c82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8c82 MOV ECX,EAX */
    s3_instruction(c, 0x006e8c84u, 5u, 0xffd1d5ede8ull, 0x0ull);
    {   /* 006e8c84 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c89u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006e8c89u);
    s3_instruction(c, 0x006e8c89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e8c89 MOV ECX,ESI */
    s3_instruction(c, 0x006e8c8bu, 5u, 0xfff76833e8ull, 0x0ull);
    {   /* 006e8c8b CALL 0x65f4c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8c90u);
        recomp_call(c, 0x65f4c3u);
    }
    s3_verify_return(c, 0x006e8c90u);
L_006e8c90: ;
    s3_instruction(c, 0x006e8c90u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8c90 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8c93u, 1u, 0x5full, 0x0ull);
    {   /* 006e8c93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e8c94u, 1u, 0x5eull, 0x0ull);
    {   /* 006e8c94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e8c95u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8c95 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8c9cu, 1u, 0x5bull, 0x0ull);
    {   /* 006e8c9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e8c9du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8c9d LEAVE */
    s3_instruction(c, 0x006e8c9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8c9e RET */
}
void fn_006e8c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8c9fu, 5u, 0xaab830b8ull, 0x0ull);
    c->r[0] = 0xaab830u;  /* 006e8c9f MOV EAX,0xaab830 */
    s3_instruction(c, 0x006e8ca4u, 5u, 0x377eefe8ull, 0x0ull);
    {   /* 006e8ca4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ca9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8ca9u);
    s3_instruction(c, 0x006e8ca9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006e8ca9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006e8cacu, 7u, 0x1000000d0b983ull, 0x0ull);
    {   /* 006e8cac CMP dword ptr [ECX + 0xd0],0x1 */
        uint32_t ad_ = (c->r[1] + 0xd0u);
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
    s3_instruction(c, 0x006e8cb3u, 2u, 0x337cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006e8ce8; }  /* 006e8cb3 JL 0x6e8ce8 */
    s3_instruction(c, 0x006e8cb5u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8cb5 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8cb7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8cb7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8cbau, 5u, 0x3d0fe8ull, 0x0ull);
    {   /* 006e8cba CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8cbfu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8cbfu);
    s3_instruction(c, 0x006e8cbfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006e8cbf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8cc3u, 2u, 0x3d6aull, 0x0ull);
    {   /* 006e8cc3 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8cc5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8cc5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8cc8u, 5u, 0xffd1d87ce8ull, 0x0ull);
    {   /* 006e8cc8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ccdu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8ccdu);
    s3_instruction(c, 0x006e8ccdu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8ccd MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8cd3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006e8cd3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8cd6u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8cd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8cd7u, 5u, 0xffdad69fe8ull, 0x0ull);
    {   /* 006e8cd7 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8cdcu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8cdcu);
    s3_instruction(c, 0x006e8cdcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8cdc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8ce0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006e8ce0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006e8ce3u, 5u, 0xffd40009e8ull, 0x0ull);
    {   /* 006e8ce3 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ce8u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8ce8u);
L_006e8ce8: ;
    s3_instruction(c, 0x006e8ce8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8ce8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8cebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8ceb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8cf2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8cf2 LEAVE */
    s3_instruction(c, 0x006e8cf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8cf3 RET */
}
void fn_006e8cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8cf4u, 5u, 0xaab854b8ull, 0x0ull);
    c->r[0] = 0xaab854u;  /* 006e8cf4 MOV EAX,0xaab854 */
    s3_instruction(c, 0x006e8cf9u, 5u, 0x377e9ae8ull, 0x0ull);
    {   /* 006e8cf9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8cfeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8cfeu);
    s3_instruction(c, 0x006e8cfeu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006e8cfe SUB ESP,0x14 */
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
    s3_instruction(c, 0x006e8d01u, 7u, 0xae4b983ull, 0x0ull);
    {   /* 006e8d01 CMP dword ptr [ECX + 0xae4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xae4u);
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
    s3_instruction(c, 0x006e8d08u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8d08 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d0au, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8d3a; }  /* 006e8d0a JNE 0x6e8d3a */
    s3_instruction(c, 0x006e8d0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8d0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d0fu, 5u, 0x3cbae8ull, 0x0ull);
    {   /* 006e8d0f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d14u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8d14u);
    s3_instruction(c, 0x006e8d14u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006e8d14 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8d18u, 2u, 0x3a6aull, 0x0ull);
    {   /* 006e8d18 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d1au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8d1a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d1du, 5u, 0xffd1d827e8ull, 0x0ull);
    {   /* 006e8d1d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d22u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8d22u);
    s3_instruction(c, 0x006e8d22u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8d22 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8d28u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8d28 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d2bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8d2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d2cu, 5u, 0xffdad64ae8ull, 0x0ull);
    {   /* 006e8d2c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d31u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8d31u);
    s3_instruction(c, 0x006e8d31u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8d31 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8d35u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8d35 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8d38u, 2u, 0x2febull, 0x0ull);
    goto L_006e8d69;  /* 006e8d38 JMP 0x6e8d69 */
L_006e8d3a: ;
    s3_instruction(c, 0x006e8d3au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8d3a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d3du, 5u, 0x3c8ce8ull, 0x0ull);
    {   /* 006e8d3d CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d42u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8d42u);
    s3_instruction(c, 0x006e8d42u, 2u, 0x3b6aull, 0x0ull);
    {   /* 006e8d42 PUSH 0x3b */
        uint32_t v_ = 0x3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8d44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d47u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006e8d47 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006e8d4eu, 5u, 0xffd1d7f6e8ull, 0x0ull);
    {   /* 006e8d4e CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d53u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8d53u);
    s3_instruction(c, 0x006e8d53u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8d53 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8d59u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8d59 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d5du, 5u, 0xffdad619e8ull, 0x0ull);
    {   /* 006e8d5d CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d62u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8d62u);
    s3_instruction(c, 0x006e8d62u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8d62 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8d66u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8d66 LEA ECX,dword ptr [EBP + -0x1c] */
L_006e8d69: ;
    s3_instruction(c, 0x006e8d69u, 5u, 0xffd3ff83e8ull, 0x0ull);
    {   /* 006e8d69 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d6eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8d6eu);
    s3_instruction(c, 0x006e8d6eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006e8d6e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e8d71u, 5u, 0x61c68ull, 0x0ull);
    {   /* 006e8d71 PUSH 0x61c */
        uint32_t v_ = 0x61cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d76u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d77u, 5u, 0xb5a89e8ull, 0x0ull);
    {   /* 006e8d77 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d7cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8d7cu);
    s3_instruction(c, 0x006e8d7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8d7c MOV ECX,EAX */
    s3_instruction(c, 0x006e8d7eu, 5u, 0xffd1d4f3e8ull, 0x0ull);
    {   /* 006e8d7e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d83u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006e8d83u);
    s3_instruction(c, 0x006e8d83u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006e8d83 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006e8d85u, 2u, 0x646aull, 0x0ull);
    {   /* 006e8d85 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d87u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8d88u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006e8d88 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006e8d8fu, 5u, 0x2a0c81e8ull, 0x0ull);
    {   /* 006e8d8f CALL 0x989a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8d94u);
        recomp_call(c, 0x989a15u);
    }
    s3_verify_return(c, 0x006e8d94u);
    s3_instruction(c, 0x006e8d94u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8d94 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8d98u, 1u, 0x59ull, 0x0ull);
    {   /* 006e8d98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e8d99u, 1u, 0x59ull, 0x0ull);
    {   /* 006e8d99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006e8d9au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006e8d9a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006e8d9du, 5u, 0xffd198bce8ull, 0x0ull);
    {   /* 006e8d9d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8da2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006e8da2u);
    s3_instruction(c, 0x006e8da2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8da2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8da5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8da5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8dacu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8dac LEAVE */
    s3_instruction(c, 0x006e8dadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8dad RET */
}
void fn_006e8dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8daeu, 5u, 0xaab868b8ull, 0x0ull);
    c->r[0] = 0xaab868u;  /* 006e8dae MOV EAX,0xaab868 */
    s3_instruction(c, 0x006e8db3u, 5u, 0x377de0e8ull, 0x0ull);
    {   /* 006e8db3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8db8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8db8u);
    s3_instruction(c, 0x006e8db8u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006e8db8 SUB ESP,0x14 */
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
    s3_instruction(c, 0x006e8dbbu, 2u, 0x6aull, 0x0ull);
    {   /* 006e8dbb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dbdu, 2u, 0x6aull, 0x0ull);
    {   /* 006e8dbd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dbfu, 3u, 0x74c183ull, 0x0ull);
    {   /* 006e8dbf ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x006e8dc2u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8dc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dc3u, 2u, 0x6aull, 0x0ull);
    {   /* 006e8dc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dc5u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8dc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dc6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8dc6 MOV EAX,ESP */
    s3_instruction(c, 0x006e8dc8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8dc8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8dcbu, 5u, 0x1c968ull, 0x0ull);
    {   /* 006e8dcb PUSH 0x1c9 */
        uint32_t v_ = 0x1c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dd1u, 5u, 0xb5a2fe8ull, 0x0ull);
    {   /* 006e8dd1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8dd6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8dd6u);
    s3_instruction(c, 0x006e8dd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8dd6 MOV ECX,EAX */
    s3_instruction(c, 0x006e8dd8u, 5u, 0xffd1d678e8ull, 0x0ull);
    {   /* 006e8dd8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8dddu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8dddu);
    s3_instruction(c, 0x006e8dddu, 5u, 0x2a9e1be8ull, 0x0ull);
    {   /* 006e8ddd CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8de2u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8de2u);
    s3_instruction(c, 0x006e8de2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8de2 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8de5u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8de5 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8de8u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8e1d; }  /* 006e8de8 JNE 0x6e8e1d */
    s3_instruction(c, 0x006e8deau, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8dea PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8decu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8dec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8defu, 5u, 0x3bdae8ull, 0x0ull);
    {   /* 006e8def CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8df4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8df4u);
    s3_instruction(c, 0x006e8df4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006e8df4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8df8u, 2u, 0x3c6aull, 0x0ull);
    {   /* 006e8df8 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8dfau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8dfa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8dfdu, 5u, 0xffd1d747e8ull, 0x0ull);
    {   /* 006e8dfd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e02u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8e02u);
    s3_instruction(c, 0x006e8e02u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8e02 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8e08u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8e08 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8e0bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8e0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e0cu, 5u, 0xffdad56ae8ull, 0x0ull);
    {   /* 006e8e0c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e11u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8e11u);
    s3_instruction(c, 0x006e8e11u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8e11 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8e15u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8e15 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8e18u, 5u, 0xffd3fed4e8ull, 0x0ull);
    {   /* 006e8e18 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e1du);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8e1du);
L_006e8e1d: ;
    s3_instruction(c, 0x006e8e1du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8e1d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8e20u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8e20 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8e27u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8e27 LEAVE */
    s3_instruction(c, 0x006e8e28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8e28 RET */
}
void fn_006e8e29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006e8e29u, 5u, 0xaab88cb8ull, 0x0ull);
    c->r[0] = 0xaab88cu;  /* 006e8e29 MOV EAX,0xaab88c */
    s3_instruction(c, 0x006e8e2eu, 5u, 0x377d65e8ull, 0x0ull);
    {   /* 006e8e2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006e8e33u);
    s3_instruction(c, 0x006e8e33u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 006e8e33 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x006e8e36u, 1u, 0x53ull, 0x0ull);
    {   /* 006e8e36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e37u, 1u, 0x56ull, 0x0ull);
    {   /* 006e8e37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e38u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8e38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e39u, 2u, 0x16aull, 0x0ull);
    {   /* 006e8e39 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e3bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006e8e3b MOV ESI,ECX */
    s3_instruction(c, 0x006e8e3du, 1u, 0x5bull, 0x0ull);
    {   /* 006e8e3d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e8e3eu, 6u, 0xadc9e39ull, 0x0ull);
    {   /* 006e8e3e CMP dword ptr [ESI + 0xadc],EBX */
        uint32_t ad_ = (c->r[6] + 0xadcu);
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
    s3_instruction(c, 0x006e8e44u, 6u, 0xcd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8f17; }  /* 006e8e44 JNE 0x6e8f17 */
    s3_instruction(c, 0x006e8e4au, 2u, 0xff33ull, 0x0ull);
    {   /* 006e8e4a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8e4cu, 6u, 0xae0be39ull, 0x0ull);
    {   /* 006e8e4c CMP dword ptr [ESI + 0xae0],EDI */
        uint32_t ad_ = (c->r[6] + 0xae0u);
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
    s3_instruction(c, 0x006e8e52u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8e52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e53u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8e53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e54u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 006e8e54 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006e8e57u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e58u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8e58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e59u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8e59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e5au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8e5a MOV EAX,ESP */
    s3_instruction(c, 0x006e8e5cu, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8ebc; }  /* 006e8e5c JNE 0x6e8ebc */
    s3_instruction(c, 0x006e8e5eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8e5e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8e61u, 5u, 0x1d168ull, 0x0ull);
    {   /* 006e8e61 PUSH 0x1d1 */
        uint32_t v_ = 0x1d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e66u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e67u, 5u, 0xb5999e8ull, 0x0ull);
    {   /* 006e8e67 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e6cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8e6cu);
    s3_instruction(c, 0x006e8e6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8e6c MOV ECX,EAX */
    s3_instruction(c, 0x006e8e6eu, 5u, 0xffd1d5e2e8ull, 0x0ull);
    {   /* 006e8e6e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e73u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8e73u);
    s3_instruction(c, 0x006e8e73u, 5u, 0x2a9d85e8ull, 0x0ull);
    {   /* 006e8e73 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e78u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8e78u);
    s3_instruction(c, 0x006e8e78u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8e78 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8e7bu, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8e7b CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8e7eu, 6u, 0xfe850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8f82; }  /* 006e8e7e JNE 0x6e8f82 */
    s3_instruction(c, 0x006e8e84u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8e84 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e86u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8e86 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8e89u, 5u, 0x3b40e8ull, 0x0ull);
    {   /* 006e8e89 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e8eu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8e8eu);
    s3_instruction(c, 0x006e8e8eu, 2u, 0x386aull, 0x0ull);
    {   /* 006e8e8e PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8e90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8e90 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8e93u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e8e93 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e8e96u, 5u, 0xffd1d6aee8ull, 0x0ull);
    {   /* 006e8e96 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8e9bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8e9bu);
    s3_instruction(c, 0x006e8e9bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8e9b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8ea1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8ea1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ea5u, 5u, 0xffdad4d1e8ull, 0x0ull);
    {   /* 006e8ea5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8eaau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8eaau);
    s3_instruction(c, 0x006e8eaau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8eaa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8eaeu, 6u, 0xae09e89ull, 0x0ull);
    wr32((c->r[6] + 0xae0u), (uint32_t)(c->r[3]));  /* 006e8eae MOV dword ptr [ESI + 0xae0],EBX */
    s3_instruction(c, 0x006e8eb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8eb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8eb7u, 5u, 0xc1e9ull, 0x0ull);
    goto L_006e8f7d;  /* 006e8eb7 JMP 0x6e8f7d */
L_006e8ebc: ;
    s3_instruction(c, 0x006e8ebcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8ebc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8ebfu, 5u, 0x1d268ull, 0x0ull);
    {   /* 006e8ebf PUSH 0x1d2 */
        uint32_t v_ = 0x1d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ec5u, 5u, 0xb593be8ull, 0x0ull);
    {   /* 006e8ec5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ecau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8ecau);
    s3_instruction(c, 0x006e8ecau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8eca MOV ECX,EAX */
    s3_instruction(c, 0x006e8eccu, 5u, 0xffd1d584e8ull, 0x0ull);
    {   /* 006e8ecc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ed1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8ed1u);
    s3_instruction(c, 0x006e8ed1u, 5u, 0x2a9d27e8ull, 0x0ull);
    {   /* 006e8ed1 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ed6u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8ed6u);
    s3_instruction(c, 0x006e8ed6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8ed6 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8ed9u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8ed9 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8edcu, 6u, 0xa0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8f82; }  /* 006e8edc JNE 0x6e8f82 */
    s3_instruction(c, 0x006e8ee2u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8ee2 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8ee4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8ee4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8ee7u, 5u, 0x3ae2e8ull, 0x0ull);
    {   /* 006e8ee7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8eecu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8eecu);
    s3_instruction(c, 0x006e8eecu, 2u, 0x396aull, 0x0ull);
    {   /* 006e8eec PUSH 0x39 */
        uint32_t v_ = 0x39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8eeeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006e8eee LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8ef1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006e8ef1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006e8ef4u, 5u, 0xffd1d650e8ull, 0x0ull);
    {   /* 006e8ef4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8ef9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8ef9u);
    s3_instruction(c, 0x006e8ef9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8ef9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8effu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006e8eff LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006e8f02u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8f02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f03u, 5u, 0xffdad473e8ull, 0x0ull);
    {   /* 006e8f03 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f08u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8f08u);
    s3_instruction(c, 0x006e8f08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8f08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8f0cu, 6u, 0xae0be89ull, 0x0ull);
    wr32((c->r[6] + 0xae0u), (uint32_t)(c->r[7]));  /* 006e8f0c MOV dword ptr [ESI + 0xae0],EDI */
    s3_instruction(c, 0x006e8f12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006e8f12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006e8f15u, 2u, 0x66ebull, 0x0ull);
    goto L_006e8f7d;  /* 006e8f15 JMP 0x6e8f7d */
L_006e8f17: ;
    s3_instruction(c, 0x006e8f17u, 2u, 0xff33ull, 0x0ull);
    {   /* 006e8f17 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8f19u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8f19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f1au, 1u, 0x57ull, 0x0ull);
    {   /* 006e8f1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f1bu, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 006e8f1b LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x006e8f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f1fu, 1u, 0x57ull, 0x0ull);
    {   /* 006e8f1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f20u, 1u, 0x51ull, 0x0ull);
    {   /* 006e8f20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f21u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006e8f21 MOV EAX,ESP */
    s3_instruction(c, 0x006e8f23u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006e8f23 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006e8f26u, 5u, 0x1d568ull, 0x0ull);
    {   /* 006e8f26 PUSH 0x1d5 */
        uint32_t v_ = 0x1d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 006e8f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f2cu, 5u, 0xb58d4e8ull, 0x0ull);
    {   /* 006e8f2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006e8f31u);
    s3_instruction(c, 0x006e8f31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006e8f31 MOV ECX,EAX */
    s3_instruction(c, 0x006e8f33u, 5u, 0xffd1d51de8ull, 0x0ull);
    {   /* 006e8f33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006e8f38u);
    s3_instruction(c, 0x006e8f38u, 5u, 0x2a9cc0e8ull, 0x0ull);
    {   /* 006e8f38 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f3du);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x006e8f3du);
    s3_instruction(c, 0x006e8f3du, 3u, 0x14c483ull, 0x0ull);
    {   /* 006e8f3d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006e8f40u, 3u, 0x6f883ull, 0x0ull);
    {   /* 006e8f40 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8f43u, 2u, 0x3d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006e8f82; }  /* 006e8f43 JNE 0x6e8f82 */
    s3_instruction(c, 0x006e8f45u, 2u, 0x7b6aull, 0x0ull);
    {   /* 006e8f45 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f47u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e8f47 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e8f4au, 5u, 0x3a7fe8ull, 0x0ull);
    {   /* 006e8f4a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f4fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006e8f4fu);
    s3_instruction(c, 0x006e8f4fu, 2u, 0x26aull, 0x0ull);
    {   /* 006e8f4f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f51u, 1u, 0x5full, 0x0ull);
    {   /* 006e8f51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e8f52u, 2u, 0xa6aull, 0x0ull);
    {   /* 006e8f52 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f54u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006e8f54 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e8f57u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006e8f57 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006e8f5au, 5u, 0xffd1d5eae8ull, 0x0ull);
    {   /* 006e8f5a CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f5fu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006e8f5fu);
    s3_instruction(c, 0x006e8f5fu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006e8f5f MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006e8f65u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006e8f65 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006e8f68u, 1u, 0x50ull, 0x0ull);
    {   /* 006e8f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f69u, 5u, 0xffdad40de8ull, 0x0ull);
    {   /* 006e8f69 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f6eu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006e8f6eu);
    s3_instruction(c, 0x006e8f6eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006e8f6e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006e8f70u, 1u, 0x57ull, 0x0ull);
    {   /* 006e8f70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006e8f71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006e8f71 MOV ECX,ESI */
    s3_instruction(c, 0x006e8f73u, 3u, 0x3450ffull, 0x0ull);
    {   /* 006e8f73 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006e8f76u);
    s3_instruction(c, 0x006e8f76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006e8f76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006e8f7au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006e8f7a LEA ECX,dword ptr [EBP + -0x2c] */
L_006e8f7d: ;
    s3_instruction(c, 0x006e8f7du, 5u, 0xffd3fd6fe8ull, 0x0ull);
    {   /* 006e8f7d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6e8f82u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006e8f82u);
L_006e8f82: ;
    s3_instruction(c, 0x006e8f82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006e8f82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006e8f85u, 1u, 0x5full, 0x0ull);
    {   /* 006e8f85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006e8f86u, 1u, 0x5eull, 0x0ull);
    {   /* 006e8f86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006e8f87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006e8f87 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006e8f8eu, 1u, 0x5bull, 0x0ull);
    {   /* 006e8f8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006e8f8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006e8f8f LEAVE */
    s3_instruction(c, 0x006e8f90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006e8f90 RET */
}
