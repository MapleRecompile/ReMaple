#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00823a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00823a13u, 5u, 0xac2868b8ull, 0x0ull);
    c->r[0] = 0xac2868u;  /* 00823a13 MOV EAX,0xac2868 */
    s3_instruction(c, 0x00823a18u, 5u, 0x23d17be8ull, 0x0ull);
    {   /* 00823a18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x823a1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00823a1du);
    s3_instruction(c, 0x00823a1du, 6u, 0xacec81ull, 0x0ull);
    {   /* 00823a1d SUB ESP,0xac */
        uint32_t a_ = c->r[4], b_ = 0xacu;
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
    s3_instruction(c, 0x00823a23u, 1u, 0x53ull, 0x0ull);
    {   /* 00823a23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a24u, 1u, 0x56ull, 0x0ull);
    {   /* 00823a24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a25u, 1u, 0x57ull, 0x0ull);
    {   /* 00823a25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a26u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00823a26 MOV EDI,ECX */
    s3_instruction(c, 0x00823a28u, 5u, 0xeb0e8ull, 0x0ull);
    {   /* 00823a28 CALL 0x8248dd */
        c->r[4] -= 4; wr32(c->r[4], 0x823a2du);
        CALL_FN(008248dd);
    }
    s3_verify_return(c, 0x00823a2du);
    s3_instruction(c, 0x00823a2du, 6u, 0xd1c8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xd1cu));  /* 00823a2d MOV ECX,dword ptr [EDI + 0xd1c] */
    s3_instruction(c, 0x00823a33u, 3u, 0x68718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x68u));  /* 00823a33 MOV ESI,dword ptr [ECX + 0x68] */
    s3_instruction(c, 0x00823a36u, 1u, 0x56ull, 0x0ull);
    {   /* 00823a36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a37u, 5u, 0xffca393de8ull, 0x0ull);
    {   /* 00823a37 CALL 0x4c7379 */
        c->r[4] -= 4; wr32(c->r[4], 0x823a3cu);
        recomp_call(c, 0x4c7379u);
    }
    s3_verify_return(c, 0x00823a3cu);
    s3_instruction(c, 0x00823a3cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00823a3c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823a3eu, 2u, 0xf33bull, 0x0ull);
    {   /* 00823a3e CMP ESI,EBX */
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
    s3_instruction(c, 0x00823a40u, 6u, 0x5cc8789ull, 0x0ull);
    wr32((c->r[7] + 0x5ccu), (uint32_t)(c->r[0]));  /* 00823a40 MOV dword ptr [EDI + 0x5cc],EAX */
    s3_instruction(c, 0x00823a46u, 6u, 0x3bc8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00823e08; }  /* 00823a46 JLE 0x823e08 */
    s3_instruction(c, 0x00823a4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823a4c MOV ECX,EAX */
    s3_instruction(c, 0x00823a4eu, 6u, 0x1aae981ull, 0x0ull);
    {   /* 00823a4e SUB ECX,0x1aa */
        uint32_t a_ = c->r[1], b_ = 0x1aau;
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
    s3_instruction(c, 0x00823a54u, 6u, 0x2d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00823d2d; }  /* 00823a54 JE 0x823d2d */
    s3_instruction(c, 0x00823a5au, 6u, 0x23ce981ull, 0x0ull);
    {   /* 00823a5a SUB ECX,0x23c */
        uint32_t a_ = c->r[1], b_ = 0x23cu;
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
    s3_instruction(c, 0x00823a60u, 6u, 0x1b4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00823c1a; }  /* 00823a60 JE 0x823c1a */
    s3_instruction(c, 0x00823a66u, 1u, 0x49ull, 0x0ull);
    {   /* 00823a66 DEC ECX */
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
    s3_instruction(c, 0x00823a67u, 6u, 0xb4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00823b21; }  /* 00823a67 JE 0x823b21 */
    s3_instruction(c, 0x00823a6du, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00823a6d MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00823a73u, 1u, 0x53ull, 0x0ull);
    {   /* 00823a73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a74u, 1u, 0x53ull, 0x0ull);
    {   /* 00823a74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a75u, 1u, 0x50ull, 0x0ull);
    {   /* 00823a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a76u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00823a76 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00823a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00823a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823a7au, 5u, 0xffdb0159e8ull, 0x0ull);
    {   /* 00823a7a CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x823a7fu);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00823a7fu);
    s3_instruction(c, 0x00823a7fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00823a7f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00823a81u, 6u, 0xd30b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0xd30u));  /* 00823a81 MOV ESI,dword ptr [EDI + 0xd30] */
    s3_instruction(c, 0x00823a87u, 2u, 0xf03bull, 0x0ull);
    {   /* 00823a87 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823a89u, 6u, 0xd308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd30u);  /* 00823a89 LEA ECX,dword ptr [EDI + 0xd30] */
    s3_instruction(c, 0x00823a8fu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00823a8f MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00823a96u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823aa9; }  /* 00823a96 JE 0x823aa9 */
    s3_instruction(c, 0x00823a98u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00823a98 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00823a9au, 5u, 0xffbf1c19e8ull, 0x0ull);
    {   /* 00823a9a CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x823a9fu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00823a9fu);
    s3_instruction(c, 0x00823a9fu, 2u, 0xf33bull, 0x0ull);
    {   /* 00823a9f CMP ESI,EBX */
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
    s3_instruction(c, 0x00823aa1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823aa9; }  /* 00823aa1 JE 0x823aa9 */
    s3_instruction(c, 0x00823aa3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00823aa3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00823aa5u, 1u, 0x56ull, 0x0ull);
    {   /* 00823aa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823aa6u, 3u, 0x850ffull, 0x0ull);
    {   /* 00823aa6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x823aa9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823aa9u);
L_00823aa9: ;
    s3_instruction(c, 0x00823aa9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00823aa9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00823aacu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823aac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ab0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823ab0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823ab2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823aba; }  /* 00823ab2 JE 0x823aba */
    s3_instruction(c, 0x00823ab4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00823ab4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00823ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ab7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00823ab7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x823abau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823abau);
L_00823aba: ;
    s3_instruction(c, 0x00823abau, 6u, 0x5ccb7ffull, 0x0ull);
    {   /* 00823aba PUSH dword ptr [EDI + 0x5cc] */
        uint32_t v_ = rd32((c->r[7] + 0x5ccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ac0u, 6u, 0xbf0edc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0edcu);  /* 00823ac0 MOV ECX,dword ptr [0xbf0edc] */
    s3_instruction(c, 0x00823ac6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00823ac6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00823ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823acau, 5u, 0xffdc500be8ull, 0x0ull);
    {   /* 00823aca CALL 0x5e8ada */
        c->r[4] -= 4; wr32(c->r[4], 0x823acfu);
        CALL_FN(005e8ada);
    }
    s3_verify_return(c, 0x00823acfu);
    s3_instruction(c, 0x00823acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00823acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ad0u, 6u, 0x5d08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x5d0u);  /* 00823ad0 LEA ECX,dword ptr [EDI + 0x5d0] */
    s3_instruction(c, 0x00823ad6u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 00823ad6 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00823addu, 5u, 0xffdc67dce8ull, 0x0ull);
    {   /* 00823add CALL 0x5ea2be */
        c->r[4] -= 4; wr32(c->r[4], 0x823ae2u);
        recomp_call(c, 0x5ea2beu);
    }
    s3_verify_return(c, 0x00823ae2u);
    s3_instruction(c, 0x00823ae2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823ae2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ae6u, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 00823ae6 CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00823ae9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823af7; }  /* 00823ae9 JE 0x823af7 */
    s3_instruction(c, 0x00823aebu, 1u, 0x53ull, 0x0ull);
    {   /* 00823aeb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823aecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00823aec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00823aefu, 5u, 0xffdc51d7e8ull, 0x0ull);
    {   /* 00823aef CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x823af4u);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x00823af4u);
    s3_instruction(c, 0x00823af4u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00823af4 MOV dword ptr [EBP + -0x24],EBX */
L_00823af7: ;
    s3_instruction(c, 0x00823af7u, 6u, 0x5d4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5d4u));  /* 00823af7 MOV EAX,dword ptr [EDI + 0x5d4] */
    s3_instruction(c, 0x00823afdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00823afd CMP EAX,EBX */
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
    s3_instruction(c, 0x00823affu, 6u, 0x303840full, 0x0ull);
    if (c->eflags_zf) { goto L_00823e08; }  /* 00823aff JE 0x823e08 */
    s3_instruction(c, 0x00823b05u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 00823b05 MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00823b08u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823b08 MOV ECX,EDI */
    s3_instruction(c, 0x00823b0au, 6u, 0x7908789ull, 0x0ull);
    wr32((c->r[7] + 0x790u), (uint32_t)(c->r[0]));  /* 00823b0a MOV dword ptr [EDI + 0x790],EAX */
    s3_instruction(c, 0x00823b10u, 5u, 0x302e8ull, 0x0ull);
    {   /* 00823b10 CALL 0x823e17 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b15u);
        CALL_FN(00823e17);
    }
    s3_verify_return(c, 0x00823b15u);
    s3_instruction(c, 0x00823b15u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823b15 MOV ECX,EDI */
    s3_instruction(c, 0x00823b17u, 5u, 0x9c6e8ull, 0x0ull);
    {   /* 00823b17 CALL 0x8244e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b1cu);
        CALL_FN(008244e2);
    }
    s3_verify_return(c, 0x00823b1cu);
    s3_instruction(c, 0x00823b1cu, 5u, 0x2e7e9ull, 0x0ull);
    goto L_00823e08;  /* 00823b1c JMP 0x823e08 */
L_00823b21: ;
    s3_instruction(c, 0x00823b21u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00823b21 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00823b26u, 1u, 0x56ull, 0x0ull);
    {   /* 00823b26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b27u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00823b27 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00823b2du, 5u, 0xffbdf453e8ull, 0x0ull);
    {   /* 00823b2d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b32u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00823b32u);
    s3_instruction(c, 0x00823b32u, 1u, 0x56ull, 0x0ull);
    {   /* 00823b32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b33u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00823b33 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00823b36u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00823b36 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00823b3du, 5u, 0xffbdf443e8ull, 0x0ull);
    {   /* 00823b3d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b42u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00823b42u);
    s3_instruction(c, 0x00823b42u, 1u, 0x53ull, 0x0ull);
    {   /* 00823b42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b43u, 1u, 0x53ull, 0x0ull);
    {   /* 00823b43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b44u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00823b44 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00823b4au, 1u, 0x50ull, 0x0ull);
    {   /* 00823b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b4bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00823b4b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00823b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00823b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00823b4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b50u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00823b50 MOV ECX,ESP */
    s3_instruction(c, 0x00823b52u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00823b52 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00823b55u, 5u, 0xb3934868ull, 0x0ull);
    {   /* 00823b55 PUSH 0xb39348 */
        uint32_t v_ = 0xb39348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b5au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00823b5a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00823b5eu, 5u, 0xffc01f7ae8ull, 0x0ull);
    {   /* 00823b5e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x823b63u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00823b63u);
    s3_instruction(c, 0x00823b63u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00823b63 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00823b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00823b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b6au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00823b6a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00823b6eu, 5u, 0xffbe28ffe8ull, 0x0ull);
    {   /* 00823b6e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b73u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00823b73u);
    s3_instruction(c, 0x00823b73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823b73 MOV ECX,EAX */
    s3_instruction(c, 0x00823b75u, 5u, 0xffbdeb06e8ull, 0x0ull);
    {   /* 00823b75 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b7au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00823b7au);
    s3_instruction(c, 0x00823b7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823b7a MOV ECX,EAX */
    s3_instruction(c, 0x00823b7cu, 5u, 0xffbdff12e8ull, 0x0ull);
    {   /* 00823b7c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b81u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00823b81u);
    s3_instruction(c, 0x00823b81u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823b81 MOV ECX,EAX */
    s3_instruction(c, 0x00823b83u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00823b83 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00823b87u, 5u, 0xffbdf726e8ull, 0x0ull);
    {   /* 00823b87 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b8cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00823b8cu);
    s3_instruction(c, 0x00823b8cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00823b8c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00823b8fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00823b8f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00823b92u, 6u, 0xd308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd30u);  /* 00823b92 LEA ECX,dword ptr [EDI + 0xd30] */
    s3_instruction(c, 0x00823b98u, 1u, 0x50ull, 0x0ull);
    {   /* 00823b98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823b99u, 5u, 0xffbfa989e8ull, 0x0ull);
    {   /* 00823b99 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x823b9eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00823b9eu);
    s3_instruction(c, 0x00823b9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00823b9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00823ba0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823baf; }  /* 00823ba0 JGE 0x823baf */
    s3_instruction(c, 0x00823ba2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00823ba2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00823ba7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823baf; }  /* 00823ba7 JE 0x823baf */
    s3_instruction(c, 0x00823ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823baau, 5u, 0x23c235e8ull, 0x0ull);
    {   /* 00823baa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823bafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823bafu);
L_00823baf: ;
    s3_instruction(c, 0x00823bafu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00823baf LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00823bb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00823bb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bb6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00823bb6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00823bbau, 5u, 0xffbded5ee8ull, 0x0ull);
    {   /* 00823bba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823bbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823bbfu);
    s3_instruction(c, 0x00823bbfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00823bbf CMP EAX,EBX */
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
    s3_instruction(c, 0x00823bc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00823bc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823bc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823bca; }  /* 00823bc2 JGE 0x823bca */
    s3_instruction(c, 0x00823bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00823bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bc5u, 5u, 0x23c21ae8ull, 0x0ull);
    {   /* 00823bc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823bcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823bcau);
L_00823bca: ;
    s3_instruction(c, 0x00823bcau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00823bca LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00823bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00823bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bceu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00823bce MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00823bd2u, 5u, 0xffbded46e8ull, 0x0ull);
    {   /* 00823bd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823bd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823bd7u);
    s3_instruction(c, 0x00823bd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823bd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823bd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00823bd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823bdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823be2; }  /* 00823bda JGE 0x823be2 */
    s3_instruction(c, 0x00823bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00823bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bddu, 5u, 0x23c202e8ull, 0x0ull);
    {   /* 00823bdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823be2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823be2u);
L_00823be2: ;
    s3_instruction(c, 0x00823be2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823be2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823be6u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00823be6 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00823becu, 1u, 0x50ull, 0x0ull);
    {   /* 00823bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bedu, 5u, 0xffbded2be8ull, 0x0ull);
    {   /* 00823bed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823bf2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823bf2u);
    s3_instruction(c, 0x00823bf2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823bf2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823bf4u, 1u, 0x59ull, 0x0ull);
    {   /* 00823bf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823bf5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823bfd; }  /* 00823bf5 JGE 0x823bfd */
    s3_instruction(c, 0x00823bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00823bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823bf8u, 5u, 0x23c1e7e8ull, 0x0ull);
    {   /* 00823bf8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823bfdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823bfdu);
L_00823bfd: ;
    s3_instruction(c, 0x00823bfdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823bfd MOV ECX,EDI */
    s3_instruction(c, 0x00823bffu, 10u, 0x40000079087c7ull, 0x0ull);
    wr32((c->r[7] + 0x790u), (uint32_t)(0x4u));  /* 00823bff MOV dword ptr [EDI + 0x790],0x4 */
    s3_instruction(c, 0x00823c09u, 5u, 0x787e8ull, 0x0ull);
    {   /* 00823c09 CALL 0x824395 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c0eu);
        CALL_FN(00824395);
    }
    s3_verify_return(c, 0x00823c0eu);
    s3_instruction(c, 0x00823c0eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823c0e MOV ECX,EDI */
    s3_instruction(c, 0x00823c10u, 5u, 0xadee8ull, 0x0ull);
    {   /* 00823c10 CALL 0x8246f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c15u);
        CALL_FN(008246f3);
    }
    s3_verify_return(c, 0x00823c15u);
    s3_instruction(c, 0x00823c15u, 5u, 0x1eee9ull, 0x0ull);
    goto L_00823e08;  /* 00823c15 JMP 0x823e08 */
L_00823c1a: ;
    s3_instruction(c, 0x00823c1au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823c1a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00823c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c1eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00823c1e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x823c24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823c24u);
    s3_instruction(c, 0x00823c24u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00823c24 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00823c29u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823c29 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823c2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00823c2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c2du, 1u, 0x50ull, 0x0ull);
    {   /* 00823c2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c2eu, 5u, 0xffbdef59e8ull, 0x0ull);
    {   /* 00823c2e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x823c33u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00823c33u);
    s3_instruction(c, 0x00823c33u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823c33 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823c35u, 1u, 0x59ull, 0x0ull);
    {   /* 00823c35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823c36u, 1u, 0x59ull, 0x0ull);
    {   /* 00823c36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823c37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823c3f; }  /* 00823c37 JGE 0x823c3f */
    s3_instruction(c, 0x00823c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00823c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c3au, 5u, 0x23c1a5e8ull, 0x0ull);
    {   /* 00823c3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823c3fu);
L_00823c3f: ;
    s3_instruction(c, 0x00823c3fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823c3f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00823c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c43u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00823c43 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00823c4au, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00823c4a CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x823c50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823c50u);
    s3_instruction(c, 0x00823c50u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823c50 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823c53u, 1u, 0x56ull, 0x0ull);
    {   /* 00823c53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c54u, 1u, 0x50ull, 0x0ull);
    {   /* 00823c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c55u, 5u, 0xffbdef32e8ull, 0x0ull);
    {   /* 00823c55 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x823c5au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00823c5au);
    s3_instruction(c, 0x00823c5au, 2u, 0xc33bull, 0x0ull);
    {   /* 00823c5a CMP EAX,EBX */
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
    s3_instruction(c, 0x00823c5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00823c5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823c5du, 1u, 0x59ull, 0x0ull);
    {   /* 00823c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823c5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823c66; }  /* 00823c5e JGE 0x823c66 */
    s3_instruction(c, 0x00823c60u, 1u, 0x50ull, 0x0ull);
    {   /* 00823c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c61u, 5u, 0x23c17ee8ull, 0x0ull);
    {   /* 00823c61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823c66u);
L_00823c66: ;
    s3_instruction(c, 0x00823c66u, 1u, 0x53ull, 0x0ull);
    {   /* 00823c66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c67u, 1u, 0x53ull, 0x0ull);
    {   /* 00823c67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c68u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823c68 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823c6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00823c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c6cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823c6c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00823c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c70u, 1u, 0x51ull, 0x0ull);
    {   /* 00823c70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c71u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00823c71 MOV ECX,ESP */
    s3_instruction(c, 0x00823c73u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00823c73 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00823c76u, 5u, 0xb3934868ull, 0x0ull);
    {   /* 00823c76 PUSH 0xb39348 */
        uint32_t v_ = 0xb39348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c7bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00823c7b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00823c7fu, 5u, 0xffc01e59e8ull, 0x0ull);
    {   /* 00823c7f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x823c84u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00823c84u);
    s3_instruction(c, 0x00823c84u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00823c84 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00823c8au, 1u, 0x50ull, 0x0ull);
    {   /* 00823c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823c8bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00823c8b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00823c8fu, 5u, 0xffbe27dee8ull, 0x0ull);
    {   /* 00823c8f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c94u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00823c94u);
    s3_instruction(c, 0x00823c94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823c94 MOV ECX,EAX */
    s3_instruction(c, 0x00823c96u, 5u, 0xffbde9e5e8ull, 0x0ull);
    {   /* 00823c96 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x823c9bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00823c9bu);
    s3_instruction(c, 0x00823c9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823c9b MOV ECX,EAX */
    s3_instruction(c, 0x00823c9du, 5u, 0xffbdfdf1e8ull, 0x0ull);
    {   /* 00823c9d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x823ca2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00823ca2u);
    s3_instruction(c, 0x00823ca2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823ca2 MOV ECX,EAX */
    s3_instruction(c, 0x00823ca4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00823ca4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00823ca8u, 5u, 0xffbdf605e8ull, 0x0ull);
    {   /* 00823ca8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x823cadu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00823cadu);
    s3_instruction(c, 0x00823cadu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00823cad MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00823cb0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00823cb0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00823cb3u, 6u, 0xd308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd30u);  /* 00823cb3 LEA ECX,dword ptr [EDI + 0xd30] */
    s3_instruction(c, 0x00823cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00823cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823cbau, 5u, 0xffbfa868e8ull, 0x0ull);
    {   /* 00823cba CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x823cbfu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00823cbfu);
    s3_instruction(c, 0x00823cbfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00823cbf CMP EAX,EBX */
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
    s3_instruction(c, 0x00823cc1u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823cd0; }  /* 00823cc1 JGE 0x823cd0 */
    s3_instruction(c, 0x00823cc3u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00823cc3 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00823cc8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823cd0; }  /* 00823cc8 JE 0x823cd0 */
    s3_instruction(c, 0x00823ccau, 1u, 0x50ull, 0x0ull);
    {   /* 00823cca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ccbu, 5u, 0x23c114e8ull, 0x0ull);
    {   /* 00823ccb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823cd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823cd0u);
L_00823cd0: ;
    s3_instruction(c, 0x00823cd0u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00823cd0 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00823cd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00823cd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823cd7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00823cd7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00823cdbu, 5u, 0xffbdec3de8ull, 0x0ull);
    {   /* 00823cdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823ce0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823ce0u);
    s3_instruction(c, 0x00823ce0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823ce0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823ce2u, 1u, 0x59ull, 0x0ull);
    {   /* 00823ce2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823ce3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823ceb; }  /* 00823ce3 JGE 0x823ceb */
    s3_instruction(c, 0x00823ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ce6u, 5u, 0x23c0f9e8ull, 0x0ull);
    {   /* 00823ce6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823cebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823cebu);
L_00823ceb: ;
    s3_instruction(c, 0x00823cebu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823ceb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00823cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823cefu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00823cef MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00823cf3u, 5u, 0xffbdec25e8ull, 0x0ull);
    {   /* 00823cf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823cf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823cf8u);
    s3_instruction(c, 0x00823cf8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823cf8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823cfau, 1u, 0x59ull, 0x0ull);
    {   /* 00823cfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823cfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823d03; }  /* 00823cfb JGE 0x823d03 */
    s3_instruction(c, 0x00823cfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00823cfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823cfeu, 5u, 0x23c0e1e8ull, 0x0ull);
    {   /* 00823cfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823d03u);
L_00823d03: ;
    s3_instruction(c, 0x00823d03u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823d03 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823d07u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823d07 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823d0au, 1u, 0x50ull, 0x0ull);
    {   /* 00823d0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d0bu, 5u, 0xffbdec0de8ull, 0x0ull);
    {   /* 00823d0b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823d10u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823d10u);
    s3_instruction(c, 0x00823d10u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823d10 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823d12u, 1u, 0x59ull, 0x0ull);
    {   /* 00823d12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823d13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823d1b; }  /* 00823d13 JGE 0x823d1b */
    s3_instruction(c, 0x00823d15u, 1u, 0x50ull, 0x0ull);
    {   /* 00823d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d16u, 5u, 0x23c0c9e8ull, 0x0ull);
    {   /* 00823d16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823d1bu);
L_00823d1b: ;
    s3_instruction(c, 0x00823d1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823d1b MOV ECX,EDI */
    s3_instruction(c, 0x00823d1du, 6u, 0x7909f89ull, 0x0ull);
    wr32((c->r[7] + 0x790u), (uint32_t)(c->r[3]));  /* 00823d1d MOV dword ptr [EDI + 0x790],EBX */
    s3_instruction(c, 0x00823d23u, 5u, 0x530e8ull, 0x0ull);
    {   /* 00823d23 CALL 0x824258 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d28u);
        CALL_FN(00824258);
    }
    s3_verify_return(c, 0x00823d28u);
    s3_instruction(c, 0x00823d28u, 5u, 0xdbe9ull, 0x0ull);
    goto L_00823e08;  /* 00823d28 JMP 0x823e08 */
L_00823d2d: ;
    s3_instruction(c, 0x00823d2du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00823d2d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00823d32u, 1u, 0x56ull, 0x0ull);
    {   /* 00823d32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d33u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00823d33 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00823d36u, 5u, 0xffbdf24ae8ull, 0x0ull);
    {   /* 00823d36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00823d3bu);
    s3_instruction(c, 0x00823d3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00823d3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d3cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00823d3c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823d3fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00823d3f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00823d42u, 5u, 0xffbdf23ee8ull, 0x0ull);
    {   /* 00823d42 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d47u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00823d47u);
    s3_instruction(c, 0x00823d47u, 1u, 0x53ull, 0x0ull);
    {   /* 00823d47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d48u, 1u, 0x53ull, 0x0ull);
    {   /* 00823d48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d49u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00823d49 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00823d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00823d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d4du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00823d4d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823d50u, 1u, 0x50ull, 0x0ull);
    {   /* 00823d50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d51u, 1u, 0x51ull, 0x0ull);
    {   /* 00823d51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00823d52 MOV ECX,ESP */
    s3_instruction(c, 0x00823d54u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00823d54 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00823d57u, 5u, 0xb3934868ull, 0x0ull);
    {   /* 00823d57 PUSH 0xb39348 */
        uint32_t v_ = 0xb39348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d5cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00823d5c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823d60u, 5u, 0xffc01d78e8ull, 0x0ull);
    {   /* 00823d60 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x823d65u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00823d65u);
    s3_instruction(c, 0x00823d65u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00823d65 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00823d6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00823d6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d6cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00823d6c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823d70u, 5u, 0xffbe26fde8ull, 0x0ull);
    {   /* 00823d70 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d75u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00823d75u);
    s3_instruction(c, 0x00823d75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823d75 MOV ECX,EAX */
    s3_instruction(c, 0x00823d77u, 5u, 0xffbde904e8ull, 0x0ull);
    {   /* 00823d77 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d7cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00823d7cu);
    s3_instruction(c, 0x00823d7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823d7c MOV ECX,EAX */
    s3_instruction(c, 0x00823d7eu, 5u, 0xffbdfd10e8ull, 0x0ull);
    {   /* 00823d7e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d83u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00823d83u);
    s3_instruction(c, 0x00823d83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823d83 MOV ECX,EAX */
    s3_instruction(c, 0x00823d85u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00823d85 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00823d89u, 5u, 0xffbdf524e8ull, 0x0ull);
    {   /* 00823d89 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x823d8eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00823d8eu);
    s3_instruction(c, 0x00823d8eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00823d8e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00823d91u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00823d91 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00823d94u, 6u, 0xd308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd30u);  /* 00823d94 LEA ECX,dword ptr [EDI + 0xd30] */
    s3_instruction(c, 0x00823d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00823d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823d9bu, 5u, 0xffbfa787e8ull, 0x0ull);
    {   /* 00823d9b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x823da0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00823da0u);
    s3_instruction(c, 0x00823da0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823da0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823da2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823db1; }  /* 00823da2 JGE 0x823db1 */
    s3_instruction(c, 0x00823da4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00823da4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00823da9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823db1; }  /* 00823da9 JE 0x823db1 */
    s3_instruction(c, 0x00823dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00823dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823dacu, 5u, 0x23c033e8ull, 0x0ull);
    {   /* 00823dac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823db1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823db1u);
L_00823db1: ;
    s3_instruction(c, 0x00823db1u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00823db1 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00823db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00823db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823db8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00823db8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823dbcu, 5u, 0xffbdeb5ce8ull, 0x0ull);
    {   /* 00823dbc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823dc1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823dc1u);
    s3_instruction(c, 0x00823dc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823dc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823dc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00823dc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823dc4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823dcc; }  /* 00823dc4 JGE 0x823dcc */
    s3_instruction(c, 0x00823dc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00823dc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823dc7u, 5u, 0x23c018e8ull, 0x0ull);
    {   /* 00823dc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823dccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823dccu);
L_00823dcc: ;
    s3_instruction(c, 0x00823dccu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00823dcc LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823dcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00823dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823dd0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00823dd0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00823dd3u, 5u, 0xffbdeb45e8ull, 0x0ull);
    {   /* 00823dd3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823dd8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823dd8u);
    s3_instruction(c, 0x00823dd8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823dd8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823ddau, 1u, 0x59ull, 0x0ull);
    {   /* 00823dda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823ddbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823de3; }  /* 00823ddb JGE 0x823de3 */
    s3_instruction(c, 0x00823dddu, 1u, 0x50ull, 0x0ull);
    {   /* 00823ddd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ddeu, 5u, 0x23c001e8ull, 0x0ull);
    {   /* 00823dde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823de3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823de3u);
L_00823de3: ;
    s3_instruction(c, 0x00823de3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823de3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823de7u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00823de7 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00823deau, 1u, 0x50ull, 0x0ull);
    {   /* 00823dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823debu, 5u, 0xffbdeb2de8ull, 0x0ull);
    {   /* 00823deb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x823df0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00823df0u);
    s3_instruction(c, 0x00823df0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00823df0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00823df2u, 1u, 0x59ull, 0x0ull);
    {   /* 00823df2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823df3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823dfb; }  /* 00823df3 JGE 0x823dfb */
    s3_instruction(c, 0x00823df5u, 1u, 0x50ull, 0x0ull);
    {   /* 00823df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823df6u, 5u, 0x23bfe9e8ull, 0x0ull);
    {   /* 00823df6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823dfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823dfbu);
L_00823dfb: ;
    s3_instruction(c, 0x00823dfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00823dfb MOV ECX,EDI */
    s3_instruction(c, 0x00823dfdu, 6u, 0x7909f89ull, 0x0ull);
    wr32((c->r[7] + 0x790u), (uint32_t)(c->r[3]));  /* 00823dfd MOV dword ptr [EDI + 0x790],EBX */
    s3_instruction(c, 0x00823e03u, 5u, 0x313e8ull, 0x0ull);
    {   /* 00823e03 CALL 0x82411b */
        c->r[4] -= 4; wr32(c->r[4], 0x823e08u);
        CALL_FN(0082411b);
    }
    s3_verify_return(c, 0x00823e08u);
L_00823e08: ;
    s3_instruction(c, 0x00823e08u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00823e08 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00823e0bu, 1u, 0x5full, 0x0ull);
    {   /* 00823e0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00823e0cu, 1u, 0x5eull, 0x0ull);
    {   /* 00823e0c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00823e0du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00823e0d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00823e14u, 1u, 0x5bull, 0x0ull);
    {   /* 00823e14 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00823e15u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00823e15 LEAVE */
    s3_instruction(c, 0x00823e16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00823e16 RET */
}
void fn_00823e17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00823e17u, 5u, 0xac289cb8ull, 0x0ull);
    c->r[0] = 0xac289cu;  /* 00823e17 MOV EAX,0xac289c */
    s3_instruction(c, 0x00823e1cu, 5u, 0x23cd77e8ull, 0x0ull);
    {   /* 00823e1c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x823e21u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00823e21u);
    s3_instruction(c, 0x00823e21u, 3u, 0x5cec83ull, 0x0ull);
    {   /* 00823e21 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x00823e24u, 1u, 0x53ull, 0x0ull);
    {   /* 00823e24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823e25u, 1u, 0x56ull, 0x0ull);
    {   /* 00823e25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823e26u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00823e26 MOV ESI,ECX */
    s3_instruction(c, 0x00823e28u, 10u, 0x10000070486c7ull, 0x0ull);
    wr32((c->r[6] + 0x704u), (uint32_t)(0x1u));  /* 00823e28 MOV dword ptr [ESI + 0x704],0x1 */
    s3_instruction(c, 0x00823e32u, 6u, 0x5d48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d4u));  /* 00823e32 MOV ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x00823e38u, 3u, 0x40418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x40u));  /* 00823e38 MOV EAX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x00823e3bu, 6u, 0x7088689ull, 0x0ull);
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[0]));  /* 00823e3b MOV dword ptr [ESI + 0x708],EAX */
    s3_instruction(c, 0x00823e41u, 3u, 0x44418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x44u));  /* 00823e41 MOV EAX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x00823e44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00823e44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e46u, 1u, 0x57ull, 0x0ull);
    {   /* 00823e46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823e47u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00823e47 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00823e4au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00823e4a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00823e4du, 6u, 0x2b9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0082410c; }  /* 00823e4d JE 0x82410c */
    s3_instruction(c, 0x00823e53u, 2u, 0x6ebull, 0x0ull);
    goto L_00823e5b;  /* 00823e53 JMP 0x823e5b */
L_00823e55: ;
    s3_instruction(c, 0x00823e55u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00823e55 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00823e58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00823e58 MOV ECX,dword ptr [EBP + -0x14] */
L_00823e5b: ;
    s3_instruction(c, 0x00823e5bu, 3u, 0x44498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x44u));  /* 00823e5b MOV ECX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x00823e5eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00823e5e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e60u, 2u, 0xc985ull, 0x0ull);
    {   /* 00823e60 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e62u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823e8a; }  /* 00823e62 JE 0x823e8a */
L_00823e64: ;
    s3_instruction(c, 0x00823e64u, 2u, 0xc83bull, 0x0ull);
    {   /* 00823e64 CMP ECX,EAX */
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
    s3_instruction(c, 0x00823e66u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823e86; }  /* 00823e66 JE 0x823e86 */
    s3_instruction(c, 0x00823e68u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00823e68 MOV EDX,ECX */
    s3_instruction(c, 0x00823e6au, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00823e6a ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00823e6du, 1u, 0x43ull, 0x0ull);
    {   /* 00823e6d INC EBX */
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
    s3_instruction(c, 0x00823e6eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00823e6e NEG EDX */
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
    s3_instruction(c, 0x00823e70u, 2u, 0xd21bull, 0x0ull);
    {   /* 00823e70 SBB EDX,EDX */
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
    s3_instruction(c, 0x00823e72u, 2u, 0xd123ull, 0x0ull);
    {   /* 00823e72 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e74u, 3u, 0x44a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 00823e74 MOV ECX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00823e77u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00823e77 MOV EDX,ECX */
    s3_instruction(c, 0x00823e79u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00823e79 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00823e7cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00823e7c NEG EDX */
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
    s3_instruction(c, 0x00823e7eu, 2u, 0xd21bull, 0x0ull);
    {   /* 00823e7e SBB EDX,EDX */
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
    s3_instruction(c, 0x00823e80u, 2u, 0xd123ull, 0x0ull);
    {   /* 00823e80 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e82u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00823e82 MOV ECX,EDX */
    s3_instruction(c, 0x00823e84u, 2u, 0xde75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00823e64; }  /* 00823e84 JNE 0x823e64 */
L_00823e86: ;
    s3_instruction(c, 0x00823e86u, 2u, 0xc985ull, 0x0ull);
    {   /* 00823e86 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e88u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00823e8d; }  /* 00823e88 JNE 0x823e8d */
L_00823e8a: ;
    s3_instruction(c, 0x00823e8au, 3u, 0xffcb83ull, 0x0ull);
    {   /* 00823e8a OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00823e8d: ;
    s3_instruction(c, 0x00823e8du, 6u, 0x7089e3bull, 0x0ull);
    {   /* 00823e8d CMP EBX,dword ptr [ESI + 0x708] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x708u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823e93u, 6u, 0x2738d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082410c; }  /* 00823e93 JGE 0x82410c */
    s3_instruction(c, 0x00823e99u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00823e99 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00823e9cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823e9c MOV ECX,EAX */
    s3_instruction(c, 0x00823e9eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00823e9e NEG ECX */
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
    s3_instruction(c, 0x00823ea0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00823ea0 SBB ECX,ECX */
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
    s3_instruction(c, 0x00823ea2u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00823ea2 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00823ea5u, 2u, 0xca23ull, 0x0ull);
    {   /* 00823ea5 AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ea7u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00823ea7 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00823eaau, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00823eaa MOV EDX,ECX */
    s3_instruction(c, 0x00823eacu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00823eac ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00823eafu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00823eaf NEG EDX */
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
    s3_instruction(c, 0x00823eb1u, 2u, 0xd21bull, 0x0ull);
    {   /* 00823eb1 SBB EDX,EDX */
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
    s3_instruction(c, 0x00823eb3u, 2u, 0xd123ull, 0x0ull);
    {   /* 00823eb3 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823eb5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00823eb5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00823eb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00823eb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823eb8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00823eb8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823ebbu, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00823ebb MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00823ebeu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00823ebe MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00823ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ec5u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00823ec5 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00823ec8u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00823ec8 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00823ecbu, 5u, 0xffdb1ec5e8ull, 0x0ull);
    {   /* 00823ecb CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x823ed0u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x00823ed0u);
    s3_instruction(c, 0x00823ed0u, 3u, 0x2cdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x2cu);  /* 00823ed0 IMUL EBX,EBX,0x2c */
    s3_instruction(c, 0x00823ed3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00823ed3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ed7u, 2u, 0xde03ull, 0x0ull);
    {   /* 00823ed7 ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 00823ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823edau, 6u, 0x5fc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5fcu);  /* 00823eda LEA ECX,dword ptr [EBX + 0x5fc] */
    s3_instruction(c, 0x00823ee0u, 5u, 0xffc043a0e8ull, 0x0ull);
    {   /* 00823ee0 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x823ee5u);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00823ee5u);
    s3_instruction(c, 0x00823ee5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823ee5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ee9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00823ee9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00823eecu, 5u, 0xffc049d0e8ull, 0x0ull);
    {   /* 00823eec CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x823ef1u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00823ef1u);
    s3_instruction(c, 0x00823ef1u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00823ef1 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00823ef7u, 2u, 0x6aull, 0x0ull);
    {   /* 00823ef7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ef9u, 2u, 0x6aull, 0x0ull);
    {   /* 00823ef9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823efbu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00823efb PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823efeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00823efe LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00823f01u, 1u, 0x50ull, 0x0ull);
    {   /* 00823f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f02u, 5u, 0xffdafcd1e8ull, 0x0ull);
    {   /* 00823f02 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f07u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00823f07u);
    s3_instruction(c, 0x00823f07u, 2u, 0x30ffull, 0x0ull);
    {   /* 00823f07 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f09u, 6u, 0x6148b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x614u);  /* 00823f09 LEA ECX,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x00823f0fu, 5u, 0xffbe12d1e8ull, 0x0ull);
    {   /* 00823f0f CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f14u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00823f14u);
    s3_instruction(c, 0x00823f14u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00823f14 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00823f17u, 2u, 0xc085ull, 0x0ull);
    {   /* 00823f17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823f19u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00823f21; }  /* 00823f19 JE 0x823f21 */
    s3_instruction(c, 0x00823f1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00823f1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00823f1du, 1u, 0x50ull, 0x0ull);
    {   /* 00823f1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f1eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00823f1e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x823f21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823f21u);
L_00823f21: ;
    s3_instruction(c, 0x00823f21u, 7u, 0x614bb83ull, 0x0ull);
    {   /* 00823f21 CMP dword ptr [EBX + 0x614],0x0 */
        uint32_t ad_ = (c->r[3] + 0x614u);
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
    s3_instruction(c, 0x00823f28u, 6u, 0x1a9840full, 0x0ull);
    if (c->eflags_zf) { goto L_008240d7; }  /* 00823f28 JE 0x8240d7 */
    s3_instruction(c, 0x00823f2eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00823f2e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00823f31u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00823f31 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f36u, 1u, 0x50ull, 0x0ull);
    {   /* 00823f36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f37u, 5u, 0xfff7a8c9e8ull, 0x0ull);
    {   /* 00823f37 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f3cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00823f3cu);
    s3_instruction(c, 0x00823f3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00823f3c MOV ECX,EAX */
    s3_instruction(c, 0x00823f3eu, 5u, 0xffbe2333e8ull, 0x0ull);
    {   /* 00823f3e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f43u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00823f43u);
    s3_instruction(c, 0x00823f43u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00823f43 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00823f45u, 2u, 0x6aull, 0x0ull);
    {   /* 00823f45 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f47u, 6u, 0x618b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x618u);  /* 00823f47 LEA ESI,dword ptr [EBX + 0x618] */
    s3_instruction(c, 0x00823f4du, 1u, 0x56ull, 0x0ull);
    {   /* 00823f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00823f4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f4fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00823f4f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00823f56u, 5u, 0xffbdf8bee8ull, 0x0ull);
    {   /* 00823f56 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f5bu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00823f5bu);
    s3_instruction(c, 0x00823f5bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00823f5b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823f5fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00823f5f ADD ESP,0xc */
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
    s3_instruction(c, 0x00823f62u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00823f62 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00823f65u, 5u, 0xffbde6f4e8ull, 0x0ull);
    {   /* 00823f65 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x823f6au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00823f6au);
    s3_instruction(c, 0x00823f6au, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00823f6a MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00823f70u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00823f70 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00823f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f74u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00823f74 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x823f76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823f76u);
    s3_instruction(c, 0x00823f76u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00823f76 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823f79u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00823f79 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00823f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f7fu, 5u, 0xffbdec08e8ull, 0x0ull);
    {   /* 00823f7f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x823f84u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00823f84u);
    s3_instruction(c, 0x00823f84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00823f84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823f86u, 1u, 0x59ull, 0x0ull);
    {   /* 00823f86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823f87u, 1u, 0x59ull, 0x0ull);
    {   /* 00823f87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823f88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823f90; }  /* 00823f88 JGE 0x823f90 */
    s3_instruction(c, 0x00823f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00823f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f8bu, 5u, 0x23be54e8ull, 0x0ull);
    {   /* 00823f8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823f90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823f90u);
L_00823f90: ;
    s3_instruction(c, 0x00823f90u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823f90 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823f93u, 1u, 0x50ull, 0x0ull);
    {   /* 00823f93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823f94u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00823f94 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00823f9bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00823f9b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x823f9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823f9du);
    s3_instruction(c, 0x00823f9du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00823f9d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823fa0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00823fa0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00823fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fa6u, 5u, 0xffbdebe1e8ull, 0x0ull);
    {   /* 00823fa6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x823fabu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00823fabu);
    s3_instruction(c, 0x00823fabu, 2u, 0xc085ull, 0x0ull);
    {   /* 00823fab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823fadu, 1u, 0x59ull, 0x0ull);
    {   /* 00823fad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823faeu, 1u, 0x59ull, 0x0ull);
    {   /* 00823fae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00823fafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00823fb7; }  /* 00823faf JGE 0x823fb7 */
    s3_instruction(c, 0x00823fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00823fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fb2u, 5u, 0x23be2de8ull, 0x0ull);
    {   /* 00823fb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823fb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823fb7u);
L_00823fb7: ;
    s3_instruction(c, 0x00823fb7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00823fb7 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00823fbau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00823fba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00823fbeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00823fca; }  /* 00823fbe JNE 0x823fca */
    s3_instruction(c, 0x00823fc0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00823fc0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fc5u, 5u, 0x23be1ae8ull, 0x0ull);
    {   /* 00823fc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x823fcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00823fcau);
L_00823fca: ;
    s3_instruction(c, 0x00823fcau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00823fca MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00823fccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00823fcc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00823fcfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00823fcf MOV EDI,ESP */
    s3_instruction(c, 0x00823fd1u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00823fd1 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00823fd4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fd4 MOVSD */
    s3_instruction(c, 0x00823fd5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fd5 MOVSD */
    s3_instruction(c, 0x00823fd6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00823fd6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00823fd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fd8 MOVSD */
    s3_instruction(c, 0x00823fd9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fd9 MOVSD */
    s3_instruction(c, 0x00823fdau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00823fda SUB ESP,0x10 */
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
    s3_instruction(c, 0x00823fddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00823fdd MOV EDI,ESP */
    s3_instruction(c, 0x00823fdfu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00823fdf LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00823fe2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fe2 MOVSD */
    s3_instruction(c, 0x00823fe3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fe3 MOVSD */
    s3_instruction(c, 0x00823fe4u, 2u, 0x646aull, 0x0ull);
    {   /* 00823fe4 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fe6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fe6 MOVSD */
    s3_instruction(c, 0x00823fe7u, 2u, 0x646aull, 0x0ull);
    {   /* 00823fe7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00823fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823feau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00823fea MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00823fedu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00823fed MOVSD */
    s3_instruction(c, 0x00823feeu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00823fee CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x823ff1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00823ff1u);
    s3_instruction(c, 0x00823ff1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00823ff1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00823ff3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824003; }  /* 00823ff3 JGE 0x824003 */
    s3_instruction(c, 0x00823ff5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00823ff5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ffau, 3u, 0xe075ffull, 0x0ull);
    {   /* 00823ffa PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 00823ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00823ffeu, 5u, 0x23bdefe8ull, 0x0ull);
    {   /* 00823ffe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x824003u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00824003u);
L_00824003: ;
    s3_instruction(c, 0x00824003u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00824003 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00824006u, 1u, 0x50ull, 0x0ull);
    {   /* 00824006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824007u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00824007 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082400bu, 5u, 0xffbde90de8ull, 0x0ull);
    {   /* 0082400b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824010u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824010u);
    s3_instruction(c, 0x00824010u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824010 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824012u, 1u, 0x59ull, 0x0ull);
    {   /* 00824012 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824013u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082401b; }  /* 00824013 JGE 0x82401b */
    s3_instruction(c, 0x00824015u, 1u, 0x50ull, 0x0ull);
    {   /* 00824015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824016u, 5u, 0x23bdc9e8ull, 0x0ull);
    {   /* 00824016 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82401bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082401bu);
L_0082401b: ;
    s3_instruction(c, 0x0082401bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082401b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082401fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0082401f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00824022u, 1u, 0x50ull, 0x0ull);
    {   /* 00824022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824023u, 5u, 0xffbde8f5e8ull, 0x0ull);
    {   /* 00824023 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824028u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824028u);
    s3_instruction(c, 0x00824028u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824028 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082402au, 1u, 0x59ull, 0x0ull);
    {   /* 0082402a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082402bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824033; }  /* 0082402b JGE 0x824033 */
    s3_instruction(c, 0x0082402du, 1u, 0x50ull, 0x0ull);
    {   /* 0082402d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082402eu, 5u, 0x23bdb1e8ull, 0x0ull);
    {   /* 0082402e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824033u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824033u);
L_00824033: ;
    s3_instruction(c, 0x00824033u, 2u, 0x36aull, 0x0ull);
    {   /* 00824033 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824035u, 2u, 0x646aull, 0x0ull);
    {   /* 00824035 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824037u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00824037 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0082403au, 5u, 0xffbdef6ce8ull, 0x0ull);
    {   /* 0082403a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x82403fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0082403fu);
    s3_instruction(c, 0x0082403fu, 7u, 0x618bb83ull, 0x0ull);
    {   /* 0082403f CMP dword ptr [EBX + 0x618],0x0 */
        uint32_t ad_ = (c->r[3] + 0x618u);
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
    s3_instruction(c, 0x00824046u, 6u, 0x614838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x614u));  /* 00824046 MOV EAX,dword ptr [EBX + 0x614] */
    s3_instruction(c, 0x0082404cu, 6u, 0x618b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x618u);  /* 0082404c LEA ESI,dword ptr [EBX + 0x618] */
    s3_instruction(c, 0x00824052u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00824052 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00824059u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00824059 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0082405cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00824068; }  /* 0082405c JNE 0x824068 */
    s3_instruction(c, 0x0082405eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0082405e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824063u, 5u, 0x23bd7ce8ull, 0x0ull);
    {   /* 00824063 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824068u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824068u);
L_00824068: ;
    s3_instruction(c, 0x00824068u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00824068 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0082406au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082406a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082406cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0082406c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0082406fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0082406f MOV EDI,ESP */
    s3_instruction(c, 0x00824071u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00824071 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824074u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00824074 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00824077u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824077 MOVSD */
    s3_instruction(c, 0x00824078u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824078 MOVSD */
    s3_instruction(c, 0x00824079u, 2u, 0x6aull, 0x0ull);
    {   /* 00824079 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082407bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082407b MOVSD */
    s3_instruction(c, 0x0082407cu, 2u, 0x6aull, 0x0ull);
    {   /* 0082407c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082407eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082407e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082407fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0082407f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00824082u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824082 MOVSD */
    s3_instruction(c, 0x00824083u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00824083 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x824089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00824089u);
    s3_instruction(c, 0x00824089u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824089 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082408bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082409b; }  /* 0082408b JGE 0x82409b */
    s3_instruction(c, 0x0082408du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0082408d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824092u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00824092 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824095u, 1u, 0x50ull, 0x0ull);
    {   /* 00824095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824096u, 5u, 0x23bd57e8ull, 0x0ull);
    {   /* 00824096 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82409bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0082409bu);
L_0082409b: ;
    s3_instruction(c, 0x0082409bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082409b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082409fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0082409f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008240a2u, 1u, 0x50ull, 0x0ull);
    {   /* 008240a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008240a3u, 5u, 0xffbde875e8ull, 0x0ull);
    {   /* 008240a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8240a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008240a8u);
    s3_instruction(c, 0x008240a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008240a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008240aau, 1u, 0x59ull, 0x0ull);
    {   /* 008240aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008240abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008240b3; }  /* 008240ab JGE 0x8240b3 */
    s3_instruction(c, 0x008240adu, 1u, 0x50ull, 0x0ull);
    {   /* 008240ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008240aeu, 5u, 0x23bd31e8ull, 0x0ull);
    {   /* 008240ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8240b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008240b3u);
L_008240b3: ;
    s3_instruction(c, 0x008240b3u, 6u, 0x618838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x618u));  /* 008240b3 MOV EAX,dword ptr [EBX + 0x618] */
    s3_instruction(c, 0x008240b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008240b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008240bbu, 1u, 0x51ull, 0x0ull);
    {   /* 008240bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008240bcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008240bc MOV ECX,ESP */
    s3_instruction(c, 0x008240beu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 008240be MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x008240c1u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008240c1 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x008240c3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008240cb; }  /* 008240c3 JE 0x8240cb */
    s3_instruction(c, 0x008240c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008240c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008240c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008240c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008240c8u, 3u, 0x451ffull, 0x0ull);
    {   /* 008240c8 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8240cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008240cbu);
L_008240cb: ;
    s3_instruction(c, 0x008240cbu, 5u, 0x169c93e8ull, 0x0ull);
    {   /* 008240cb CALL 0x98dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x8240d0u);
        recomp_call(c, 0x98dd63u);
    }
    s3_verify_return(c, 0x008240d0u);
    s3_instruction(c, 0x008240d0u, 3u, 0xd8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd8u));  /* 008240d0 MOV ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008240d3u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 008240d3 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008240d6u, 1u, 0x59ull, 0x0ull);
    {   /* 008240d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008240d7: ;
    s3_instruction(c, 0x008240d7u, 3u, 0xd075ffull, 0x0ull);
    {   /* 008240d7 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008240dau, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008240da MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008240e0u, 5u, 0x2044a7e8ull, 0x0ull);
    {   /* 008240e0 CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x8240e5u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x008240e5u);
    s3_instruction(c, 0x008240e5u, 6u, 0x6208389ull, 0x0ull);
    wr32((c->r[3] + 0x620u), (uint32_t)(c->r[0]));  /* 008240e5 MOV dword ptr [EBX + 0x620],EAX */
    s3_instruction(c, 0x008240ebu, 2u, 0xc033ull, 0x0ull);
    {   /* 008240eb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008240edu, 6u, 0x61cbb89ull, 0x0ull);
    wr32((c->r[3] + 0x61cu), (uint32_t)(c->r[7]));  /* 008240ed MOV dword ptr [EBX + 0x61c],EDI */
    s3_instruction(c, 0x008240f3u, 6u, 0x620bb39ull, 0x0ull);
    {   /* 008240f3 CMP dword ptr [EBX + 0x620],EDI */
        uint32_t ad_ = (c->r[3] + 0x620u);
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
    s3_instruction(c, 0x008240f9u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 008240f9 SETGE AL */
    s3_instruction(c, 0x008240fcu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008240fc CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00824100u, 6u, 0x6248389ull, 0x0ull);
    wr32((c->r[3] + 0x624u), (uint32_t)(c->r[0]));  /* 00824100 MOV dword ptr [EBX + 0x624],EAX */
    s3_instruction(c, 0x00824106u, 6u, 0xfffffd49850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00823e55; }  /* 00824106 JNE 0x823e55 */
L_0082410c: ;
    s3_instruction(c, 0x0082410cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082410c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082410fu, 1u, 0x5full, 0x0ull);
    {   /* 0082410f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00824110u, 1u, 0x5eull, 0x0ull);
    {   /* 00824110 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00824111u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00824111 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00824118u, 1u, 0x5bull, 0x0ull);
    {   /* 00824118 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00824119u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00824119 LEAVE */
    s3_instruction(c, 0x0082411au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082411a RET */
}
void fn_0082411b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082411bu, 5u, 0xac28c8b8ull, 0x0ull);
    c->r[0] = 0xac28c8u;  /* 0082411b MOV EAX,0xac28c8 */
    s3_instruction(c, 0x00824120u, 5u, 0x23ca73e8ull, 0x0ull);
    {   /* 00824120 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x824125u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00824125u);
    s3_instruction(c, 0x00824125u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 00824125 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00824128u, 1u, 0x53ull, 0x0ull);
    {   /* 00824128 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824129u, 1u, 0x56ull, 0x0ull);
    {   /* 00824129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082412au, 1u, 0x57ull, 0x0ull);
    {   /* 0082412a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082412bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0082412b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00824131u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00824131 MOV ESI,ECX */
    s3_instruction(c, 0x00824133u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824133 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824136u, 1u, 0x50ull, 0x0ull);
    {   /* 00824136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824137u, 10u, 0x30000070486c7ull, 0x0ull);
    wr32((c->r[6] + 0x704u), (uint32_t)(0x3u));  /* 00824137 MOV dword ptr [ESI + 0x704],0x3 */
    s3_instruction(c, 0x00824141u, 10u, 0x10000070886c7ull, 0x0ull);
    wr32((c->r[6] + 0x708u), (uint32_t)(0x1u));  /* 00824141 MOV dword ptr [ESI + 0x708],0x1 */
    s3_instruction(c, 0x0082414bu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0082414b CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x82414du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082414du);
    s3_instruction(c, 0x0082414du, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0082414d MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00824152u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824152 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824155u, 1u, 0x53ull, 0x0ull);
    {   /* 00824155 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824156u, 1u, 0x50ull, 0x0ull);
    {   /* 00824156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824157u, 5u, 0xffbdea30e8ull, 0x0ull);
    {   /* 00824157 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x82415cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0082415cu);
    s3_instruction(c, 0x0082415cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082415c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082415eu, 1u, 0x59ull, 0x0ull);
    {   /* 0082415e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082415fu, 1u, 0x59ull, 0x0ull);
    {   /* 0082415f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824160u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824168; }  /* 00824160 JGE 0x824168 */
    s3_instruction(c, 0x00824162u, 1u, 0x50ull, 0x0ull);
    {   /* 00824162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824163u, 5u, 0x23bc7ce8ull, 0x0ull);
    {   /* 00824163 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824168u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824168u);
L_00824168: ;
    s3_instruction(c, 0x00824168u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00824168 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082416cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0082416c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082416fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082416f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824170u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00824170 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x824172u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00824172u);
    s3_instruction(c, 0x00824172u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00824172 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00824175u, 1u, 0x53ull, 0x0ull);
    {   /* 00824175 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824176u, 1u, 0x50ull, 0x0ull);
    {   /* 00824176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824177u, 5u, 0xffbdea10e8ull, 0x0ull);
    {   /* 00824177 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x82417cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0082417cu);
    s3_instruction(c, 0x0082417cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0082417c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082417eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0082417e CMP EAX,EDI */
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
    s3_instruction(c, 0x00824180u, 1u, 0x59ull, 0x0ull);
    {   /* 00824180 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824181u, 1u, 0x59ull, 0x0ull);
    {   /* 00824181 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824182u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082418a; }  /* 00824182 JGE 0x82418a */
    s3_instruction(c, 0x00824184u, 1u, 0x50ull, 0x0ull);
    {   /* 00824184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824185u, 5u, 0x23bc5ae8ull, 0x0ull);
    {   /* 00824185 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82418au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082418au);
L_0082418a: ;
    s3_instruction(c, 0x0082418au, 1u, 0x57ull, 0x0ull);
    {   /* 0082418a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082418bu, 1u, 0x57ull, 0x0ull);
    {   /* 0082418b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082418cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0082418c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082418fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082418f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824190u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00824190 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00824193u, 1u, 0x50ull, 0x0ull);
    {   /* 00824193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824194u, 1u, 0x51ull, 0x0ull);
    {   /* 00824194 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824195u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00824195 MOV ECX,ESP */
    s3_instruction(c, 0x00824197u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00824197 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0082419au, 5u, 0xb3936c68ull, 0x0ull);
    {   /* 0082419a PUSH 0xb3936c */
        uint32_t v_ = 0xb3936cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082419fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082419f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008241a3u, 5u, 0xffc01935e8ull, 0x0ull);
    {   /* 008241a3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8241a8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008241a8u);
    s3_instruction(c, 0x008241a8u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008241a8 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008241abu, 1u, 0x50ull, 0x0ull);
    {   /* 008241ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008241acu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008241ac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008241b0u, 5u, 0xffbe22bde8ull, 0x0ull);
    {   /* 008241b0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241b5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008241b5u);
    s3_instruction(c, 0x008241b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008241b5 MOV ECX,EAX */
    s3_instruction(c, 0x008241b7u, 5u, 0xffbde4c4e8ull, 0x0ull);
    {   /* 008241b7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241bcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008241bcu);
    s3_instruction(c, 0x008241bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008241bc MOV ECX,EAX */
    s3_instruction(c, 0x008241beu, 5u, 0xffbdf8d0e8ull, 0x0ull);
    {   /* 008241be CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241c3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008241c3u);
    s3_instruction(c, 0x008241c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008241c3 MOV ECX,EAX */
    s3_instruction(c, 0x008241c5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008241c5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008241c9u, 5u, 0xffbdf0e4e8ull, 0x0ull);
    {   /* 008241c9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241ceu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008241ceu);
    s3_instruction(c, 0x008241ceu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008241ce MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008241d1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008241d1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008241d4u, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 008241d4 LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008241dau, 1u, 0x50ull, 0x0ull);
    {   /* 008241da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008241dbu, 5u, 0xffbfa347e8ull, 0x0ull);
    {   /* 008241db CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241e0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008241e0u);
    s3_instruction(c, 0x008241e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008241e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008241e2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008241f1; }  /* 008241e2 JGE 0x8241f1 */
    s3_instruction(c, 0x008241e4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008241e4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008241e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008241f1; }  /* 008241e9 JE 0x8241f1 */
    s3_instruction(c, 0x008241ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008241eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008241ecu, 5u, 0x23bbf3e8ull, 0x0ull);
    {   /* 008241ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8241f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008241f1u);
L_008241f1: ;
    s3_instruction(c, 0x008241f1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008241f1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008241f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008241f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008241f5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008241f5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008241f9u, 5u, 0xffbde71fe8ull, 0x0ull);
    {   /* 008241f9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8241feu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008241feu);
    s3_instruction(c, 0x008241feu, 2u, 0xc73bull, 0x0ull);
    {   /* 008241fe CMP EAX,EDI */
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
    s3_instruction(c, 0x00824200u, 1u, 0x59ull, 0x0ull);
    {   /* 00824200 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824201u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824209; }  /* 00824201 JGE 0x824209 */
    s3_instruction(c, 0x00824203u, 1u, 0x50ull, 0x0ull);
    {   /* 00824203 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824204u, 5u, 0x23bbdbe8ull, 0x0ull);
    {   /* 00824204 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824209u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824209u);
L_00824209: ;
    s3_instruction(c, 0x00824209u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00824209 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082420du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0082420d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00824210u, 1u, 0x50ull, 0x0ull);
    {   /* 00824210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824211u, 5u, 0xffbde707e8ull, 0x0ull);
    {   /* 00824211 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824216u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824216u);
    s3_instruction(c, 0x00824216u, 2u, 0xc73bull, 0x0ull);
    {   /* 00824216 CMP EAX,EDI */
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
    s3_instruction(c, 0x00824218u, 1u, 0x59ull, 0x0ull);
    {   /* 00824218 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824219u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824221; }  /* 00824219 JGE 0x824221 */
    s3_instruction(c, 0x0082421bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082421b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082421cu, 5u, 0x23bbc3e8ull, 0x0ull);
    {   /* 0082421c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824221u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824221u);
L_00824221: ;
    s3_instruction(c, 0x00824221u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00824221 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824225u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824225 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824228u, 1u, 0x50ull, 0x0ull);
    {   /* 00824228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824229u, 5u, 0xffbde6efe8ull, 0x0ull);
    {   /* 00824229 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82422eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082422eu);
    s3_instruction(c, 0x0082422eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0082422e CMP EAX,EDI */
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
    s3_instruction(c, 0x00824230u, 1u, 0x59ull, 0x0ull);
    {   /* 00824230 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824231u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824239; }  /* 00824231 JGE 0x824239 */
    s3_instruction(c, 0x00824233u, 1u, 0x50ull, 0x0ull);
    {   /* 00824233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824234u, 5u, 0x23bbabe8ull, 0x0ull);
    {   /* 00824234 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824239u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824239u);
L_00824239: ;
    s3_instruction(c, 0x00824239u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00824239 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082423cu, 6u, 0x620be89ull, 0x0ull);
    wr32((c->r[6] + 0x620u), (uint32_t)(c->r[7]));  /* 0082423c MOV dword ptr [ESI + 0x620],EDI */
    s3_instruction(c, 0x00824242u, 1u, 0x5full, 0x0ull);
    {   /* 00824242 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00824243u, 10u, 0x640000061c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x61cu), (uint32_t)(0x64u));  /* 00824243 MOV dword ptr [ESI + 0x61c],0x64 */
    s3_instruction(c, 0x0082424du, 1u, 0x5eull, 0x0ull);
    {   /* 0082424d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082424eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082424e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00824255u, 1u, 0x5bull, 0x0ull);
    {   /* 00824255 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00824256u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00824256 LEAVE */
    s3_instruction(c, 0x00824257u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00824257 RET */
}
void fn_00824258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00824258u, 5u, 0xac28f4b8ull, 0x0ull);
    c->r[0] = 0xac28f4u;  /* 00824258 MOV EAX,0xac28f4 */
    s3_instruction(c, 0x0082425du, 5u, 0x23c936e8ull, 0x0ull);
    {   /* 0082425d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x824262u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00824262u);
    s3_instruction(c, 0x00824262u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 00824262 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00824265u, 1u, 0x53ull, 0x0ull);
    {   /* 00824265 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824266u, 1u, 0x56ull, 0x0ull);
    {   /* 00824266 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824267u, 1u, 0x57ull, 0x0ull);
    {   /* 00824267 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824268u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00824268 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0082426eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082426e MOV ESI,ECX */
    s3_instruction(c, 0x00824270u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824270 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824273u, 1u, 0x50ull, 0x0ull);
    {   /* 00824273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824274u, 10u, 0x40000070486c7ull, 0x0ull);
    wr32((c->r[6] + 0x704u), (uint32_t)(0x4u));  /* 00824274 MOV dword ptr [ESI + 0x704],0x4 */
    s3_instruction(c, 0x0082427eu, 10u, 0x10000070886c7ull, 0x0ull);
    wr32((c->r[6] + 0x708u), (uint32_t)(0x1u));  /* 0082427e MOV dword ptr [ESI + 0x708],0x1 */
    s3_instruction(c, 0x00824288u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00824288 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x82428au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082428au);
    s3_instruction(c, 0x0082428au, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0082428a MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0082428fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0082428f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824292u, 1u, 0x53ull, 0x0ull);
    {   /* 00824292 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824293u, 1u, 0x50ull, 0x0ull);
    {   /* 00824293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824294u, 5u, 0xffbde8f3e8ull, 0x0ull);
    {   /* 00824294 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x824299u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00824299u);
    s3_instruction(c, 0x00824299u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824299 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082429bu, 1u, 0x59ull, 0x0ull);
    {   /* 0082429b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082429cu, 1u, 0x59ull, 0x0ull);
    {   /* 0082429c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082429du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008242a5; }  /* 0082429d JGE 0x8242a5 */
    s3_instruction(c, 0x0082429fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082429f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242a0u, 5u, 0x23bb3fe8ull, 0x0ull);
    {   /* 008242a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8242a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008242a5u);
L_008242a5: ;
    s3_instruction(c, 0x008242a5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008242a5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008242a9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008242a9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008242acu, 1u, 0x50ull, 0x0ull);
    {   /* 008242ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242adu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008242ad CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8242afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008242afu);
    s3_instruction(c, 0x008242afu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008242af LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008242b2u, 1u, 0x53ull, 0x0ull);
    {   /* 008242b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008242b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242b4u, 5u, 0xffbde8d3e8ull, 0x0ull);
    {   /* 008242b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8242b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008242b9u);
    s3_instruction(c, 0x008242b9u, 2u, 0xff33ull, 0x0ull);
    {   /* 008242b9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008242bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 008242bb CMP EAX,EDI */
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
    s3_instruction(c, 0x008242bdu, 1u, 0x59ull, 0x0ull);
    {   /* 008242bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008242beu, 1u, 0x59ull, 0x0ull);
    {   /* 008242be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008242bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008242c7; }  /* 008242bf JGE 0x8242c7 */
    s3_instruction(c, 0x008242c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008242c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242c2u, 5u, 0x23bb1de8ull, 0x0ull);
    {   /* 008242c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8242c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008242c7u);
L_008242c7: ;
    s3_instruction(c, 0x008242c7u, 1u, 0x57ull, 0x0ull);
    {   /* 008242c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242c8u, 1u, 0x57ull, 0x0ull);
    {   /* 008242c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242c9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008242c9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008242ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008242cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242cdu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008242cd LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008242d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008242d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242d1u, 1u, 0x51ull, 0x0ull);
    {   /* 008242d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242d2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008242d2 MOV ECX,ESP */
    s3_instruction(c, 0x008242d4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008242d4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008242d7u, 5u, 0xb3936c68ull, 0x0ull);
    {   /* 008242d7 PUSH 0xb3936c */
        uint32_t v_ = 0xb3936cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242dcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008242dc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008242e0u, 5u, 0xffc017f8e8ull, 0x0ull);
    {   /* 008242e0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8242e5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008242e5u);
    s3_instruction(c, 0x008242e5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008242e5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008242e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008242e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008242e9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008242e9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008242edu, 5u, 0xffbe2180e8ull, 0x0ull);
    {   /* 008242ed CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8242f2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008242f2u);
    s3_instruction(c, 0x008242f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008242f2 MOV ECX,EAX */
    s3_instruction(c, 0x008242f4u, 5u, 0xffbde387e8ull, 0x0ull);
    {   /* 008242f4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8242f9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008242f9u);
    s3_instruction(c, 0x008242f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008242f9 MOV ECX,EAX */
    s3_instruction(c, 0x008242fbu, 5u, 0xffbdf793e8ull, 0x0ull);
    {   /* 008242fb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x824300u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00824300u);
    s3_instruction(c, 0x00824300u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00824300 MOV ECX,EAX */
    s3_instruction(c, 0x00824302u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00824302 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00824306u, 5u, 0xffbdefa7e8ull, 0x0ull);
    {   /* 00824306 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82430bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0082430bu);
    s3_instruction(c, 0x0082430bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0082430b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0082430eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082430e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00824311u, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 00824311 LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00824317u, 1u, 0x50ull, 0x0ull);
    {   /* 00824317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824318u, 5u, 0xffbfa20ae8ull, 0x0ull);
    {   /* 00824318 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x82431du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0082431du);
    s3_instruction(c, 0x0082431du, 2u, 0xc73bull, 0x0ull);
    {   /* 0082431d CMP EAX,EDI */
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
    s3_instruction(c, 0x0082431fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082432e; }  /* 0082431f JGE 0x82432e */
    s3_instruction(c, 0x00824321u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00824321 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00824326u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082432e; }  /* 00824326 JE 0x82432e */
    s3_instruction(c, 0x00824328u, 1u, 0x50ull, 0x0ull);
    {   /* 00824328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824329u, 5u, 0x23bab6e8ull, 0x0ull);
    {   /* 00824329 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82432eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082432eu);
L_0082432e: ;
    s3_instruction(c, 0x0082432eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0082432e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00824331u, 1u, 0x50ull, 0x0ull);
    {   /* 00824331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824332u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00824332 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00824336u, 5u, 0xffbde5e2e8ull, 0x0ull);
    {   /* 00824336 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82433bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082433bu);
    s3_instruction(c, 0x0082433bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0082433b CMP EAX,EDI */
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
    s3_instruction(c, 0x0082433du, 1u, 0x59ull, 0x0ull);
    {   /* 0082433d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082433eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824346; }  /* 0082433e JGE 0x824346 */
    s3_instruction(c, 0x00824340u, 1u, 0x50ull, 0x0ull);
    {   /* 00824340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824341u, 5u, 0x23ba9ee8ull, 0x0ull);
    {   /* 00824341 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824346u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824346u);
L_00824346: ;
    s3_instruction(c, 0x00824346u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00824346 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082434au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0082434a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0082434du, 1u, 0x50ull, 0x0ull);
    {   /* 0082434d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082434eu, 5u, 0xffbde5cae8ull, 0x0ull);
    {   /* 0082434e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824353u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824353u);
    s3_instruction(c, 0x00824353u, 2u, 0xc73bull, 0x0ull);
    {   /* 00824353 CMP EAX,EDI */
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
    s3_instruction(c, 0x00824355u, 1u, 0x59ull, 0x0ull);
    {   /* 00824355 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824356u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082435e; }  /* 00824356 JGE 0x82435e */
    s3_instruction(c, 0x00824358u, 1u, 0x50ull, 0x0ull);
    {   /* 00824358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824359u, 5u, 0x23ba86e8ull, 0x0ull);
    {   /* 00824359 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82435eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082435eu);
L_0082435e: ;
    s3_instruction(c, 0x0082435eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082435e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824362u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824362 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824365u, 1u, 0x50ull, 0x0ull);
    {   /* 00824365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824366u, 5u, 0xffbde5b2e8ull, 0x0ull);
    {   /* 00824366 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82436bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082436bu);
    s3_instruction(c, 0x0082436bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0082436b CMP EAX,EDI */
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
    s3_instruction(c, 0x0082436du, 1u, 0x59ull, 0x0ull);
    {   /* 0082436d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082436eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824376; }  /* 0082436e JGE 0x824376 */
    s3_instruction(c, 0x00824370u, 1u, 0x50ull, 0x0ull);
    {   /* 00824370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824371u, 5u, 0x23ba6ee8ull, 0x0ull);
    {   /* 00824371 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824376u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824376u);
L_00824376: ;
    s3_instruction(c, 0x00824376u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00824376 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00824379u, 6u, 0x620be89ull, 0x0ull);
    wr32((c->r[6] + 0x620u), (uint32_t)(c->r[7]));  /* 00824379 MOV dword ptr [ESI + 0x620],EDI */
    s3_instruction(c, 0x0082437fu, 1u, 0x5full, 0x0ull);
    {   /* 0082437f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00824380u, 10u, 0x10000061c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x61cu), (uint32_t)(0x1u));  /* 00824380 MOV dword ptr [ESI + 0x61c],0x1 */
    s3_instruction(c, 0x0082438au, 1u, 0x5eull, 0x0ull);
    {   /* 0082438a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082438bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082438b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00824392u, 1u, 0x5bull, 0x0ull);
    {   /* 00824392 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00824393u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00824393 LEAVE */
    s3_instruction(c, 0x00824394u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00824394 RET */
}
void fn_00824395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00824395u, 5u, 0xac2920b8ull, 0x0ull);
    c->r[0] = 0xac2920u;  /* 00824395 MOV EAX,0xac2920 */
    s3_instruction(c, 0x0082439au, 5u, 0x23c7f9e8ull, 0x0ull);
    {   /* 0082439a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82439fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082439fu);
    s3_instruction(c, 0x0082439fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0082439f SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x008243a2u, 1u, 0x53ull, 0x0ull);
    {   /* 008243a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243a3u, 1u, 0x56ull, 0x0ull);
    {   /* 008243a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243a4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008243a4 MOV ESI,ECX */
    s3_instruction(c, 0x008243a6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008243a6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008243a8u, 1u, 0x57ull, 0x0ull);
    {   /* 008243a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243a9u, 10u, 0x20000070486c7ull, 0x0ull);
    wr32((c->r[6] + 0x704u), (uint32_t)(0x2u));  /* 008243a9 MOV dword ptr [ESI + 0x704],0x2 */
    s3_instruction(c, 0x008243b3u, 10u, 0x60000070886c7ull, 0x0ull);
    wr32((c->r[6] + 0x708u), (uint32_t)(0x6u));  /* 008243b3 MOV dword ptr [ESI + 0x708],0x6 */
    s3_instruction(c, 0x008243bdu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008243bd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008243c0u, 6u, 0x620be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x620u);  /* 008243c0 LEA EDI,dword ptr [ESI + 0x620] */
L_008243c6: ;
    s3_instruction(c, 0x008243c6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008243c6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008243c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008243c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243cau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008243ca CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8243d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008243d0u);
    s3_instruction(c, 0x008243d0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008243d0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008243d3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008243d3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008243d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243d9u, 5u, 0xffbde7aee8ull, 0x0ull);
    {   /* 008243d9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8243deu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008243deu);
    s3_instruction(c, 0x008243deu, 2u, 0xc33bull, 0x0ull);
    {   /* 008243de CMP EAX,EBX */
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
    s3_instruction(c, 0x008243e0u, 1u, 0x59ull, 0x0ull);
    {   /* 008243e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008243e1u, 1u, 0x59ull, 0x0ull);
    {   /* 008243e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008243e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008243ea; }  /* 008243e2 JGE 0x8243ea */
    s3_instruction(c, 0x008243e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008243e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243e5u, 5u, 0x23b9fae8ull, 0x0ull);
    {   /* 008243e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8243eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008243eau);
L_008243ea: ;
    s3_instruction(c, 0x008243eau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008243ea LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008243edu, 1u, 0x50ull, 0x0ull);
    {   /* 008243ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243eeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008243ee MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008243f1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008243f1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8243f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008243f7u);
    s3_instruction(c, 0x008243f7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008243f7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008243fau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008243fa PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008243ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008243ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824400u, 5u, 0xffbde787e8ull, 0x0ull);
    {   /* 00824400 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x824405u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00824405u);
    s3_instruction(c, 0x00824405u, 2u, 0xc33bull, 0x0ull);
    {   /* 00824405 CMP EAX,EBX */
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
    s3_instruction(c, 0x00824407u, 1u, 0x59ull, 0x0ull);
    {   /* 00824407 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824408u, 1u, 0x59ull, 0x0ull);
    {   /* 00824408 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824409u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824411; }  /* 00824409 JGE 0x824411 */
    s3_instruction(c, 0x0082440bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082440b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082440cu, 5u, 0x23b9d3e8ull, 0x0ull);
    {   /* 0082440c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824411u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824411u);
L_00824411: ;
    s3_instruction(c, 0x00824411u, 1u, 0x53ull, 0x0ull);
    {   /* 00824411 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824412u, 1u, 0x53ull, 0x0ull);
    {   /* 00824412 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824413u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00824413 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00824416u, 1u, 0x50ull, 0x0ull);
    {   /* 00824416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824417u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00824417 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0082441au, 1u, 0x50ull, 0x0ull);
    {   /* 0082441a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082441bu, 1u, 0x51ull, 0x0ull);
    {   /* 0082441b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082441cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0082441c MOV ECX,ESP */
    s3_instruction(c, 0x0082441eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0082441e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00824421u, 5u, 0xb3936c68ull, 0x0ull);
    {   /* 00824421 PUSH 0xb3936c */
        uint32_t v_ = 0xb3936cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824426u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00824426 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082442au, 5u, 0xffc016aee8ull, 0x0ull);
    {   /* 0082442a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x82442fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0082442fu);
    s3_instruction(c, 0x0082442fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0082442f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00824432u, 1u, 0x50ull, 0x0ull);
    {   /* 00824432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824433u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00824433 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00824437u, 5u, 0xffbe2036e8ull, 0x0ull);
    {   /* 00824437 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x82443cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0082443cu);
    s3_instruction(c, 0x0082443cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082443c MOV ECX,EAX */
    s3_instruction(c, 0x0082443eu, 5u, 0xffbde23de8ull, 0x0ull);
    {   /* 0082443e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x824443u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00824443u);
    s3_instruction(c, 0x00824443u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00824443 MOV ECX,EAX */
    s3_instruction(c, 0x00824445u, 5u, 0xffbdf649e8ull, 0x0ull);
    {   /* 00824445 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x82444au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0082444au);
    s3_instruction(c, 0x0082444au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082444a MOV ECX,EAX */
    s3_instruction(c, 0x0082444cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082444c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00824450u, 5u, 0xffbdee5de8ull, 0x0ull);
    {   /* 00824450 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x824455u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00824455u);
    s3_instruction(c, 0x00824455u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00824455 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00824458u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00824458 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082445bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082445b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082445cu, 3u, 0xf84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffff8u);  /* 0082445c LEA ECX,dword ptr [EDI + -0x8] */
    s3_instruction(c, 0x0082445fu, 5u, 0xffbfa0c3e8ull, 0x0ull);
    {   /* 0082445f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x824464u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00824464u);
    s3_instruction(c, 0x00824464u, 2u, 0xc33bull, 0x0ull);
    {   /* 00824464 CMP EAX,EBX */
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
    s3_instruction(c, 0x00824466u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824475; }  /* 00824466 JGE 0x824475 */
    s3_instruction(c, 0x00824468u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00824468 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0082446du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00824475; }  /* 0082446d JE 0x824475 */
    s3_instruction(c, 0x0082446fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082446f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824470u, 5u, 0x23b96fe8ull, 0x0ull);
    {   /* 00824470 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824475u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824475u);
L_00824475: ;
    s3_instruction(c, 0x00824475u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00824475 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00824478u, 1u, 0x50ull, 0x0ull);
    {   /* 00824478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824479u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00824479 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082447du, 5u, 0xffbde49be8ull, 0x0ull);
    {   /* 0082447d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824482u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824482u);
    s3_instruction(c, 0x00824482u, 2u, 0xc33bull, 0x0ull);
    {   /* 00824482 CMP EAX,EBX */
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
    s3_instruction(c, 0x00824484u, 1u, 0x59ull, 0x0ull);
    {   /* 00824484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824485u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082448d; }  /* 00824485 JGE 0x82448d */
    s3_instruction(c, 0x00824487u, 1u, 0x50ull, 0x0ull);
    {   /* 00824487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824488u, 5u, 0x23b957e8ull, 0x0ull);
    {   /* 00824488 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82448du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082448du);
L_0082448d: ;
    s3_instruction(c, 0x0082448du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0082448d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00824490u, 1u, 0x50ull, 0x0ull);
    {   /* 00824490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824491u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00824491 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00824494u, 5u, 0xffbde484e8ull, 0x0ull);
    {   /* 00824494 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824499u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824499u);
    s3_instruction(c, 0x00824499u, 2u, 0xc33bull, 0x0ull);
    {   /* 00824499 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082449bu, 1u, 0x59ull, 0x0ull);
    {   /* 0082449b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082449cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008244a4; }  /* 0082449c JGE 0x8244a4 */
    s3_instruction(c, 0x0082449eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082449e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082449fu, 5u, 0x23b940e8ull, 0x0ull);
    {   /* 0082449f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8244a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008244a4u);
L_008244a4: ;
    s3_instruction(c, 0x008244a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008244a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008244a8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008244a8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008244abu, 1u, 0x50ull, 0x0ull);
    {   /* 008244ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008244acu, 5u, 0xffbde46ce8ull, 0x0ull);
    {   /* 008244ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8244b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008244b1u);
    s3_instruction(c, 0x008244b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008244b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008244b3u, 1u, 0x59ull, 0x0ull);
    {   /* 008244b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008244b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008244bc; }  /* 008244b4 JGE 0x8244bc */
    s3_instruction(c, 0x008244b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008244b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008244b7u, 5u, 0x23b928e8ull, 0x0ull);
    {   /* 008244b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8244bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008244bcu);
L_008244bc: ;
    s3_instruction(c, 0x008244bcu, 3u, 0xf045ffull, 0x0ull);
    {   /* 008244bc INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x008244bfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008244bf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008244c2u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 008244c2 MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x008244c4u, 3u, 0x2cc783ull, 0x0ull);
    {   /* 008244c4 ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x008244c7u, 6u, 0x708863bull, 0x0ull);
    {   /* 008244c7 CMP EAX,dword ptr [ESI + 0x708] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x708u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008244cdu, 6u, 0xfffffef38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008243c6; }  /* 008244cd JL 0x8243c6 */
    s3_instruction(c, 0x008244d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008244d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008244d6u, 1u, 0x5full, 0x0ull);
    {   /* 008244d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008244d7u, 1u, 0x5eull, 0x0ull);
    {   /* 008244d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008244d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008244d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008244dfu, 1u, 0x5bull, 0x0ull);
    {   /* 008244df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008244e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008244e0 LEAVE */
    s3_instruction(c, 0x008244e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008244e1 RET */
}
void fn_008244e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008244e2u, 5u, 0xac2954b8ull, 0x0ull);
    c->r[0] = 0xac2954u;  /* 008244e2 MOV EAX,0xac2954 */
    s3_instruction(c, 0x008244e7u, 5u, 0x23c6ace8ull, 0x0ull);
    {   /* 008244e7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8244ecu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008244ecu);
    s3_instruction(c, 0x008244ecu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 008244ec SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x008244efu, 1u, 0x53ull, 0x0ull);
    {   /* 008244ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008244f0u, 1u, 0x56ull, 0x0ull);
    {   /* 008244f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008244f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008244f1 MOV ESI,ECX */
    s3_instruction(c, 0x008244f3u, 6u, 0x5d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d4u));  /* 008244f3 MOV EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x008244f9u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008244f9 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008244ffu, 1u, 0x57ull, 0x0ull);
    {   /* 008244ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824500u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 00824500 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824503u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00824503 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00824506u, 1u, 0x50ull, 0x0ull);
    {   /* 00824506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824507u, 5u, 0xffdb1889e8ull, 0x0ull);
    {   /* 00824507 CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0x82450cu);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x0082450cu);
    s3_instruction(c, 0x0082450cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0082450c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082450eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082450e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082450fu, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 0082450f LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x00824515u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00824515 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00824518u, 5u, 0xffc03d68e8ull, 0x0ull);
    {   /* 00824518 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x82451du);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x0082451du);
    s3_instruction(c, 0x0082451du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082451d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824521u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00824521 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00824524u, 5u, 0xffc04398e8ull, 0x0ull);
    {   /* 00824524 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x824529u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00824529u);
    s3_instruction(c, 0x00824529u, 6u, 0x5d4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d4u));  /* 00824529 MOV EAX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0082452fu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0082452f MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00824535u, 1u, 0x57ull, 0x0ull);
    {   /* 00824535 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824536u, 1u, 0x57ull, 0x0ull);
    {   /* 00824536 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824537u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 00824537 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082453au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082453a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082453du, 1u, 0x50ull, 0x0ull);
    {   /* 0082453d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082453eu, 5u, 0xffdaf695e8ull, 0x0ull);
    {   /* 0082453e CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x824543u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00824543u);
    s3_instruction(c, 0x00824543u, 2u, 0x30ffull, 0x0ull);
    {   /* 00824543 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824545u, 6u, 0x7b09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x7b0u);  /* 00824545 LEA EBX,dword ptr [ESI + 0x7b0] */
    s3_instruction(c, 0x0082454bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082454b MOV ECX,EBX */
    s3_instruction(c, 0x0082454du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0082454d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00824550u, 5u, 0xffbe0c90e8ull, 0x0ull);
    {   /* 00824550 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x824555u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00824555u);
    s3_instruction(c, 0x00824555u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00824555 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00824558u, 2u, 0xc73bull, 0x0ull);
    {   /* 00824558 CMP EAX,EDI */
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
    s3_instruction(c, 0x0082455au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00824562; }  /* 0082455a JE 0x824562 */
    s3_instruction(c, 0x0082455cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082455c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082455eu, 1u, 0x50ull, 0x0ull);
    {   /* 0082455e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082455fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0082455f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x824562u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00824562u);
L_00824562: ;
    s3_instruction(c, 0x00824562u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00824562 CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x00824564u, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008246e4; }  /* 00824564 JE 0x8246e4 */
    s3_instruction(c, 0x0082456au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082456a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082456du, 5u, 0x3bc68ull, 0x0ull);
    {   /* 0082456d PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824572u, 1u, 0x50ull, 0x0ull);
    {   /* 00824572 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824573u, 5u, 0xfff7a28de8ull, 0x0ull);
    {   /* 00824573 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x824578u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00824578u);
    s3_instruction(c, 0x00824578u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00824578 MOV ECX,EAX */
    s3_instruction(c, 0x0082457au, 5u, 0xffbe1cf7e8ull, 0x0ull);
    {   /* 0082457a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82457fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082457fu);
    s3_instruction(c, 0x0082457fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082457f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00824581u, 1u, 0x57ull, 0x0ull);
    {   /* 00824581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824582u, 6u, 0x7b49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x7b4u);  /* 00824582 LEA EBX,dword ptr [ESI + 0x7b4] */
    s3_instruction(c, 0x00824588u, 1u, 0x53ull, 0x0ull);
    {   /* 00824588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824589u, 1u, 0x50ull, 0x0ull);
    {   /* 00824589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082458au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0082458a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00824591u, 5u, 0xffbdf283e8ull, 0x0ull);
    {   /* 00824591 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x824596u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00824596u);
    s3_instruction(c, 0x00824596u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00824596 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082459au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0082459a ADD ESP,0xc */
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
    s3_instruction(c, 0x0082459du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082459d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008245a0u, 5u, 0xffbde0b9e8ull, 0x0ull);
    {   /* 008245a0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8245a5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008245a5u);
    s3_instruction(c, 0x008245a5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008245a5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008245a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008245a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245a9u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008245a9 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8245afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008245afu);
    s3_instruction(c, 0x008245afu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008245af MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008245b4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008245b4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008245b7u, 1u, 0x56ull, 0x0ull);
    {   /* 008245b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245b8u, 1u, 0x50ull, 0x0ull);
    {   /* 008245b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245b9u, 5u, 0xffbde5cee8ull, 0x0ull);
    {   /* 008245b9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8245beu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008245beu);
    s3_instruction(c, 0x008245beu, 2u, 0xc73bull, 0x0ull);
    {   /* 008245be CMP EAX,EDI */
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
    s3_instruction(c, 0x008245c0u, 1u, 0x59ull, 0x0ull);
    {   /* 008245c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008245c1u, 1u, 0x59ull, 0x0ull);
    {   /* 008245c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008245c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008245ca; }  /* 008245c2 JGE 0x8245ca */
    s3_instruction(c, 0x008245c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008245c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245c5u, 5u, 0x23b81ae8ull, 0x0ull);
    {   /* 008245c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8245cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008245cau);
L_008245ca: ;
    s3_instruction(c, 0x008245cau, 1u, 0x56ull, 0x0ull);
    {   /* 008245ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245cbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008245cb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008245ceu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 008245ce MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008245d5u, 5u, 0xffbde9abe8ull, 0x0ull);
    {   /* 008245d5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8245dau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008245dau);
    s3_instruction(c, 0x008245dau, 2u, 0x3b39ull, 0x0ull);
    {   /* 008245da CMP dword ptr [EBX],EDI */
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
    s3_instruction(c, 0x008245dcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008245dc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008245e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008245ec; }  /* 008245e0 JNE 0x8245ec */
    s3_instruction(c, 0x008245e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008245e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008245e7u, 5u, 0x23b7f8e8ull, 0x0ull);
    {   /* 008245e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8245ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008245ecu);
L_008245ec: ;
    s3_instruction(c, 0x008245ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008245ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x008245efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008245ef MOV EDI,ESP */
    s3_instruction(c, 0x008245f1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008245f1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008245f3u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 008245f3 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008245f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008245f6 MOVSD */
    s3_instruction(c, 0x008245f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008245f7 MOVSD */
    s3_instruction(c, 0x008245f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008245f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008245fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008245fa MOVSD */
    s3_instruction(c, 0x008245fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008245fb MOVSD */
    s3_instruction(c, 0x008245fcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008245fc SUB ESP,0x10 */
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
    s3_instruction(c, 0x008245ffu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008245ff MOV EDI,ESP */
    s3_instruction(c, 0x00824601u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00824601 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00824604u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824604 MOVSD */
    s3_instruction(c, 0x00824605u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824605 MOVSD */
    s3_instruction(c, 0x00824606u, 2u, 0x646aull, 0x0ull);
    {   /* 00824606 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824608u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824608 MOVSD */
    s3_instruction(c, 0x00824609u, 2u, 0x646aull, 0x0ull);
    {   /* 00824609 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082460bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082460b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082460cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0082460c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0082460fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082460f MOVSD */
    s3_instruction(c, 0x00824610u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00824610 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x824613u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00824613u);
    s3_instruction(c, 0x00824613u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824613 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824615u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824625; }  /* 00824615 JGE 0x824625 */
    s3_instruction(c, 0x00824617u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00824617 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082461cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0082461c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082461fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082461f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824620u, 5u, 0x23b7cde8ull, 0x0ull);
    {   /* 00824620 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x824625u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00824625u);
L_00824625: ;
    s3_instruction(c, 0x00824625u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00824625 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00824628u, 1u, 0x50ull, 0x0ull);
    {   /* 00824628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824629u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00824629 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082462du, 5u, 0xffbde2ebe8ull, 0x0ull);
    {   /* 0082462d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824632u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824632u);
    s3_instruction(c, 0x00824632u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824632 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824634u, 1u, 0x59ull, 0x0ull);
    {   /* 00824634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824635u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082463d; }  /* 00824635 JGE 0x82463d */
    s3_instruction(c, 0x00824637u, 1u, 0x50ull, 0x0ull);
    {   /* 00824637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824638u, 5u, 0x23b7a7e8ull, 0x0ull);
    {   /* 00824638 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82463du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082463du);
L_0082463d: ;
    s3_instruction(c, 0x0082463du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082463d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824641u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00824641 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00824644u, 1u, 0x50ull, 0x0ull);
    {   /* 00824644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824645u, 5u, 0xffbde2d3e8ull, 0x0ull);
    {   /* 00824645 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82464au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082464au);
    s3_instruction(c, 0x0082464au, 2u, 0xc085ull, 0x0ull);
    {   /* 0082464a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082464cu, 1u, 0x59ull, 0x0ull);
    {   /* 0082464c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082464du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824655; }  /* 0082464d JGE 0x824655 */
    s3_instruction(c, 0x0082464fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082464f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824650u, 5u, 0x23b78fe8ull, 0x0ull);
    {   /* 00824650 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824655u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824655u);
L_00824655: ;
    s3_instruction(c, 0x00824655u, 2u, 0x36aull, 0x0ull);
    {   /* 00824655 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824657u, 2u, 0x646aull, 0x0ull);
    {   /* 00824657 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824659u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00824659 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0082465cu, 5u, 0xffbde94ae8ull, 0x0ull);
    {   /* 0082465c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x824661u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00824661u);
    s3_instruction(c, 0x00824661u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00824661 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00824664u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00824664 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00824667u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00824667 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00824669u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00824669 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00824670u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00824670 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00824673u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082467f; }  /* 00824673 JNE 0x82467f */
    s3_instruction(c, 0x00824675u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00824675 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082467au, 5u, 0x23b765e8ull, 0x0ull);
    {   /* 0082467a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x82467fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0082467fu);
L_0082467f: ;
    s3_instruction(c, 0x0082467fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0082467f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00824681u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00824681 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00824683u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00824683 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00824686u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00824686 MOV EDI,ESP */
    s3_instruction(c, 0x00824688u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00824688 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082468bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0082468b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0082468eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082468e MOVSD */
    s3_instruction(c, 0x0082468fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082468f MOVSD */
    s3_instruction(c, 0x00824690u, 2u, 0x6aull, 0x0ull);
    {   /* 00824690 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824692u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824692 MOVSD */
    s3_instruction(c, 0x00824693u, 2u, 0x6aull, 0x0ull);
    {   /* 00824693 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824695u, 1u, 0x50ull, 0x0ull);
    {   /* 00824695 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824696u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00824696 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00824699u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824699 MOVSD */
    s3_instruction(c, 0x0082469au, 6u, 0x8091ffull, 0x0ull);
    {   /* 0082469a CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8246a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008246a0u);
    s3_instruction(c, 0x008246a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008246a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008246a2u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008246b2; }  /* 008246a2 JGE 0x8246b2 */
    s3_instruction(c, 0x008246a4u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008246a4 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246a9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008246a9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246acu, 1u, 0x50ull, 0x0ull);
    {   /* 008246ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246adu, 5u, 0x23b740e8ull, 0x0ull);
    {   /* 008246ad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8246b2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008246b2u);
L_008246b2: ;
    s3_instruction(c, 0x008246b2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008246b2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008246b6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008246b6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008246b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008246b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246bau, 5u, 0xffbde25ee8ull, 0x0ull);
    {   /* 008246ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8246bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008246bfu);
    s3_instruction(c, 0x008246bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008246bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008246c1u, 1u, 0x59ull, 0x0ull);
    {   /* 008246c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008246c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008246ca; }  /* 008246c2 JGE 0x8246ca */
    s3_instruction(c, 0x008246c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008246c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246c5u, 5u, 0x23b71ae8ull, 0x0ull);
    {   /* 008246c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8246cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008246cau);
L_008246ca: ;
    s3_instruction(c, 0x008246cau, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 008246ca MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x008246ccu, 2u, 0xdb85ull, 0x0ull);
    {   /* 008246cc TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008246ceu, 1u, 0x51ull, 0x0ull);
    {   /* 008246ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008246cf MOV EAX,ESP */
    s3_instruction(c, 0x008246d1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008246d1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008246d4u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 008246d4 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x008246d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008246de; }  /* 008246d6 JE 0x8246de */
    s3_instruction(c, 0x008246d8u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008246d8 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008246dau, 1u, 0x53ull, 0x0ull);
    {   /* 008246da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008246dbu, 3u, 0x450ffull, 0x0ull);
    {   /* 008246db CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8246deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008246deu);
L_008246de: ;
    s3_instruction(c, 0x008246deu, 5u, 0x169680e8ull, 0x0ull);
    {   /* 008246de CALL 0x98dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x8246e3u);
        recomp_call(c, 0x98dd63u);
    }
    s3_verify_return(c, 0x008246e3u);
    s3_instruction(c, 0x008246e3u, 1u, 0x59ull, 0x0ull);
    {   /* 008246e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008246e4: ;
    s3_instruction(c, 0x008246e4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008246e4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008246e7u, 1u, 0x5full, 0x0ull);
    {   /* 008246e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008246e8u, 1u, 0x5eull, 0x0ull);
    {   /* 008246e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008246e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008246e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008246f0u, 1u, 0x5bull, 0x0ull);
    {   /* 008246f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008246f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008246f1 LEAVE */
    s3_instruction(c, 0x008246f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008246f2 RET */
}
void fn_008246f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008246f3u, 5u, 0xac2980b8ull, 0x0ull);
    c->r[0] = 0xac2980u;  /* 008246f3 MOV EAX,0xac2980 */
    s3_instruction(c, 0x008246f8u, 5u, 0x23c49be8ull, 0x0ull);
    {   /* 008246f8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8246fdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008246fdu);
    s3_instruction(c, 0x008246fdu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 008246fd SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00824700u, 1u, 0x53ull, 0x0ull);
    {   /* 00824700 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824701u, 1u, 0x56ull, 0x0ull);
    {   /* 00824701 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824702u, 1u, 0x57ull, 0x0ull);
    {   /* 00824702 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824703u, 2u, 0xf633ull, 0x0ull);
    {   /* 00824703 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824705u, 1u, 0x56ull, 0x0ull);
    {   /* 00824705 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824706u, 1u, 0x56ull, 0x0ull);
    {   /* 00824706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824707u, 5u, 0x3f04e268ull, 0x0ull);
    {   /* 00824707 PUSH 0x3f04e2 */
        uint32_t v_ = 0x3f04e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082470cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082470c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082470fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0082470f MOV EBX,ECX */
    s3_instruction(c, 0x00824711u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00824711 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00824717u, 1u, 0x50ull, 0x0ull);
    {   /* 00824717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824718u, 5u, 0xffdaf4bbe8ull, 0x0ull);
    {   /* 00824718 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x82471du);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0082471du);
    s3_instruction(c, 0x0082471du, 2u, 0x30ffull, 0x0ull);
    {   /* 0082471d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082471fu, 6u, 0x7b0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x7b0u);  /* 0082471f LEA EDI,dword ptr [EBX + 0x7b0] */
    s3_instruction(c, 0x00824725u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00824725 MOV ECX,EDI */
    s3_instruction(c, 0x00824727u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00824727 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0082472au, 5u, 0xffbe0ab6e8ull, 0x0ull);
    {   /* 0082472a CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82472fu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0082472fu);
    s3_instruction(c, 0x0082472fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0082472f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00824732u, 2u, 0xc63bull, 0x0ull);
    {   /* 00824732 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824734u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082473c; }  /* 00824734 JE 0x82473c */
    s3_instruction(c, 0x00824736u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00824736 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00824738u, 1u, 0x50ull, 0x0ull);
    {   /* 00824738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824739u, 3u, 0x851ffull, 0x0ull);
    {   /* 00824739 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x82473cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082473cu);
L_0082473c: ;
    s3_instruction(c, 0x0082473cu, 2u, 0x3739ull, 0x0ull);
    {   /* 0082473c CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0082473eu, 6u, 0x18a840full, 0x0ull);
    if (c->eflags_zf) { goto L_008248ce; }  /* 0082473e JE 0x8248ce */
    s3_instruction(c, 0x00824744u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00824744 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00824747u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00824747 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082474cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082474c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082474du, 5u, 0xfff7a0b3e8ull, 0x0ull);
    {   /* 0082474d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x824752u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00824752u);
    s3_instruction(c, 0x00824752u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00824752 MOV ECX,EAX */
    s3_instruction(c, 0x00824754u, 5u, 0xffbe1b1de8ull, 0x0ull);
    {   /* 00824754 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x824759u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00824759u);
    s3_instruction(c, 0x00824759u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00824759 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082475bu, 1u, 0x56ull, 0x0ull);
    {   /* 0082475b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082475cu, 6u, 0x7b4c381ull, 0x0ull);
    {   /* 0082475c ADD EBX,0x7b4 */
        uint32_t a_ = c->r[3], b_ = 0x7b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824762u, 1u, 0x53ull, 0x0ull);
    {   /* 00824762 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824763u, 1u, 0x50ull, 0x0ull);
    {   /* 00824763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824764u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00824764 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00824767u, 5u, 0xffbdf0ade8ull, 0x0ull);
    {   /* 00824767 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x82476cu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x0082476cu);
    s3_instruction(c, 0x0082476cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082476c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824770u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00824770 ADD ESP,0xc */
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
    s3_instruction(c, 0x00824773u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00824773 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00824776u, 5u, 0xffbddee3e8ull, 0x0ull);
    {   /* 00824776 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82477bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082477bu);
    s3_instruction(c, 0x0082477bu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0082477b MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00824781u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00824781 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824784u, 1u, 0x50ull, 0x0ull);
    {   /* 00824784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824785u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00824785 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x824787u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00824787u);
    s3_instruction(c, 0x00824787u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00824787 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0082478cu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0082478c LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0082478fu, 1u, 0x57ull, 0x0ull);
    {   /* 0082478f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824790u, 1u, 0x50ull, 0x0ull);
    {   /* 00824790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824791u, 5u, 0xffbde3f6e8ull, 0x0ull);
    {   /* 00824791 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x824796u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00824796u);
    s3_instruction(c, 0x00824796u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824796 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824798u, 1u, 0x59ull, 0x0ull);
    {   /* 00824798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824799u, 1u, 0x59ull, 0x0ull);
    {   /* 00824799 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0082479au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008247a2; }  /* 0082479a JGE 0x8247a2 */
    s3_instruction(c, 0x0082479cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082479c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082479du, 5u, 0x23b642e8ull, 0x0ull);
    {   /* 0082479d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8247a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008247a2u);
L_008247a2: ;
    s3_instruction(c, 0x008247a2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008247a2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008247a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008247a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247a6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008247a6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008247adu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008247ad CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8247afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008247afu);
    s3_instruction(c, 0x008247afu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008247af LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008247b2u, 1u, 0x57ull, 0x0ull);
    {   /* 008247b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008247b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247b4u, 5u, 0xffbde3d3e8ull, 0x0ull);
    {   /* 008247b4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8247b9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008247b9u);
    s3_instruction(c, 0x008247b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008247b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008247bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008247bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008247bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008247bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008247bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008247c5; }  /* 008247bd JGE 0x8247c5 */
    s3_instruction(c, 0x008247bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008247bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247c0u, 5u, 0x23b61fe8ull, 0x0ull);
    {   /* 008247c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8247c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008247c5u);
L_008247c5: ;
    s3_instruction(c, 0x008247c5u, 3u, 0x3b83ull, 0x0ull);
    {   /* 008247c5 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x008247c8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008247c8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008247ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008247d8; }  /* 008247cc JNE 0x8247d8 */
    s3_instruction(c, 0x008247ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008247ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247d3u, 5u, 0x23b60ce8ull, 0x0ull);
    {   /* 008247d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8247d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008247d8u);
L_008247d8: ;
    s3_instruction(c, 0x008247d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008247d8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008247dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008247db MOV EDI,ESP */
    s3_instruction(c, 0x008247ddu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008247dd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008247dfu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 008247df LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008247e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247e2 MOVSD */
    s3_instruction(c, 0x008247e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247e3 MOVSD */
    s3_instruction(c, 0x008247e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008247e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008247e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247e6 MOVSD */
    s3_instruction(c, 0x008247e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247e7 MOVSD */
    s3_instruction(c, 0x008247e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008247e8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008247ebu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008247eb MOV EDI,ESP */
    s3_instruction(c, 0x008247edu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 008247ed LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008247f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247f0 MOVSD */
    s3_instruction(c, 0x008247f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247f1 MOVSD */
    s3_instruction(c, 0x008247f2u, 2u, 0x646aull, 0x0ull);
    {   /* 008247f2 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247f4 MOVSD */
    s3_instruction(c, 0x008247f5u, 2u, 0x646aull, 0x0ull);
    {   /* 008247f5 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008247f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008247f8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008247f8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008247fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008247fb MOVSD */
    s3_instruction(c, 0x008247fcu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 008247fc CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8247ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008247ffu);
    s3_instruction(c, 0x008247ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 008247ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824801u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824811; }  /* 00824801 JGE 0x824811 */
    s3_instruction(c, 0x00824803u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00824803 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824808u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00824808 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082480bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082480b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082480cu, 5u, 0x23b5e1e8ull, 0x0ull);
    {   /* 0082480c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x824811u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00824811u);
L_00824811: ;
    s3_instruction(c, 0x00824811u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00824811 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00824814u, 1u, 0x50ull, 0x0ull);
    {   /* 00824814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824815u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00824815 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00824819u, 5u, 0xffbde0ffe8ull, 0x0ull);
    {   /* 00824819 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x82481eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0082481eu);
    s3_instruction(c, 0x0082481eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0082481e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824820u, 1u, 0x59ull, 0x0ull);
    {   /* 00824820 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824821u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824829; }  /* 00824821 JGE 0x824829 */
    s3_instruction(c, 0x00824823u, 1u, 0x50ull, 0x0ull);
    {   /* 00824823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824824u, 5u, 0x23b5bbe8ull, 0x0ull);
    {   /* 00824824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824829u);
L_00824829: ;
    s3_instruction(c, 0x00824829u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00824829 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082482du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0082482d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00824830u, 1u, 0x50ull, 0x0ull);
    {   /* 00824830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824831u, 5u, 0xffbde0e7e8ull, 0x0ull);
    {   /* 00824831 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x824836u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00824836u);
    s3_instruction(c, 0x00824836u, 2u, 0xc085ull, 0x0ull);
    {   /* 00824836 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824838u, 1u, 0x59ull, 0x0ull);
    {   /* 00824838 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00824839u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00824841; }  /* 00824839 JGE 0x824841 */
    s3_instruction(c, 0x0082483bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082483b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082483cu, 5u, 0x23b5a3e8ull, 0x0ull);
    {   /* 0082483c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824841u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824841u);
L_00824841: ;
    s3_instruction(c, 0x00824841u, 2u, 0x36aull, 0x0ull);
    {   /* 00824841 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824843u, 1u, 0x5eull, 0x0ull);
    {   /* 00824843 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00824844u, 1u, 0x56ull, 0x0ull);
    {   /* 00824844 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824845u, 2u, 0x646aull, 0x0ull);
    {   /* 00824845 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824847u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00824847 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0082484au, 5u, 0xffbde75ce8ull, 0x0ull);
    {   /* 0082484a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x82484fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0082484fu);
    s3_instruction(c, 0x0082484fu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0082484f CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00824852u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00824852 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00824855u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00824855 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00824857u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00824857 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0082485au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0082485a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0082485du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00824869; }  /* 0082485d JNE 0x824869 */
    s3_instruction(c, 0x0082485fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0082485f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824864u, 5u, 0x23b57be8ull, 0x0ull);
    {   /* 00824864 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x824869u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00824869u);
L_00824869: ;
    s3_instruction(c, 0x00824869u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00824869 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0082486bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0082486b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0082486du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0082486d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00824870u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00824870 MOV EDI,ESP */
    s3_instruction(c, 0x00824872u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00824872 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824875u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00824875 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00824878u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824878 MOVSD */
    s3_instruction(c, 0x00824879u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824879 MOVSD */
    s3_instruction(c, 0x0082487au, 2u, 0x6aull, 0x0ull);
    {   /* 0082487a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082487cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0082487c MOVSD */
    s3_instruction(c, 0x0082487du, 2u, 0x6aull, 0x0ull);
    {   /* 0082487d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082487fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082487f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824880u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00824880 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00824883u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00824883 MOVSD */
    s3_instruction(c, 0x00824884u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00824884 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x82488au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0082488au);
    s3_instruction(c, 0x0082488au, 2u, 0xc085ull, 0x0ull);
    {   /* 0082488a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082488cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0082489c; }  /* 0082488c JGE 0x82489c */
    s3_instruction(c, 0x0082488eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0082488e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824893u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00824893 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824896u, 1u, 0x50ull, 0x0ull);
    {   /* 00824896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824897u, 5u, 0x23b556e8ull, 0x0ull);
    {   /* 00824897 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x82489cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0082489cu);
L_0082489c: ;
    s3_instruction(c, 0x0082489cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082489c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008248a0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008248a0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008248a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008248a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248a4u, 5u, 0xffbde074e8ull, 0x0ull);
    {   /* 008248a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8248a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008248a9u);
    s3_instruction(c, 0x008248a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008248a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008248abu, 1u, 0x59ull, 0x0ull);
    {   /* 008248ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008248acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008248b4; }  /* 008248ac JGE 0x8248b4 */
    s3_instruction(c, 0x008248aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008248ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248afu, 5u, 0x23b530e8ull, 0x0ull);
    {   /* 008248af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8248b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008248b4u);
L_008248b4: ;
    s3_instruction(c, 0x008248b4u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 008248b4 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x008248b6u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008248b6 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008248b8u, 1u, 0x51ull, 0x0ull);
    {   /* 008248b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248b9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008248b9 MOV EAX,ESP */
    s3_instruction(c, 0x008248bbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008248bb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008248beu, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 008248be MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x008248c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008248c8; }  /* 008248c0 JE 0x8248c8 */
    s3_instruction(c, 0x008248c2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008248c2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008248c4u, 1u, 0x53ull, 0x0ull);
    {   /* 008248c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248c5u, 3u, 0x450ffull, 0x0ull);
    {   /* 008248c5 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8248c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008248c8u);
L_008248c8: ;
    s3_instruction(c, 0x008248c8u, 5u, 0x169496e8ull, 0x0ull);
    {   /* 008248c8 CALL 0x98dd63 */
        c->r[4] -= 4; wr32(c->r[4], 0x8248cdu);
        recomp_call(c, 0x98dd63u);
    }
    s3_verify_return(c, 0x008248cdu);
    s3_instruction(c, 0x008248cdu, 1u, 0x59ull, 0x0ull);
    {   /* 008248cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008248ce: ;
    s3_instruction(c, 0x008248ceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008248ce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008248d1u, 1u, 0x5full, 0x0ull);
    {   /* 008248d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008248d2u, 1u, 0x5eull, 0x0ull);
    {   /* 008248d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008248d3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008248d3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008248dau, 1u, 0x5bull, 0x0ull);
    {   /* 008248da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008248dbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008248db LEAVE */
    s3_instruction(c, 0x008248dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008248dc RET */
}
void fn_008248dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008248ddu, 1u, 0x53ull, 0x0ull);
    {   /* 008248dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248deu, 1u, 0x55ull, 0x0ull);
    {   /* 008248de PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248dfu, 1u, 0x56ull, 0x0ull);
    {   /* 008248df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008248e0 MOV ESI,ECX */
    s3_instruction(c, 0x008248e2u, 1u, 0x57ull, 0x0ull);
    {   /* 008248e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248e3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008248e3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008248e5u, 1u, 0x53ull, 0x0ull);
    {   /* 008248e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008248e6u, 6u, 0xd308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd30u);  /* 008248e6 LEA ECX,dword ptr [ESI + 0xd30] */
    s3_instruction(c, 0x008248ecu, 6u, 0x5b09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[3]));  /* 008248ec MOV dword ptr [ESI + 0x5b0],EBX */
    s3_instruction(c, 0x008248f2u, 5u, 0xffbe08eee8ull, 0x0ull);
    {   /* 008248f2 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8248f7u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008248f7u);
    s3_instruction(c, 0x008248f7u, 6u, 0x5d0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5d0u);  /* 008248f7 LEA EDI,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x008248fdu, 6u, 0x5cc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[3]));  /* 008248fd MOV dword ptr [ESI + 0x5cc],EBX */
    s3_instruction(c, 0x00824903u, 3u, 0x45f39ull, 0x0ull);
    {   /* 00824903 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00824906u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00824913; }  /* 00824906 JE 0x824913 */
    s3_instruction(c, 0x00824908u, 1u, 0x53ull, 0x0ull);
    {   /* 00824908 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824909u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00824909 MOV ECX,EDI */
    s3_instruction(c, 0x0082490bu, 5u, 0xffdc43bbe8ull, 0x0ull);
    {   /* 0082490b CALL 0x5e8ccb */
        c->r[4] -= 4; wr32(c->r[4], 0x824910u);
        recomp_call(c, 0x5e8ccbu);
    }
    s3_verify_return(c, 0x00824910u);
    s3_instruction(c, 0x00824910u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00824910 MOV dword ptr [EDI + 0x4],EBX */
L_00824913: ;
    s3_instruction(c, 0x00824913u, 2u, 0x66aull, 0x0ull);
    {   /* 00824913 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824915u, 6u, 0x5fcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5fcu);  /* 00824915 LEA EDI,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0082491bu, 1u, 0x5dull, 0x0ull);
    {   /* 0082491b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0082491c: ;
    s3_instruction(c, 0x0082491cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082491c MOV ECX,EDI */
    s3_instruction(c, 0x0082491eu, 5u, 0x5ce8ull, 0x0ull);
    {   /* 0082491e CALL 0x82497f */
        c->r[4] -= 4; wr32(c->r[4], 0x824923u);
        CALL_FN(0082497f);
    }
    s3_verify_return(c, 0x00824923u);
    s3_instruction(c, 0x00824923u, 3u, 0x2cc783ull, 0x0ull);
    {   /* 00824923 ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x00824926u, 1u, 0x4dull, 0x0ull);
    {   /* 00824926 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824927u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0082491c; }  /* 00824927 JNE 0x82491c */
    s3_instruction(c, 0x00824929u, 2u, 0x46aull, 0x0ull);
    {   /* 00824929 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082492bu, 10u, 0x10000070486c7ull, 0x0ull);
    wr32((c->r[6] + 0x704u), (uint32_t)(0x1u));  /* 0082492b MOV dword ptr [ESI + 0x704],0x1 */
    s3_instruction(c, 0x00824935u, 6u, 0x7089e89ull, 0x0ull);
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[3]));  /* 00824935 MOV dword ptr [ESI + 0x708],EBX */
    s3_instruction(c, 0x0082493bu, 6u, 0x70c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[3]));  /* 0082493b MOV dword ptr [ESI + 0x70c],EBX */
    s3_instruction(c, 0x00824941u, 6u, 0x710be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x710u);  /* 00824941 LEA EDI,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x00824947u, 1u, 0x5dull, 0x0ull);
    {   /* 00824947 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00824948: ;
    s3_instruction(c, 0x00824948u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00824948 MOV ECX,EDI */
    s3_instruction(c, 0x0082494au, 5u, 0x62e8ull, 0x0ull);
    {   /* 0082494a CALL 0x8249b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82494fu);
        CALL_FN(008249b1);
    }
    s3_verify_return(c, 0x0082494fu);
    s3_instruction(c, 0x0082494fu, 3u, 0x20c783ull, 0x0ull);
    {   /* 0082494f ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x00824952u, 1u, 0x4dull, 0x0ull);
    {   /* 00824952 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824953u, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00824948; }  /* 00824953 JNE 0x824948 */
    s3_instruction(c, 0x00824955u, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 00824955 LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x0082495bu, 6u, 0x7909e89ull, 0x0ull);
    wr32((c->r[6] + 0x790u), (uint32_t)(c->r[3]));  /* 0082495b MOV dword ptr [ESI + 0x790],EBX */
    s3_instruction(c, 0x00824961u, 6u, 0x7949e89ull, 0x0ull);
    wr32((c->r[6] + 0x794u), (uint32_t)(c->r[3]));  /* 00824961 MOV dword ptr [ESI + 0x794],EBX */
    s3_instruction(c, 0x00824967u, 5u, 0x6ee8ull, 0x0ull);
    {   /* 00824967 CALL 0x8249da */
        c->r[4] -= 4; wr32(c->r[4], 0x82496cu);
        CALL_FN(008249da);
    }
    s3_verify_return(c, 0x0082496cu);
    s3_instruction(c, 0x0082496cu, 7u, 0xff000007bc8e83ull, 0x0ull);
    {   /* 0082496c OR dword ptr [ESI + 0x7bc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7bcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824973u, 7u, 0xff000007c08e83ull, 0x0ull);
    {   /* 00824973 OR dword ptr [ESI + 0x7c0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7c0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082497au, 1u, 0x5full, 0x0ull);
    {   /* 0082497a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082497bu, 1u, 0x5eull, 0x0ull);
    {   /* 0082497b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082497cu, 1u, 0x5dull, 0x0ull);
    {   /* 0082497c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0082497du, 1u, 0x5bull, 0x0ull);
    {   /* 0082497d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082497eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0082497e RET */
}
void fn_0082497f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082497fu, 1u, 0x56ull, 0x0ull);
    {   /* 0082497f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824980u, 1u, 0x57ull, 0x0ull);
    {   /* 00824980 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824981u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00824981 MOV ESI,ECX */
    s3_instruction(c, 0x00824983u, 2u, 0xff33ull, 0x0ull);
    {   /* 00824983 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00824985u, 3u, 0x47e39ull, 0x0ull);
    {   /* 00824985 CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00824988u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00824993; }  /* 00824988 JE 0x824993 */
    s3_instruction(c, 0x0082498au, 1u, 0x57ull, 0x0ull);
    {   /* 0082498a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082498bu, 5u, 0xffc040c0e8ull, 0x0ull);
    {   /* 0082498b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x824990u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00824990u);
    s3_instruction(c, 0x00824990u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 00824990 MOV dword ptr [ESI + 0x4],EDI */
L_00824993: ;
    s3_instruction(c, 0x00824993u, 1u, 0x57ull, 0x0ull);
    {   /* 00824993 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00824994u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00824994 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00824997u, 5u, 0xffbe0849e8ull, 0x0ull);
    {   /* 00824997 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82499cu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0082499cu);
    s3_instruction(c, 0x0082499cu, 1u, 0x57ull, 0x0ull);
    {   /* 0082499c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082499du, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0082499d LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x008249a0u, 5u, 0xffbe0840e8ull, 0x0ull);
    {   /* 008249a0 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249a5u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008249a5u);
    s3_instruction(c, 0x008249a5u, 3u, 0x207e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 008249a5 MOV dword ptr [ESI + 0x20],EDI */
    s3_instruction(c, 0x008249a8u, 3u, 0x247e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 008249a8 MOV dword ptr [ESI + 0x24],EDI */
    s3_instruction(c, 0x008249abu, 3u, 0x287e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 008249ab MOV dword ptr [ESI + 0x28],EDI */
    s3_instruction(c, 0x008249aeu, 1u, 0x5full, 0x0ull);
    {   /* 008249ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008249afu, 1u, 0x5eull, 0x0ull);
    {   /* 008249af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008249b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008249b0 RET */
}
void fn_008249b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008249b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008249b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249b2u, 1u, 0x57ull, 0x0ull);
    {   /* 008249b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008249b3 MOV ESI,ECX */
    s3_instruction(c, 0x008249b5u, 2u, 0xff33ull, 0x0ull);
    {   /* 008249b5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008249b7u, 3u, 0x47e39ull, 0x0ull);
    {   /* 008249b7 CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008249bau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008249c5; }  /* 008249ba JE 0x8249c5 */
    s3_instruction(c, 0x008249bcu, 1u, 0x57ull, 0x0ull);
    {   /* 008249bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249bdu, 5u, 0xffc0408ee8ull, 0x0ull);
    {   /* 008249bd CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249c2u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008249c2u);
    s3_instruction(c, 0x008249c2u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 008249c2 MOV dword ptr [ESI + 0x4],EDI */
L_008249c5: ;
    s3_instruction(c, 0x008249c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008249c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249c6u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 008249c6 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x008249c9u, 5u, 0xffbe0817e8ull, 0x0ull);
    {   /* 008249c9 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249ceu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008249ceu);
    s3_instruction(c, 0x008249ceu, 1u, 0x57ull, 0x0ull);
    {   /* 008249ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249cfu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 008249cf LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x008249d2u, 5u, 0xffbe080ee8ull, 0x0ull);
    {   /* 008249d2 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249d7u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008249d7u);
    s3_instruction(c, 0x008249d7u, 1u, 0x5full, 0x0ull);
    {   /* 008249d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008249d8u, 1u, 0x5eull, 0x0ull);
    {   /* 008249d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008249d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008249d9 RET */
}
void fn_008249da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008249dau, 1u, 0x56ull, 0x0ull);
    {   /* 008249da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249dbu, 1u, 0x57ull, 0x0ull);
    {   /* 008249db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008249dc MOV ESI,ECX */
    s3_instruction(c, 0x008249deu, 2u, 0xff33ull, 0x0ull);
    {   /* 008249de XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008249e0u, 3u, 0x47e39ull, 0x0ull);
    {   /* 008249e0 CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x008249e3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008249ee; }  /* 008249e3 JE 0x8249ee */
    s3_instruction(c, 0x008249e5u, 1u, 0x57ull, 0x0ull);
    {   /* 008249e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249e6u, 5u, 0xffc04065e8ull, 0x0ull);
    {   /* 008249e6 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249ebu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008249ebu);
    s3_instruction(c, 0x008249ebu, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 008249eb MOV dword ptr [ESI + 0x4],EDI */
L_008249ee: ;
    s3_instruction(c, 0x008249eeu, 1u, 0x57ull, 0x0ull);
    {   /* 008249ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249efu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 008249ef LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x008249f2u, 5u, 0xffbe07eee8ull, 0x0ull);
    {   /* 008249f2 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8249f7u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x008249f7u);
    s3_instruction(c, 0x008249f7u, 1u, 0x57ull, 0x0ull);
    {   /* 008249f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008249f8u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 008249f8 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x008249fbu, 5u, 0xffbe07e5e8ull, 0x0ull);
    {   /* 008249fb CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x824a00u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00824a00u);
    s3_instruction(c, 0x00824a00u, 3u, 0x207e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 00824a00 MOV dword ptr [ESI + 0x20],EDI */
    s3_instruction(c, 0x00824a03u, 1u, 0x5full, 0x0ull);
    {   /* 00824a03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00824a04u, 1u, 0x5eull, 0x0ull);
    {   /* 00824a04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00824a05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00824a05 RET */
}
void fn_00827264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827264u, 5u, 0xac2c74b8ull, 0x0ull);
    c->r[0] = 0xac2c74u;  /* 00827264 MOV EAX,0xac2c74 */
    s3_instruction(c, 0x00827269u, 5u, 0x23992ae8ull, 0x0ull);
    {   /* 00827269 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82726eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082726eu);
    s3_instruction(c, 0x0082726eu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0082726e SUB ESP,0xc */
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
    s3_instruction(c, 0x00827271u, 1u, 0x53ull, 0x0ull);
    {   /* 00827271 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827272u, 1u, 0x56ull, 0x0ull);
    {   /* 00827272 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827273u, 1u, 0x57ull, 0x0ull);
    {   /* 00827273 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827274u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00827274 MOV EDI,ECX */
    s3_instruction(c, 0x00827276u, 7u, 0x3000005b0bf83ull, 0x0ull);
    {   /* 00827276 CMP dword ptr [EDI + 0x5b0],0x3 */
        uint32_t ad_ = (c->r[7] + 0x5b0u);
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
    s3_instruction(c, 0x0082727du, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0082727d MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00827280u, 6u, 0x1b8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082743e; }  /* 00827280 JNE 0x82743e */
    s3_instruction(c, 0x00827286u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00827286 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827288u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00827288 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0082728bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0082728b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0082728eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0082728e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00827291u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00827291 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00827294u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00827294 MOV EAX,ESI */
    s3_instruction(c, 0x00827296u, 2u, 0xc32bull, 0x0ull);
    {   /* 00827296 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00827298u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00827298 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082729cu, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008272e4; }  /* 0082729c JE 0x8272e4 */
    s3_instruction(c, 0x0082729eu, 1u, 0x48ull, 0x0ull);
    {   /* 0082729e DEC EAX */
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
    s3_instruction(c, 0x0082729fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008272ba; }  /* 0082729f JE 0x8272ba */
    s3_instruction(c, 0x008272a1u, 1u, 0x48ull, 0x0ull);
    {   /* 008272a1 DEC EAX */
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
    s3_instruction(c, 0x008272a2u, 6u, 0xd4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082737c; }  /* 008272a2 JNE 0x82737c */
    s3_instruction(c, 0x008272a8u, 1u, 0x53ull, 0x0ull);
    {   /* 008272a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272a9u, 2u, 0x16aull, 0x0ull);
    {   /* 008272a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272abu, 1u, 0x53ull, 0x0ull);
    {   /* 008272ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272acu, 1u, 0x53ull, 0x0ull);
    {   /* 008272ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272adu, 1u, 0x51ull, 0x0ull);
    {   /* 008272ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272aeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008272ae MOV EAX,ESP */
    s3_instruction(c, 0x008272b0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008272b0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008272b3u, 5u, 0x2ee68ull, 0x0ull);
    {   /* 008272b3 PUSH 0x2ee */
        uint32_t v_ = 0x2eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272b8u, 2u, 0x10ebull, 0x0ull);
    goto L_008272ca;  /* 008272b8 JMP 0x8272ca */
L_008272ba: ;
    s3_instruction(c, 0x008272bau, 1u, 0x53ull, 0x0ull);
    {   /* 008272ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272bbu, 2u, 0x16aull, 0x0ull);
    {   /* 008272bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272bdu, 1u, 0x53ull, 0x0ull);
    {   /* 008272bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272beu, 1u, 0x53ull, 0x0ull);
    {   /* 008272be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272bfu, 1u, 0x51ull, 0x0ull);
    {   /* 008272bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272c0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008272c0 MOV EAX,ESP */
    s3_instruction(c, 0x008272c2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008272c2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008272c5u, 5u, 0x2f268ull, 0x0ull);
    {   /* 008272c5 PUSH 0x2f2 */
        uint32_t v_ = 0x2f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008272ca: ;
    s3_instruction(c, 0x008272cau, 1u, 0x50ull, 0x0ull);
    {   /* 008272ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272cbu, 5u, 0xfff77535e8ull, 0x0ull);
    {   /* 008272cb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8272d0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008272d0u);
    s3_instruction(c, 0x008272d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008272d0 MOV ECX,EAX */
    s3_instruction(c, 0x008272d2u, 5u, 0xffbdf17ee8ull, 0x0ull);
    {   /* 008272d2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8272d7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008272d7u);
    s3_instruction(c, 0x008272d7u, 5u, 0x16b701e8ull, 0x0ull);
    {   /* 008272d7 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8272dcu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x008272dcu);
    s3_instruction(c, 0x008272dcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 008272dc ADD ESP,0x14 */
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
    s3_instruction(c, 0x008272dfu, 5u, 0xade9ull, 0x0ull);
    goto L_00827391;  /* 008272df JMP 0x827391 */
L_008272e4: ;
    s3_instruction(c, 0x008272e4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008272e4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272e7u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008272e7 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008272edu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008272ed LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008272f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008272f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272f1u, 5u, 0xffda8348e8ull, 0x0ull);
    {   /* 008272f1 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x8272f6u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x008272f6u);
    s3_instruction(c, 0x008272f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008272f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008272f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008272f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008272fau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008272fa MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008272feu, 5u, 0xffbf0ec6e8ull, 0x0ull);
    {   /* 008272fe CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x827303u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00827303u);
    s3_instruction(c, 0x00827303u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00827303 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00827306u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00827306 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082730au, 5u, 0xffbdefd0e8ull, 0x0ull);
    {   /* 0082730a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82730fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082730fu);
    s3_instruction(c, 0x0082730fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0082730f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00827312u, 2u, 0xc33bull, 0x0ull);
    {   /* 00827312 CMP EAX,EBX */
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
    s3_instruction(c, 0x00827314u, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827391; }  /* 00827314 JE 0x827391 */
    s3_instruction(c, 0x00827316u, 2u, 0x1838ull, 0x0ull);
    {   /* 00827316 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00827318u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827391; }  /* 00827318 JE 0x827391 */
    s3_instruction(c, 0x0082731au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0082731a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082731du, 5u, 0x2ef68ull, 0x0ull);
    {   /* 0082731d PUSH 0x2ef */
        uint32_t v_ = 0x2efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827322u, 1u, 0x50ull, 0x0ull);
    {   /* 00827322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827323u, 5u, 0xfff774dde8ull, 0x0ull);
    {   /* 00827323 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x827328u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00827328u);
    s3_instruction(c, 0x00827328u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00827328 MOV ECX,EAX */
    s3_instruction(c, 0x0082732au, 5u, 0xffbdf126e8ull, 0x0ull);
    {   /* 0082732a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x82732fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0082732fu);
    s3_instruction(c, 0x0082732fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0082732f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827332u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00827332 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00827334u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00827334 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827337u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00827337 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0082733bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082733b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082733cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0082733c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082733fu, 1u, 0x50ull, 0x0ull);
    {   /* 0082733f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827340u, 5u, 0xffc1e806e8ull, 0x0ull);
    {   /* 00827340 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x827345u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00827345u);
    s3_instruction(c, 0x00827345u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00827345 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00827348u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00827348 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082734bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082734b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082734fu, 5u, 0xffbdef8be8ull, 0x0ull);
    {   /* 0082734f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x827354u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00827354u);
    s3_instruction(c, 0x00827354u, 1u, 0x53ull, 0x0ull);
    {   /* 00827354 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827355u, 2u, 0x16aull, 0x0ull);
    {   /* 00827355 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827357u, 1u, 0x53ull, 0x0ull);
    {   /* 00827357 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827358u, 1u, 0x53ull, 0x0ull);
    {   /* 00827358 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827359u, 1u, 0x51ull, 0x0ull);
    {   /* 00827359 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082735au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0082735a MOV EDI,ESP */
    s3_instruction(c, 0x0082735cu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0082735c MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0082735fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0082735f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827361u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00827361 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00827364u, 5u, 0xffc00ebde8ull, 0x0ull);
    {   /* 00827364 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x827369u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00827369u);
    s3_instruction(c, 0x00827369u, 1u, 0x50ull, 0x0ull);
    {   /* 00827369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082736au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082736a MOV ECX,EDI */
    s3_instruction(c, 0x0082736cu, 5u, 0xffc01a42e8ull, 0x0ull);
    {   /* 0082736c CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x827371u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00827371u);
    s3_instruction(c, 0x00827371u, 5u, 0x16b667e8ull, 0x0ull);
    {   /* 00827371 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x827376u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00827376u);
    s3_instruction(c, 0x00827376u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00827376 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00827379u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00827379 ADD ESP,0x14 */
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
L_0082737c: ;
    s3_instruction(c, 0x0082737cu, 3u, 0x3fe83ull, 0x0ull);
    {   /* 0082737c CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082737fu, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00827391; }  /* 0082737f JLE 0x827391 */
    s3_instruction(c, 0x00827381u, 3u, 0x7fe83ull, 0x0ull);
    {   /* 00827381 CMP ESI,0x7 */
        uint32_t a_ = c->r[6], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827384u, 2u, 0xb7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00827391; }  /* 00827384 JG 0x827391 */
    s3_instruction(c, 0x00827386u, 3u, 0xfdc683ull, 0x0ull);
    {   /* 00827386 ADD ESI,-0x3 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x00827389u, 1u, 0x56ull, 0x0ull);
    {   /* 00827389 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082738au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0082738a MOV ECX,EDI */
    s3_instruction(c, 0x0082738cu, 5u, 0x1c8e8ull, 0x0ull);
    {   /* 0082738c CALL 0x827559 */
        c->r[4] -= 4; wr32(c->r[4], 0x827391u);
        CALL_FN(00827559);
    }
    s3_verify_return(c, 0x00827391u);
L_00827391: ;
    s3_instruction(c, 0x00827391u, 3u, 0x145d39ull, 0x0ull);
    {   /* 00827391 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00827394u, 6u, 0x878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00827421; }  /* 00827394 JLE 0x827421 */
    s3_instruction(c, 0x0082739au, 3u, 0x1475ffull, 0x0ull);
    {   /* 0082739a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082739du, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0082739d MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008273a3u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008273a3 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008273a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008273a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273a7u, 5u, 0xffda8292e8ull, 0x0ull);
    {   /* 008273a7 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x8273acu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x008273acu);
    s3_instruction(c, 0x008273acu, 1u, 0x50ull, 0x0ull);
    {   /* 008273ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008273ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008273b0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008273b0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008273b4u, 5u, 0xffbf0e10e8ull, 0x0ull);
    {   /* 008273b4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8273b9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008273b9u);
    s3_instruction(c, 0x008273b9u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008273b9 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008273bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008273bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008273c0u, 5u, 0xffbdef1ae8ull, 0x0ull);
    {   /* 008273c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8273c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008273c5u);
    s3_instruction(c, 0x008273c5u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 008273c5 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008273c8u, 5u, 0x2f068ull, 0x0ull);
    {   /* 008273c8 PUSH 0x2f0 */
        uint32_t v_ = 0x2f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008273cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273ceu, 5u, 0xfff77432e8ull, 0x0ull);
    {   /* 008273ce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8273d3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008273d3u);
    s3_instruction(c, 0x008273d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008273d3 MOV ECX,EAX */
    s3_instruction(c, 0x008273d5u, 5u, 0xffbdf07be8ull, 0x0ull);
    {   /* 008273d5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8273dau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008273dau);
    s3_instruction(c, 0x008273dau, 3u, 0xf075ffull, 0x0ull);
    {   /* 008273da PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273ddu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008273dd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008273dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008273df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008273e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008273e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008273e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008273e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008273e8u, 5u, 0xffc1e75ee8ull, 0x0ull);
    {   /* 008273e8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8273edu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008273edu);
    s3_instruction(c, 0x008273edu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008273ed ADD ESP,0xc */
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
    s3_instruction(c, 0x008273f0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 008273f0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008273f3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008273f3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008273f7u, 5u, 0xffbdeee3e8ull, 0x0ull);
    {   /* 008273f7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8273fcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008273fcu);
    s3_instruction(c, 0x008273fcu, 1u, 0x53ull, 0x0ull);
    {   /* 008273fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273fdu, 2u, 0x16aull, 0x0ull);
    {   /* 008273fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008273ffu, 1u, 0x53ull, 0x0ull);
    {   /* 008273ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827400u, 1u, 0x53ull, 0x0ull);
    {   /* 00827400 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827401u, 1u, 0x51ull, 0x0ull);
    {   /* 00827401 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827402u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00827402 MOV ESI,ESP */
    s3_instruction(c, 0x00827404u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00827404 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00827407u, 2u, 0xff6aull, 0x0ull);
    {   /* 00827407 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827409u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00827409 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082740cu, 5u, 0xffc00e15e8ull, 0x0ull);
    {   /* 0082740c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x827411u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00827411u);
    s3_instruction(c, 0x00827411u, 1u, 0x50ull, 0x0ull);
    {   /* 00827411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827412u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00827412 MOV ECX,ESI */
    s3_instruction(c, 0x00827414u, 5u, 0xffc0199ae8ull, 0x0ull);
    {   /* 00827414 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x827419u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x00827419u);
    s3_instruction(c, 0x00827419u, 5u, 0x16b5bfe8ull, 0x0ull);
    {   /* 00827419 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82741eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082741eu);
    s3_instruction(c, 0x0082741eu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0082741e ADD ESP,0x14 */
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
L_00827421: ;
    s3_instruction(c, 0x00827421u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00827421 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00827424u, 6u, 0x5b09f89ull, 0x0ull);
    wr32((c->r[7] + 0x5b0u), (uint32_t)(c->r[3]));  /* 00827424 MOV dword ptr [EDI + 0x5b0],EBX */
    s3_instruction(c, 0x0082742au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082742a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082742du, 5u, 0xffbdeeade8ull, 0x0ull);
    {   /* 0082742d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x827432u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00827432u);
    s3_instruction(c, 0x00827432u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00827432 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827436u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00827436 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00827439u, 5u, 0xffbdeea1e8ull, 0x0ull);
    {   /* 00827439 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82743eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082743eu);
L_0082743e: ;
    s3_instruction(c, 0x0082743eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082743e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00827441u, 1u, 0x5full, 0x0ull);
    {   /* 00827441 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00827442u, 1u, 0x5eull, 0x0ull);
    {   /* 00827442 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00827443u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00827443 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082744au, 1u, 0x5bull, 0x0ull);
    {   /* 0082744a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082744bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082744b LEAVE */
    s3_instruction(c, 0x0082744cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0082744c RET 0x10 */
}
void fn_00827559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00827559u, 5u, 0xac2cb0b8ull, 0x0ull);
    c->r[0] = 0xac2cb0u;  /* 00827559 MOV EAX,0xac2cb0 */
    s3_instruction(c, 0x0082755eu, 5u, 0x239635e8ull, 0x0ull);
    {   /* 0082755e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x827563u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00827563u);
    s3_instruction(c, 0x00827563u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00827563 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00827566u, 7u, 0x200000704b983ull, 0x0ull);
    {   /* 00827566 CMP dword ptr [ECX + 0x704],0x2 */
        uint32_t ad_ = (c->r[1] + 0x704u);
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
    s3_instruction(c, 0x0082756du, 1u, 0x53ull, 0x0ull);
    {   /* 0082756d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082756eu, 1u, 0x56ull, 0x0ull);
    {   /* 0082756e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082756fu, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0082759d; }  /* 0082756f JNE 0x82759d */
    s3_instruction(c, 0x00827571u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00827571 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827573u, 1u, 0x53ull, 0x0ull);
    {   /* 00827573 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827574u, 2u, 0x16aull, 0x0ull);
    {   /* 00827574 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827576u, 1u, 0x53ull, 0x0ull);
    {   /* 00827576 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827577u, 1u, 0x53ull, 0x0ull);
    {   /* 00827577 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827578u, 1u, 0x51ull, 0x0ull);
    {   /* 00827578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827579u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00827579 MOV EAX,ESP */
    s3_instruction(c, 0x0082757bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0082757b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0082757eu, 5u, 0x2f168ull, 0x0ull);
    {   /* 0082757e PUSH 0x2f1 */
        uint32_t v_ = 0x2f1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827583u, 1u, 0x50ull, 0x0ull);
    {   /* 00827583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827584u, 5u, 0xfff7727ce8ull, 0x0ull);
    {   /* 00827584 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x827589u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00827589u);
    s3_instruction(c, 0x00827589u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00827589 MOV ECX,EAX */
    s3_instruction(c, 0x0082758bu, 5u, 0xffbdeec5e8ull, 0x0ull);
    {   /* 0082758b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x827590u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00827590u);
    s3_instruction(c, 0x00827590u, 5u, 0x16b448e8ull, 0x0ull);
    {   /* 00827590 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x827595u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00827595u);
    s3_instruction(c, 0x00827595u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00827595 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00827598u, 5u, 0x181e9ull, 0x0ull);
    goto L_0082771e;  /* 00827598 JMP 0x82771e */
L_0082759d: ;
    s3_instruction(c, 0x0082759du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0082759d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082759fu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0082759f MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008275a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008275a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008275a5u, 1u, 0x48ull, 0x0ull);
    {   /* 008275a5 DEC EAX */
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
    s3_instruction(c, 0x008275a6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008275a6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008275a9u, 6u, 0xb5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00827664; }  /* 008275a9 JE 0x827664 */
    s3_instruction(c, 0x008275afu, 1u, 0x48ull, 0x0ull);
    {   /* 008275af DEC EAX */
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
    s3_instruction(c, 0x008275b0u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082762c; }  /* 008275b0 JE 0x82762c */
    s3_instruction(c, 0x008275b2u, 1u, 0x48ull, 0x0ull);
    {   /* 008275b2 DEC EAX */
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
    s3_instruction(c, 0x008275b3u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008275f7; }  /* 008275b3 JE 0x8275f7 */
    s3_instruction(c, 0x008275b5u, 1u, 0x48ull, 0x0ull);
    {   /* 008275b5 DEC EAX */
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
    s3_instruction(c, 0x008275b6u, 6u, 0xe0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0082769c; }  /* 008275b6 JNE 0x82769c */
    s3_instruction(c, 0x008275bcu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008275bc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008275bfu, 5u, 0x15a268ull, 0x0ull);
    {   /* 008275bf PUSH 0x15a2 */
        uint32_t v_ = 0x15a2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008275c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275c5u, 5u, 0xfff7723be8ull, 0x0ull);
    {   /* 008275c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8275cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008275cau);
    s3_instruction(c, 0x008275cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008275ca MOV ECX,EAX */
    s3_instruction(c, 0x008275ccu, 5u, 0xffbdee84e8ull, 0x0ull);
    {   /* 008275cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8275d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008275d1u);
    s3_instruction(c, 0x008275d1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008275d1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008275d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 008275d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x008275d5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008275d5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008275d9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008275e0; }  /* 008275d9 JE 0x8275e0 */
    s3_instruction(c, 0x008275dbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 008275db MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008275deu, 2u, 0x2ebull, 0x0ull);
    goto L_008275e2;  /* 008275de JMP 0x8275e2 */
L_008275e0: ;
    s3_instruction(c, 0x008275e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 008275e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008275e2: ;
    s3_instruction(c, 0x008275e2u, 1u, 0x51ull, 0x0ull);
    {   /* 008275e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008275e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008275e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008275e7u, 5u, 0xffc01744e8ull, 0x0ull);
    {   /* 008275e7 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8275ecu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x008275ecu);
    s3_instruction(c, 0x008275ecu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008275ec MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008275efu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008275ef LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008275f2u, 5u, 0xa0e9ull, 0x0ull);
    goto L_00827697;  /* 008275f2 JMP 0x827697 */
L_008275f7: ;
    s3_instruction(c, 0x008275f7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008275f7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008275fau, 2u, 0xb6aull, 0x0ull);
    {   /* 008275fa PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008275fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008275fdu, 5u, 0xfff77203e8ull, 0x0ull);
    {   /* 008275fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x827602u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00827602u);
    s3_instruction(c, 0x00827602u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00827602 MOV ECX,EAX */
    s3_instruction(c, 0x00827604u, 5u, 0xffbdee4ce8ull, 0x0ull);
    {   /* 00827604 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x827609u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00827609u);
    s3_instruction(c, 0x00827609u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00827609 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082760bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0082760b CMP EAX,EBX */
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
    s3_instruction(c, 0x0082760du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0082760d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00827611u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827618; }  /* 00827611 JE 0x827618 */
    s3_instruction(c, 0x00827613u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00827613 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00827616u, 2u, 0x2ebull, 0x0ull);
    goto L_0082761a;  /* 00827616 JMP 0x82761a */
L_00827618: ;
    s3_instruction(c, 0x00827618u, 2u, 0xc933ull, 0x0ull);
    {   /* 00827618 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0082761a: ;
    s3_instruction(c, 0x0082761au, 1u, 0x51ull, 0x0ull);
    {   /* 0082761a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082761bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082761b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082761cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082761c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082761fu, 5u, 0xffc0170ce8ull, 0x0ull);
    {   /* 0082761f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x827624u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00827624u);
    s3_instruction(c, 0x00827624u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00827624 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00827627u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00827627 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0082762au, 2u, 0x6bebull, 0x0ull);
    goto L_00827697;  /* 0082762a JMP 0x827697 */
L_0082762c: ;
    s3_instruction(c, 0x0082762cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0082762c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0082762fu, 5u, 0x15dc68ull, 0x0ull);
    {   /* 0082762f PUSH 0x15dc */
        uint32_t v_ = 0x15dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827634u, 1u, 0x50ull, 0x0ull);
    {   /* 00827634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827635u, 5u, 0xfff771cbe8ull, 0x0ull);
    {   /* 00827635 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82763au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082763au);
    s3_instruction(c, 0x0082763au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082763a MOV ECX,EAX */
    s3_instruction(c, 0x0082763cu, 5u, 0xffbdee14e8ull, 0x0ull);
    {   /* 0082763c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x827641u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00827641u);
    s3_instruction(c, 0x00827641u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00827641 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00827643u, 2u, 0xc33bull, 0x0ull);
    {   /* 00827643 CMP EAX,EBX */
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
    s3_instruction(c, 0x00827645u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00827645 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00827649u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827650; }  /* 00827649 JE 0x827650 */
    s3_instruction(c, 0x0082764bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0082764b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0082764eu, 2u, 0x2ebull, 0x0ull);
    goto L_00827652;  /* 0082764e JMP 0x827652 */
L_00827650: ;
    s3_instruction(c, 0x00827650u, 2u, 0xc933ull, 0x0ull);
    {   /* 00827650 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00827652: ;
    s3_instruction(c, 0x00827652u, 1u, 0x51ull, 0x0ull);
    {   /* 00827652 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827653u, 1u, 0x50ull, 0x0ull);
    {   /* 00827653 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827654u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00827654 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00827657u, 5u, 0xffc016d4e8ull, 0x0ull);
    {   /* 00827657 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x82765cu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0082765cu);
    s3_instruction(c, 0x0082765cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0082765c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0082765fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0082765f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00827662u, 2u, 0x33ebull, 0x0ull);
    goto L_00827697;  /* 00827662 JMP 0x827697 */
L_00827664: ;
    s3_instruction(c, 0x00827664u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00827664 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00827667u, 2u, 0xa6aull, 0x0ull);
    {   /* 00827667 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827669u, 1u, 0x50ull, 0x0ull);
    {   /* 00827669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082766au, 5u, 0xfff77196e8ull, 0x0ull);
    {   /* 0082766a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82766fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082766fu);
    s3_instruction(c, 0x0082766fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082766f MOV ECX,EAX */
    s3_instruction(c, 0x00827671u, 5u, 0xffbdeddfe8ull, 0x0ull);
    {   /* 00827671 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x827676u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00827676u);
    s3_instruction(c, 0x00827676u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00827676 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00827678u, 2u, 0xc33bull, 0x0ull);
    {   /* 00827678 CMP EAX,EBX */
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
    s3_instruction(c, 0x0082767au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0082767a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0082767eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00827685; }  /* 0082767e JE 0x827685 */
    s3_instruction(c, 0x00827680u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00827680 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00827683u, 2u, 0x2ebull, 0x0ull);
    goto L_00827687;  /* 00827683 JMP 0x827687 */
L_00827685: ;
    s3_instruction(c, 0x00827685u, 2u, 0xc933ull, 0x0ull);
    {   /* 00827685 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00827687: ;
    s3_instruction(c, 0x00827687u, 1u, 0x51ull, 0x0ull);
    {   /* 00827687 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827688u, 1u, 0x50ull, 0x0ull);
    {   /* 00827688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827689u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00827689 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082768cu, 5u, 0xffc0169fe8ull, 0x0ull);
    {   /* 0082768c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x827691u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00827691u);
    s3_instruction(c, 0x00827691u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00827691 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00827694u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00827694 LEA ECX,dword ptr [EBP + -0x1c] */
L_00827697: ;
    s3_instruction(c, 0x00827697u, 5u, 0xffbdec43e8ull, 0x0ull);
    {   /* 00827697 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82769cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082769cu);
L_0082769c: ;
    s3_instruction(c, 0x0082769cu, 5u, 0xaf1e78beull, 0x0ull);
    c->r[6] = 0xaf1e78u;  /* 0082769c MOV ESI,0xaf1e78 */
    s3_instruction(c, 0x008276a1u, 1u, 0x56ull, 0x0ull);
    {   /* 008276a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276a2u, 5u, 0x239de9e8ull, 0x0ull);
    {   /* 008276a2 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x8276a7u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x008276a7u);
    s3_instruction(c, 0x008276a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008276a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008276a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008276a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008276a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008276aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008276adu, 5u, 0xffc0167ee8ull, 0x0ull);
    {   /* 008276ad CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8276b2u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x008276b2u);
    s3_instruction(c, 0x008276b2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008276b2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008276b5u, 5u, 0x2e268ull, 0x0ull);
    {   /* 008276b5 PUSH 0x2e2 */
        uint32_t v_ = 0x2e2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276bau, 1u, 0x50ull, 0x0ull);
    {   /* 008276ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276bbu, 5u, 0xfff77145e8ull, 0x0ull);
    {   /* 008276bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8276c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008276c0u);
    s3_instruction(c, 0x008276c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008276c0 MOV ECX,EAX */
    s3_instruction(c, 0x008276c2u, 5u, 0xffbded8ee8ull, 0x0ull);
    {   /* 008276c2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8276c7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008276c7u);
    s3_instruction(c, 0x008276c7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008276c7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008276c9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008276c9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008276cbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008276cb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008276cfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008276d6; }  /* 008276cf JE 0x8276d6 */
    s3_instruction(c, 0x008276d1u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 008276d1 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008276d4u, 2u, 0x2ebull, 0x0ull);
    goto L_008276d8;  /* 008276d4 JMP 0x8276d8 */
L_008276d6: ;
    s3_instruction(c, 0x008276d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 008276d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008276d8: ;
    s3_instruction(c, 0x008276d8u, 1u, 0x51ull, 0x0ull);
    {   /* 008276d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008276d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008276da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008276ddu, 5u, 0xffc0164ee8ull, 0x0ull);
    {   /* 008276dd CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x8276e2u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x008276e2u);
    s3_instruction(c, 0x008276e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008276e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008276e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008276e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008276e8u, 5u, 0xffbdebf2e8ull, 0x0ull);
    {   /* 008276e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8276edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008276edu);
    s3_instruction(c, 0x008276edu, 1u, 0x53ull, 0x0ull);
    {   /* 008276ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276eeu, 2u, 0x16aull, 0x0ull);
    {   /* 008276ee PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276f0u, 1u, 0x53ull, 0x0ull);
    {   /* 008276f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276f1u, 1u, 0x53ull, 0x0ull);
    {   /* 008276f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276f2u, 1u, 0x51ull, 0x0ull);
    {   /* 008276f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276f3u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 008276f3 MOV ESI,ESP */
    s3_instruction(c, 0x008276f5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008276f5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008276f8u, 2u, 0xff6aull, 0x0ull);
    {   /* 008276f8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008276fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008276fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008276fdu, 5u, 0xffc00b24e8ull, 0x0ull);
    {   /* 008276fd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x827702u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00827702u);
    s3_instruction(c, 0x00827702u, 1u, 0x50ull, 0x0ull);
    {   /* 00827702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00827703u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00827703 MOV ECX,ESI */
    s3_instruction(c, 0x00827705u, 5u, 0xffc016a9e8ull, 0x0ull);
    {   /* 00827705 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82770au);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0082770au);
    s3_instruction(c, 0x0082770au, 5u, 0x16b2cee8ull, 0x0ull);
    {   /* 0082770a CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x82770fu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0082770fu);
    s3_instruction(c, 0x0082770fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082770f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00827713u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00827713 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00827716u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00827716 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00827719u, 5u, 0xffbdebc1e8ull, 0x0ull);
    {   /* 00827719 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x82771eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0082771eu);
L_0082771e: ;
    s3_instruction(c, 0x0082771eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082771e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00827721u, 1u, 0x5eull, 0x0ull);
    {   /* 00827721 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00827722u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00827722 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00827729u, 1u, 0x5bull, 0x0ull);
    {   /* 00827729 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082772au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082772a LEAVE */
    s3_instruction(c, 0x0082772bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0082772b RET 0x4 */
}
void fn_00829ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00829eccu, 5u, 0xac2d1db8ull, 0x0ull);
    c->r[0] = 0xac2d1du;  /* 00829ecc MOV EAX,0xac2d1d */
    s3_instruction(c, 0x00829ed1u, 5u, 0x236cc2e8ull, 0x0ull);
    {   /* 00829ed1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x829ed6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00829ed6u);
    s3_instruction(c, 0x00829ed6u, 1u, 0x51ull, 0x0ull);
    {   /* 00829ed6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829ed7u, 1u, 0x51ull, 0x0ull);
    {   /* 00829ed7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829ed8u, 1u, 0x53ull, 0x0ull);
    {   /* 00829ed8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829ed9u, 1u, 0x56ull, 0x0ull);
    {   /* 00829ed9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829edau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00829eda MOV ESI,ECX */
    s3_instruction(c, 0x00829edcu, 1u, 0x57ull, 0x0ull);
    {   /* 00829edc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829eddu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00829edd MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00829ee0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00829ee0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00829ee2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00829ee2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00829ee5u, 5u, 0xffcc3ec9e8ull, 0x0ull);
    {   /* 00829ee5 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x829eeau);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x00829eeau);
    s3_instruction(c, 0x00829eeau, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 00829eea MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x00829ef0u, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00829ef0 MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x00829ef6u, 6u, 0x90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x90u);  /* 00829ef6 LEA EDI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00829efcu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00829efc MOV dword ptr [EDI + 0x4],EBX */
    s3_instruction(c, 0x00829effu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00829eff LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00829f05u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00829f05 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00829f09u, 5u, 0xbaaa7e8ull, 0x0ull);
    {   /* 00829f09 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f0eu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x00829f0eu);
    s3_instruction(c, 0x00829f0eu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00829f0e LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00829f14u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00829f14 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00829f18u, 5u, 0xffec2a6be8ull, 0x0ull);
    {   /* 00829f18 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f1du);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x00829f1du);
    s3_instruction(c, 0x00829f1du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00829f1d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00829f20u, 5u, 0xd5d68ull, 0x0ull);
    {   /* 00829f20 PUSH 0xd5d */
        uint32_t v_ = 0xd5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f25u, 1u, 0x50ull, 0x0ull);
    {   /* 00829f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f26u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00829f26 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00829f2au, 6u, 0xb3941006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39410u));  /* 00829f2a MOV dword ptr [ESI],0xb39410 */
    s3_instruction(c, 0x00829f30u, 7u, 0xb393c40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb393c4u));  /* 00829f30 MOV dword ptr [ESI + 0x4],0xb393c4 */
    s3_instruction(c, 0x00829f37u, 7u, 0xb393c00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb393c0u));  /* 00829f37 MOV dword ptr [ESI + 0x8],0xb393c0 */
    s3_instruction(c, 0x00829f3eu, 5u, 0xfff748c2e8ull, 0x0ull);
    {   /* 00829f3e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f43u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00829f43u);
    s3_instruction(c, 0x00829f43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00829f43 MOV ECX,EAX */
    s3_instruction(c, 0x00829f45u, 5u, 0xffbdc32ce8ull, 0x0ull);
    {   /* 00829f45 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f4au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00829f4au);
    s3_instruction(c, 0x00829f4au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00829f4a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00829f4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00829f4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f4du, 2u, 0x16aull, 0x0ull);
    {   /* 00829f4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00829f4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00829f50 MOV ECX,ESI */
    s3_instruction(c, 0x00829f52u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00829f52 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00829f56u, 5u, 0xffcc3b94e8ull, 0x0ull);
    {   /* 00829f56 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x829f5bu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00829f5bu);
    s3_instruction(c, 0x00829f5bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00829f5b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00829f5eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00829f5e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00829f62u, 5u, 0xffbd86f7e8ull, 0x0ull);
    {   /* 00829f62 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x829f67u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00829f67u);
    s3_instruction(c, 0x00829f67u, 3u, 0x45f39ull, 0x0ull);
    {   /* 00829f67 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x00829f6au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00829f77; }  /* 00829f6a JE 0x829f77 */
    s3_instruction(c, 0x00829f6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00829f6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f6du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00829f6d MOV ECX,EDI */
    s3_instruction(c, 0x00829f6fu, 5u, 0xffbfeadce8ull, 0x0ull);
    {   /* 00829f6f CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f74u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00829f74u);
    s3_instruction(c, 0x00829f74u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 00829f74 MOV dword ptr [EDI + 0x4],EBX */
L_00829f77: ;
    s3_instruction(c, 0x00829f77u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00829f77 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00829f7au, 1u, 0x50ull, 0x0ull);
    {   /* 00829f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00829f7bu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00829f7b LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00829f81u, 5u, 0xfffa50ffe8ull, 0x0ull);
    {   /* 00829f81 CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x829f86u);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x00829f86u);
    s3_instruction(c, 0x00829f86u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00829f86 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00829f89u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00829f89 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00829f8du, 6u, 0x5c48689ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[0]));  /* 00829f8d MOV dword ptr [ESI + 0x5c4],EAX */
    s3_instruction(c, 0x00829f93u, 5u, 0xb393b8a1ull, 0x0ull);
    c->r[0] = rd32(0xb393b8u);  /* 00829f93 MOV EAX,dword ptr [0xb393b8] */
    s3_instruction(c, 0x00829f98u, 6u, 0x5c88689ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[0]));  /* 00829f98 MOV dword ptr [ESI + 0x5c8],EAX */
    s3_instruction(c, 0x00829f9eu, 5u, 0xb393bca1ull, 0x0ull);
    c->r[0] = rd32(0xb393bcu);  /* 00829f9e MOV EAX,dword ptr [0xb393bc] */
    s3_instruction(c, 0x00829fa3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00829fa3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00829fa6u, 6u, 0x5cc8689ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[0]));  /* 00829fa6 MOV dword ptr [ESI + 0x5cc],EAX */
    s3_instruction(c, 0x00829facu, 5u, 0xffbfed40e8ull, 0x0ull);
    {   /* 00829fac CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x829fb1u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00829fb1u);
    s3_instruction(c, 0x00829fb1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00829fb1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00829fb4u, 1u, 0x5full, 0x0ull);
    {   /* 00829fb4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00829fb5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00829fb5 MOV EAX,ESI */
    s3_instruction(c, 0x00829fb7u, 1u, 0x5eull, 0x0ull);
    {   /* 00829fb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00829fb8u, 1u, 0x5bull, 0x0ull);
    {   /* 00829fb8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00829fb9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00829fb9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00829fc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00829fc0 LEAVE */
    s3_instruction(c, 0x00829fc1u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00829fc1 RET 0x14 */
}
void fn_0082a754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a754u, 5u, 0xac2e9bb8ull, 0x0ull);
    c->r[0] = 0xac2e9bu;  /* 0082a754 MOV EAX,0xac2e9b */
    s3_instruction(c, 0x0082a759u, 5u, 0x23643ae8ull, 0x0ull);
    {   /* 0082a759 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a75eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082a75eu);
    s3_instruction(c, 0x0082a75eu, 1u, 0x51ull, 0x0ull);
    {   /* 0082a75e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a75fu, 1u, 0x51ull, 0x0ull);
    {   /* 0082a75f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a760u, 1u, 0x53ull, 0x0ull);
    {   /* 0082a760 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a761u, 1u, 0x56ull, 0x0ull);
    {   /* 0082a761 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a762u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082a762 MOV ESI,ECX */
    s3_instruction(c, 0x0082a764u, 1u, 0x57ull, 0x0ull);
    {   /* 0082a764 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a765u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0082a765 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0082a768u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082a768 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a76au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0082a76a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0082a76du, 5u, 0xffcc3641e8ull, 0x0ull);
    {   /* 0082a76d CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a772u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x0082a772u);
    s3_instruction(c, 0x0082a772u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0082a772 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0082a778u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0082a778 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0082a77eu, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0082a77e MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0082a784u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0082a784 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x0082a78au, 6u, 0xb09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xb0u);  /* 0082a78a LEA EBX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0082a790u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0082a790 MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x0082a793u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 0082a793 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x0082a799u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0082a799 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x0082a79fu, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 0082a79f LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0082a7a5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0082a7a5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0082a7a9u, 5u, 0xba207e8ull, 0x0ull);
    {   /* 0082a7a9 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a7aeu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0082a7aeu);
    s3_instruction(c, 0x0082a7aeu, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 0082a7ae LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0082a7b4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0082a7b4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0082a7b8u, 5u, 0xffec21cbe8ull, 0x0ull);
    {   /* 0082a7b8 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a7bdu);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x0082a7bdu);
    s3_instruction(c, 0x0082a7bdu, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 0082a7bd LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0082a7c3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0082a7c3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0082a7c7u, 5u, 0xffec21bce8ull, 0x0ull);
    {   /* 0082a7c7 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a7ccu);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x0082a7ccu);
    s3_instruction(c, 0x0082a7ccu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082a7cc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082a7cfu, 5u, 0x13b968ull, 0x0ull);
    {   /* 0082a7cf PUSH 0x13b9 */
        uint32_t v_ = 0x13b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a7d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a7d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a7d5u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0082a7d5 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0082a7d9u, 6u, 0xb3949c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3949cu));  /* 0082a7d9 MOV dword ptr [ESI],0xb3949c */
    s3_instruction(c, 0x0082a7dfu, 7u, 0xb394500446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39450u));  /* 0082a7df MOV dword ptr [ESI + 0x4],0xb39450 */
    s3_instruction(c, 0x0082a7e6u, 7u, 0xb3944c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3944cu));  /* 0082a7e6 MOV dword ptr [ESI + 0x8],0xb3944c */
    s3_instruction(c, 0x0082a7edu, 5u, 0xfff74013e8ull, 0x0ull);
    {   /* 0082a7ed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a7f2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082a7f2u);
    s3_instruction(c, 0x0082a7f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082a7f2 MOV ECX,EAX */
    s3_instruction(c, 0x0082a7f4u, 5u, 0xffbdba7de8ull, 0x0ull);
    {   /* 0082a7f4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a7f9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082a7f9u);
    s3_instruction(c, 0x0082a7f9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082a7f9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082a7fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0082a7fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a7fcu, 2u, 0x16aull, 0x0ull);
    {   /* 0082a7fc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a7feu, 1u, 0x50ull, 0x0ull);
    {   /* 0082a7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a7ffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082a7ff MOV ECX,ESI */
    s3_instruction(c, 0x0082a801u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0082a801 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0082a805u, 5u, 0xffcc32e5e8ull, 0x0ull);
    {   /* 0082a805 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x82a80au);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0082a80au);
    s3_instruction(c, 0x0082a80au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082a80a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082a80du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0082a80d MOV byte ptr [EBP + -0x4],0x9 */
    TAIL_FN(0082a811); return;
}
void fn_0082a811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082a811u, 5u, 0xffbd7e48e8ull, 0x0ull);
    {   /* 0082a811 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82a816u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082a816u);
    s3_instruction(c, 0x0082a816u, 3u, 0x47b39ull, 0x0ull);
    {   /* 0082a816 CMP dword ptr [EBX + 0x4],EDI */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x0082a819u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082a826; }  /* 0082a819 JE 0x82a826 */
    s3_instruction(c, 0x0082a81bu, 1u, 0x57ull, 0x0ull);
    {   /* 0082a81b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a81cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082a81c MOV ECX,EBX */
    s3_instruction(c, 0x0082a81eu, 5u, 0xffbfe22de8ull, 0x0ull);
    {   /* 0082a81e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a823u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082a823u);
    s3_instruction(c, 0x0082a823u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0082a823 MOV dword ptr [EBX + 0x4],EDI */
L_0082a826: ;
    s3_instruction(c, 0x0082a826u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082a826 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082a829u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a82au, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 0082a82a LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0082a830u, 5u, 0xfffa4850e8ull, 0x0ull);
    {   /* 0082a830 CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a835u);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x0082a835u);
    s3_instruction(c, 0x0082a835u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082a835 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082a838u, 1u, 0x50ull, 0x0ull);
    {   /* 0082a838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082a839u, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 0082a839 LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0082a83fu, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0082a83f MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x0082a845u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0082a845 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x0082a84bu, 10u, 0xfffe0000008c86c7ull, 0xffffull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(0xfffffffeu));  /* 0082a84b MOV dword ptr [ESI + 0x8c],0xfffffffe */
    s3_instruction(c, 0x0082a855u, 5u, 0xfffa482be8ull, 0x0ull);
    {   /* 0082a855 CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a85au);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x0082a85au);
    s3_instruction(c, 0x0082a85au, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0082a85a MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0082a85du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082a85d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082a861u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0082a861 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0082a867u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0082a867 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0082a86au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082a86a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082a86du, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0082a86d MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x0082a873u, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 0082a873 MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x0082a879u, 5u, 0xffbfe473e8ull, 0x0ull);
    {   /* 0082a879 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82a87eu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082a87eu);
    s3_instruction(c, 0x0082a87eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082a87e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082a881u, 1u, 0x5full, 0x0ull);
    {   /* 0082a881 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082a882u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0082a882 MOV EAX,ESI */
    s3_instruction(c, 0x0082a884u, 1u, 0x5eull, 0x0ull);
    {   /* 0082a884 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082a885u, 1u, 0x5bull, 0x0ull);
    {   /* 0082a885 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0082a886u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082a886 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082a88du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082a88d LEAVE */
    s3_instruction(c, 0x0082a88eu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0082a88e RET 0x18 */
}
void fn_0082b89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b89cu, 5u, 0xac3161b8ull, 0x0ull);
    c->r[0] = 0xac3161u;  /* 0082b89c MOV EAX,0xac3161 */
    s3_instruction(c, 0x0082b8a1u, 5u, 0x2352f2e8ull, 0x0ull);
    {   /* 0082b8a1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b8a6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0082b8a6u);
    s3_instruction(c, 0x0082b8a6u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b8a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b8a7u, 1u, 0x51ull, 0x0ull);
    {   /* 0082b8a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b8a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0082b8a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b8a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0082b8a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b8aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0082b8aa MOV ESI,ECX */
    s3_instruction(c, 0x0082b8acu, 1u, 0x57ull, 0x0ull);
    {   /* 0082b8ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b8adu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0082b8ad MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0082b8b0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0082b8b0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082b8b2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0082b8b2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0082b8b5u, 5u, 0xffcc24f9e8ull, 0x0ull);
    {   /* 0082b8b5 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b8bau);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x0082b8bau);
    s3_instruction(c, 0x0082b8bau, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0082b8ba MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x0082b8c0u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0082b8c0 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0082b8c6u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 0082b8c6 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x0082b8ccu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0082b8cc LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0082b8d2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0082b8d2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0082b8d6u, 5u, 0xb90dae8ull, 0x0ull);
    {   /* 0082b8d6 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b8dbu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0082b8dbu);
    s3_instruction(c, 0x0082b8dbu, 6u, 0x5c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[7]));  /* 0082b8db MOV dword ptr [ESI + 0x5c8],EDI */
    s3_instruction(c, 0x0082b8e1u, 6u, 0x5ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[7]));  /* 0082b8e1 MOV dword ptr [ESI + 0x5cc],EDI */
    s3_instruction(c, 0x0082b8e7u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 0082b8e7 MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x0082b8edu, 6u, 0x5d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[7]));  /* 0082b8ed MOV dword ptr [ESI + 0x5d4],EDI */
    s3_instruction(c, 0x0082b8f3u, 6u, 0x5e4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[7]));  /* 0082b8f3 MOV dword ptr [ESI + 0x5e4],EDI */
    s3_instruction(c, 0x0082b8f9u, 6u, 0x5ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ecu), (uint32_t)(c->r[7]));  /* 0082b8f9 MOV dword ptr [ESI + 0x5ec],EDI */
    s3_instruction(c, 0x0082b8ffu, 6u, 0x5f09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5f0u);  /* 0082b8ff LEA EBX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0082b905u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0082b905 MOV dword ptr [EBX + 0x4],EDI */
    s3_instruction(c, 0x0082b908u, 6u, 0x5fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5fcu), (uint32_t)(c->r[7]));  /* 0082b908 MOV dword ptr [ESI + 0x5fc],EDI */
    s3_instruction(c, 0x0082b90eu, 6u, 0x6008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x600u);  /* 0082b90e LEA ECX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x0082b914u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0082b914 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0082b918u, 5u, 0xffec106be8ull, 0x0ull);
    {   /* 0082b918 CALL 0x6ec988 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b91du);
        CALL_FN(006ec988);
    }
    s3_verify_return(c, 0x0082b91du);
    s3_instruction(c, 0x0082b91du, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0082b91d MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0082b920u, 2u, 0xc72bull, 0x0ull);
    {   /* 0082b920 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0082b922u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0082b922 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0082b926u, 6u, 0xb3959406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39594u));  /* 0082b926 MOV dword ptr [ESI],0xb39594 */
    s3_instruction(c, 0x0082b92cu, 7u, 0xb395480446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39548u));  /* 0082b92c MOV dword ptr [ESI + 0x4],0xb39548 */
    s3_instruction(c, 0x0082b933u, 7u, 0xb395440846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39544u));  /* 0082b933 MOV dword ptr [ESI + 0x8],0xb39544 */
    s3_instruction(c, 0x0082b93au, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0082b97c); return; }  /* 0082b93a JE 0x82b97c */
    s3_instruction(c, 0x0082b93cu, 1u, 0x48ull, 0x0ull);
    {   /* 0082b93c DEC EAX */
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
    s3_instruction(c, 0x0082b93du, 6u, 0xc4850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0082ba07); return; }  /* 0082b93d JNE 0x82ba07 */
    s3_instruction(c, 0x0082b943u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 0082b943 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0082b946u, 5u, 0x151568ull, 0x0ull);
    {   /* 0082b946 PUSH 0x1515 */
        uint32_t v_ = 0x1515u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b94bu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b94b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b94cu, 10u, 0x10000008086c7ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(0x1u));  /* 0082b94c MOV dword ptr [ESI + 0x80],0x1 */
    s3_instruction(c, 0x0082b956u, 5u, 0xfff72eaae8ull, 0x0ull);
    {   /* 0082b956 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b95bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b95bu);
    TAIL_FN(0082b95b); return;
}
static void body_0082b95b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x82b9afu: goto L_0082b9af;
    case 0x82ba07u: goto L_0082ba07;
    default: break;
    }
    s3_instruction(c, 0x0082b95bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b95b MOV ECX,EAX */
    s3_instruction(c, 0x0082b95du, 5u, 0xffbda914e8ull, 0x0ull);
    {   /* 0082b95d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b962u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082b962u);
    s3_instruction(c, 0x0082b962u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082b962 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082b964u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b964 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b965u, 2u, 0x16aull, 0x0ull);
    {   /* 0082b965 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b967u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b967 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b968u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b968 MOV ECX,ESI */
    s3_instruction(c, 0x0082b96au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0082b96a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0082b96eu, 5u, 0xffcc217ce8ull, 0x0ull);
    {   /* 0082b96e CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x82b973u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0082b973u);
    s3_instruction(c, 0x0082b973u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0082b973 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0082b977u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 0082b977 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0082b97au, 2u, 0x33ebull, 0x0ull);
    goto L_0082b9af;  /* 0082b97a JMP 0x82b9af */
L_0082b9af: ;
    s3_instruction(c, 0x0082b9afu, 5u, 0xffbd6caae8ull, 0x0ull);
    {   /* 0082b9af CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x82b9b4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0082b9b4u);
    s3_instruction(c, 0x0082b9b4u, 3u, 0x47b39ull, 0x0ull);
    {   /* 0082b9b4 CMP dword ptr [EBX + 0x4],EDI */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x0082b9b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b9c4; }  /* 0082b9b7 JE 0x82b9c4 */
    s3_instruction(c, 0x0082b9b9u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b9b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b9bau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082b9ba MOV ECX,EBX */
    s3_instruction(c, 0x0082b9bcu, 5u, 0xffbfd08fe8ull, 0x0ull);
    {   /* 0082b9bc CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b9c1u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082b9c1u);
    s3_instruction(c, 0x0082b9c1u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0082b9c1 MOV dword ptr [EBX + 0x4],EDI */
L_0082b9c4: ;
    s3_instruction(c, 0x0082b9c4u, 6u, 0x5fcbe39ull, 0x0ull);
    {   /* 0082b9c4 CMP dword ptr [ESI + 0x5fc],EDI */
        uint32_t ad_ = (c->r[6] + 0x5fcu);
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
    s3_instruction(c, 0x0082b9cau, 6u, 0x5f89e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5f8u);  /* 0082b9ca LEA EBX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0082b9d0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0082b9dd; }  /* 0082b9d0 JE 0x82b9dd */
    s3_instruction(c, 0x0082b9d2u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b9d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b9d3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0082b9d3 MOV ECX,EBX */
    s3_instruction(c, 0x0082b9d5u, 5u, 0xffbfd076e8ull, 0x0ull);
    {   /* 0082b9d5 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b9dau);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0082b9dau);
    s3_instruction(c, 0x0082b9dau, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 0082b9da MOV dword ptr [EBX + 0x4],EDI */
L_0082b9dd: ;
    s3_instruction(c, 0x0082b9ddu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0082b9dd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0082b9e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b9e1u, 6u, 0x6008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x600u);  /* 0082b9e1 LEA ECX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x0082b9e7u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 0082b9e7 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x0082b9edu, 5u, 0xfffa3693e8ull, 0x0ull);
    {   /* 0082b9ed CALL 0x7cf085 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b9f2u);
        CALL_FN(007cf085);
    }
    s3_verify_return(c, 0x0082b9f2u);
    s3_instruction(c, 0x0082b9f2u, 2u, 0x3f6aull, 0x0ull);
    {   /* 0082b9f2 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b9f4u, 1u, 0x58ull, 0x0ull);
    {   /* 0082b9f4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0082b9f5u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0082b9f5 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x0082b9fbu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0082b9fb MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0082ba01u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0082ba01 MOV dword ptr [ESI + 0x90],EDI */
L_0082ba07: ;
    s3_instruction(c, 0x0082ba07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0082ba07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0082ba0bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0082ba0b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0082ba0eu, 5u, 0xffbfd2dee8ull, 0x0ull);
    {   /* 0082ba0e CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x82ba13u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0082ba13u);
    s3_instruction(c, 0x0082ba13u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0082ba13 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0082ba16u, 1u, 0x5full, 0x0ull);
    {   /* 0082ba16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0082ba17u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0082ba17 MOV EAX,ESI */
    s3_instruction(c, 0x0082ba19u, 1u, 0x5eull, 0x0ull);
    {   /* 0082ba19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0082ba1au, 1u, 0x5bull, 0x0ull);
    {   /* 0082ba1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    TAIL_FN2(0082ba1b); return;
}
void fn_0082b95b(X86 *RECOMP_CTX c) { body_0082b95b(c, 0u); }
void fn_0082b9af(X86 *RECOMP_CTX c) { body_0082b95b(c, 0x82b9afu); }
void fn_0082ba07(X86 *RECOMP_CTX c) { body_0082b95b(c, 0x82ba07u); }
void fn_0082b97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082b97cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0082b97c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0082b97fu, 5u, 0x151468ull, 0x0ull);
    {   /* 0082b97f PUSH 0x1514 */
        uint32_t v_ = 0x1514u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b984u, 1u, 0x50ull, 0x0ull);
    {   /* 0082b984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b985u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0082b985 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0082b98bu, 5u, 0xfff72e75e8ull, 0x0ull);
    {   /* 0082b98b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b990u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0082b990u);
    s3_instruction(c, 0x0082b990u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0082b990 MOV ECX,EAX */
    s3_instruction(c, 0x0082b992u, 5u, 0xffbda8dfe8ull, 0x0ull);
    {   /* 0082b992 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x82b997u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0082b997u);
    s3_instruction(c, 0x0082b997u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0082b997 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0082b999u, 1u, 0x57ull, 0x0ull);
    {   /* 0082b999 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b99au, 2u, 0x16aull, 0x0ull);
    {   /* 0082b99a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b99cu, 1u, 0x50ull, 0x0ull);
    {   /* 0082b99c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0082b99du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0082b99d MOV ECX,ESI */
    s3_instruction(c, 0x0082b99fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0082b99f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0082b9a3u, 5u, 0xffcc2147e8ull, 0x0ull);
    {   /* 0082b9a3 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x82b9a8u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0082b9a8u);
    s3_instruction(c, 0x0082b9a8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0082b9a8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0082b9acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0082b9ac LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(0082b9af); return;
}
void fn_0082ba1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082ba1bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0082ba1b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0082ba22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0082ba22 LEAVE */
    s3_instruction(c, 0x0082ba23u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0082ba23 RET 0x14 */
}
