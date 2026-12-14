#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00704d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704d5du, 5u, 0xaadad0b8ull, 0x0ull);
    c->r[0] = 0xaadad0u;  /* 00704d5d MOV EAX,0xaadad0 */
    s3_instruction(c, 0x00704d62u, 5u, 0x35be31e8ull, 0x0ull);
    {   /* 00704d62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x704d67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00704d67u);
    s3_instruction(c, 0x00704d67u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00704d67 SUB ESP,0x24 */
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
    s3_instruction(c, 0x00704d6au, 1u, 0x53ull, 0x0ull);
    {   /* 00704d6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704d6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00704d6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704d6cu, 1u, 0x57ull, 0x0ull);
    {   /* 00704d6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704d6du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00704d6d MOV EDI,ECX */
    s3_instruction(c, 0x00704d6fu, 6u, 0xf8878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xf8u));  /* 00704d6f MOV EAX,dword ptr [EDI + 0xf8] */
    s3_instruction(c, 0x00704d75u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00704d75 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704d77u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00704d77 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00704d7au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00704d7a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00704d7du, 6u, 0x2808f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00705003; }  /* 00704d7d JG 0x705003 */
    s3_instruction(c, 0x00704d83u, 6u, 0xb49f39ull, 0x0ull);
    {   /* 00704d83 CMP dword ptr [EDI + 0xb4],EBX */
        uint32_t ad_ = (c->r[7] + 0xb4u);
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
    s3_instruction(c, 0x00704d89u, 6u, 0x274850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00705003; }  /* 00704d89 JNE 0x705003 */
    s3_instruction(c, 0x00704d8fu, 10u, 0x1f4000000b8bf81ull, 0x0ull);
    {   /* 00704d8f CMP dword ptr [EDI + 0xb8],0x1f4 */
        uint32_t ad_ = (c->r[7] + 0xb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704d99u, 6u, 0x2648c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00705003; }  /* 00704d99 JL 0x705003 */
    s3_instruction(c, 0x00704d9fu, 6u, 0x948f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x94u));  /* 00704d9f MOV ECX,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x00704da5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00704da5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00704da7u, 6u, 0x94b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x94u);  /* 00704da7 LEA ESI,dword ptr [EDI + 0x94] */
    s3_instruction(c, 0x00704dadu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00704dad CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x704db0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704db0u);
    s3_instruction(c, 0x00704db0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704db0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704db2u, 6u, 0x24b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00705003; }  /* 00704db2 JE 0x705003 */
    s3_instruction(c, 0x00704db8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704db8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704dbau, 6u, 0x56c9839ull, 0x0ull);
    {   /* 00704dba CMP dword ptr [EAX + 0x56c],EBX */
        uint32_t ad_ = (c->r[0] + 0x56cu);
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
    s3_instruction(c, 0x00704dc0u, 6u, 0x23d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00705003; }  /* 00704dc0 JG 0x705003 */
    s3_instruction(c, 0x00704dc6u, 1u, 0x53ull, 0x0ull);
    {   /* 00704dc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00704dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704dc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704dc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704dcbu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00704dcb MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00704dceu, 5u, 0xffd6f641e8ull, 0x0ull);
    {   /* 00704dce CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x704dd3u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00704dd3u);
    s3_instruction(c, 0x00704dd3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704dd3 MOV ECX,EAX */
    s3_instruction(c, 0x00704dd5u, 5u, 0xffd6f6efe8ull, 0x0ull);
    {   /* 00704dd5 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704ddau);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00704ddau);
    s3_instruction(c, 0x00704ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00704dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ddbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704ddb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704ddeu, 5u, 0xffd133e6e8ull, 0x0ull);
    {   /* 00704dde CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704de3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00704de3u);
    s3_instruction(c, 0x00704de3u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 00704de3 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00704de9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00704de9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00704decu, 6u, 0x98b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x98u);  /* 00704dec LEA ESI,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x00704df2u, 1u, 0x50ull, 0x0ull);
    {   /* 00704df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704df3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704df3 MOV ECX,ESI */
    s3_instruction(c, 0x00704df5u, 5u, 0xffd6f53ae8ull, 0x0ull);
    {   /* 00704df5 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x704dfau);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00704dfau);
    s3_instruction(c, 0x00704dfau, 2u, 0xc085ull, 0x0ull);
    {   /* 00704dfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704dfcu, 6u, 0xf9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00704efb; }  /* 00704dfc JNE 0x704efb */
    s3_instruction(c, 0x00704e02u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00704e02 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704e05u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704e05 CMP EAX,EBX */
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
    s3_instruction(c, 0x00704e07u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704e0e; }  /* 00704e07 JE 0x704e0e */
    s3_instruction(c, 0x00704e09u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00704e09 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704e0cu, 2u, 0x2ebull, 0x0ull);
    goto L_00704e10;  /* 00704e0c JMP 0x704e10 */
L_00704e0e: ;
    s3_instruction(c, 0x00704e0eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00704e0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704e10: ;
    s3_instruction(c, 0x00704e10u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704e10 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704e12u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704e12 CMP EAX,EBX */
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
    s3_instruction(c, 0x00704e14u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704e1b; }  /* 00704e14 JE 0x704e1b */
    s3_instruction(c, 0x00704e16u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704e16 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704e19u, 2u, 0x2ebull, 0x0ull);
    goto L_00704e1d;  /* 00704e19 JMP 0x704e1d */
L_00704e1b: ;
    s3_instruction(c, 0x00704e1bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00704e1b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704e1d: ;
    s3_instruction(c, 0x00704e1du, 2u, 0xc83bull, 0x0ull);
    {   /* 00704e1d CMP ECX,EAX */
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
    s3_instruction(c, 0x00704e1fu, 6u, 0xd68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00704efb; }  /* 00704e1f JLE 0x704efb */
    s3_instruction(c, 0x00704e25u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704e25 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704e27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704e27 CMP EAX,EBX */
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
    s3_instruction(c, 0x00704e29u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704e30; }  /* 00704e29 JE 0x704e30 */
    s3_instruction(c, 0x00704e2bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704e2b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704e2eu, 2u, 0x2ebull, 0x0ull);
    goto L_00704e32;  /* 00704e2e JMP 0x704e32 */
L_00704e30: ;
    s3_instruction(c, 0x00704e30u, 2u, 0xc033ull, 0x0ull);
    {   /* 00704e30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704e32: ;
    s3_instruction(c, 0x00704e32u, 1u, 0x50ull, 0x0ull);
    {   /* 00704e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e33u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00704e33 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00704e36u, 1u, 0x50ull, 0x0ull);
    {   /* 00704e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e37u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704e37 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704e3au, 5u, 0xffd6e960e8ull, 0x0ull);
    {   /* 00704e3a CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x704e3fu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00704e3fu);
    s3_instruction(c, 0x00704e3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00704e3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704e40 MOV ECX,EAX */
    s3_instruction(c, 0x00704e42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00704e42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00704e46u, 5u, 0xffd6f4e9e8ull, 0x0ull);
    {   /* 00704e46 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x704e4bu);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00704e4bu);
    s3_instruction(c, 0x00704e4bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00704e4b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00704e4eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00704e4e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00704e51u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00704e51 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00704e54u, 5u, 0xffd01486e8ull, 0x0ull);
    {   /* 00704e54 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x704e59u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00704e59u);
    s3_instruction(c, 0x00704e59u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00704e59 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00704e5cu, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704efb; }  /* 00704e5c JE 0x704efb */
    s3_instruction(c, 0x00704e62u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00704e62 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00704e64u, 2u, 0xf33bull, 0x0ull);
    {   /* 00704e64 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704e66u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704e6d; }  /* 00704e66 JE 0x704e6d */
    s3_instruction(c, 0x00704e68u, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 00704e68 MOV ESI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00704e6bu, 2u, 0x2ebull, 0x0ull);
    goto L_00704e6f;  /* 00704e6b JMP 0x704e6f */
L_00704e6d: ;
    s3_instruction(c, 0x00704e6du, 2u, 0xf633ull, 0x0ull);
    {   /* 00704e6d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704e6f: ;
    s3_instruction(c, 0x00704e6fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00704e6f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e71u, 1u, 0x56ull, 0x0ull);
    {   /* 00704e71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e72u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00704e72 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00704e75u, 1u, 0x50ull, 0x0ull);
    {   /* 00704e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e76u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704e76 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704e79u, 5u, 0xffd6e904e8ull, 0x0ull);
    {   /* 00704e79 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x704e7eu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x00704e7eu);
    s3_instruction(c, 0x00704e7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00704e7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e7fu, 1u, 0x53ull, 0x0ull);
    {   /* 00704e7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704e80 MOV ECX,EAX */
    s3_instruction(c, 0x00704e82u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00704e82 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00704e86u, 5u, 0xffd6f589e8ull, 0x0ull);
    {   /* 00704e86 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x704e8bu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00704e8bu);
    s3_instruction(c, 0x00704e8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704e8b MOV ECX,EAX */
    s3_instruction(c, 0x00704e8du, 5u, 0xffd6f637e8ull, 0x0ull);
    {   /* 00704e8d CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704e92u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00704e92u);
    s3_instruction(c, 0x00704e92u, 1u, 0x50ull, 0x0ull);
    {   /* 00704e92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704e93u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704e93 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704e96u, 5u, 0xffd1332ee8ull, 0x0ull);
    {   /* 00704e96 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704e9bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00704e9bu);
    s3_instruction(c, 0x00704e9bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00704e9b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00704e9eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00704e9e LEA ECX,dword ptr [EBP + -0x1c] */
L_00704ea1: ;
    s3_instruction(c, 0x00704ea1u, 5u, 0xffd01439e8ull, 0x0ull);
    {   /* 00704ea1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x704ea6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00704ea6u);
    s3_instruction(c, 0x00704ea6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00704ea6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704ea9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704ea9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00704eabu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ef4; }  /* 00704eab JE 0x704ef4 */
    s3_instruction(c, 0x00704eadu, 2u, 0x8aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00704ead MOV AL,byte ptr [EAX] */
    s3_instruction(c, 0x00704eafu, 2u, 0xc33aull, 0x0ull);
    {   /* 00704eaf CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704eb1u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ef4; }  /* 00704eb1 JE 0x704ef4 */
    s3_instruction(c, 0x00704eb3u, 2u, 0x213cull, 0x0ull);
    {   /* 00704eb3 CMP AL,0x21 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704eb5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ebf; }  /* 00704eb5 JE 0x704ebf */
    s3_instruction(c, 0x00704eb7u, 2u, 0x2c3cull, 0x0ull);
    {   /* 00704eb7 CMP AL,0x2c */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704eb9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ebf; }  /* 00704eb9 JE 0x704ebf */
    s3_instruction(c, 0x00704ebbu, 2u, 0x7e3cull, 0x0ull);
    {   /* 00704ebb CMP AL,0x7e */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704ebdu, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704ef4; }  /* 00704ebd JNE 0x704ef4 */
L_00704ebf: ;
    s3_instruction(c, 0x00704ebfu, 2u, 0xff6aull, 0x0ull);
    {   /* 00704ebf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ec1u, 2u, 0x16aull, 0x0ull);
    {   /* 00704ec1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ec3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00704ec3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00704ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00704ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ec7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704ec7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704ecau, 5u, 0xffd6e8b3e8ull, 0x0ull);
    {   /* 00704eca CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x704ecfu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x00704ecfu);
    s3_instruction(c, 0x00704ecfu, 1u, 0x53ull, 0x0ull);
    {   /* 00704ecf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ed0u, 1u, 0x53ull, 0x0ull);
    {   /* 00704ed0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ed1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704ed1 MOV ECX,EAX */
    s3_instruction(c, 0x00704ed3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00704ed3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00704ed7u, 5u, 0xffd6f538e8ull, 0x0ull);
    {   /* 00704ed7 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x704edcu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x00704edcu);
    s3_instruction(c, 0x00704edcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00704edc MOV ECX,EAX */
    s3_instruction(c, 0x00704edeu, 5u, 0xffd6f5e6e8ull, 0x0ull);
    {   /* 00704ede CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704ee3u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x00704ee3u);
    s3_instruction(c, 0x00704ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00704ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ee4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704ee4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704ee7u, 5u, 0xffd132dde8ull, 0x0ull);
    {   /* 00704ee7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x704eecu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00704eecu);
    s3_instruction(c, 0x00704eecu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00704eec MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00704eefu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00704eef LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00704ef2u, 2u, 0xadebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00704ea1;  /* 00704ef2 JMP 0x704ea1 */
L_00704ef4: ;
    s3_instruction(c, 0x00704ef4u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 00704ef4 MOV dword ptr [EBP + -0x1c],0x1 */
L_00704efb: ;
    s3_instruction(c, 0x00704efbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00704efb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00704efeu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00704efe MOV dword ptr [EBP + -0x18],EBX */
L_00704f01: ;
    s3_instruction(c, 0x00704f01u, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 00704f01 MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00704f07u, 3u, 0x44488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x44u));  /* 00704f07 MOV ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00704f0au, 2u, 0xcb3bull, 0x0ull);
    {   /* 00704f0a CMP ECX,EBX */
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
    s3_instruction(c, 0x00704f0cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704f12; }  /* 00704f0c JNE 0x704f12 */
    s3_instruction(c, 0x00704f0eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00704f0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f10u, 2u, 0x3ebull, 0x0ull);
    goto L_00704f15;  /* 00704f10 JMP 0x704f15 */
L_00704f12: ;
    s3_instruction(c, 0x00704f12u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00704f12 MOV ECX,dword ptr [ECX + -0x4] */
L_00704f15: ;
    s3_instruction(c, 0x00704f15u, 3u, 0xf04d39ull, 0x0ull);
    {   /* 00704f15 CMP dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00704f18u, 2u, 0x617dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00704f7b; }  /* 00704f18 JGE 0x704f7b */
    s3_instruction(c, 0x00704f1au, 3u, 0x44708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x44u));  /* 00704f1a MOV ESI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00704f1du, 3u, 0xe87503ull, 0x0ull);
    {   /* 00704f1d ADD ESI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x00704f20u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704f20 MOV ECX,EDI */
    s3_instruction(c, 0x00704f22u, 5u, 0xffffec42e8ull, 0x0ull);
    {   /* 00704f22 CALL 0x703b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x704f27u);
        recomp_call(c, 0x703b69u);
    }
    s3_verify_return(c, 0x00704f27u);
    s3_instruction(c, 0x00704f27u, 2u, 0x63bull, 0x0ull);
    {   /* 00704f27 CMP EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f29u, 2u, 0x477cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00704f72; }  /* 00704f29 JL 0x704f72 */
    s3_instruction(c, 0x00704f2bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704f2b MOV ECX,EDI */
    s3_instruction(c, 0x00704f2du, 5u, 0xffffec37e8ull, 0x0ull);
    {   /* 00704f2d CALL 0x703b69 */
        c->r[4] -= 4; wr32(c->r[4], 0x704f32u);
        recomp_call(c, 0x703b69u);
    }
    s3_verify_return(c, 0x00704f32u);
    s3_instruction(c, 0x00704f32u, 3u, 0x44639ull, 0x0ull);
    {   /* 00704f32 CMP dword ptr [ESI + 0x4],EAX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00704f35u, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00704f72; }  /* 00704f35 JL 0x704f72 */
    s3_instruction(c, 0x00704f37u, 2u, 0xc933ull, 0x0ull);
    {   /* 00704f37 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f39u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00704f39 MOV dword ptr [EBP + -0x14],ECX */
L_00704f3c: ;
    s3_instruction(c, 0x00704f3cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00704f3c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00704f3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00704f3f CMP EAX,EBX */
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
    s3_instruction(c, 0x00704f41u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704f66; }  /* 00704f41 JE 0x704f66 */
    s3_instruction(c, 0x00704f43u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00704f43 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f46u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00704f66; }  /* 00704f46 JAE 0x704f66 */
    s3_instruction(c, 0x00704f48u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00704f48 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00704f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704f4cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00704f4c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00704f4fu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00704f4f LEA ECX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00704f52u, 5u, 0xffd6f3dde8ull, 0x0ull);
    {   /* 00704f52 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x704f57u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00704f57u);
    s3_instruction(c, 0x00704f57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704f57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f59u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704f63; }  /* 00704f59 JNE 0x704f63 */
    s3_instruction(c, 0x00704f5bu, 3u, 0xec45ffull, 0x0ull);
    {   /* 00704f5b INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00704f5eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00704f5e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704f61u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00704f3c;  /* 00704f61 JMP 0x704f3c */
L_00704f63: ;
    s3_instruction(c, 0x00704f63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00704f63 MOV ECX,dword ptr [EBP + -0x14] */
L_00704f66: ;
    s3_instruction(c, 0x00704f66u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 00704f66 MOV ESI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00704f69u, 2u, 0xf33bull, 0x0ull);
    {   /* 00704f69 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f6bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704f72; }  /* 00704f6b JE 0x704f72 */
    s3_instruction(c, 0x00704f6du, 3u, 0xfc4e3bull, 0x0ull);
    {   /* 00704f6d CMP ECX,dword ptr [ESI + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f70u, 2u, 0x972ull, 0x0ull);
    if (c->eflags_cf) { goto L_00704f7b; }  /* 00704f70 JB 0x704f7b */
L_00704f72: ;
    s3_instruction(c, 0x00704f72u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00704f72 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00704f75u, 4u, 0x1ce84583ull, 0x0ull);
    {   /* 00704f75 ADD dword ptr [EBP + -0x18],0x1c */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    s3_instruction(c, 0x00704f79u, 2u, 0x86ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00704f01;  /* 00704f79 JMP 0x704f01 */
L_00704f7b: ;
    s3_instruction(c, 0x00704f7bu, 6u, 0x88878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x88u));  /* 00704f7b MOV EAX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x00704f81u, 3u, 0x44c083ull, 0x0ull);
    {   /* 00704f81 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x00704f84u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00704f84 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00704f86u, 2u, 0xc33bull, 0x0ull);
    {   /* 00704f86 CMP EAX,EBX */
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
    s3_instruction(c, 0x00704f88u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704f8e; }  /* 00704f88 JNE 0x704f8e */
    s3_instruction(c, 0x00704f8au, 2u, 0xc033ull, 0x0ull);
    {   /* 00704f8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704f8cu, 2u, 0x3ebull, 0x0ull);
    goto L_00704f91;  /* 00704f8c JMP 0x704f91 */
L_00704f8e: ;
    s3_instruction(c, 0x00704f8eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704f8e MOV EAX,dword ptr [EAX + -0x4] */
L_00704f91: ;
    s3_instruction(c, 0x00704f91u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00704f91 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00704f94u, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ff3; }  /* 00704f94 JE 0x704ff3 */
    s3_instruction(c, 0x00704f96u, 5u, 0xa968ull, 0x0ull);
    {   /* 00704f96 PUSH 0xa9 */
        uint32_t v_ = 0xa9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704f9bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00704f9b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00704f9eu, 5u, 0xfffe7a2be8ull, 0x0ull);
    {   /* 00704f9e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x704fa3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00704fa3u);
    s3_instruction(c, 0x00704fa3u, 2u, 0x86aull, 0x0ull);
    {   /* 00704fa3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704fa5u, 6u, 0xa0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xa0u);  /* 00704fa5 LEA EAX,dword ptr [EDI + 0xa0] */
    s3_instruction(c, 0x00704fabu, 1u, 0x50ull, 0x0ull);
    {   /* 00704fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704facu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00704fac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00704fafu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00704faf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00704fb3u, 5u, 0xffd67054e8ull, 0x0ull);
    {   /* 00704fb3 CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x704fb8u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00704fb8u);
    s3_instruction(c, 0x00704fb8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00704fb8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704fbbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00704fbb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00704fbeu, 5u, 0xffd01586e8ull, 0x0ull);
    {   /* 00704fbe CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x704fc3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00704fc3u);
    s3_instruction(c, 0x00704fc3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00704fc3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704fc6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00704fc6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00704fc9u, 5u, 0xffd0157be8ull, 0x0ull);
    {   /* 00704fc9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x704fceu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00704fceu);
    s3_instruction(c, 0x00704fceu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00704fce MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00704fd4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00704fd4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00704fd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00704fd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704fd8u, 5u, 0xffd9139ee8ull, 0x0ull);
    {   /* 00704fd8 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x704fddu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00704fddu);
    s3_instruction(c, 0x00704fddu, 2u, 0x16aull, 0x0ull);
    {   /* 00704fdd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704fdfu, 1u, 0x5eull, 0x0ull);
    {   /* 00704fdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704fe0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00704fe0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00704fe3u, 6u, 0xb4b789ull, 0x0ull);
    wr32((c->r[7] + 0xb4u), (uint32_t)(c->r[6]));  /* 00704fe3 MOV dword ptr [EDI + 0xb4],ESI */
    s3_instruction(c, 0x00704fe9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00704fe9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00704fecu, 5u, 0xffd23d00e8ull, 0x0ull);
    {   /* 00704fec CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x704ff1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00704ff1u);
    s3_instruction(c, 0x00704ff1u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00704ff1 MOV EBX,ESI */
L_00704ff3: ;
    s3_instruction(c, 0x00704ff3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00704ff3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704ff7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00704ff7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00704ffau, 5u, 0xffd012e0e8ull, 0x0ull);
    {   /* 00704ffa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x704fffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00704fffu);
    s3_instruction(c, 0x00704fffu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00704fff MOV EAX,EBX */
    s3_instruction(c, 0x00705001u, 2u, 0x17ebull, 0x0ull);
    goto L_0070501a;  /* 00705001 JMP 0x70501a */
L_00705003: ;
    s3_instruction(c, 0x00705003u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00705003 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705006u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705006 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070500au, 2u, 0xc33bull, 0x0ull);
    {   /* 0070500a CMP EAX,EBX */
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
    s3_instruction(c, 0x0070500cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705018; }  /* 0070500c JE 0x705018 */
    s3_instruction(c, 0x0070500eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0070500e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00705011u, 1u, 0x50ull, 0x0ull);
    {   /* 00705011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705012u, 5u, 0xffd23cfce8ull, 0x0ull);
    {   /* 00705012 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x705017u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00705017u);
    s3_instruction(c, 0x00705017u, 1u, 0x59ull, 0x0ull);
    {   /* 00705017 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00705018: ;
    s3_instruction(c, 0x00705018u, 2u, 0xc033ull, 0x0ull);
    {   /* 00705018 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070501a: ;
    s3_instruction(c, 0x0070501au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070501a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070501du, 1u, 0x5full, 0x0ull);
    {   /* 0070501d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070501eu, 1u, 0x5eull, 0x0ull);
    {   /* 0070501e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070501fu, 1u, 0x5bull, 0x0ull);
    {   /* 0070501f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00705020u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00705020 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00705027u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705027 LEAVE */
    s3_instruction(c, 0x00705028u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00705028 RET 0x4 */
}
