#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0085ade2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085ade2u, 5u, 0xac75f0b8ull, 0x0ull);
    c->r[0] = 0xac75f0u;  /* 0085ade2 MOV EAX,0xac75f0 */
    s3_instruction(c, 0x0085ade7u, 5u, 0x205dace8ull, 0x0ull);
    {   /* 0085ade7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85adecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085adecu);
    s3_instruction(c, 0x0085adecu, 3u, 0x74ec83ull, 0x0ull);
    {   /* 0085adec SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x0085adefu, 1u, 0x53ull, 0x0ull);
    {   /* 0085adef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085adf0u, 1u, 0x56ull, 0x0ull);
    {   /* 0085adf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085adf1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085adf1 MOV ESI,ECX */
    s3_instruction(c, 0x0085adf3u, 1u, 0x57ull, 0x0ull);
    {   /* 0085adf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085adf4u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0085adf4 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0085adf7u, 5u, 0xfffffdc0e8ull, 0x0ull);
    {   /* 0085adf7 CALL 0x85abbc */
        c->r[4] -= 4; wr32(c->r[4], 0x85adfcu);
        recomp_call(c, 0x85abbcu);
    }
    s3_verify_return(c, 0x0085adfcu);
    s3_instruction(c, 0x0085adfcu, 6u, 0x6d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6d8u));  /* 0085adfc MOV EAX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x0085ae02u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0085ae02 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ae04u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ae04 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ae06u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ae0d; }  /* 0085ae06 JE 0x85ae0d */
    s3_instruction(c, 0x0085ae08u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085ae08 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085ae0bu, 2u, 0x2ebull, 0x0ull);
    goto L_0085ae0f;  /* 0085ae0b JMP 0x85ae0f */
