#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00936d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00936d99u, 1u, 0x55ull, 0x0ull);
    {   /* 00936d99 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936d9au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00936d9a MOV EBP,ESP */
    s3_instruction(c, 0x00936d9cu, 1u, 0x53ull, 0x0ull);
    {   /* 00936d9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936d9du, 1u, 0x56ull, 0x0ull);
    {   /* 00936d9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936d9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00936d9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936d9fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00936d9f MOV EDI,ECX */
    s3_instruction(c, 0x00936da1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00936da1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936da3u, 6u, 0x1f209f39ull, 0x0ull);
    {   /* 00936da3 CMP dword ptr [EDI + 0x1f20],EBX */
        uint32_t ad_ = (c->r[7] + 0x1f20u);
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
    s3_instruction(c, 0x00936da9u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936dfa; }  /* 00936da9 JE 0x936dfa */
    s3_instruction(c, 0x00936dabu, 6u, 0x84b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x84u);  /* 00936dab LEA ESI,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x00936db1u, 1u, 0x53ull, 0x0ull);
    {   /* 00936db1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936db2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00936db2 MOV ECX,ESI */
    s3_instruction(c, 0x00936db4u, 5u, 0xffb1b093e8ull, 0x0ull);
    {   /* 00936db4 CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x936db9u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x00936db9u);
    s3_instruction(c, 0x00936db9u, 3u, 0x24f883ull, 0x0ull);
    {   /* 00936db9 CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936dbcu, 2u, 0x3c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00936dfa; }  /* 00936dbc JL 0x936dfa */
    s3_instruction(c, 0x00936dbeu, 3u, 0x25f883ull, 0x0ull);
    {   /* 00936dbe CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936dc1u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00936dcd; }  /* 00936dc1 JLE 0x936dcd */
    s3_instruction(c, 0x00936dc3u, 3u, 0x2df883ull, 0x0ull);
    {   /* 00936dc3 CMP EAX,0x2d */
        uint32_t a_ = c->r[0], b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936dc6u, 2u, 0x327eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00936dfa; }  /* 00936dc6 JLE 0x936dfa */
    s3_instruction(c, 0x00936dc8u, 3u, 0x2ff883ull, 0x0ull);
    {   /* 00936dc8 CMP EAX,0x2f */
        uint32_t a_ = c->r[0], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936dcbu, 2u, 0x2d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00936dfa; }  /* 00936dcb JG 0x936dfa */
L_00936dcd: ;
    s3_instruction(c, 0x00936dcdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00936dcd MOV ECX,ESI */
    s3_instruction(c, 0x00936dcfu, 5u, 0xffb1ad96e8ull, 0x0ull);
    {   /* 00936dcf CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x936dd4u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00936dd4u);
    s3_instruction(c, 0x00936dd4u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00936dd4 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00936dd7u, 2u, 0x167full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00936def; }  /* 00936dd7 JG 0x936def */
    s3_instruction(c, 0x00936dd9u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00936dd9 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00936ddcu, 5u, 0xe0e8ull, 0x0ull);
    {   /* 00936ddc CALL 0x936ec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x936de1u);
        recomp_call(c, 0x936ec1u);
    }
    s3_verify_return(c, 0x00936de1u);
    s3_instruction(c, 0x00936de1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00936de1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936de3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936def; }  /* 00936de3 JE 0x936def */
    s3_instruction(c, 0x00936de5u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00936de5 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00936de8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00936def; }  /* 00936de8 JNE 0x936def */
    s3_instruction(c, 0x00936deau, 2u, 0x16aull, 0x0ull);
    {   /* 00936dea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936decu, 1u, 0x58ull, 0x0ull);
    {   /* 00936dec POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00936dedu, 2u, 0x2ebull, 0x0ull);
    goto L_00936df1;  /* 00936ded JMP 0x936df1 */
L_00936def: ;
    s3_instruction(c, 0x00936defu, 2u, 0xc033ull, 0x0ull);
    {   /* 00936def XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00936df1: ;
    s3_instruction(c, 0x00936df1u, 6u, 0x1f208f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1f20u));  /* 00936df1 MOV ECX,dword ptr [EDI + 0x1f20] */
    s3_instruction(c, 0x00936df7u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00936df7 MOV dword ptr [ECX + 0x4],EAX */
L_00936dfa: ;
    s3_instruction(c, 0x00936dfau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00936dfa MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00936dfdu, 2u, 0xf33bull, 0x0ull);
    {   /* 00936dfd CMP ESI,EBX */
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
    s3_instruction(c, 0x00936dffu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00936dff MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00936e02u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00936e3c; }  /* 00936e02 JNE 0x936e3c */
    s3_instruction(c, 0x00936e04u, 6u, 0x1109939ull, 0x0ull);
    {   /* 00936e04 CMP dword ptr [ECX + 0x110],EBX */
        uint32_t ad_ = (c->r[1] + 0x110u);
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
    s3_instruction(c, 0x00936e0au, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936e53; }  /* 00936e0a JE 0x936e53 */
    s3_instruction(c, 0x00936e0cu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00936e0c CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00936e0fu, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00936e1f; }  /* 00936e0f JLE 0x936e1f */
    s3_instruction(c, 0x00936e11u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00936e11 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00936e14u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00936e14 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e17u, 3u, 0xac883ull, 0x0ull);
    {   /* 00936e17 OR EAX,0xa */
        uint32_t r_ = (c->r[0] | 0xau) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e1au, 5u, 0x9be9ull, 0x0ull);
    goto L_00936eba;  /* 00936e1a JMP 0x936eba */
L_00936e1f: ;
    s3_instruction(c, 0x00936e1fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00936e1f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00936e22u, 2u, 0xc033ull, 0x0ull);
    {   /* 00936e22 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e24u, 6u, 0x5689f39ull, 0x0ull);
    {   /* 00936e24 CMP dword ptr [EDI + 0x568],EBX */
        uint32_t ad_ = (c->r[7] + 0x568u);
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
    s3_instruction(c, 0x00936e2au, 3u, 0xc09e0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00936e2a SETLE AL */
    s3_instruction(c, 0x00936e2du, 3u, 0x1e183ull, 0x0ull);
    {   /* 00936e2d AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e30u, 1u, 0x48ull, 0x0ull);
    {   /* 00936e30 DEC EAX */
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
    s3_instruction(c, 0x00936e31u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00936e31 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e34u, 1u, 0x40ull, 0x0ull);
    {   /* 00936e34 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e35u, 1u, 0x40ull, 0x0ull);
    {   /* 00936e35 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e36u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00936e36 SHL EAX,0x1 */
    s3_instruction(c, 0x00936e38u, 2u, 0xc10bull, 0x0ull);
    {   /* 00936e38 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e3au, 2u, 0x7eebull, 0x0ull);
    goto L_00936eba;  /* 00936e3a JMP 0x936eba */
L_00936e3c: ;
    s3_instruction(c, 0x00936e3cu, 6u, 0x1109939ull, 0x0ull);
    {   /* 00936e3c CMP dword ptr [ECX + 0x110],EBX */
        uint32_t ad_ = (c->r[1] + 0x110u);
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
    s3_instruction(c, 0x00936e42u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936e53; }  /* 00936e42 JE 0x936e53 */
    s3_instruction(c, 0x00936e44u, 2u, 0xc033ull, 0x0ull);
    {   /* 00936e44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e46u, 2u, 0xf33bull, 0x0ull);
    {   /* 00936e46 CMP ESI,EBX */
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
    s3_instruction(c, 0x00936e48u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00936e48 SETL AL */
    s3_instruction(c, 0x00936e4bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00936e4b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e4eu, 3u, 0x2c883ull, 0x0ull);
    {   /* 00936e4e OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e51u, 2u, 0x67ebull, 0x0ull);
    goto L_00936eba;  /* 00936e51 JMP 0x936eba */
L_00936e53: ;
    s3_instruction(c, 0x00936e53u, 5u, 0xffdce4b1e8ull, 0x0ull);
    {   /* 00936e53 CALL 0x705309 */
        c->r[4] -= 4; wr32(c->r[4], 0x936e58u);
        recomp_call(c, 0x705309u);
    }
    s3_verify_return(c, 0x00936e58u);
    s3_instruction(c, 0x00936e58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00936e58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936e67; }  /* 00936e5a JE 0x936e67 */
    s3_instruction(c, 0x00936e5cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00936e5c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00936e5fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00936e5f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e62u, 3u, 0xec883ull, 0x0ull);
    {   /* 00936e62 OR EAX,0xe */
        uint32_t r_ = (c->r[0] | 0xeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e65u, 2u, 0x53ebull, 0x0ull);
    goto L_00936eba;  /* 00936e65 JMP 0x936eba */
L_00936e67: ;
    s3_instruction(c, 0x00936e67u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00936e67 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00936e6au, 5u, 0xffdce4d4e8ull, 0x0ull);
    {   /* 00936e6a CALL 0x705343 */
        c->r[4] -= 4; wr32(c->r[4], 0x936e6fu);
        recomp_call(c, 0x705343u);
    }
    s3_verify_return(c, 0x00936e6fu);
    s3_instruction(c, 0x00936e6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00936e6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e71u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936e7e; }  /* 00936e71 JE 0x936e7e */
    s3_instruction(c, 0x00936e73u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00936e73 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00936e76u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00936e76 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e79u, 3u, 0x10c883ull, 0x0ull);
    {   /* 00936e79 OR EAX,0x10 */
        uint32_t r_ = (c->r[0] | 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e7cu, 2u, 0x3cebull, 0x0ull);
    goto L_00936eba;  /* 00936e7c JMP 0x936eba */
L_00936e7e: ;
    s3_instruction(c, 0x00936e7eu, 2u, 0xf33bull, 0x0ull);
    {   /* 00936e7e CMP ESI,EBX */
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
    s3_instruction(c, 0x00936e80u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00936e87; }  /* 00936e80 JGE 0x936e87 */
    s3_instruction(c, 0x00936e82u, 2u, 0x16aull, 0x0ull);
    {   /* 00936e82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936e84u, 1u, 0x5eull, 0x0ull);
    {   /* 00936e84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00936e85u, 2u, 0xcebull, 0x0ull);
    goto L_00936e93;  /* 00936e85 JMP 0x936e93 */
L_00936e87: ;
    s3_instruction(c, 0x00936e87u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00936e8d; }  /* 00936e87 JLE 0x936e8d */
    s3_instruction(c, 0x00936e89u, 2u, 0xf633ull, 0x0ull);
    {   /* 00936e89 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936e8bu, 2u, 0x6ebull, 0x0ull);
    goto L_00936e93;  /* 00936e8b JMP 0x936e93 */
L_00936e8d: ;
    s3_instruction(c, 0x00936e8du, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 00936e8d MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00936e90u, 3u, 0x1e683ull, 0x0ull);
    {   /* 00936e90 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00936e93: ;
    s3_instruction(c, 0x00936e93u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 00936e93 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00936e96u, 2u, 0x36aull, 0x0ull);
    {   /* 00936e96 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936e98u, 1u, 0x5full, 0x0ull);
    {   /* 00936e98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00936e99u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00936e99 MOV ECX,EBX */
    s3_instruction(c, 0x00936e9bu, 5u, 0xffdcd80ce8ull, 0x0ull);
    {   /* 00936e9b CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x936ea0u);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x00936ea0u);
    s3_instruction(c, 0x00936ea0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00936ea0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936ea2u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00936eaf; }  /* 00936ea2 JNE 0x936eaf */
    s3_instruction(c, 0x00936ea4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00936ea4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00936ea6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00936ea6 MOV ECX,EBX */
    s3_instruction(c, 0x00936ea8u, 3u, 0x850ffull, 0x0ull);
    {   /* 00936ea8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x936eabu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00936eabu);
    s3_instruction(c, 0x00936eabu, 2u, 0xc085ull, 0x0ull);
    {   /* 00936eab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936eadu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00936eb2; }  /* 00936ead JE 0x936eb2 */
L_00936eaf: ;
    s3_instruction(c, 0x00936eafu, 2u, 0x66aull, 0x0ull);
    {   /* 00936eaf PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00936eb1u, 1u, 0x5full, 0x0ull);
    {   /* 00936eb1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00936eb2: ;
    s3_instruction(c, 0x00936eb2u, 3u, 0x3f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7]);  /* 00936eb2 LEA EAX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00936eb5u, 3u, 0x1e683ull, 0x0ull);
    {   /* 00936eb5 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00936eb8u, 2u, 0xc60bull, 0x0ull);
    {   /* 00936eb8 OR EAX,ESI */
        uint32_t r_ = (c->r[0] | c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00936eba: ;
    s3_instruction(c, 0x00936ebau, 1u, 0x5full, 0x0ull);
    {   /* 00936eba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00936ebbu, 1u, 0x5eull, 0x0ull);
    {   /* 00936ebb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00936ebcu, 1u, 0x5bull, 0x0ull);
    {   /* 00936ebc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00936ebdu, 1u, 0x5dull, 0x0ull);
    {   /* 00936ebd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00936ebeu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00936ebe RET 0x10 */
}
