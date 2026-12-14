#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0074de09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074de09u, 5u, 0xab3070b8ull, 0x0ull);
    c->r[0] = 0xab3070u;  /* 0074de09 MOV EAX,0xab3070 */
    s3_instruction(c, 0x0074de0eu, 5u, 0x312d85e8ull, 0x0ull);
    {   /* 0074de0e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x74de13u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0074de13u);
    s3_instruction(c, 0x0074de13u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0074de13 SUB ESP,0xc */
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
    s3_instruction(c, 0x0074de16u, 1u, 0x53ull, 0x0ull);
    {   /* 0074de16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074de17u, 1u, 0x56ull, 0x0ull);
    {   /* 0074de17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074de18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0074de18 MOV ESI,ECX */
    s3_instruction(c, 0x0074de1au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0074de1a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074de1cu, 3u, 0x3c5e39ull, 0x0ull);
    {   /* 0074de1c CMP dword ptr [ESI + 0x3c],EBX */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x0074de1fu, 1u, 0x57ull, 0x0ull);
    {   /* 0074de1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074de20u, 6u, 0xcd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074def3; }  /* 0074de20 JE 0x74def3 */
    s3_instruction(c, 0x0074de26u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0074de26 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0074de2cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0074de2c CMP ECX,EBX */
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
    s3_instruction(c, 0x0074de2eu, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074deeb; }  /* 0074de2e JE 0x74deeb */
    s3_instruction(c, 0x0074de34u, 6u, 0x570818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x570u));  /* 0074de34 MOV EAX,dword ptr [ECX + 0x570] */
    s3_instruction(c, 0x0074de3au, 3u, 0xfee083ull, 0x0ull);
    {   /* 0074de3a AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074de3du, 3u, 0x12f883ull, 0x0ull);
    {   /* 0074de3d CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074de40u, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074deeb; }  /* 0074de40 JE 0x74deeb */
    s3_instruction(c, 0x0074de46u, 6u, 0x88c181ull, 0x0ull);
    {   /* 0074de46 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x0074de4cu, 5u, 0xffd03d19e8ull, 0x0ull);
    {   /* 0074de4c CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x74de51u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x0074de51u);
    s3_instruction(c, 0x0074de51u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0074de51 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x0074de54u, 6u, 0x998f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0074def3; }  /* 0074de54 JG 0x74def3 */
L_0074de5a: ;
    s3_instruction(c, 0x0074de5au, 3u, 0x3c5e39ull, 0x0ull);
    {   /* 0074de5a CMP dword ptr [ESI + 0x3c],EBX */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x0074de5du, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_0074def3; }  /* 0074de5d JE 0x74def3 */
    s3_instruction(c, 0x0074de63u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 0074de63 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0074de66u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0074de66 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0074de69u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0074de69 CMP ECX,EBX */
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
    s3_instruction(c, 0x0074de6bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0074de6b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0074de6eu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074de7d; }  /* 0074de6e JE 0x74de7d */
    s3_instruction(c, 0x0074de70u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0074de70 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0074de73u, 1u, 0x51ull, 0x0ull);
    {   /* 0074de73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074de74u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0074de74 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x74de7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074de7au);
    s3_instruction(c, 0x0074de7au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0074de7a MOV ECX,dword ptr [EBP + -0x14] */
L_0074de7d: ;
    s3_instruction(c, 0x0074de7du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074de7d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074de7fu, 3u, 0x18798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x18u));  /* 0074de7f MOV EDI,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x0074de82u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0074de82 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0074de85u, 3u, 0x1850ffull, 0x0ull);
    {   /* 0074de85 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x74de88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074de88u);
    s3_instruction(c, 0x0074de88u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074de88 MOV EDX,EAX */
    s3_instruction(c, 0x0074de8au, 2u, 0xd703ull, 0x0ull);
    {   /* 0074de8a ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x0074de8cu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 0074de8c MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x0074de8fu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0074de8f CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x74de95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074de95u);
    s3_instruction(c, 0x0074de95u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0074de95 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0074de98u, 2u, 0xc83bull, 0x0ull);
    {   /* 0074de98 CMP ECX,EAX */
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
    s3_instruction(c, 0x0074de9au, 2u, 0x2277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0074debe; }  /* 0074de9a JA 0x74debe */
    s3_instruction(c, 0x0074de9cu, 3u, 0x4076ffull, 0x0ull);
    {   /* 0074de9c PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074de9fu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0074de9f LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0074dea2u, 5u, 0x644e8ull, 0x0ull);
    {   /* 0074dea2 CALL 0x74e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x74dea7u);
        CALL_FN(0074e4eb);
    }
    s3_verify_return(c, 0x0074dea7u);
    s3_instruction(c, 0x0074dea7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074dea7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074deabu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0074deab CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0074deaeu, 2u, 0xaa74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0074de5a; }  /* 0074deae JE 0x74de5a */
    s3_instruction(c, 0x0074deb0u, 1u, 0x53ull, 0x0ull);
    {   /* 0074deb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074deb1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074deb1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074deb4u, 5u, 0x20de8ull, 0x0ull);
    {   /* 0074deb4 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74deb9u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074deb9u);
    s3_instruction(c, 0x0074deb9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0074deb9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0074debcu, 2u, 0x9cebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0074de5a;  /* 0074debc JMP 0x74de5a */
L_0074debe: ;
    s3_instruction(c, 0x0074debeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0074debe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0074dec1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0074dec1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0074dec3u, 2u, 0x16aull, 0x0ull);
    {   /* 0074dec3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dec5u, 3u, 0x850ffull, 0x0ull);
    {   /* 0074dec5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x74dec8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0074dec8u);
    s3_instruction(c, 0x0074dec8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0074dec8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074decau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074ded7; }  /* 0074deca JE 0x74ded7 */
    s3_instruction(c, 0x0074deccu, 3u, 0x4076ffull, 0x0ull);
    {   /* 0074decc PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074decfu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0074decf LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0074ded2u, 5u, 0x614e8ull, 0x0ull);
    {   /* 0074ded2 CALL 0x74e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x74ded7u);
        CALL_FN(0074e4eb);
    }
    s3_verify_return(c, 0x0074ded7u);
L_0074ded7: ;
    s3_instruction(c, 0x0074ded7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0074ded7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074dedbu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0074dedb CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0074dedeu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0074def3; }  /* 0074dede JE 0x74def3 */
    s3_instruction(c, 0x0074dee0u, 1u, 0x53ull, 0x0ull);
    {   /* 0074dee0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074dee1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0074dee1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0074dee4u, 5u, 0x1dde8ull, 0x0ull);
    {   /* 0074dee4 CALL 0x74e0c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x74dee9u);
        recomp_call(c, 0x74e0c6u);
    }
    s3_verify_return(c, 0x0074dee9u);
    s3_instruction(c, 0x0074dee9u, 2u, 0x8ebull, 0x0ull);
    goto L_0074def3;  /* 0074dee9 JMP 0x74def3 */
L_0074deeb: ;
    s3_instruction(c, 0x0074deebu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0074deeb LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0074deeeu, 5u, 0x70ae8ull, 0x0ull);
    {   /* 0074deee CALL 0x74e5fd */
        c->r[4] -= 4; wr32(c->r[4], 0x74def3u);
        recomp_call(c, 0x74e5fdu);
    }
    s3_verify_return(c, 0x0074def3u);
L_0074def3: ;
    s3_instruction(c, 0x0074def3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0074def3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0074def6u, 1u, 0x5full, 0x0ull);
    {   /* 0074def6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074def7u, 1u, 0x5eull, 0x0ull);
    {   /* 0074def7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074def8u, 1u, 0x5bull, 0x0ull);
    {   /* 0074def8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074def9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0074def9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0074df00u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0074df00 LEAVE */
    s3_instruction(c, 0x0074df01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074df01 RET */
}
void fn_0074e4eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074e4ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0074e4eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e4ecu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0074e4ec MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0074e4f0u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0074e4f0 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0074e4f3u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0074e4f3 NEG ESI */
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
    s3_instruction(c, 0x0074e4f5u, 2u, 0xf61bull, 0x0ull);
    {   /* 0074e4f5 SBB ESI,ESI */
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
    s3_instruction(c, 0x0074e4f7u, 2u, 0xf023ull, 0x0ull);
    {   /* 0074e4f7 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e4f9u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0074e4f9 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e4fcu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e4fc MOV EAX,EDX */
    s3_instruction(c, 0x0074e4feu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e4fe NEG EAX */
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
    s3_instruction(c, 0x0074e500u, 1u, 0x57ull, 0x0ull);
    {   /* 0074e500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e501u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e501 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e504u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e504 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e506u, 2u, 0xc785ull, 0x0ull);
    {   /* 0074e506 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e508u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e555; }  /* 0074e508 JNE 0x74e555 */
    s3_instruction(c, 0x0074e50au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e50a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e50du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e50d MOV EDX,EAX */
    s3_instruction(c, 0x0074e50fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e50f NEG EDX */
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
    s3_instruction(c, 0x0074e511u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e511 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e514u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e514 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e516u, 2u, 0xd785ull, 0x0ull);
    {   /* 0074e516 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e518u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e527; }  /* 0074e518 JNE 0x74e527 */
    s3_instruction(c, 0x0074e51au, 4u, 0x106183ull, 0x0ull);
    {   /* 0074e51a AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e51eu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0074e51e AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e522u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0074e5ee;  /* 0074e522 JMP 0x74e5ee */
L_0074e527: ;
    s3_instruction(c, 0x0074e527u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e527 MOV EDX,EAX */
    s3_instruction(c, 0x0074e529u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0074e529 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0074e52cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e52c NEG EDX */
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
    s3_instruction(c, 0x0074e52eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e52e SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e530u, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e530 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e532u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0074e532 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0074e535u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e535 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e538u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0074e538 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e53bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e53b NEG EAX */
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
    s3_instruction(c, 0x0074e53du, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e53d SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e53fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e53f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e541u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e541 MOV EDX,EAX */
    s3_instruction(c, 0x0074e543u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e543 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e546u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e546 NEG EDX */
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
    s3_instruction(c, 0x0074e548u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e548 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e54au, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e54a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e54cu, 4u, 0x86283ull, 0x0ull);
    {   /* 0074e54c AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e550u, 5u, 0x99e9ull, 0x0ull);
    goto L_0074e5ee;  /* 0074e550 JMP 0x74e5ee */
L_0074e555: ;
    s3_instruction(c, 0x0074e555u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0074e555 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e558u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e558 MOV EDI,EAX */
    s3_instruction(c, 0x0074e55au, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e55a NEG EDI */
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
    s3_instruction(c, 0x0074e55cu, 1u, 0x53ull, 0x0ull);
    {   /* 0074e55c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e55du, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0074e55d LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e560u, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e560 SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e562u, 2u, 0xfb85ull, 0x0ull);
    {   /* 0074e562 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e564u, 1u, 0x5bull, 0x0ull);
    {   /* 0074e564 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0074e565u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0074e592; }  /* 0074e565 JNE 0x74e592 */
    s3_instruction(c, 0x0074e567u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e567 MOV EAX,EDX */
    s3_instruction(c, 0x0074e569u, 3u, 0x10c283ull, 0x0ull);
    {   /* 0074e569 ADD EDX,0x10 */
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
    s3_instruction(c, 0x0074e56cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e56c NEG EAX */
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
    s3_instruction(c, 0x0074e56eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e56e SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e570u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e570 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e572u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0074e572 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0074e575u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0074e575 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e578u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0074e578 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e57bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e57b NEG EAX */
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
    s3_instruction(c, 0x0074e57du, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e57d SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e57fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e57f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e581u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0074e581 MOV EDX,EAX */
    s3_instruction(c, 0x0074e583u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e583 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e586u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e586 NEG EDX */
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
    s3_instruction(c, 0x0074e588u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e588 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e58au, 2u, 0xd023ull, 0x0ull);
    {   /* 0074e58a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e58cu, 4u, 0x46283ull, 0x0ull);
    {   /* 0074e58c AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e590u, 2u, 0x5cebull, 0x0ull);
    goto L_0074e5ee;  /* 0074e590 JMP 0x74e5ee */
L_0074e592: ;
    s3_instruction(c, 0x0074e592u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e592 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e595u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e595 NEG EAX */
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
    s3_instruction(c, 0x0074e597u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e597 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e599u, 2u, 0xc723ull, 0x0ull);
    {   /* 0074e599 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e59bu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e59b LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e59eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e59e NEG EDX */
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
    s3_instruction(c, 0x0074e5a0u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e5a0 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e5a2u, 2u, 0xd723ull, 0x0ull);
    {   /* 0074e5a2 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5a4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e5a4 MOV EDI,EAX */
    s3_instruction(c, 0x0074e5a6u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e5a6 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e5a9u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e5a9 NEG EDI */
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
    s3_instruction(c, 0x0074e5abu, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e5ab SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e5adu, 2u, 0xf823ull, 0x0ull);
    {   /* 0074e5ad AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5afu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e5af MOV EAX,EDX */
    s3_instruction(c, 0x0074e5b1u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0074e5b1 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0074e5b4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e5b4 NEG EAX */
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
    s3_instruction(c, 0x0074e5b6u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e5b6 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e5b8u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e5b8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5bau, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0074e5ba MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0074e5bdu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0074e5bd MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0074e5c0u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0074e5c0 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0074e5c3u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0074e5c3 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0074e5c6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e5c6 NEG EAX */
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
    s3_instruction(c, 0x0074e5c8u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e5c8 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e5cau, 2u, 0xc723ull, 0x0ull);
    {   /* 0074e5ca AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5ccu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0074e5cc LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0074e5cfu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0074e5cf NEG EDX */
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
    s3_instruction(c, 0x0074e5d1u, 2u, 0xd21bull, 0x0ull);
    {   /* 0074e5d1 SBB EDX,EDX */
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
    s3_instruction(c, 0x0074e5d3u, 2u, 0xd723ull, 0x0ull);
    {   /* 0074e5d3 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0074e5d5 MOV EDI,EAX */
    s3_instruction(c, 0x0074e5d7u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0074e5d7 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0074e5dau, 2u, 0xdff7ull, 0x0ull);
    {   /* 0074e5da NEG EDI */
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
    s3_instruction(c, 0x0074e5dcu, 2u, 0xff1bull, 0x0ull);
    {   /* 0074e5dc SBB EDI,EDI */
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
    s3_instruction(c, 0x0074e5deu, 2u, 0xf823ull, 0x0ull);
    {   /* 0074e5de AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5e0u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0074e5e0 MOV EAX,EDX */
    s3_instruction(c, 0x0074e5e2u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0074e5e2 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0074e5e5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0074e5e5 NEG EAX */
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
    s3_instruction(c, 0x0074e5e7u, 2u, 0xc01bull, 0x0ull);
    {   /* 0074e5e7 SBB EAX,EAX */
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
    s3_instruction(c, 0x0074e5e9u, 2u, 0xc223ull, 0x0ull);
    {   /* 0074e5e9 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0074e5ebu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0074e5eb MOV dword ptr [EAX + 0x8],EDI */
L_0074e5ee: ;
    s3_instruction(c, 0x0074e5eeu, 3u, 0x849ffull, 0x0ull);
    {   /* 0074e5ee DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x0074e5f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0074e5f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0074e5f2u, 5u, 0xffcb4737e8ull, 0x0ull);
    {   /* 0074e5f2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x74e5f7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0074e5f7u);
    s3_instruction(c, 0x0074e5f7u, 1u, 0x59ull, 0x0ull);
    {   /* 0074e5f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0074e5f8u, 1u, 0x5full, 0x0ull);
    {   /* 0074e5f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0074e5f9u, 1u, 0x5eull, 0x0ull);
    {   /* 0074e5f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0074e5fau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0074e5fa RET 0x4 */
}