L_0085ae0d: ;
    s3_instruction(c, 0x0085ae0du, 2u, 0xc033ull, 0x0ull);
    {   /* 0085ae0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085ae0f: ;
    s3_instruction(c, 0x0085ae0fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ae0f CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ae11u, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085aed3; }  /* 0085ae11 JE 0x85aed3 */
    s3_instruction(c, 0x0085ae17u, 6u, 0x6ac9e39ull, 0x0ull);
    {   /* 0085ae17 CMP dword ptr [ESI + 0x6ac],EBX */
        uint32_t ad_ = (c->r[6] + 0x6acu);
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
    s3_instruction(c, 0x0085ae1du, 6u, 0x6acbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6acu);  /* 0085ae1d LEA EDI,dword ptr [ESI + 0x6ac] */
    s3_instruction(c, 0x0085ae23u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085ae2f; }  /* 0085ae23 JNE 0x85ae2f */
    s3_instruction(c, 0x0085ae25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085ae25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae2au, 5u, 0x204fb5e8ull, 0x0ull);
    {   /* 0085ae2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ae2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ae2fu);
L_0085ae2f: ;
    s3_instruction(c, 0x0085ae2fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085ae2f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085ae31u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ae31 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ae33u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085ae33 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085ae36u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085ae42; }  /* 0085ae36 JNE 0x85ae42 */
    s3_instruction(c, 0x0085ae38u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085ae38 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae3du, 5u, 0x204fa2e8ull, 0x0ull);
    {   /* 0085ae3d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ae42u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ae42u);
L_0085ae42: ;
    s3_instruction(c, 0x0085ae42u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085ae42 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085ae45u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0085ae45 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0085ae47u, 5u, 0xffbb0afbe8ull, 0x0ull);
    {   /* 0085ae47 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ae4cu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085ae4cu);
    s3_instruction(c, 0x0085ae4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae4du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085ae4d MOV ECX,EDI */
    s3_instruction(c, 0x0085ae4fu, 5u, 0xffbb0acce8ull, 0x0ull);
    {   /* 0085ae4f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ae54u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085ae54u);
    s3_instruction(c, 0x0085ae54u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae55u, 1u, 0x53ull, 0x0ull);
    {   /* 0085ae55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae56u, 1u, 0x53ull, 0x0ull);
    {   /* 0085ae56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae57u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085ae57 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085ae5au, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae5bu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085ae5b CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85ae61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ae61u);
    s3_instruction(c, 0x0085ae61u, 6u, 0x5dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5dcu));  /* 0085ae61 MOV EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085ae67u, 1u, 0x40ull, 0x0ull);
    {   /* 0085ae67 INC EAX */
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
    s3_instruction(c, 0x0085ae68u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae69u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0085ae69 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085ae6fu, 1u, 0x40ull, 0x0ull);
    {   /* 0085ae6f INC EAX */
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
    s3_instruction(c, 0x0085ae70u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae71u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085ae71 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085ae74u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae75u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085ae75 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85ae7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ae7bu);
    s3_instruction(c, 0x0085ae7bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085ae7b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae7eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085ae7e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085ae81u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085ae81 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae84u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae85u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085ae85 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85ae8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ae8bu);
    s3_instruction(c, 0x0085ae8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085ae8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085ae8du, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085aed3; }  /* 0085ae8d JE 0x85aed3 */
    s3_instruction(c, 0x0085ae8fu, 2u, 0x16aull, 0x0ull);
    {   /* 0085ae8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae91u, 1u, 0x53ull, 0x0ull);
    {   /* 0085ae91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae92u, 1u, 0x51ull, 0x0ull);
    {   /* 0085ae92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae93u, 6u, 0x6d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6d8u);  /* 0085ae93 LEA EAX,dword ptr [ESI + 0x6d8] */
    s3_instruction(c, 0x0085ae99u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085ae99 MOV ECX,ESP */
    s3_instruction(c, 0x0085ae9bu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0085ae9b MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0085ae9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ae9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ae9fu, 5u, 0xffbcd36de8ull, 0x0ull);
    {   /* 0085ae9f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aea4u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085aea4u);
L_0085aea4: ;
    s3_instruction(c, 0x0085aea4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085aea4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085aea6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085aea6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085aeaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085aeaa MOV ECX,ESI */
    s3_instruction(c, 0x0085aeacu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0085aeac CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x85aeafu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085aeafu);
    s3_instruction(c, 0x0085aeafu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085aeaf MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085aeb2u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085aeb2 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085aeb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085aeb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aeb7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085aeb7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085aeb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085aeb9 MOV ECX,ESI */
    s3_instruction(c, 0x0085aebbu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0085aebb CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85aebeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085aebeu);
    s3_instruction(c, 0x0085aebeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085aebe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085aec1u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085aec1 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
L_0085aec5: ;
    s3_instruction(c, 0x0085aec5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085aec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aec6u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0085aec6 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0085aec9u, 5u, 0x8c15ae8ull, 0x0ull);
    {   /* 0085aec9 CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x85aeceu);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x0085aeceu);
    s3_instruction(c, 0x0085aeceu, 5u, 0xbfde9ull, 0x0ull);
    goto L_0085bad0;  /* 0085aece JMP 0x85bad0 */
L_0085aed3: ;
    s3_instruction(c, 0x0085aed3u, 6u, 0x6dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6dcu));  /* 0085aed3 MOV EAX,dword ptr [ESI + 0x6dc] */
    s3_instruction(c, 0x0085aed9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085aed9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085aedbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085aee2; }  /* 0085aedb JE 0x85aee2 */
    s3_instruction(c, 0x0085aeddu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085aedd MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085aee0u, 2u, 0x2ebull, 0x0ull);
    goto L_0085aee4;  /* 0085aee0 JMP 0x85aee4 */
L_0085aee2: ;
    s3_instruction(c, 0x0085aee2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085aee2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085aee4: ;
    s3_instruction(c, 0x0085aee4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085aee4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085aee6u, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085af88; }  /* 0085aee6 JE 0x85af88 */
    s3_instruction(c, 0x0085aeecu, 6u, 0x6b09e39ull, 0x0ull);
    {   /* 0085aeec CMP dword ptr [ESI + 0x6b0],EBX */
        uint32_t ad_ = (c->r[6] + 0x6b0u);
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
    s3_instruction(c, 0x0085aef2u, 6u, 0x6b0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6b0u);  /* 0085aef2 LEA EDI,dword ptr [ESI + 0x6b0] */
    s3_instruction(c, 0x0085aef8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085af04; }  /* 0085aef8 JNE 0x85af04 */
    s3_instruction(c, 0x0085aefau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085aefa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085aeffu, 5u, 0x204ee0e8ull, 0x0ull);
    {   /* 0085aeff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85af04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085af04u);
L_0085af04: ;
    s3_instruction(c, 0x0085af04u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0085af04 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0085af06u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085af06 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085af08u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085af08 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085af0bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085af17; }  /* 0085af0b JNE 0x85af17 */
    s3_instruction(c, 0x0085af0du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085af0d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af12u, 5u, 0x204ecde8ull, 0x0ull);
    {   /* 0085af12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85af17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085af17u);
L_0085af17: ;
    s3_instruction(c, 0x0085af17u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085af17 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085af1au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0085af1a MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0085af1cu, 5u, 0xffbb0a26e8ull, 0x0ull);
    {   /* 0085af1c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85af21u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085af21u);
    s3_instruction(c, 0x0085af21u, 1u, 0x50ull, 0x0ull);
    {   /* 0085af21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af22u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085af22 MOV ECX,EDI */
    s3_instruction(c, 0x0085af24u, 5u, 0xffbb09f7e8ull, 0x0ull);
    {   /* 0085af24 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85af29u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085af29u);
    s3_instruction(c, 0x0085af29u, 1u, 0x50ull, 0x0ull);
    {   /* 0085af29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af2au, 1u, 0x53ull, 0x0ull);
    {   /* 0085af2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af2bu, 1u, 0x53ull, 0x0ull);
    {   /* 0085af2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af2cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085af2c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085af2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085af2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af30u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085af30 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85af36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085af36u);
    s3_instruction(c, 0x0085af36u, 6u, 0x5dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5dcu));  /* 0085af36 MOV EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085af3cu, 1u, 0x40ull, 0x0ull);
    {   /* 0085af3c INC EAX */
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
    s3_instruction(c, 0x0085af3du, 1u, 0x50ull, 0x0ull);
    {   /* 0085af3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af3eu, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 0085af3e MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0085af44u, 6u, 0x5d8862bull, 0x0ull);
    {   /* 0085af44 SUB EAX,dword ptr [ESI + 0x5d8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5d8u));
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
    s3_instruction(c, 0x0085af4au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085af4a CDQ */
    s3_instruction(c, 0x0085af4bu, 2u, 0xc22bull, 0x0ull);
    {   /* 0085af4b SUB EAX,EDX */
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
    s3_instruction(c, 0x0085af4du, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0085af4d SAR EAX,0x1 */
    s3_instruction(c, 0x0085af4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085af4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af50u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085af50 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085af53u, 1u, 0x50ull, 0x0ull);
    {   /* 0085af53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af54u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085af54 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85af5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085af5au);
    s3_instruction(c, 0x0085af5au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085af5a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af5du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085af5d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085af60u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085af60 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af63u, 1u, 0x50ull, 0x0ull);
    {   /* 0085af63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af64u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085af64 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85af6au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085af6au);
    s3_instruction(c, 0x0085af6au, 2u, 0xc085ull, 0x0ull);
    {   /* 0085af6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085af6cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085af88; }  /* 0085af6c JE 0x85af88 */
    s3_instruction(c, 0x0085af6eu, 2u, 0x16aull, 0x0ull);
    {   /* 0085af6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af70u, 1u, 0x53ull, 0x0ull);
    {   /* 0085af70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af71u, 1u, 0x51ull, 0x0ull);
    {   /* 0085af71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af72u, 6u, 0x6dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6dcu);  /* 0085af72 LEA EAX,dword ptr [ESI + 0x6dc] */
    s3_instruction(c, 0x0085af78u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085af78 MOV ECX,ESP */
    s3_instruction(c, 0x0085af7au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0085af7a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0085af7du, 1u, 0x50ull, 0x0ull);
    {   /* 0085af7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085af7eu, 5u, 0xffbcd28ee8ull, 0x0ull);
    {   /* 0085af7e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85af83u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085af83u);
    s3_instruction(c, 0x0085af83u, 5u, 0xffffff1ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085aea4;  /* 0085af83 JMP 0x85aea4 */
L_0085af88: ;
    s3_instruction(c, 0x0085af88u, 6u, 0x6e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e0u));  /* 0085af88 MOV EAX,dword ptr [ESI + 0x6e0] */
    s3_instruction(c, 0x0085af8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085af8e CMP EAX,EBX */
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
    s3_instruction(c, 0x0085af90u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085af97; }  /* 0085af90 JE 0x85af97 */
    s3_instruction(c, 0x0085af92u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085af92 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085af95u, 2u, 0x2ebull, 0x0ull);
    goto L_0085af99;  /* 0085af95 JMP 0x85af99 */
L_0085af97: ;
    s3_instruction(c, 0x0085af97u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085af97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085af99: ;
    s3_instruction(c, 0x0085af99u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085af99 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085af9bu, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b05b; }  /* 0085af9b JE 0x85b05b */
    s3_instruction(c, 0x0085afa1u, 6u, 0x6b49e39ull, 0x0ull);
    {   /* 0085afa1 CMP dword ptr [ESI + 0x6b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x6b4u);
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
    s3_instruction(c, 0x0085afa7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085afb3; }  /* 0085afa7 JNE 0x85afb3 */
    s3_instruction(c, 0x0085afa9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085afa9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afaeu, 5u, 0x204e31e8ull, 0x0ull);
    {   /* 0085afae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85afb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085afb3u);
L_0085afb3: ;
    s3_instruction(c, 0x0085afb3u, 6u, 0x6b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6b4u));  /* 0085afb3 MOV EAX,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x0085afb9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085afb9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085afbbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085afbb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085afbeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085afca; }  /* 0085afbe JNE 0x85afca */
    s3_instruction(c, 0x0085afc0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085afc0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afc5u, 5u, 0x204e1ae8ull, 0x0ull);
    {   /* 0085afc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85afcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085afcau);
L_0085afca: ;
    s3_instruction(c, 0x0085afcau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085afca MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085afcdu, 6u, 0x6b4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6b4u));  /* 0085afcd MOV EDI,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x0085afd3u, 5u, 0xffbb096fe8ull, 0x0ull);
    {   /* 0085afd3 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85afd8u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085afd8u);
    s3_instruction(c, 0x0085afd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085afd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afd9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085afd9 MOV ECX,EDI */
    s3_instruction(c, 0x0085afdbu, 5u, 0xffbb0940e8ull, 0x0ull);
    {   /* 0085afdb CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85afe0u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085afe0u);
    s3_instruction(c, 0x0085afe0u, 1u, 0x50ull, 0x0ull);
    {   /* 0085afe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afe1u, 1u, 0x53ull, 0x0ull);
    {   /* 0085afe1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afe2u, 1u, 0x53ull, 0x0ull);
    {   /* 0085afe2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afe3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085afe3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085afe6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085afe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085afe7u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085afe7 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85afedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085afedu);
    s3_instruction(c, 0x0085afedu, 6u, 0x6b49e39ull, 0x0ull);
    {   /* 0085afed CMP dword ptr [ESI + 0x6b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x6b4u);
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
    s3_instruction(c, 0x0085aff3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085afff; }  /* 0085aff3 JNE 0x85afff */
    s3_instruction(c, 0x0085aff5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085aff5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085affau, 5u, 0x204de5e8ull, 0x0ull);
    {   /* 0085affa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85afffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085afffu);
L_0085afff: ;
    s3_instruction(c, 0x0085afffu, 6u, 0x5dc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5dcu));  /* 0085afff MOV EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b005u, 6u, 0x6b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6b4u));  /* 0085b005 MOV ECX,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x0085b00bu, 1u, 0x40ull, 0x0ull);
    {   /* 0085b00b INC EAX */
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
    s3_instruction(c, 0x0085b00cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b00du, 5u, 0xffbb090ee8ull, 0x0ull);
    {   /* 0085b00d CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b012u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b012u);
    s3_instruction(c, 0x0085b012u, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0085b012 MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b018u, 6u, 0x5ac8e03ull, 0x0ull);
    {   /* 0085b018 ADD ECX,dword ptr [ESI + 0x5ac] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5acu));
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
    s3_instruction(c, 0x0085b01eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b01e SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b020u, 1u, 0x49ull, 0x0ull);
    {   /* 0085b020 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b021u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b021 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b022u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b022 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b025u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b026u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b026 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b02cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b02cu);
    s3_instruction(c, 0x0085b02cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b02c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b02fu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0085b02f MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b032u, 1u, 0x57ull, 0x0ull);
    {   /* 0085b032 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b033u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b033 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b036u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b037u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b037 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b03du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b03du);
    s3_instruction(c, 0x0085b03du, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b03d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b03fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b05b; }  /* 0085b03f JE 0x85b05b */
    s3_instruction(c, 0x0085b041u, 2u, 0x16aull, 0x0ull);
    {   /* 0085b041 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b043u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b043 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b044u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b044 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b045u, 6u, 0x6e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6e0u);  /* 0085b045 LEA EAX,dword ptr [ESI + 0x6e0] */
    s3_instruction(c, 0x0085b04bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b04b MOV ECX,ESP */
    s3_instruction(c, 0x0085b04du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085b04d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085b050u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b051u, 5u, 0xffbcd1bbe8ull, 0x0ull);
    {   /* 0085b051 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b056u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b056u);
    s3_instruction(c, 0x0085b056u, 5u, 0x27fe9ull, 0x0ull);
    goto L_0085b2da;  /* 0085b056 JMP 0x85b2da */
L_0085b05b: ;
    s3_instruction(c, 0x0085b05bu, 6u, 0x6e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e4u));  /* 0085b05b MOV EAX,dword ptr [ESI + 0x6e4] */
    s3_instruction(c, 0x0085b061u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b061 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b063u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b06a; }  /* 0085b063 JE 0x85b06a */
    s3_instruction(c, 0x0085b065u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b065 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085b068u, 2u, 0x2ebull, 0x0ull);
    goto L_0085b06c;  /* 0085b068 JMP 0x85b06c */
L_0085b06a: ;
    s3_instruction(c, 0x0085b06au, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b06a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b06c: ;
    s3_instruction(c, 0x0085b06cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b06c CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b06eu, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b12f; }  /* 0085b06e JE 0x85b12f */
    s3_instruction(c, 0x0085b074u, 6u, 0x6c49e39ull, 0x0ull);
    {   /* 0085b074 CMP dword ptr [ESI + 0x6c4],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c4u);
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
    s3_instruction(c, 0x0085b07au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b086; }  /* 0085b07a JNE 0x85b086 */
    s3_instruction(c, 0x0085b07cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b07c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b081u, 5u, 0x204d5ee8ull, 0x0ull);
    {   /* 0085b081 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b086u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b086u);
L_0085b086: ;
    s3_instruction(c, 0x0085b086u, 6u, 0x6c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c4u));  /* 0085b086 MOV EAX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x0085b08cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b08c CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b08eu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b08e MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b091u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b09d; }  /* 0085b091 JNE 0x85b09d */
    s3_instruction(c, 0x0085b093u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b093 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b098u, 5u, 0x204d47e8ull, 0x0ull);
    {   /* 0085b098 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b09du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b09du);
L_0085b09d: ;
    s3_instruction(c, 0x0085b09du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b09d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b0a0u, 6u, 0x6c4be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6c4u));  /* 0085b0a0 MOV EDI,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x0085b0a6u, 5u, 0xffbb089ce8ull, 0x0ull);
    {   /* 0085b0a6 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b0abu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b0abu);
    s3_instruction(c, 0x0085b0abu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b0ac MOV ECX,EDI */
    s3_instruction(c, 0x0085b0aeu, 5u, 0xffbb086de8ull, 0x0ull);
    {   /* 0085b0ae CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b0b3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b0b3u);
    s3_instruction(c, 0x0085b0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0b4u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b0b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0b5u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b0b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0b6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b0b6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b0b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b0b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0bau, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b0ba CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b0c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b0c0u);
    s3_instruction(c, 0x0085b0c0u, 6u, 0x6c49e39ull, 0x0ull);
    {   /* 0085b0c0 CMP dword ptr [ESI + 0x6c4],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c4u);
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
    s3_instruction(c, 0x0085b0c6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b0d2; }  /* 0085b0c6 JNE 0x85b0d2 */
    s3_instruction(c, 0x0085b0c8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b0c8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0cdu, 5u, 0x204d12e8ull, 0x0ull);
    {   /* 0085b0cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b0d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b0d2u);
L_0085b0d2: ;
    s3_instruction(c, 0x0085b0d2u, 6u, 0x6c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6c4u));  /* 0085b0d2 MOV ECX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x0085b0d8u, 5u, 0xffbb086ae8ull, 0x0ull);
    {   /* 0085b0d8 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b0ddu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b0ddu);
    s3_instruction(c, 0x0085b0ddu, 6u, 0x5b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b0u));  /* 0085b0dd MOV ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0085b0e3u, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b0e3 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b0e5u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0085b0e5 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b0ebu, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0085b0eb SHR ECX,0x1 */
    s3_instruction(c, 0x0085b0edu, 6u, 0x5dc8e03ull, 0x0ull);
    {   /* 0085b0ed ADD ECX,dword ptr [ESI + 0x5dc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5dcu));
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
    s3_instruction(c, 0x0085b0f3u, 1u, 0x40ull, 0x0ull);
    {   /* 0085b0f3 INC EAX */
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
    s3_instruction(c, 0x0085b0f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b0f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0f6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b0f6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b0fau, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b0fa CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b100u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b100u);
    s3_instruction(c, 0x0085b100u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b100 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b103u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0085b103 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b106u, 1u, 0x57ull, 0x0ull);
    {   /* 0085b106 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b107u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b107 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b10au, 1u, 0x50ull, 0x0ull);
    {   /* 0085b10a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b10bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b10b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b111u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b111u);
    s3_instruction(c, 0x0085b111u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b111 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b113u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b12f; }  /* 0085b113 JE 0x85b12f */
    s3_instruction(c, 0x0085b115u, 2u, 0x16aull, 0x0ull);
    {   /* 0085b115 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b117u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b117 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b118u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b119u, 6u, 0x6e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6e4u);  /* 0085b119 LEA EAX,dword ptr [ESI + 0x6e4] */
    s3_instruction(c, 0x0085b11fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b11f MOV ECX,ESP */
    s3_instruction(c, 0x0085b121u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085b121 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085b124u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b125u, 5u, 0xffbcd0e7e8ull, 0x0ull);
    {   /* 0085b125 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b12au);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b12au);
    s3_instruction(c, 0x0085b12au, 5u, 0x1abe9ull, 0x0ull);
    goto L_0085b2da;  /* 0085b12a JMP 0x85b2da */
L_0085b12f: ;
    s3_instruction(c, 0x0085b12fu, 6u, 0x6ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6ecu));  /* 0085b12f MOV EAX,dword ptr [ESI + 0x6ec] */
    s3_instruction(c, 0x0085b135u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b135 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b137u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b13e; }  /* 0085b137 JE 0x85b13e */
    s3_instruction(c, 0x0085b139u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b139 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085b13cu, 2u, 0x2ebull, 0x0ull);
    goto L_0085b140;  /* 0085b13c JMP 0x85b140 */
L_0085b13e: ;
    s3_instruction(c, 0x0085b13eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b13e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b140: ;
    s3_instruction(c, 0x0085b140u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b140 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b142u, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b202; }  /* 0085b142 JE 0x85b202 */
    s3_instruction(c, 0x0085b148u, 6u, 0x6b89e39ull, 0x0ull);
    {   /* 0085b148 CMP dword ptr [ESI + 0x6b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x6b8u);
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
    s3_instruction(c, 0x0085b14eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b15a; }  /* 0085b14e JNE 0x85b15a */
    s3_instruction(c, 0x0085b150u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b150 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b155u, 5u, 0x204c8ae8ull, 0x0ull);
    {   /* 0085b155 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b15au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b15au);
L_0085b15a: ;
    s3_instruction(c, 0x0085b15au, 6u, 0x6b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6b8u));  /* 0085b15a MOV EAX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x0085b160u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b160 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b162u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b162 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b165u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b171; }  /* 0085b165 JNE 0x85b171 */
    s3_instruction(c, 0x0085b167u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b167 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b16cu, 5u, 0x204c73e8ull, 0x0ull);
    {   /* 0085b16c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b171u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b171u);
L_0085b171: ;
    s3_instruction(c, 0x0085b171u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b171 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b174u, 6u, 0x6b8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6b8u));  /* 0085b174 MOV EDI,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x0085b17au, 5u, 0xffbb07c8e8ull, 0x0ull);
    {   /* 0085b17a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b17fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b17fu);
    s3_instruction(c, 0x0085b17fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b180u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b180 MOV ECX,EDI */
    s3_instruction(c, 0x0085b182u, 5u, 0xffbb0799e8ull, 0x0ull);
    {   /* 0085b182 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b187u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b187u);
    s3_instruction(c, 0x0085b187u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b188u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b188 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b189u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b189 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b18au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b18a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b18du, 1u, 0x50ull, 0x0ull);
    {   /* 0085b18d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b18eu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b18e CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b194u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b194u);
    s3_instruction(c, 0x0085b194u, 6u, 0x6b89e39ull, 0x0ull);
    {   /* 0085b194 CMP dword ptr [ESI + 0x6b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x6b8u);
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
    s3_instruction(c, 0x0085b19au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b1a6; }  /* 0085b19a JNE 0x85b1a6 */
    s3_instruction(c, 0x0085b19cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b19c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1a1u, 5u, 0x204c3ee8ull, 0x0ull);
    {   /* 0085b1a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b1a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b1a6u);
L_0085b1a6: ;
    s3_instruction(c, 0x0085b1a6u, 6u, 0x6b88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6b8u));  /* 0085b1a6 MOV ECX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x0085b1acu, 5u, 0xffbb0796e8ull, 0x0ull);
    {   /* 0085b1ac CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b1b1u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b1b1u);
    s3_instruction(c, 0x0085b1b1u, 6u, 0x5dc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5dcu));  /* 0085b1b1 MOV ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b1b7u, 6u, 0x5b08e03ull, 0x0ull);
    {   /* 0085b1b7 ADD ECX,dword ptr [ESI + 0x5b0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5b0u));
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
    s3_instruction(c, 0x0085b1bdu, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b1bd SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b1bfu, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 0085b1bf MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b1c5u, 1u, 0x49ull, 0x0ull);
    {   /* 0085b1c5 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b1c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b1c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1c7u, 1u, 0x40ull, 0x0ull);
    {   /* 0085b1c7 INC EAX */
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
    s3_instruction(c, 0x0085b1c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b1c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1c9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b1c9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b1ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b1cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1cdu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b1cd CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b1d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b1d3u);
    s3_instruction(c, 0x0085b1d3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b1d3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1d6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0085b1d6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b1d9u, 1u, 0x57ull, 0x0ull);
    {   /* 0085b1d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1dau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b1da LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b1ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b1dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1deu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b1de CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b1e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b1e4u);
    s3_instruction(c, 0x0085b1e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b1e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b1e6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b202; }  /* 0085b1e6 JE 0x85b202 */
    s3_instruction(c, 0x0085b1e8u, 2u, 0x16aull, 0x0ull);
    {   /* 0085b1e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1eau, 1u, 0x53ull, 0x0ull);
    {   /* 0085b1ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1ebu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b1eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1ecu, 6u, 0x6ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6ecu);  /* 0085b1ec LEA EAX,dword ptr [ESI + 0x6ec] */
    s3_instruction(c, 0x0085b1f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b1f2 MOV ECX,ESP */
    s3_instruction(c, 0x0085b1f4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085b1f4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085b1f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b1f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b1f8u, 5u, 0xffbcd014e8ull, 0x0ull);
    {   /* 0085b1f8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b1fdu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b1fdu);
    s3_instruction(c, 0x0085b1fdu, 5u, 0xd8e9ull, 0x0ull);
    goto L_0085b2da;  /* 0085b1fd JMP 0x85b2da */
L_0085b202: ;
    s3_instruction(c, 0x0085b202u, 6u, 0x6f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6f0u));  /* 0085b202 MOV EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x0085b208u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b208 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b20au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b211; }  /* 0085b20a JE 0x85b211 */
    s3_instruction(c, 0x0085b20cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b20c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085b20fu, 2u, 0x2ebull, 0x0ull);
    goto L_0085b213;  /* 0085b20f JMP 0x85b213 */
L_0085b211: ;
    s3_instruction(c, 0x0085b211u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b211 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b213: ;
    s3_instruction(c, 0x0085b213u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b213 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b215u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b2fd; }  /* 0085b215 JE 0x85b2fd */
    s3_instruction(c, 0x0085b21bu, 6u, 0x6bc9e39ull, 0x0ull);
    {   /* 0085b21b CMP dword ptr [ESI + 0x6bc],EBX */
        uint32_t ad_ = (c->r[6] + 0x6bcu);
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
    s3_instruction(c, 0x0085b221u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b22d; }  /* 0085b221 JNE 0x85b22d */
    s3_instruction(c, 0x0085b223u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b223 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b228u, 5u, 0x204bb7e8ull, 0x0ull);
    {   /* 0085b228 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b22du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b22du);
L_0085b22d: ;
    s3_instruction(c, 0x0085b22du, 6u, 0x6bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6bcu));  /* 0085b22d MOV EAX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x0085b233u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b233 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b235u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b235 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b238u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b244; }  /* 0085b238 JNE 0x85b244 */
    s3_instruction(c, 0x0085b23au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b23a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b23fu, 5u, 0x204ba0e8ull, 0x0ull);
    {   /* 0085b23f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b244u);
L_0085b244: ;
    s3_instruction(c, 0x0085b244u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b244 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b247u, 6u, 0x6bcbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6bcu));  /* 0085b247 MOV EDI,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x0085b24du, 5u, 0xffbb06f5e8ull, 0x0ull);
    {   /* 0085b24d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b252u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b252u);
    s3_instruction(c, 0x0085b252u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b253u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b253 MOV ECX,EDI */
    s3_instruction(c, 0x0085b255u, 5u, 0xffbb06c6e8ull, 0x0ull);
    {   /* 0085b255 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b25au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b25au);
    s3_instruction(c, 0x0085b25au, 1u, 0x50ull, 0x0ull);
    {   /* 0085b25a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b25bu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b25b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b25cu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b25c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b25du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b25d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b260u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b261u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b261 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b267u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b267u);
    s3_instruction(c, 0x0085b267u, 6u, 0x6bc9e39ull, 0x0ull);
    {   /* 0085b267 CMP dword ptr [ESI + 0x6bc],EBX */
        uint32_t ad_ = (c->r[6] + 0x6bcu);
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
    s3_instruction(c, 0x0085b26du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b279; }  /* 0085b26d JNE 0x85b279 */
    s3_instruction(c, 0x0085b26fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b26f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b274u, 5u, 0x204b6be8ull, 0x0ull);
    {   /* 0085b274 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b279u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b279u);
L_0085b279: ;
    s3_instruction(c, 0x0085b279u, 6u, 0x6bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6bcu));  /* 0085b279 MOV ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x0085b27fu, 5u, 0xffbb06c3e8ull, 0x0ull);
    {   /* 0085b27f CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b284u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b284u);
    s3_instruction(c, 0x0085b284u, 6u, 0x5dc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5dcu));  /* 0085b284 MOV ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b28au, 6u, 0x5b08e03ull, 0x0ull);
    {   /* 0085b28a ADD ECX,dword ptr [ESI + 0x5b0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5b0u));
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
    s3_instruction(c, 0x0085b290u, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b290 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b292u, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 0085b292 MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0085b298u, 6u, 0x5d8862bull, 0x0ull);
    {   /* 0085b298 SUB EAX,dword ptr [ESI + 0x5d8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5d8u));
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
    s3_instruction(c, 0x0085b29eu, 1u, 0x49ull, 0x0ull);
    {   /* 0085b29e DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b29fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0085b29f CDQ */
    s3_instruction(c, 0x0085b2a0u, 2u, 0xc22bull, 0x0ull);
    {   /* 0085b2a0 SUB EAX,EDX */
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
    s3_instruction(c, 0x0085b2a2u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b2a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2a3u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0085b2a3 SAR EAX,0x1 */
    s3_instruction(c, 0x0085b2a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b2a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2a6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b2a6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b2a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b2a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2aau, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b2aa CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b2b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b2b0u);
    s3_instruction(c, 0x0085b2b0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b2b0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2b3u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0085b2b3 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b2b6u, 1u, 0x57ull, 0x0ull);
    {   /* 0085b2b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2b7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b2b7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b2bau, 1u, 0x50ull, 0x0ull);
    {   /* 0085b2ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2bbu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b2bb CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b2c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b2c1u);
    s3_instruction(c, 0x0085b2c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b2c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b2c3u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b2fd; }  /* 0085b2c3 JE 0x85b2fd */
    s3_instruction(c, 0x0085b2c5u, 2u, 0x16aull, 0x0ull);
    {   /* 0085b2c5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2c7u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b2c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2c8u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b2c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2c9u, 6u, 0x6f0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6f0u);  /* 0085b2c9 LEA EAX,dword ptr [ESI + 0x6f0] */
    s3_instruction(c, 0x0085b2cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b2cf MOV ECX,ESP */
    s3_instruction(c, 0x0085b2d1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0085b2d1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0085b2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2d5u, 5u, 0xffbccf37e8ull, 0x0ull);
    {   /* 0085b2d5 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b2dau);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b2dau);
L_0085b2da: ;
    s3_instruction(c, 0x0085b2dau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b2da MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b2dcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085b2dc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b2e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b2e0 MOV ECX,ESI */
    s3_instruction(c, 0x0085b2e2u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0085b2e2 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x85b2e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b2e5u);
    s3_instruction(c, 0x0085b2e5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085b2e5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085b2e8u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085b2e8 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085b2ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b2ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b2edu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b2ed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b2efu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b2ef MOV ECX,ESI */
    s3_instruction(c, 0x0085b2f1u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0085b2f1 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85b2f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b2f4u);
    s3_instruction(c, 0x0085b2f4u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 0085b2f4 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x0085b2f8u, 5u, 0xfffffbc8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085aec5;  /* 0085b2f8 JMP 0x85aec5 */
L_0085b2fd: ;
    s3_instruction(c, 0x0085b2fdu, 6u, 0x6f4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6f4u));  /* 0085b2fd MOV EAX,dword ptr [ESI + 0x6f4] */
    s3_instruction(c, 0x0085b303u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b303 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b305u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b30c; }  /* 0085b305 JE 0x85b30c */
    s3_instruction(c, 0x0085b307u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b307 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085b30au, 2u, 0x2ebull, 0x0ull);
    goto L_0085b30e;  /* 0085b30a JMP 0x85b30e */
L_0085b30c: ;
    s3_instruction(c, 0x0085b30cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b30c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b30e: ;
    s3_instruction(c, 0x0085b30eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b30e CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b310u, 6u, 0xe2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b3f8; }  /* 0085b310 JE 0x85b3f8 */
    s3_instruction(c, 0x0085b316u, 6u, 0x6c09e39ull, 0x0ull);
    {   /* 0085b316 CMP dword ptr [ESI + 0x6c0],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c0u);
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
    s3_instruction(c, 0x0085b31cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b328; }  /* 0085b31c JNE 0x85b328 */
    s3_instruction(c, 0x0085b31eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b31e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b323u, 5u, 0x204abce8ull, 0x0ull);
    {   /* 0085b323 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b328u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b328u);
L_0085b328: ;
    s3_instruction(c, 0x0085b328u, 6u, 0x6c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c0u));  /* 0085b328 MOV EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x0085b32eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b32e CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b330u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b330 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b333u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b33f; }  /* 0085b333 JNE 0x85b33f */
    s3_instruction(c, 0x0085b335u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b335 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b33au, 5u, 0x204aa5e8ull, 0x0ull);
    {   /* 0085b33a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b33fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b33fu);
L_0085b33f: ;
    s3_instruction(c, 0x0085b33fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b33f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b342u, 6u, 0x6c0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6c0u));  /* 0085b342 MOV EDI,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x0085b348u, 5u, 0xffbb05fae8ull, 0x0ull);
    {   /* 0085b348 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b34du);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b34du);
    s3_instruction(c, 0x0085b34du, 1u, 0x50ull, 0x0ull);
    {   /* 0085b34d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b34eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b34e MOV ECX,EDI */
    s3_instruction(c, 0x0085b350u, 5u, 0xffbb05cbe8ull, 0x0ull);
    {   /* 0085b350 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b355u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b355u);
    s3_instruction(c, 0x0085b355u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b356u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b356 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b357u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b357 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b358u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b358 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b35bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b35b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b35cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b35c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b362u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b362u);
    s3_instruction(c, 0x0085b362u, 6u, 0x6c09e39ull, 0x0ull);
    {   /* 0085b362 CMP dword ptr [ESI + 0x6c0],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c0u);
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
    s3_instruction(c, 0x0085b368u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b374; }  /* 0085b368 JNE 0x85b374 */
    s3_instruction(c, 0x0085b36au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b36a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b36fu, 5u, 0x204a70e8ull, 0x0ull);
    {   /* 0085b36f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b374u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b374u);
L_0085b374: ;
    s3_instruction(c, 0x0085b374u, 6u, 0x6c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c0u));  /* 0085b374 MOV EAX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x0085b37au, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b37a CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b37cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b37c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b37fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b38b; }  /* 0085b37f JNE 0x85b38b */
    s3_instruction(c, 0x0085b381u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b381 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b386u, 5u, 0x204a59e8ull, 0x0ull);
    {   /* 0085b386 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b38bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b38bu);
L_0085b38b: ;
    s3_instruction(c, 0x0085b38bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b38b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b38eu, 6u, 0x6c0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6c0u));  /* 0085b38e MOV EDI,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x0085b394u, 5u, 0xffbb05aee8ull, 0x0ull);
    {   /* 0085b394 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b399u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b399u);
    s3_instruction(c, 0x0085b399u, 6u, 0x5dc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5dcu));  /* 0085b399 MOV ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b39fu, 6u, 0x5b08e03ull, 0x0ull);
    {   /* 0085b39f ADD ECX,dword ptr [ESI + 0x5b0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5b0u));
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
    s3_instruction(c, 0x0085b3a5u, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b3a5 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b3a7u, 1u, 0x49ull, 0x0ull);
    {   /* 0085b3a7 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b3a8u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b3a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b3a9 MOV ECX,EDI */
    s3_instruction(c, 0x0085b3abu, 5u, 0xffbb0570e8ull, 0x0ull);
    {   /* 0085b3ab CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b3b0u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b3b0u);
    s3_instruction(c, 0x0085b3b0u, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0085b3b0 MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b3b6u, 6u, 0x5ac8e03ull, 0x0ull);
    {   /* 0085b3b6 ADD ECX,dword ptr [ESI + 0x5ac] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5acu));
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
    s3_instruction(c, 0x0085b3bcu, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b3bc SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b3beu, 1u, 0x49ull, 0x0ull);
    {   /* 0085b3be DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b3bfu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b3bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3c0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b3c0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b3c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b3c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3c4u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b3c4 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b3cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b3cau);
    s3_instruction(c, 0x0085b3cau, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b3ca PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3cdu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b3cd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b3d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085b3d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3d4u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b3d4 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b3dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b3dau);
    s3_instruction(c, 0x0085b3dau, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b3da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b3dcu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b3f8; }  /* 0085b3dc JE 0x85b3f8 */
    s3_instruction(c, 0x0085b3deu, 2u, 0x16aull, 0x0ull);
    {   /* 0085b3de PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3e0u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b3e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3e1u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b3e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3e2u, 6u, 0x6f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6f4u);  /* 0085b3e2 LEA EAX,dword ptr [ESI + 0x6f4] */
    s3_instruction(c, 0x0085b3e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b3e8 MOV ECX,ESP */
    s3_instruction(c, 0x0085b3eau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0085b3ea MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0085b3edu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b3ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b3eeu, 5u, 0xffbcce1ee8ull, 0x0ull);
    {   /* 0085b3ee CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b3f3u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b3f3u);
    s3_instruction(c, 0x0085b3f3u, 5u, 0xfffffaace9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085aea4;  /* 0085b3f3 JMP 0x85aea4 */
L_0085b3f8: ;
    s3_instruction(c, 0x0085b3f8u, 6u, 0x6e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6e8u));  /* 0085b3f8 MOV EAX,dword ptr [ESI + 0x6e8] */
    s3_instruction(c, 0x0085b3feu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b3fe CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b400u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b407; }  /* 0085b400 JE 0x85b407 */
    s3_instruction(c, 0x0085b402u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b402 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0085b405u, 2u, 0x2ebull, 0x0ull);
    goto L_0085b409;  /* 0085b405 JMP 0x85b409 */
L_0085b407: ;
    s3_instruction(c, 0x0085b407u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b407 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b409: ;
    s3_instruction(c, 0x0085b409u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b409 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b40bu, 6u, 0xe3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b4f4; }  /* 0085b40b JE 0x85b4f4 */
    s3_instruction(c, 0x0085b411u, 6u, 0x6c89e39ull, 0x0ull);
    {   /* 0085b411 CMP dword ptr [ESI + 0x6c8],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c8u);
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
    s3_instruction(c, 0x0085b417u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b423; }  /* 0085b417 JNE 0x85b423 */
    s3_instruction(c, 0x0085b419u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b419 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b41eu, 5u, 0x2049c1e8ull, 0x0ull);
    {   /* 0085b41e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b423u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b423u);
L_0085b423: ;
    s3_instruction(c, 0x0085b423u, 6u, 0x6c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c8u));  /* 0085b423 MOV EAX,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0085b429u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b429 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b42bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b42b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b42eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b43a; }  /* 0085b42e JNE 0x85b43a */
    s3_instruction(c, 0x0085b430u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b430 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b435u, 5u, 0x2049aae8ull, 0x0ull);
    {   /* 0085b435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b43au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b43au);
L_0085b43a: ;
    s3_instruction(c, 0x0085b43au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b43a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b43du, 6u, 0x6c8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6c8u));  /* 0085b43d MOV EDI,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0085b443u, 5u, 0xffbb04ffe8ull, 0x0ull);
    {   /* 0085b443 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b448u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b448u);
    s3_instruction(c, 0x0085b448u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b449u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b449 MOV ECX,EDI */
    s3_instruction(c, 0x0085b44bu, 5u, 0xffbb04d0e8ull, 0x0ull);
    {   /* 0085b44b CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b450u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b450u);
    s3_instruction(c, 0x0085b450u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b451u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b451 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b452u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b452 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b453u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b453 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b456u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b457u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b457 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b45du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b45du);
    s3_instruction(c, 0x0085b45du, 6u, 0x6c89e39ull, 0x0ull);
    {   /* 0085b45d CMP dword ptr [ESI + 0x6c8],EBX */
        uint32_t ad_ = (c->r[6] + 0x6c8u);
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
    s3_instruction(c, 0x0085b463u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b46f; }  /* 0085b463 JNE 0x85b46f */
    s3_instruction(c, 0x0085b465u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b465 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b46au, 5u, 0x204975e8ull, 0x0ull);
    {   /* 0085b46a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b46fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b46fu);
L_0085b46f: ;
    s3_instruction(c, 0x0085b46fu, 6u, 0x6c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c8u));  /* 0085b46f MOV EAX,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0085b475u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b475 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b477u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b477 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b47au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b486; }  /* 0085b47a JNE 0x85b486 */
    s3_instruction(c, 0x0085b47cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0085b47c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b481u, 5u, 0x20495ee8ull, 0x0ull);
    {   /* 0085b481 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b486u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b486u);
L_0085b486: ;
    s3_instruction(c, 0x0085b486u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b486 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b489u, 6u, 0x6c8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x6c8u));  /* 0085b489 MOV EDI,dword ptr [ESI + 0x6c8] */
    s3_instruction(c, 0x0085b48fu, 5u, 0xffbb04b3e8ull, 0x0ull);
    {   /* 0085b48f CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b494u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0085b494u);
    s3_instruction(c, 0x0085b494u, 6u, 0x5b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b0u));  /* 0085b494 MOV ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0085b49au, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b49a SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b49cu, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0085b49c SHR ECX,0x1 */
    s3_instruction(c, 0x0085b49eu, 6u, 0x5dc8e03ull, 0x0ull);
    {   /* 0085b49e ADD ECX,dword ptr [ESI + 0x5dc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5dcu));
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
    s3_instruction(c, 0x0085b4a4u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b4a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0085b4a5 MOV ECX,EDI */
    s3_instruction(c, 0x0085b4a7u, 5u, 0xffbb0474e8ull, 0x0ull);
    {   /* 0085b4a7 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b4acu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0085b4acu);
    s3_instruction(c, 0x0085b4acu, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0085b4ac MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b4b2u, 6u, 0x5ac8e03ull, 0x0ull);
    {   /* 0085b4b2 ADD ECX,dword ptr [ESI + 0x5ac] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x5acu));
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
    s3_instruction(c, 0x0085b4b8u, 2u, 0xc82bull, 0x0ull);
    {   /* 0085b4b8 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b4bau, 1u, 0x49ull, 0x0ull);
    {   /* 0085b4ba DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b4bbu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b4bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4bcu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b4bc LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4c0u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b4c0 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b4c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b4c6u);
    s3_instruction(c, 0x0085b4c6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b4c6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4c9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b4c9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b4ccu, 3u, 0x875ffull, 0x0ull);
    {   /* 0085b4cc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b4cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4d0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b4d0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b4d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b4d6u);
    s3_instruction(c, 0x0085b4d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b4d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b4d8u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b4f4; }  /* 0085b4d8 JE 0x85b4f4 */
    s3_instruction(c, 0x0085b4dau, 2u, 0x16aull, 0x0ull);
    {   /* 0085b4da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4ddu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b4dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4deu, 6u, 0x6e8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6e8u);  /* 0085b4de LEA EAX,dword ptr [ESI + 0x6e8] */
    s3_instruction(c, 0x0085b4e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b4e4 MOV ECX,ESP */
    s3_instruction(c, 0x0085b4e6u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0085b4e6 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0085b4e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b4e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b4eau, 5u, 0xffbccd22e8ull, 0x0ull);
    {   /* 0085b4ea CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b4efu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0085b4efu);
    s3_instruction(c, 0x0085b4efu, 5u, 0xfffff9b0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085aea4;  /* 0085b4ef JMP 0x85aea4 */
L_0085b4f4: ;
    s3_instruction(c, 0x0085b4f4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0085b4f4 MOV dword ptr [EBP + -0x10],EBX */
L_0085b4f7: ;
    s3_instruction(c, 0x0085b4f7u, 6u, 0x5ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ecu));  /* 0085b4f7 MOV EAX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0085b4fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b4fd CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b4ffu, 6u, 0x111840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b616; }  /* 0085b4ff JE 0x85b616 */
    s3_instruction(c, 0x0085b505u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0085b505 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085b508u, 3u, 0xfc483bull, 0x0ull);
    {   /* 0085b508 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0085b50bu, 6u, 0x105830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0085b616; }  /* 0085b50b JAE 0x85b616 */
    s3_instruction(c, 0x0085b511u, 2u, 0x76aull, 0x0ull);
    {   /* 0085b511 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b513u, 2u, 0x56aull, 0x0ull);
    {   /* 0085b513 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b515u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b515 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b516u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b516 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b517u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b517 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b51au, 1u, 0x50ull, 0x0ull);
    {   /* 0085b51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b51bu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b51b CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b521u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b521u);
    s3_instruction(c, 0x0085b521u, 6u, 0x5ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5ecu));  /* 0085b521 MOV EAX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0085b527u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0085b527 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085b52au, 3u, 0xc8148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 8u);  /* 0085b52a LEA EDX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0085b52du, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0085b52d MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0085b533u, 2u, 0x203ull, 0x0ull);
    {   /* 0085b533 ADD EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x0085b535u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 0085b535 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x0085b538u, 6u, 0x5c89603ull, 0x0ull);
    {   /* 0085b538 ADD EDX,dword ptr [ESI + 0x5c8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5c8u));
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
    s3_instruction(c, 0x0085b53eu, 6u, 0x5cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5ccu));  /* 0085b53e MOV ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0085b544u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085b544 SAR EDX,CL */
    s3_instruction(c, 0x0085b546u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085b546 SAR EAX,CL */
    s3_instruction(c, 0x0085b548u, 6u, 0x5dc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5dcu));  /* 0085b548 MOV ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b54eu, 6u, 0x5e4962bull, 0x0ull);
    {   /* 0085b54e SUB EDX,dword ptr [ESI + 0x5e4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5e4u));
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
    s3_instruction(c, 0x0085b554u, 6u, 0x5e0862bull, 0x0ull);
    {   /* 0085b554 SUB EAX,dword ptr [ESI + 0x5e0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5e0u));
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
    s3_instruction(c, 0x0085b55au, 3u, 0x5ea83ull, 0x0ull);
    {   /* 0085b55a SUB EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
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
    s3_instruction(c, 0x0085b55du, 2u, 0xca03ull, 0x0ull);
    {   /* 0085b55d ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0085b55fu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b55f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b560u, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0085b560 MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b566u, 1u, 0x48ull, 0x0ull);
    {   /* 0085b566 DEC EAX */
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
    s3_instruction(c, 0x0085b567u, 1u, 0x48ull, 0x0ull);
    {   /* 0085b567 DEC EAX */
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
    s3_instruction(c, 0x0085b568u, 2u, 0xc803ull, 0x0ull);
    {   /* 0085b568 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b56au, 1u, 0x51ull, 0x0ull);
    {   /* 0085b56a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b56bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b56b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b56eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b56e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b56fu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b56f CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b575u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b575u);
    s3_instruction(c, 0x0085b575u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b575 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b578u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b578 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b57bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0085b57b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b57eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b57fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b57f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b585u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b585u);
    s3_instruction(c, 0x0085b585u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b585 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b587u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b5e0; }  /* 0085b587 JE 0x85b5e0 */
    s3_instruction(c, 0x0085b589u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0085b589 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085b58cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b58c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b58du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0085b58d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0085b590u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b591u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 0085b591 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0085b597u, 5u, 0xffd81d6fe8ull, 0x0ull);
    {   /* 0085b597 CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x85b59cu);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x0085b59cu);
    s3_instruction(c, 0x0085b59cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0085b59c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b59fu, 5u, 0xffe81572e8ull, 0x0ull);
    {   /* 0085b59f CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b5a4u);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x0085b5a4u);
    s3_instruction(c, 0x0085b5a4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0085b5a4 MOV EDI,EAX */
    s3_instruction(c, 0x0085b5a6u, 3u, 0x185f39ull, 0x0ull);
    {   /* 0085b5a6 CMP dword ptr [EDI + 0x18],EBX */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x0085b5a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0085b5a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b5aau, 2u, 0x6a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b616; }  /* 0085b5aa JNE 0x85b616 */
    s3_instruction(c, 0x0085b5acu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0085b5ac PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b5afu, 6u, 0xbed7800d8bull, 0x0ull);
    c->r[1] = rd32(0xbed780u);  /* 0085b5af MOV ECX,dword ptr [0xbed780] */
    s3_instruction(c, 0x0085b5b5u, 5u, 0xffe7e13be8ull, 0x0ull);
    {   /* 0085b5b5 CALL 0x6d96f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b5bau);
        recomp_call(c, 0x6d96f5u);
    }
    s3_verify_return(c, 0x0085b5bau);
    s3_instruction(c, 0x0085b5bau, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b5ba CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b5bcu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b5ce; }  /* 0085b5bc JE 0x85b5ce */
    s3_instruction(c, 0x0085b5beu, 6u, 0x1349839ull, 0x0ull);
    {   /* 0085b5be CMP dword ptr [EAX + 0x134],EBX */
        uint32_t ad_ = (c->r[0] + 0x134u);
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
    s3_instruction(c, 0x0085b5c4u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b5e0; }  /* 0085b5c4 JE 0x85b5e0 */
    s3_instruction(c, 0x0085b5c6u, 6u, 0x1449839ull, 0x0ull);
    {   /* 0085b5c6 CMP dword ptr [EAX + 0x144],EBX */
        uint32_t ad_ = (c->r[0] + 0x144u);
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
    s3_instruction(c, 0x0085b5ccu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b5e0; }  /* 0085b5cc JNE 0x85b5e0 */
L_0085b5ce: ;
    s3_instruction(c, 0x0085b5ceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0085b5ce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b5d1u, 6u, 0xbed7800d8bull, 0x0ull);
    c->r[1] = rd32(0xbed780u);  /* 0085b5d1 MOV ECX,dword ptr [0xbed780] */
    s3_instruction(c, 0x0085b5d7u, 5u, 0xffe7e141e8ull, 0x0ull);
    {   /* 0085b5d7 CALL 0x6d971d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b5dcu);
        recomp_call(c, 0x6d971du);
    }
    s3_verify_return(c, 0x0085b5dcu);
    s3_instruction(c, 0x0085b5dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b5dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b5deu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b5e8; }  /* 0085b5de JNE 0x85b5e8 */
L_0085b5e0: ;
    s3_instruction(c, 0x0085b5e0u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0085b5e0 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0085b5e3u, 5u, 0xffffff0fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085b4f7;  /* 0085b5e3 JMP 0x85b4f7 */
L_0085b5e8: ;
    s3_instruction(c, 0x0085b5e8u, 3u, 0x477ffull, 0x0ull);
    {   /* 0085b5e8 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b5ebu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b5eb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b5edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b5ed MOV ECX,ESI */
    s3_instruction(c, 0x0085b5efu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0085b5ef CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x85b5f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b5f2u);
    s3_instruction(c, 0x0085b5f2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085b5f2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085b5f5u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085b5f5 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085b5f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b5f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b5fau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b5fa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b5fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b5fc MOV ECX,ESI */
    s3_instruction(c, 0x0085b5feu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0085b5fe CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85b601u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b601u);
    s3_instruction(c, 0x0085b601u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085b601 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b604u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085b604 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085b608u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b609u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0085b609 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0085b60cu, 5u, 0x8b86ce8ull, 0x0ull);
    {   /* 0085b60c CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b611u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0085b611u);
    s3_instruction(c, 0x0085b611u, 5u, 0x4bae9ull, 0x0ull);
    goto L_0085bad0;  /* 0085b611 JMP 0x85bad0 */
L_0085b616: ;
    s3_instruction(c, 0x0085b616u, 5u, 0xbed6d4a1ull, 0x0ull);
    c->r[0] = rd32(0xbed6d4u);  /* 0085b616 MOV EAX,dword ptr [0xbed6d4] */
    s3_instruction(c, 0x0085b61bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b61b CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b61du, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b6cd; }  /* 0085b61d JE 0x85b6cd */
    s3_instruction(c, 0x0085b623u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 0085b623 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0085b626u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b626 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b628u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0085b628 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0085b62bu, 6u, 0x9c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b6cd; }  /* 0085b62b JE 0x85b6cd */
L_0085b631: ;
    s3_instruction(c, 0x0085b631u, 2u, 0x76aull, 0x0ull);
    {   /* 0085b631 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b633u, 2u, 0x56aull, 0x0ull);
    {   /* 0085b633 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b635u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b635 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b636u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b636 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b637u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b637 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b63au, 1u, 0x50ull, 0x0ull);
    {   /* 0085b63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b63bu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b63b CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b641u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b641u);
    s3_instruction(c, 0x0085b641u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0085b641 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085b644u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0085b644 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085b647u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b647 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b64au, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0085b64a MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0085b64du, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0085b64d MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0085b650u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0085b650 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085b653u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085b653 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085b655u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0085b655 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85b658u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b658u);
    s3_instruction(c, 0x0085b658u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0085b658 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0085b65au, 6u, 0x5c4be03ull, 0x0ull);
    {   /* 0085b65a ADD EDI,dword ptr [ESI + 0x5c4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x5c4u));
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
    s3_instruction(c, 0x0085b660u, 6u, 0x5cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5ccu));  /* 0085b660 MOV ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0085b666u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b666 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b669u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0085b669 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0085b66cu, 2u, 0xffd3ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], (uint32_t)(uint8_t)c->r[1]);  /* 0085b66c SAR EDI,CL */
    s3_instruction(c, 0x0085b66eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0085b66e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085b671u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085b671 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085b673u, 6u, 0x5e0be2bull, 0x0ull);
    {   /* 0085b673 SUB EDI,dword ptr [ESI + 0x5e0] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x5e0u));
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
    s3_instruction(c, 0x0085b679u, 1u, 0x4full, 0x0ull);
    {   /* 0085b679 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b67au, 1u, 0x4full, 0x0ull);
    {   /* 0085b67a DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b67bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0085b67b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x85b67eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b67eu);
    s3_instruction(c, 0x0085b67eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0085b67e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085b681u, 6u, 0x5c88603ull, 0x0ull);
    {   /* 0085b681 ADD EAX,dword ptr [ESI + 0x5c8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5c8u));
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
    s3_instruction(c, 0x0085b687u, 6u, 0x5cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5ccu));  /* 0085b687 MOV ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0085b68du, 6u, 0x5d8be03ull, 0x0ull);
    {   /* 0085b68d ADD EDI,dword ptr [ESI + 0x5d8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x5d8u));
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
    s3_instruction(c, 0x0085b693u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085b693 SAR EAX,CL */
    s3_instruction(c, 0x0085b695u, 6u, 0x5e4862bull, 0x0ull);
    {   /* 0085b695 SUB EAX,dword ptr [ESI + 0x5e4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5e4u));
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
    s3_instruction(c, 0x0085b69bu, 3u, 0x5e883ull, 0x0ull);
    {   /* 0085b69b SUB EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x0085b69eu, 6u, 0x5dc8603ull, 0x0ull);
    {   /* 0085b69e ADD EAX,dword ptr [ESI + 0x5dc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5dcu));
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
    s3_instruction(c, 0x0085b6a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b6a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6a5u, 1u, 0x57ull, 0x0ull);
    {   /* 0085b6a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6a6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b6a6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b6a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b6a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6aau, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b6aa CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b6b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b6b0u);
    s3_instruction(c, 0x0085b6b0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b6b0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6b3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b6b3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b6b6u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085b6b6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b6b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b6bau, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b6ba CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b6c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b6c0u);
    s3_instruction(c, 0x0085b6c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b6c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b6c2u, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b707; }  /* 0085b6c2 JNE 0x85b707 */
    s3_instruction(c, 0x0085b6c4u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0085b6c4 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0085b6c7u, 6u, 0xffffff64850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0085b631; }  /* 0085b6c7 JNE 0x85b631 */
L_0085b6cd: ;
    s3_instruction(c, 0x0085b6cdu, 5u, 0xffbdc33ae8ull, 0x0ull);
    {   /* 0085b6cd CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b6d2u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085b6d2u);
    s3_instruction(c, 0x0085b6d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b6d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b6d4u, 6u, 0x12d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b807; }  /* 0085b6d4 JE 0x85b807 */
    s3_instruction(c, 0x0085b6dau, 5u, 0xffbdc32de8ull, 0x0ull);
    {   /* 0085b6da CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b6dfu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085b6dfu);
    s3_instruction(c, 0x0085b6dfu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0085b6df LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0085b6e5u, 5u, 0xffcdd76ce8ull, 0x0ull);
    {   /* 0085b6e5 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b6eau);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0085b6eau);
    s3_instruction(c, 0x0085b6eau, 5u, 0xbed768a1ull, 0x0ull);
    c->r[0] = rd32(0xbed768u);  /* 0085b6ea MOV EAX,dword ptr [0xbed768] */
    s3_instruction(c, 0x0085b6efu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b6ef CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b6f1u, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085b7ff; }  /* 0085b6f1 JE 0x85b7ff */
    s3_instruction(c, 0x0085b6f7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0085b6f7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0085b6fau, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b6fa MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b6fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085b6fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085b6ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b6ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b701u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b756; }  /* 0085b701 JNE 0x85b756 */
    s3_instruction(c, 0x0085b703u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b703 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b705u, 2u, 0x52ebull, 0x0ull);
    goto L_0085b759;  /* 0085b705 JMP 0x85b759 */
L_0085b707: ;
    s3_instruction(c, 0x0085b707u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b707 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b70au, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0085b70a MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0085b70du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0085b70d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b710u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b711u, 5u, 0x3c2e8ull, 0x0ull);
    {   /* 0085b711 CALL 0x85bad8 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b716u);
        recomp_call(c, 0x85bad8u);
    }
    s3_verify_return(c, 0x0085b716u);
    s3_instruction(c, 0x0085b716u, 2u, 0x30ffull, 0x0ull);
    {   /* 0085b716 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b718u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b718 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b71au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b71a MOV ECX,ESI */
    s3_instruction(c, 0x0085b71cu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0085b71c MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0085b723u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0085b723 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x85b726u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b726u);
    s3_instruction(c, 0x0085b726u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085b726 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085b729u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085b729 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085b72du, 1u, 0x50ull, 0x0ull);
    {   /* 0085b72d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b72eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085b72e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085b730u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085b730 MOV ECX,ESI */
    s3_instruction(c, 0x0085b732u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0085b732 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85b735u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b735u);
    s3_instruction(c, 0x0085b735u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085b735 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085b738u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085b738 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085b73cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b73c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b73du, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0085b73d LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0085b740u, 5u, 0x8b738e8ull, 0x0ull);
    {   /* 0085b740 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b745u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0085b745u);
    s3_instruction(c, 0x0085b745u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085b745 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b749u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0085b749 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b74cu, 5u, 0xffbaab8ee8ull, 0x0ull);
    {   /* 0085b74c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85b751u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085b751u);
    s3_instruction(c, 0x0085b751u, 5u, 0x37ae9ull, 0x0ull);
    goto L_0085bad0;  /* 0085b751 JMP 0x85bad0 */
L_0085b756: ;
    s3_instruction(c, 0x0085b756u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0085b756 MOV EAX,dword ptr [EAX + -0x4] */
L_0085b759: ;
    s3_instruction(c, 0x0085b759u, 1u, 0x48ull, 0x0ull);
    {   /* 0085b759 DEC EAX */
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
    s3_instruction(c, 0x0085b75au, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b75a CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b75cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0085b75c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0085b75fu, 6u, 0x9a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0085b7ff; }  /* 0085b75f JL 0x85b7ff */
L_0085b765: ;
    s3_instruction(c, 0x0085b765u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b765 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b768u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085b768 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085b76au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0085b76a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0085b76du, 4u, 0x4c87c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0085b76d MOV EDI,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0085b771u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0085b771 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0085b774u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0085b774 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0085b777u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b77e; }  /* 0085b777 JE 0x85b77e */
    s3_instruction(c, 0x0085b779u, 3u, 0x7f883ull, 0x0ull);
    {   /* 0085b779 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b77cu, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b7f6; }  /* 0085b77c JNE 0x85b7f6 */
L_0085b77e: ;
    s3_instruction(c, 0x0085b77eu, 4u, 0xff1c7f83ull, 0x0ull);
    {   /* 0085b77e CMP dword ptr [EDI + 0x1c],-0x1 */
        uint32_t ad_ = (c->r[7] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b782u, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b7f6; }  /* 0085b782 JE 0x85b7f6 */
    s3_instruction(c, 0x0085b784u, 3u, 0x245f39ull, 0x0ull);
    {   /* 0085b784 CMP dword ptr [EDI + 0x24],EBX */
        uint32_t ad_ = (c->r[7] + 0x24u);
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
    s3_instruction(c, 0x0085b787u, 2u, 0x6d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b7f6; }  /* 0085b787 JNE 0x85b7f6 */
    s3_instruction(c, 0x0085b789u, 2u, 0x76aull, 0x0ull);
    {   /* 0085b789 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b78bu, 2u, 0x56aull, 0x0ull);
    {   /* 0085b78b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b78du, 1u, 0x53ull, 0x0ull);
    {   /* 0085b78d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b78eu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b78e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b78fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085b78f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085b792u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b793u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0085b793 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x85b799u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b799u);
    s3_instruction(c, 0x0085b799u, 3u, 0x10578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x10u));  /* 0085b799 MOV EDX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0085b79cu, 6u, 0x5c89603ull, 0x0ull);
    {   /* 0085b79c ADD EDX,dword ptr [ESI + 0x5c8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5c8u));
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
    s3_instruction(c, 0x0085b7a2u, 6u, 0x5cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5ccu));  /* 0085b7a2 MOV ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0085b7a8u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 0085b7a8 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0085b7abu, 6u, 0x5c48603ull, 0x0ull);
    {   /* 0085b7ab ADD EAX,dword ptr [ESI + 0x5c4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5c4u));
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
    s3_instruction(c, 0x0085b7b1u, 2u, 0xfad3ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 0085b7b1 SAR EDX,CL */
    s3_instruction(c, 0x0085b7b3u, 2u, 0xf8d3ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0085b7b3 SAR EAX,CL */
    s3_instruction(c, 0x0085b7b5u, 6u, 0x5dc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5dcu));  /* 0085b7b5 MOV ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0085b7bbu, 6u, 0x5e4962bull, 0x0ull);
    {   /* 0085b7bb SUB EDX,dword ptr [ESI + 0x5e4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x5e4u));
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
    s3_instruction(c, 0x0085b7c1u, 6u, 0x5e0862bull, 0x0ull);
    {   /* 0085b7c1 SUB EAX,dword ptr [ESI + 0x5e0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5e0u));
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
    s3_instruction(c, 0x0085b7c7u, 3u, 0x5ea83ull, 0x0ull);
    {   /* 0085b7c7 SUB EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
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
    s3_instruction(c, 0x0085b7cau, 2u, 0xca03ull, 0x0ull);
    {   /* 0085b7ca ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x0085b7ccu, 1u, 0x51ull, 0x0ull);
    {   /* 0085b7cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7cdu, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0085b7cd MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0085b7d3u, 1u, 0x48ull, 0x0ull);
    {   /* 0085b7d3 DEC EAX */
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
    s3_instruction(c, 0x0085b7d4u, 1u, 0x48ull, 0x0ull);
    {   /* 0085b7d4 DEC EAX */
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
    s3_instruction(c, 0x0085b7d5u, 2u, 0xc803ull, 0x0ull);
    {   /* 0085b7d5 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0085b7d7u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b7d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7d8u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085b7d8 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085b7dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b7db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7dcu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0085b7dc CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b7e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b7e2u);
    s3_instruction(c, 0x0085b7e2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0085b7e2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7e5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0085b7e5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0085b7e8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0085b7e8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b7eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b7ecu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0085b7ec CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b7f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b7f2u);
    s3_instruction(c, 0x0085b7f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085b7f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b7f4u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b820; }  /* 0085b7f4 JNE 0x85b820 */
L_0085b7f6: ;
    s3_instruction(c, 0x0085b7f6u, 3u, 0xe44dffull, 0x0ull);
    {   /* 0085b7f6 DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0085b7f9u, 6u, 0xffffff66890full, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_0085b765; }  /* 0085b7f9 JNS 0x85b765 */
L_0085b7ff: ;
    s3_instruction(c, 0x0085b7ffu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0085b7ff LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0085b802u, 5u, 0x8b61ce8ull, 0x0ull);
    {   /* 0085b802 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b807u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0085b807u);
L_0085b807: ;
    s3_instruction(c, 0x0085b807u, 2u, 0xc033ull, 0x0ull);
    {   /* 0085b807 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0085b809: ;
    s3_instruction(c, 0x0085b809u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085b809 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085b80cu, 6u, 0xffffff74a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff74u);  /* 0085b80c LEA ESP,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0085b812u, 1u, 0x5full, 0x0ull);
    {   /* 0085b812 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0085b813u, 1u, 0x5eull, 0x0ull);
    {   /* 0085b813 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085b814u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085b814 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085b81bu, 1u, 0x5bull, 0x0ull);
    {   /* 0085b81b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0085b81cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085b81c LEAVE */
    s3_instruction(c, 0x0085b81du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085b81d RET 0x8 */
L_0085b820: ;
    s3_instruction(c, 0x0085b820u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0085b820 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0085b823u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0085b823 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085b82au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0085b82a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0085b82du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085b82d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085b831u, 5u, 0xffbdc1d6e8ull, 0x0ull);
    {   /* 0085b831 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b836u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0085b836u);
    s3_instruction(c, 0x0085b836u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0085b836 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0085b839u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085b839 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085b83cu, 5u, 0xebb68ull, 0x0ull);
    {   /* 0085b83c PUSH 0xebb */
        uint32_t v_ = 0xebbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b841u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b842u, 5u, 0xfff42fbee8ull, 0x0ull);
    {   /* 0085b842 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b847u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085b847u);
    s3_instruction(c, 0x0085b847u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085b847 MOV ECX,EAX */
    s3_instruction(c, 0x0085b849u, 5u, 0xffbaaa28e8ull, 0x0ull);
    {   /* 0085b849 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b84eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0085b84eu);
    s3_instruction(c, 0x0085b84eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0085b84e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0085b850u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0085b850 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0085b853u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0085b853 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0085b856u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0085b856 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0085b85cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0085b85c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0085b860u, 5u, 0xffcdd5f1e8ull, 0x0ull);
    {   /* 0085b860 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b865u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0085b865u);
    s3_instruction(c, 0x0085b865u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b866u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0085b866 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b869u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0085b869 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085b86cu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b86c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b86du, 5u, 0xffbbafafe8ull, 0x0ull);
    {   /* 0085b86d CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b872u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0085b872u);
    s3_instruction(c, 0x0085b872u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0085b872 ADD ESP,0xc */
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
    s3_instruction(c, 0x0085b875u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0085b875 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085b878u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085b878 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085b87cu, 5u, 0xffba6ddde8ull, 0x0ull);
    {   /* 0085b87c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85b881u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085b881u);
    s3_instruction(c, 0x0085b881u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b881 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b884u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b885u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0085b885 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b88bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b88bu);
    s3_instruction(c, 0x0085b88bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b88b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b88eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0085b88e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b893u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b894u, 5u, 0xffba72f3e8ull, 0x0ull);
    {   /* 0085b894 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b899u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0085b899u);
    s3_instruction(c, 0x0085b899u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b899 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b89bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b89b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b89cu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b89c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b89du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b8a5; }  /* 0085b89d JGE 0x85b8a5 */
    s3_instruction(c, 0x0085b89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8a0u, 5u, 0x20453fe8ull, 0x0ull);
    {   /* 0085b8a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b8a5u);
L_0085b8a5: ;
    s3_instruction(c, 0x0085b8a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085b8a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085b8a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8a9u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0085b8a9 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0085b8adu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0085b8ad CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b8b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b8b3u);
    s3_instruction(c, 0x0085b8b3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085b8b3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085b8b6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0085b8b6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8bcu, 5u, 0xffba72cbe8ull, 0x0ull);
    {   /* 0085b8bc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8c1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0085b8c1u);
    s3_instruction(c, 0x0085b8c1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b8c1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b8c3u, 1u, 0x59ull, 0x0ull);
    {   /* 0085b8c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b8c4u, 1u, 0x59ull, 0x0ull);
    {   /* 0085b8c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b8c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b8cd; }  /* 0085b8c5 JGE 0x85b8cd */
    s3_instruction(c, 0x0085b8c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8c8u, 5u, 0x204517e8ull, 0x0ull);
    {   /* 0085b8c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b8cdu);
L_0085b8cd: ;
    s3_instruction(c, 0x0085b8cdu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b8cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8ceu, 1u, 0x53ull, 0x0ull);
    {   /* 0085b8ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8cfu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b8cf LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b8d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8d3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085b8d3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085b8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8d7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0085b8d7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085b8dau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085b8da MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085b8deu, 5u, 0xffbb8da9e8ull, 0x0ull);
    {   /* 0085b8de CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8e3u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0085b8e3u);
    s3_instruction(c, 0x0085b8e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0085b8e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b8e4 MOV ECX,ESP */
    s3_instruction(c, 0x0085b8e6u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0085b8e6 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0085b8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8eau, 5u, 0xffba7a93e8ull, 0x0ull);
    {   /* 0085b8ea CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8efu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085b8efu);
    s3_instruction(c, 0x0085b8efu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0085b8ef LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085b8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b8f3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0085b8f3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0085b8f7u, 5u, 0xffbaab76e8ull, 0x0ull);
    {   /* 0085b8f7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b8fcu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0085b8fcu);
    s3_instruction(c, 0x0085b8fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085b8fc MOV ECX,EAX */
    s3_instruction(c, 0x0085b8feu, 5u, 0xffba6d7de8ull, 0x0ull);
    {   /* 0085b8fe CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b903u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0085b903u);
    s3_instruction(c, 0x0085b903u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085b903 MOV ECX,EAX */
    s3_instruction(c, 0x0085b905u, 5u, 0xffba8189e8ull, 0x0ull);
    {   /* 0085b905 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b90au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0085b90au);
    s3_instruction(c, 0x0085b90au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085b90a MOV ECX,EAX */
    s3_instruction(c, 0x0085b90cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0085b90c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0085b910u, 5u, 0xffba799de8ull, 0x0ull);
    {   /* 0085b910 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b915u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0085b915u);
    s3_instruction(c, 0x0085b915u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b915 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b917u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0085b917 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0085b91au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0085b91a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0085b91du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b93c; }  /* 0085b91d JE 0x85b93c */
    s3_instruction(c, 0x0085b91fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0085b91f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0085b922u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b923u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0085b923 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085b926u, 5u, 0xffba9982e8ull, 0x0ull);
    {   /* 0085b926 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x85b92bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0085b92bu);
    s3_instruction(c, 0x0085b92bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b92b CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b92du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b93c; }  /* 0085b92d JGE 0x85b93c */
    s3_instruction(c, 0x0085b92fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0085b92f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0085b934u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085b93c; }  /* 0085b934 JE 0x85b93c */
    s3_instruction(c, 0x0085b936u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b937u, 5u, 0x2044a8e8ull, 0x0ull);
    {   /* 0085b937 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b93cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b93cu);
L_0085b93c: ;
    s3_instruction(c, 0x0085b93cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0085b93c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0085b93fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b93f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b940u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0085b940 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0085b944u, 5u, 0xffba6fd4e8ull, 0x0ull);
    {   /* 0085b944 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b949u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085b949u);
    s3_instruction(c, 0x0085b949u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b949 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b94bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b94b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b94cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b954; }  /* 0085b94c JGE 0x85b954 */
    s3_instruction(c, 0x0085b94eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b94fu, 5u, 0x204490e8ull, 0x0ull);
    {   /* 0085b94f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b954u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b954u);
L_0085b954: ;
    s3_instruction(c, 0x0085b954u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0085b954 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0085b957u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b958u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0085b958 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0085b95cu, 5u, 0xffba6fbce8ull, 0x0ull);
    {   /* 0085b95c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b961u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085b961u);
    s3_instruction(c, 0x0085b961u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b961 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b963u, 1u, 0x59ull, 0x0ull);
    {   /* 0085b963 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b964u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b96c; }  /* 0085b964 JGE 0x85b96c */
    s3_instruction(c, 0x0085b966u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b967u, 5u, 0x204478e8ull, 0x0ull);
    {   /* 0085b967 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b96cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b96cu);
L_0085b96c: ;
    s3_instruction(c, 0x0085b96cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0085b96c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0085b96fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b96f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b970u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085b970 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085b974u, 5u, 0xffba6fa4e8ull, 0x0ull);
    {   /* 0085b974 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85b979u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085b979u);
    s3_instruction(c, 0x0085b979u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085b979 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085b97bu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b97b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b97cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085b984; }  /* 0085b97c JGE 0x85b984 */
    s3_instruction(c, 0x0085b97eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b97e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b97fu, 5u, 0x204460e8ull, 0x0ull);
    {   /* 0085b97f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b984u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085b984u);
L_0085b984: ;
    s3_instruction(c, 0x0085b984u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0085b984 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0085b987u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0085ba18; }  /* 0085b987 JE 0x85ba18 */
    s3_instruction(c, 0x0085b98du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0085b98d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0085b990u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b990 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b991u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b991 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b992u, 2u, 0xff6aull, 0x0ull);
    {   /* 0085b992 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b994u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b995u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b995 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b996u, 1u, 0x53ull, 0x0ull);
    {   /* 0085b996 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b997u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0085b997 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x85b99du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085b99du);
    s3_instruction(c, 0x0085b99du, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0085b99d SHL EAX,0x1 */
    s3_instruction(c, 0x0085b99fu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0085b99f ADD EAX,0x3 */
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
    s3_instruction(c, 0x0085b9a2u, 3u, 0xfce083ull, 0x0ull);
    {   /* 0085b9a2 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085b9a5u, 5u, 0x2057e6e8ull, 0x0ull);
    {   /* 0085b9a5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9aau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0085b9aau);
    s3_instruction(c, 0x0085b9aau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0085b9aa MOV EAX,ESP */
    s3_instruction(c, 0x0085b9acu, 2u, 0xff6aull, 0x0ull);
    {   /* 0085b9ac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b9ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9afu, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 0085b9af LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0085b9b2u, 5u, 0xffbcc86fe8ull, 0x0ull);
    {   /* 0085b9b2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9b7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0085b9b7u);
    s3_instruction(c, 0x0085b9b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b9b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9b8u, 5u, 0xffc0f1f5e8ull, 0x0ull);
    {   /* 0085b9b8 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9bdu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0085b9bdu);
    s3_instruction(c, 0x0085b9bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b9bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b9beu, 1u, 0x59ull, 0x0ull);
    {   /* 0085b9be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085b9bfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0085b9bf MOV ECX,ESP */
    s3_instruction(c, 0x0085b9c1u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0085b9c1 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0085b9c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b9c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9c5u, 5u, 0xffba79b8e8ull, 0x0ull);
    {   /* 0085b9c5 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9cau);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0085b9cau);
    s3_instruction(c, 0x0085b9cau, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085b9ca LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085b9cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0085b9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9ceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0085b9ce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085b9d1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085b9d1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085b9d5u, 5u, 0xffba6c61e8ull, 0x0ull);
    {   /* 0085b9d5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9dau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0085b9dau);
    s3_instruction(c, 0x0085b9dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085b9da MOV ECX,EAX */
    s3_instruction(c, 0x0085b9dcu, 5u, 0xffba7f54e8ull, 0x0ull);
    {   /* 0085b9dc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x85b9e1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0085b9e1u);
    s3_instruction(c, 0x0085b9e1u, 4u, 0x8388366ull, 0x0ull);
    {   /* 0085b9e1 CMP word ptr [EAX],0x8 */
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
    s3_instruction(c, 0x0085b9e5u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0085b9e5 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0085b9e9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085b9f0; }  /* 0085b9e9 JNE 0x85b9f0 */
    s3_instruction(c, 0x0085b9ebu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0085b9eb MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0085b9eeu, 2u, 0x5ebull, 0x0ull);
    goto L_0085b9f5;  /* 0085b9ee JMP 0x85b9f5 */
L_0085b9f0: ;
    s3_instruction(c, 0x0085b9f0u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 0085b9f0 MOV EAX,0xaf0e08 */
L_0085b9f5: ;
    s3_instruction(c, 0x0085b9f5u, 2u, 0xff6aull, 0x0ull);
    {   /* 0085b9f5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0085b9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085b9f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085b9f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085b9fbu, 5u, 0xffc0c1f5e8ull, 0x0ull);
    {   /* 0085b9fb CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba00u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0085ba00u);
    s3_instruction(c, 0x0085ba00u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0085ba00 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0085ba03u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba04u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085ba04 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085ba08u, 5u, 0xffba6f10e8ull, 0x0ull);
    {   /* 0085ba08 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba0du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0085ba0du);
    s3_instruction(c, 0x0085ba0du, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ba0d CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ba0fu, 1u, 0x59ull, 0x0ull);
    {   /* 0085ba0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0085ba10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0085ba18; }  /* 0085ba10 JGE 0x85ba18 */
    s3_instruction(c, 0x0085ba12u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba13u, 5u, 0x2043cce8ull, 0x0ull);
    {   /* 0085ba13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0085ba18u);
L_0085ba18: ;
    s3_instruction(c, 0x0085ba18u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0085ba18 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085ba1bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ba1b CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ba1du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085ba23; }  /* 0085ba1d JE 0x85ba23 */
    s3_instruction(c, 0x0085ba1fu, 2u, 0x1838ull, 0x0ull);
    {   /* 0085ba1f CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0085ba21u, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085ba78; }  /* 0085ba21 JNE 0x85ba78 */
L_0085ba23: ;
    s3_instruction(c, 0x0085ba23u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0085ba23 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085ba26u, 5u, 0x6c268ull, 0x0ull);
    {   /* 0085ba26 PUSH 0x6c2 */
        uint32_t v_ = 0x6c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba2bu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba2cu, 5u, 0xfff42dd4e8ull, 0x0ull);
    {   /* 0085ba2c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba31u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0085ba31u);
    s3_instruction(c, 0x0085ba31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0085ba31 MOV ECX,EAX */
    s3_instruction(c, 0x0085ba33u, 5u, 0xffbaaa1de8ull, 0x0ull);
    {   /* 0085ba33 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba38u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0085ba38u);
    s3_instruction(c, 0x0085ba38u, 2u, 0x30ffull, 0x0ull);
    {   /* 0085ba38 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba3au, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0085ba3a MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0085ba40u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 0085ba40 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba43u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0085ba43 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0085ba46u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba47u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0085ba47 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0085ba4bu, 5u, 0xffd73d42e8ull, 0x0ull);
    {   /* 0085ba4b CALL 0x5cf792 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba50u);
        recomp_call(c, 0x5cf792u);
    }
    s3_verify_return(c, 0x0085ba50u);
    s3_instruction(c, 0x0085ba50u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba51u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085ba51 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085ba54u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0085ba54 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0085ba58u, 5u, 0xffbbc76ce8ull, 0x0ull);
    {   /* 0085ba58 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba5du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0085ba5du);
    s3_instruction(c, 0x0085ba5du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0085ba5d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0085ba60u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0085ba60 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0085ba64u, 5u, 0xffbaa876e8ull, 0x0ull);
    {   /* 0085ba64 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba69u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085ba69u);
    s3_instruction(c, 0x0085ba69u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0085ba69 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0085ba6cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0085ba6c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0085ba70u, 5u, 0xffbaa86ae8ull, 0x0ull);
    {   /* 0085ba70 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85ba75u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085ba75u);
    s3_instruction(c, 0x0085ba75u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0085ba75 MOV EAX,dword ptr [EBP + -0x14] */
L_0085ba78: ;
    s3_instruction(c, 0x0085ba78u, 2u, 0xc33bull, 0x0ull);
    {   /* 0085ba78 CMP EAX,EBX */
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
    s3_instruction(c, 0x0085ba7au, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085baa7; }  /* 0085ba7a JE 0x85baa7 */
    s3_instruction(c, 0x0085ba7cu, 2u, 0x1838ull, 0x0ull);
    {   /* 0085ba7c CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0085ba7eu, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085baa7; }  /* 0085ba7e JE 0x85baa7 */
    s3_instruction(c, 0x0085ba80u, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba81u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085ba81 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085ba83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ba83 MOV ECX,ESI */
    s3_instruction(c, 0x0085ba85u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0085ba85 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x85ba88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ba88u);
    s3_instruction(c, 0x0085ba88u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0085ba88 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085ba8bu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085ba8b LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085ba8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba90u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085ba90 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085ba92u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085ba92 MOV ECX,ESI */
    s3_instruction(c, 0x0085ba94u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0085ba94 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85ba97u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085ba97u);
    s3_instruction(c, 0x0085ba97u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085ba97 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085ba9au, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0085ba9a LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0085ba9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085ba9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085ba9fu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0085ba9f LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0085baa2u, 5u, 0x8b3d6e8ull, 0x0ull);
    {   /* 0085baa2 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x85baa7u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0085baa7u);
L_0085baa7: ;
    s3_instruction(c, 0x0085baa7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0085baa7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0085baaau, 2u, 0xc33bull, 0x0ull);
    {   /* 0085baaa CMP EAX,EBX */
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
    s3_instruction(c, 0x0085baacu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0085baac MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0085bab0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bab8; }  /* 0085bab0 JE 0x85bab8 */
    s3_instruction(c, 0x0085bab2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0085bab2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0085bab4u, 1u, 0x50ull, 0x0ull);
    {   /* 0085bab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bab5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0085bab5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x85bab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085bab8u);
L_0085bab8: ;
    s3_instruction(c, 0x0085bab8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0085bab8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0085babbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0085babb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0085babfu, 5u, 0xffbaa81be8ull, 0x0ull);
    {   /* 0085babf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x85bac4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0085bac4u);
    s3_instruction(c, 0x0085bac4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085bac4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bac8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0085bac8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0085bacbu, 5u, 0xffba6b8ee8ull, 0x0ull);
    {   /* 0085bacb CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x85bad0u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0085bad0u);
L_0085bad0: ;
    s3_instruction(c, 0x0085bad0u, 2u, 0x16aull, 0x0ull);
    {   /* 0085bad0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bad2u, 1u, 0x58ull, 0x0ull);
    {   /* 0085bad2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0085bad3u, 5u, 0xfffffd31e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0085b809;  /* 0085bad3 JMP 0x85b809 */
}
void fn_0085f303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085f303u, 5u, 0xac7659b8ull, 0x0ull);
    c->r[0] = 0xac7659u;  /* 0085f303 MOV EAX,0xac7659 */
    s3_instruction(c, 0x0085f308u, 5u, 0x20188be8ull, 0x0ull);
    {   /* 0085f308 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f30du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085f30du);
    s3_instruction(c, 0x0085f30du, 1u, 0x51ull, 0x0ull);
    {   /* 0085f30d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f30eu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f30e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f30fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085f30f MOV ESI,ECX */
    s3_instruction(c, 0x0085f311u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0085f311 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0085f314u, 5u, 0xffc8e6e3e8ull, 0x0ull);
    {   /* 0085f314 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x85f319u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0085f319u);
    s3_instruction(c, 0x0085f319u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085f319 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f31du, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0085f31d PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f322u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 0085f322 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f327u, 2u, 0x26aull, 0x0ull);
    {   /* 0085f327 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f329u, 2u, 0x86aull, 0x0ull);
    {   /* 0085f329 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f32bu, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 0085f32b LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0085f32eu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f32fu, 5u, 0x20270ae8ull, 0x0ull);
    {   /* 0085f32f CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x85f334u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0085f334u);
    s3_instruction(c, 0x0085f334u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0085f334 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0085f337u, 7u, 0x8ca683ull, 0x0ull);
    {   /* 0085f337 AND dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f33eu, 3u, 0x27488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x27u);  /* 0085f33e LEA ECX,dword ptr [EAX + 0x27] */
    s3_instruction(c, 0x0085f341u, 6u, 0x258f981ull, 0x0ull);
    {   /* 0085f341 CMP ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f347u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0085f347 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0085f34bu, 6u, 0xb39dc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39dc8u));  /* 0085f34b MOV dword ptr [ESI],0xb39dc8 */
    s3_instruction(c, 0x0085f351u, 7u, 0xb39d7c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39d7cu));  /* 0085f351 MOV dword ptr [ESI + 0x4],0xb39d7c */
    s3_instruction(c, 0x0085f358u, 7u, 0xb39d780846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39d78u));  /* 0085f358 MOV dword ptr [ESI + 0x8],0xb39d78 */
    s3_instruction(c, 0x0085f35fu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085f366; }  /* 0085f35f JLE 0x85f366 */
    s3_instruction(c, 0x0085f361u, 5u, 0x231b8ull, 0x0ull);
    c->r[0] = 0x231u;  /* 0085f361 MOV EAX,0x231 */
L_0085f366: ;
    s3_instruction(c, 0x0085f366u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0085f366 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0085f369u, 3u, 0x50518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x50u);  /* 0085f369 LEA EDX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x0085f36cu, 6u, 0x320fa81ull, 0x0ull);
    {   /* 0085f36c CMP EDX,0x320 */
        uint32_t a_ = c->r[2], b_ = 0x320u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f372u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0085f379; }  /* 0085f372 JLE 0x85f379 */
    s3_instruction(c, 0x0085f374u, 5u, 0x2d0b9ull, 0x0ull);
    c->r[1] = 0x2d0u;  /* 0085f374 MOV ECX,0x2d0 */
L_0085f379: ;
    s3_instruction(c, 0x0085f379u, 2u, 0x6aull, 0x0ull);
    {   /* 0085f379 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f37bu, 2u, 0x16aull, 0x0ull);
    {   /* 0085f37b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f37du, 2u, 0xa6aull, 0x0ull);
    {   /* 0085f37d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f37fu, 2u, 0x276aull, 0x0ull);
    {   /* 0085f37f PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f381u, 2u, 0x506aull, 0x0ull);
    {   /* 0085f381 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f383u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f384u, 1u, 0x51ull, 0x0ull);
    {   /* 0085f384 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f385u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085f385 MOV ECX,ESI */
    s3_instruction(c, 0x0085f387u, 5u, 0xffc8e708e8ull, 0x0ull);
    {   /* 0085f387 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f38cu);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x0085f38cu);
    s3_instruction(c, 0x0085f38cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085f38c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085f38fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085f38f MOV EAX,ESI */
    s3_instruction(c, 0x0085f391u, 1u, 0x5eull, 0x0ull);
    {   /* 0085f391 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085f392u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085f392 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085f399u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085f399 LEAVE */
    s3_instruction(c, 0x0085f39au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085f39a RET 0x8 */
}
void fn_0085fa62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fa62u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0085fa62 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085fa66u, 5u, 0x2013dull, 0x0ull);
    {   /* 0085fa66 CMP EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa6bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085fa6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa6cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fa83; }  /* 0085fa6c JE 0x85fa83 */
    s3_instruction(c, 0x0085fa6eu, 5u, 0x2023dull, 0x0ull);
    {   /* 0085fa6e CMP EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa73u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fa83; }  /* 0085fa73 JE 0x85fa83 */
    s3_instruction(c, 0x0085fa75u, 5u, 0x2043dull, 0x0ull);
    {   /* 0085fa75 CMP EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa7au, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085fa83; }  /* 0085fa7a JE 0x85fa83 */
    s3_instruction(c, 0x0085fa7cu, 5u, 0x2053dull, 0x0ull);
    {   /* 0085fa7c CMP EAX,0x205 */
        uint32_t a_ = c->r[0], b_ = 0x205u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa81u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085faa5; }  /* 0085fa81 JNE 0x85faa5 */
L_0085fa83: ;
    s3_instruction(c, 0x0085fa83u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 0085fa83 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0085fa86u, 2u, 0x6aull, 0x0ull);
    {   /* 0085fa86 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa88u, 4u, 0x182474ffull, 0x0ull);
    {   /* 0085fa88 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa8cu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 0085fa8c LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0085fa8fu, 4u, 0x182474ffull, 0x0ull);
    {   /* 0085fa8f PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fa93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085fa93 MOV ECX,ESI */
    s3_instruction(c, 0x0085fa95u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0085fa95 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x85fa98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fa98u);
    s3_instruction(c, 0x0085fa98u, 2u, 0xc085ull, 0x0ull);
    {   /* 0085fa98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fa9au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0085faa5; }  /* 0085fa9a JNE 0x85faa5 */
    s3_instruction(c, 0x0085fa9cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0085fa9c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0085fa9eu, 2u, 0x26aull, 0x0ull);
    {   /* 0085fa9e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085faa0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085faa0 MOV ECX,ESI */
    s3_instruction(c, 0x0085faa2u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0085faa2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x85faa5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085faa5u);
L_0085faa5: ;
    s3_instruction(c, 0x0085faa5u, 1u, 0x5eull, 0x0ull);
    {   /* 0085faa5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085faa6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0085faa6 RET 0x10 */
}
void fn_0085fabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085fabdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0085fabd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0085fac1u, 5u, 0x7d03dull, 0x0ull);
    {   /* 0085fac1 CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085fac6u, 2u, 0x1a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0085fae2; }  /* 0085fac6 JL 0x85fae2 */
    s3_instruction(c, 0x0085fac8u, 5u, 0x7d13dull, 0x0ull);
    {   /* 0085fac8 CMP EAX,0x7d1 */
        uint32_t a_ = c->r[0], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085facdu, 2u, 0x137full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0085fae2; }  /* 0085facd JG 0x85fae2 */
    s3_instruction(c, 0x0085facfu, 7u, 0xffffc200c1848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0xffffc200u));  /* 0085facf MOV EAX,dword ptr [ECX + EAX*0x8 + -0x3e00] */
    s3_instruction(c, 0x0085fad6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0085fad6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085fadau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0085fada LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0085faddu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0085fadd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0085fadfu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0085fadf CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x85fae2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0085fae2u);
L_0085fae2: ;
    s3_instruction(c, 0x0085fae2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0085fae2 RET 0x8 */
}
