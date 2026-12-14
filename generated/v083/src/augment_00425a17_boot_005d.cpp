#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005d4ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d4ae1u, 5u, 0xa94928b8ull, 0x0ull);
    c->r[0] = 0xa94928u;  /* 005d4ae1 MOV EAX,0xa94928 */
    s3_instruction(c, 0x005d4ae6u, 5u, 0x48c0ade8ull, 0x0ull);
    {   /* 005d4ae6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4aebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d4aebu);
    s3_instruction(c, 0x005d4aebu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005d4aeb SUB ESP,0x14 */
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
    s3_instruction(c, 0x005d4aeeu, 1u, 0x53ull, 0x0ull);
    {   /* 005d4aee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4aefu, 1u, 0x56ull, 0x0ull);
    {   /* 005d4aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4af0u, 3u, 0x875ffull, 0x0ull);
    {   /* 005d4af0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4af3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d4af3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d4af6u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4af7u, 5u, 0x5d40e8ull, 0x0ull);
    {   /* 005d4af7 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4afcu);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x005d4afcu);
    s3_instruction(c, 0x005d4afcu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d4afc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d4afeu, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d4afe CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d4b01u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d4b01 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d4b04u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d4b85; }  /* 005d4b04 JE 0x5d4b85 */
    s3_instruction(c, 0x005d4b06u, 1u, 0x53ull, 0x0ull);
    {   /* 005d4b06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b07u, 1u, 0x51ull, 0x0ull);
    {   /* 005d4b07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b08u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d4b08 MOV EAX,ESP */
    s3_instruction(c, 0x005d4b0au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005d4b0a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005d4b0du, 5u, 0x75868ull, 0x0ull);
    {   /* 005d4b0d PUSH 0x758 */
        uint32_t v_ = 0x758u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b12u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b13u, 5u, 0x1c9cede8ull, 0x0ull);
    {   /* 005d4b13 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b18u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d4b18u);
    s3_instruction(c, 0x005d4b18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d4b18 MOV ECX,EAX */
    s3_instruction(c, 0x005d4b1au, 5u, 0xffe31773e8ull, 0x0ull);
    {   /* 005d4b1a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b1fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d4b1fu);
    s3_instruction(c, 0x005d4b1fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d4b1f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d4b22u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b23u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d4b23 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d4b26u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d4b26 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d4b29u, 5u, 0xffe2db0de8ull, 0x0ull);
    {   /* 005d4b29 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b2eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d4b2eu);
    s3_instruction(c, 0x005d4b2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d4b2e MOV ECX,EAX */
    s3_instruction(c, 0x005d4b30u, 5u, 0xffe2ee00e8ull, 0x0ull);
    {   /* 005d4b30 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b35u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d4b35u);
    s3_instruction(c, 0x005d4b35u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b36u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005d4b36 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005d4b3au, 5u, 0xffe40201e8ull, 0x0ull);
    {   /* 005d4b3a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b3fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d4b3fu);
    s3_instruction(c, 0x005d4b3fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005d4b3f MOV ESI,EAX */
    s3_instruction(c, 0x005d4b41u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d4b41 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d4b44u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b45u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d4b45 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d4b48u, 5u, 0xffe2ddd0e8ull, 0x0ull);
    {   /* 005d4b48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d4b4du);
    s3_instruction(c, 0x005d4b4du, 3u, 0xcc483ull, 0x0ull);
    {   /* 005d4b4d ADD ESP,0xc */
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
    s3_instruction(c, 0x005d4b50u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d4b50 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d4b52u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d4b5a; }  /* 005d4b52 JGE 0x5d4b5a */
    s3_instruction(c, 0x005d4b54u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b55u, 5u, 0x48b28ae8ull, 0x0ull);
    {   /* 005d4b55 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b5au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d4b5au);
L_005d4b5a: ;
    s3_instruction(c, 0x005d4b5au, 2u, 0xf33bull, 0x0ull);
    {   /* 005d4b5a CMP ESI,EBX */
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
    s3_instruction(c, 0x005d4b5cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d4b74; }  /* 005d4b5c JE 0x5d4b74 */
    s3_instruction(c, 0x005d4b5eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d4b5e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d4b61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d4b61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d4b65u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d4b65 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d4b67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d4b6f; }  /* 005d4b67 JE 0x5d4b6f */
    s3_instruction(c, 0x005d4b69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d4b69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d4b6bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b6cu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d4b6c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d4b6fu);
L_005d4b6f: ;
    s3_instruction(c, 0x005d4b6fu, 2u, 0x16aull, 0x0ull);
    {   /* 005d4b6f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b71u, 1u, 0x58ull, 0x0ull);
    {   /* 005d4b71 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005d4b72u, 2u, 0x13ebull, 0x0ull);
    goto L_005d4b87;  /* 005d4b72 JMP 0x5d4b87 */
L_005d4b74: ;
    s3_instruction(c, 0x005d4b74u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d4b74 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d4b77u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d4b77 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d4b7bu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d4b7b CMP EAX,EBX */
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
    s3_instruction(c, 0x005d4b7du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d4b85; }  /* 005d4b7d JE 0x5d4b85 */
    s3_instruction(c, 0x005d4b7fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d4b7f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d4b81u, 1u, 0x50ull, 0x0ull);
    {   /* 005d4b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d4b82u, 3u, 0x851ffull, 0x0ull);
    {   /* 005d4b82 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d4b85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d4b85u);
L_005d4b85: ;
    s3_instruction(c, 0x005d4b85u, 2u, 0xc033ull, 0x0ull);
    {   /* 005d4b85 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d4b87: ;
    s3_instruction(c, 0x005d4b87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d4b87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d4b8au, 1u, 0x5eull, 0x0ull);
    {   /* 005d4b8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d4b8bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d4b8b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d4b92u, 1u, 0x5bull, 0x0ull);
    {   /* 005d4b92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d4b93u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d4b93 LEAVE */
    s3_instruction(c, 0x005d4b94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d4b94 RET 0x4 */
}
void fn_005d5920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d5920u, 5u, 0xa94b8cb8ull, 0x0ull);
    c->r[0] = 0xa94b8cu;  /* 005d5920 MOV EAX,0xa94b8c */
    s3_instruction(c, 0x005d5925u, 5u, 0x48b26ee8ull, 0x0ull);
    {   /* 005d5925 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d592au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d592au);
    s3_instruction(c, 0x005d592au, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005d592a SUB ESP,0x14 */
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
    s3_instruction(c, 0x005d592du, 1u, 0x53ull, 0x0ull);
    {   /* 005d592d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d592eu, 1u, 0x56ull, 0x0ull);
    {   /* 005d592e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d592fu, 3u, 0x875ffull, 0x0ull);
    {   /* 005d592f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5932u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d5932 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5935u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5936u, 5u, 0x4f01e8ull, 0x0ull);
    {   /* 005d5936 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x5d593bu);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x005d593bu);
    s3_instruction(c, 0x005d593bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d593b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d593du, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d593d CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5940u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d5940 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d5943u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d59c4; }  /* 005d5943 JE 0x5d59c4 */
    s3_instruction(c, 0x005d5945u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5945 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5946u, 1u, 0x51ull, 0x0ull);
    {   /* 005d5946 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5947u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d5947 MOV EAX,ESP */
    s3_instruction(c, 0x005d5949u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005d5949 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005d594cu, 5u, 0xe0368ull, 0x0ull);
    {   /* 005d594c PUSH 0xe03 */
        uint32_t v_ = 0xe03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5951u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5952u, 5u, 0x1c8eaee8ull, 0x0ull);
    {   /* 005d5952 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5957u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5957u);
    s3_instruction(c, 0x005d5957u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5957 MOV ECX,EAX */
    s3_instruction(c, 0x005d5959u, 5u, 0xffe30934e8ull, 0x0ull);
    {   /* 005d5959 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d595eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d595eu);
    s3_instruction(c, 0x005d595eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d595e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d5961u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5962u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d5962 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5965u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5965 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5968u, 5u, 0xffe2cccee8ull, 0x0ull);
    {   /* 005d5968 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d596du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d596du);
    s3_instruction(c, 0x005d596du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d596d MOV ECX,EAX */
    s3_instruction(c, 0x005d596fu, 5u, 0xffe2dfc1e8ull, 0x0ull);
    {   /* 005d596f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5974u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d5974u);
    s3_instruction(c, 0x005d5974u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5975u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005d5975 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005d5979u, 5u, 0xffe3f3c2e8ull, 0x0ull);
    {   /* 005d5979 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d597eu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d597eu);
    s3_instruction(c, 0x005d597eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005d597e MOV ESI,EAX */
    s3_instruction(c, 0x005d5980u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d5980 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d5983u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5984u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5984 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5987u, 5u, 0xffe2cf91e8ull, 0x0ull);
    {   /* 005d5987 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d598cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d598cu);
    s3_instruction(c, 0x005d598cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005d598c ADD ESP,0xc */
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
    s3_instruction(c, 0x005d598fu, 2u, 0xc33bull, 0x0ull);
    {   /* 005d598f CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5991u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5999; }  /* 005d5991 JGE 0x5d5999 */
    s3_instruction(c, 0x005d5993u, 1u, 0x50ull, 0x0ull);
    {   /* 005d5993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5994u, 5u, 0x48a44be8ull, 0x0ull);
    {   /* 005d5994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5999u);
L_005d5999: ;
    s3_instruction(c, 0x005d5999u, 2u, 0xf33bull, 0x0ull);
    {   /* 005d5999 CMP ESI,EBX */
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
    s3_instruction(c, 0x005d599bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d59b3; }  /* 005d599b JE 0x5d59b3 */
    s3_instruction(c, 0x005d599du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d599d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d59a0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d59a0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d59a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d59a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d59a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d59ae; }  /* 005d59a6 JE 0x5d59ae */
    s3_instruction(c, 0x005d59a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d59a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d59aau, 1u, 0x50ull, 0x0ull);
    {   /* 005d59aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d59abu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d59ab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d59aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d59aeu);
L_005d59ae: ;
    s3_instruction(c, 0x005d59aeu, 2u, 0x16aull, 0x0ull);
    {   /* 005d59ae PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d59b0u, 1u, 0x58ull, 0x0ull);
    {   /* 005d59b0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005d59b1u, 2u, 0x13ebull, 0x0ull);
    goto L_005d59c6;  /* 005d59b1 JMP 0x5d59c6 */
L_005d59b3: ;
    s3_instruction(c, 0x005d59b3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d59b3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d59b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d59b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d59bau, 2u, 0xc33bull, 0x0ull);
    {   /* 005d59ba CMP EAX,EBX */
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
    s3_instruction(c, 0x005d59bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d59c4; }  /* 005d59bc JE 0x5d59c4 */
    s3_instruction(c, 0x005d59beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d59be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d59c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005d59c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d59c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 005d59c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d59c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d59c4u);
L_005d59c4: ;
    s3_instruction(c, 0x005d59c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005d59c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005d59c6: ;
    s3_instruction(c, 0x005d59c6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d59c6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d59c9u, 1u, 0x5eull, 0x0ull);
    {   /* 005d59c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d59cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d59ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d59d1u, 1u, 0x5bull, 0x0ull);
    {   /* 005d59d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d59d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d59d2 LEAVE */
    s3_instruction(c, 0x005d59d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d59d3 RET 0x4 */
}
void fn_005d5cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d5cf5u, 5u, 0xa94c58b8ull, 0x0ull);
    c->r[0] = 0xa94c58u;  /* 005d5cf5 MOV EAX,0xa94c58 */
    s3_instruction(c, 0x005d5cfau, 5u, 0x48ae99e8ull, 0x0ull);
    {   /* 005d5cfa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5cffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005d5cffu);
    s3_instruction(c, 0x005d5cffu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005d5cff SUB ESP,0x14 */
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
    s3_instruction(c, 0x005d5d02u, 1u, 0x53ull, 0x0ull);
    {   /* 005d5d02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d03u, 1u, 0x56ull, 0x0ull);
    {   /* 005d5d03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d04u, 3u, 0x875ffull, 0x0ull);
    {   /* 005d5d04 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d07u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d5d07 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5d0au, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d0bu, 5u, 0x4b2ce8ull, 0x0ull);
    {   /* 005d5d0b CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d10u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x005d5d10u);
    s3_instruction(c, 0x005d5d10u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005d5d10 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5d12u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005d5d12 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x005d5d15u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005d5d15 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005d5d18u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005d5d1e; }  /* 005d5d18 JNE 0x5d5d1e */
    s3_instruction(c, 0x005d5d1au, 2u, 0xc033ull, 0x0ull);
    {   /* 005d5d1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5d1cu, 2u, 0x67ebull, 0x0ull);
    goto L_005d5d85;  /* 005d5d1c JMP 0x5d5d85 */
L_005d5d1e: ;
    s3_instruction(c, 0x005d5d1eu, 1u, 0x53ull, 0x0ull);
    {   /* 005d5d1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d1fu, 1u, 0x51ull, 0x0ull);
    {   /* 005d5d1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d20u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005d5d20 MOV EAX,ESP */
    s3_instruction(c, 0x005d5d22u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005d5d22 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005d5d25u, 5u, 0x76068ull, 0x0ull);
    {   /* 005d5d25 PUSH 0x760 */
        uint32_t v_ = 0x760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d2au, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d2bu, 5u, 0x1c8ad5e8ull, 0x0ull);
    {   /* 005d5d2b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d30u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005d5d30u);
    s3_instruction(c, 0x005d5d30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5d30 MOV ECX,EAX */
    s3_instruction(c, 0x005d5d32u, 5u, 0xffe3055be8ull, 0x0ull);
    {   /* 005d5d32 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d37u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005d5d37u);
    s3_instruction(c, 0x005d5d37u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d5d37 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d5d3au, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005d5d3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5d3eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5d3e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5d41u, 5u, 0xffe2c8f5e8ull, 0x0ull);
    {   /* 005d5d41 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d46u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005d5d46u);
    s3_instruction(c, 0x005d5d46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d5d46 MOV ECX,EAX */
    s3_instruction(c, 0x005d5d48u, 5u, 0xffe2dbe8e8ull, 0x0ull);
    {   /* 005d5d48 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d4du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d5d4du);
    s3_instruction(c, 0x005d5d4du, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d4eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005d5d4e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005d5d52u, 5u, 0xffe3efe9e8ull, 0x0ull);
    {   /* 005d5d52 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d57u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005d5d57u);
    s3_instruction(c, 0x005d5d57u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005d5d57 MOV ESI,EAX */
    s3_instruction(c, 0x005d5d59u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005d5d59 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005d5d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d5du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d5d5d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d5d60u, 5u, 0xffe2cbb8e8ull, 0x0ull);
    {   /* 005d5d60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d5d65u);
    s3_instruction(c, 0x005d5d65u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005d5d65 ADD ESP,0xc */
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
    s3_instruction(c, 0x005d5d68u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5d68 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5d6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d5d72; }  /* 005d5d6a JGE 0x5d5d72 */
    s3_instruction(c, 0x005d5d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d6du, 5u, 0x48a072e8ull, 0x0ull);
    {   /* 005d5d6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d5d72u);
L_005d5d72: ;
    s3_instruction(c, 0x005d5d72u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d5d72 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d5d75u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d5d75 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d5d79u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d5d79 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d5d7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d5d83; }  /* 005d5d7b JE 0x5d5d83 */
    s3_instruction(c, 0x005d5d7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d5d7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d5d7fu, 1u, 0x50ull, 0x0ull);
    {   /* 005d5d7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d5d80u, 3u, 0x851ffull, 0x0ull);
    {   /* 005d5d80 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d5d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d5d83u);
L_005d5d83: ;
    s3_instruction(c, 0x005d5d83u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005d5d83 MOV EAX,ESI */
L_005d5d85: ;
    s3_instruction(c, 0x005d5d85u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d5d85 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d5d88u, 1u, 0x5eull, 0x0ull);
    {   /* 005d5d88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d5d89u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d5d89 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d5d90u, 1u, 0x5bull, 0x0ull);
    {   /* 005d5d90 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d5d91u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d5d91 LEAVE */
    s3_instruction(c, 0x005d5d92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005d5d92 RET 0x4 */
}
void fn_005da62e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005da62eu, 5u, 0xa955fcb8ull, 0x0ull);
    c->r[0] = 0xa955fcu;  /* 005da62e MOV EAX,0xa955fc */
    s3_instruction(c, 0x005da633u, 5u, 0x486560e8ull, 0x0ull);
    {   /* 005da633 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da638u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005da638u);
    s3_instruction(c, 0x005da638u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005da638 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005da63bu, 1u, 0x53ull, 0x0ull);
    {   /* 005da63b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da63cu, 1u, 0x56ull, 0x0ull);
    {   /* 005da63c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da63du, 1u, 0x57ull, 0x0ull);
    {   /* 005da63d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da63eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005da63e MOV ESI,ECX */
    s3_instruction(c, 0x005da640u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005da640 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005da642u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 005da642 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x005da645u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005da645 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005da648u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005da657; }  /* 005da648 JNE 0x5da657 */
    s3_instruction(c, 0x005da64au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005da64a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da64du, 5u, 0xffe28197e8ull, 0x0ull);
    {   /* 005da64d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da652u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005da652u);
    s3_instruction(c, 0x005da652u, 5u, 0x1d4e9ull, 0x0ull);
    goto L_005da82b;  /* 005da652 JMP 0x5da82b */
L_005da657: ;
    s3_instruction(c, 0x005da657u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da657 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da65au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005da65a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005da65du, 5u, 0x1e53e8ull, 0x0ull);
    {   /* 005da65d CALL 0x5dc4b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da662u);
        CALL_FN(005dc4b5);
    }
    s3_verify_return(c, 0x005da662u);
    s3_instruction(c, 0x005da662u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005da662 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005da665u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005da665 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005da668u, 2u, 0xff6aull, 0x0ull);
    {   /* 005da668 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da66au, 1u, 0x51ull, 0x0ull);
    {   /* 005da66a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da66bu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005da66b MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x005da66du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005da66d MOV EAX,ESP */
    s3_instruction(c, 0x005da66fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005da66f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005da672u, 5u, 0x131668ull, 0x0ull);
    {   /* 005da672 PUSH 0x1316 */
        uint32_t v_ = 0x1316u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da677u, 1u, 0x50ull, 0x0ull);
    {   /* 005da677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da678u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da678 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da67cu, 5u, 0x1c4184e8ull, 0x0ull);
    {   /* 005da67c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da681u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005da681u);
    s3_instruction(c, 0x005da681u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da681 MOV ECX,EAX */
    s3_instruction(c, 0x005da683u, 5u, 0xffe2bc0ae8ull, 0x0ull);
    {   /* 005da683 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da688u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005da688u);
    s3_instruction(c, 0x005da688u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da688 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da68bu, 1u, 0x50ull, 0x0ull);
    {   /* 005da68b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da68cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005da68c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da68fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da68f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da693u, 5u, 0xffe27fa3e8ull, 0x0ull);
    {   /* 005da693 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5da698u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005da698u);
    s3_instruction(c, 0x005da698u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da698 MOV ECX,EAX */
    s3_instruction(c, 0x005da69au, 5u, 0xffe29296e8ull, 0x0ull);
    {   /* 005da69a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da69fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005da69fu);
    s3_instruction(c, 0x005da69fu, 1u, 0x50ull, 0x0ull);
    {   /* 005da69f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6a0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005da6a0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005da6a4u, 5u, 0xffe3a697e8ull, 0x0ull);
    {   /* 005da6a4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6a9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005da6a9u);
    s3_instruction(c, 0x005da6a9u, 1u, 0x59ull, 0x0ull);
    {   /* 005da6a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da6aau, 1u, 0x59ull, 0x0ull);
    {   /* 005da6aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da6abu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da6ab LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da6aeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005da6ae MOV EDI,EAX */
    s3_instruction(c, 0x005da6b0u, 5u, 0x1671e8ull, 0x0ull);
    {   /* 005da6b0 CALL 0x5dbd26 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6b5u);
        CALL_FN(005dbd26);
    }
    s3_verify_return(c, 0x005da6b5u);
    s3_instruction(c, 0x005da6b5u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 005da6b5 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x005da6b8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da6b8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da6bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005da6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da6bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da6c0u, 5u, 0xffe28258e8ull, 0x0ull);
    {   /* 005da6c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005da6c5u);
    s3_instruction(c, 0x005da6c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 005da6c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x005da6c7u, 1u, 0x59ull, 0x0ull);
    {   /* 005da6c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da6c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005da6d0; }  /* 005da6c8 JGE 0x5da6d0 */
    s3_instruction(c, 0x005da6cau, 1u, 0x50ull, 0x0ull);
    {   /* 005da6ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6cbu, 5u, 0x485714e8ull, 0x0ull);
    {   /* 005da6cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005da6d0u);
L_005da6d0: ;
    s3_instruction(c, 0x005da6d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 005da6d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6d2u, 1u, 0x51ull, 0x0ull);
    {   /* 005da6d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6d3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005da6d3 MOV EAX,ESP */
    s3_instruction(c, 0x005da6d5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005da6d5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005da6d8u, 5u, 0x131768ull, 0x0ull);
    {   /* 005da6d8 PUSH 0x1317 */
        uint32_t v_ = 0x1317u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005da6dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6deu, 5u, 0x1c4122e8ull, 0x0ull);
    {   /* 005da6de CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6e3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005da6e3u);
    s3_instruction(c, 0x005da6e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da6e3 MOV ECX,EAX */
    s3_instruction(c, 0x005da6e5u, 5u, 0xffe2bba8e8ull, 0x0ull);
    {   /* 005da6e5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6eau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005da6eau);
    s3_instruction(c, 0x005da6eau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da6ea LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da6edu, 1u, 0x50ull, 0x0ull);
    {   /* 005da6ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da6eeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005da6ee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da6f1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da6f1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da6f5u, 5u, 0xffe27f41e8ull, 0x0ull);
    {   /* 005da6f5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5da6fau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005da6fau);
    s3_instruction(c, 0x005da6fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da6fa MOV ECX,EAX */
    s3_instruction(c, 0x005da6fcu, 5u, 0xffe29234e8ull, 0x0ull);
    {   /* 005da6fc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da701u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005da701u);
    s3_instruction(c, 0x005da701u, 1u, 0x50ull, 0x0ull);
    {   /* 005da701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da702u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005da702 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005da706u, 5u, 0xffe3a635e8ull, 0x0ull);
    {   /* 005da706 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da70bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005da70bu);
    s3_instruction(c, 0x005da70bu, 1u, 0x59ull, 0x0ull);
    {   /* 005da70b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da70cu, 1u, 0x59ull, 0x0ull);
    {   /* 005da70c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da70du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da70d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da710u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005da710 MOV EDI,EAX */
    s3_instruction(c, 0x005da712u, 5u, 0x160fe8ull, 0x0ull);
    {   /* 005da712 CALL 0x5dbd26 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da717u);
        CALL_FN(005dbd26);
    }
    s3_verify_return(c, 0x005da717u);
    s3_instruction(c, 0x005da717u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 005da717 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x005da71au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da71a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da71du, 1u, 0x50ull, 0x0ull);
    {   /* 005da71d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da71eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da71e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da722u, 5u, 0xffe281f6e8ull, 0x0ull);
    {   /* 005da722 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5da727u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005da727u);
    s3_instruction(c, 0x005da727u, 2u, 0xc33bull, 0x0ull);
    {   /* 005da727 CMP EAX,EBX */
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
    s3_instruction(c, 0x005da729u, 1u, 0x59ull, 0x0ull);
    {   /* 005da729 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da72au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005da732; }  /* 005da72a JGE 0x5da732 */
    s3_instruction(c, 0x005da72cu, 1u, 0x50ull, 0x0ull);
    {   /* 005da72c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da72du, 5u, 0x4856b2e8ull, 0x0ull);
    {   /* 005da72d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da732u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005da732u);
L_005da732: ;
    s3_instruction(c, 0x005da732u, 1u, 0x53ull, 0x0ull);
    {   /* 005da732 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da733u, 1u, 0x51ull, 0x0ull);
    {   /* 005da733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da734u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005da734 MOV EAX,ESP */
    s3_instruction(c, 0x005da736u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005da736 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005da739u, 5u, 0x131868ull, 0x0ull);
    {   /* 005da739 PUSH 0x1318 */
        uint32_t v_ = 0x1318u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da73eu, 1u, 0x50ull, 0x0ull);
    {   /* 005da73e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da73fu, 5u, 0x1c40c1e8ull, 0x0ull);
    {   /* 005da73f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da744u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005da744u);
    s3_instruction(c, 0x005da744u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da744 MOV ECX,EAX */
    s3_instruction(c, 0x005da746u, 5u, 0xffe2bb47e8ull, 0x0ull);
    {   /* 005da746 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da74bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005da74bu);
    s3_instruction(c, 0x005da74bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da74b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da74eu, 1u, 0x50ull, 0x0ull);
    {   /* 005da74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da74fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005da74f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da752u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da752 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da756u, 5u, 0xffe27ee0e8ull, 0x0ull);
    {   /* 005da756 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5da75bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005da75bu);
    s3_instruction(c, 0x005da75bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da75b MOV ECX,EAX */
    s3_instruction(c, 0x005da75du, 5u, 0xffe291d3e8ull, 0x0ull);
    {   /* 005da75d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da762u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005da762u);
    s3_instruction(c, 0x005da762u, 1u, 0x50ull, 0x0ull);
    {   /* 005da762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da763u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005da763 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005da767u, 5u, 0xffe3a5d4e8ull, 0x0ull);
    {   /* 005da767 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da76cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005da76cu);
    s3_instruction(c, 0x005da76cu, 1u, 0x59ull, 0x0ull);
    {   /* 005da76c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da76du, 1u, 0x59ull, 0x0ull);
    {   /* 005da76d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da76eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da76e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da771u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005da771 MOV EDI,EAX */
    s3_instruction(c, 0x005da773u, 5u, 0x15aee8ull, 0x0ull);
    {   /* 005da773 CALL 0x5dbd26 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da778u);
        CALL_FN(005dbd26);
    }
    s3_verify_return(c, 0x005da778u);
    s3_instruction(c, 0x005da778u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005da778 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x005da77bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da77b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da77eu, 1u, 0x50ull, 0x0ull);
    {   /* 005da77e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da77fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da77f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da783u, 5u, 0xffe28195e8ull, 0x0ull);
    {   /* 005da783 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5da788u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005da788u);
    s3_instruction(c, 0x005da788u, 2u, 0xc33bull, 0x0ull);
    {   /* 005da788 CMP EAX,EBX */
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
    s3_instruction(c, 0x005da78au, 1u, 0x59ull, 0x0ull);
    {   /* 005da78a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da78bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005da793; }  /* 005da78b JGE 0x5da793 */
    s3_instruction(c, 0x005da78du, 1u, 0x50ull, 0x0ull);
    {   /* 005da78d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da78eu, 5u, 0x485651e8ull, 0x0ull);
    {   /* 005da78e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da793u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005da793u);
L_005da793: ;
    s3_instruction(c, 0x005da793u, 1u, 0x53ull, 0x0ull);
    {   /* 005da793 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da794u, 1u, 0x51ull, 0x0ull);
    {   /* 005da794 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da795u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005da795 MOV EAX,ESP */
    s3_instruction(c, 0x005da797u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005da797 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x005da79au, 5u, 0xec568ull, 0x0ull);
    {   /* 005da79a PUSH 0xec5 */
        uint32_t v_ = 0xec5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da79fu, 1u, 0x50ull, 0x0ull);
    {   /* 005da79f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7a0u, 5u, 0x1c4060e8ull, 0x0ull);
    {   /* 005da7a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005da7a5u);
    s3_instruction(c, 0x005da7a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da7a5 MOV ECX,EAX */
    s3_instruction(c, 0x005da7a7u, 5u, 0xffe2bae6e8ull, 0x0ull);
    {   /* 005da7a7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7acu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005da7acu);
    s3_instruction(c, 0x005da7acu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da7ac LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da7afu, 1u, 0x50ull, 0x0ull);
    {   /* 005da7af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005da7b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da7b3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da7b3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da7b7u, 5u, 0xffe27e7fe8ull, 0x0ull);
    {   /* 005da7b7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7bcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005da7bcu);
    s3_instruction(c, 0x005da7bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005da7bc MOV ECX,EAX */
    s3_instruction(c, 0x005da7beu, 5u, 0xffe29172e8ull, 0x0ull);
    {   /* 005da7be CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7c3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005da7c3u);
    s3_instruction(c, 0x005da7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005da7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7c4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005da7c4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005da7c8u, 5u, 0xffe3a573e8ull, 0x0ull);
    {   /* 005da7c8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7cdu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005da7cdu);
    s3_instruction(c, 0x005da7cdu, 1u, 0x59ull, 0x0ull);
    {   /* 005da7cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da7ceu, 1u, 0x59ull, 0x0ull);
    {   /* 005da7ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da7cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da7cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da7d2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005da7d2 MOV EDI,EAX */
    s3_instruction(c, 0x005da7d4u, 5u, 0x154de8ull, 0x0ull);
    {   /* 005da7d4 CALL 0x5dbd26 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7d9u);
        CALL_FN(005dbd26);
    }
    s3_verify_return(c, 0x005da7d9u);
    s3_instruction(c, 0x005da7d9u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 005da7d9 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x005da7dcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005da7dc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005da7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005da7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7e0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005da7e0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005da7e4u, 5u, 0xffe28134e8ull, 0x0ull);
    {   /* 005da7e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005da7e9u);
    s3_instruction(c, 0x005da7e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 005da7e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x005da7ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005da7eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005da7ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005da7f4; }  /* 005da7ec JGE 0x5da7f4 */
    s3_instruction(c, 0x005da7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005da7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7efu, 5u, 0x4855f0e8ull, 0x0ull);
    {   /* 005da7ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da7f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005da7f4u);
L_005da7f4: ;
    s3_instruction(c, 0x005da7f4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005da7f4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005da7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 005da7f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da7fbu, 6u, 0x1908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x190u);  /* 005da7fb LEA ECX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x005da801u, 5u, 0x3c16e8ull, 0x0ull);
    {   /* 005da801 CALL 0x5de41c */
        c->r[4] -= 4; wr32(c->r[4], 0x5da806u);
        CALL_FN(005de41c);
    }
    s3_verify_return(c, 0x005da806u);
    s3_instruction(c, 0x005da806u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 005da806 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005da809u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005da809 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005da80cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005da81a; }  /* 005da80c JE 0x5da81a */
    s3_instruction(c, 0x005da80eu, 1u, 0x53ull, 0x0ull);
    {   /* 005da80e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da80fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005da80f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005da812u, 5u, 0x2220e8ull, 0x0ull);
    {   /* 005da812 CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x5da817u);
        CALL_FN(005dca37);
    }
    s3_verify_return(c, 0x005da817u);
    s3_instruction(c, 0x005da817u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005da817 MOV dword ptr [EBP + -0x10],EBX */
L_005da81a: ;
    s3_instruction(c, 0x005da81au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005da81a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005da81du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005da81d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005da821u, 2u, 0xc33bull, 0x0ull);
    {   /* 005da821 CMP EAX,EBX */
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
    s3_instruction(c, 0x005da823u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005da82b; }  /* 005da823 JE 0x5da82b */
    s3_instruction(c, 0x005da825u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005da825 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005da827u, 1u, 0x50ull, 0x0ull);
    {   /* 005da827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005da828u, 3u, 0x851ffull, 0x0ull);
    {   /* 005da828 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5da82bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005da82bu);
L_005da82b: ;
    s3_instruction(c, 0x005da82bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005da82b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005da82eu, 1u, 0x5full, 0x0ull);
    {   /* 005da82e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005da82fu, 1u, 0x5eull, 0x0ull);
    {   /* 005da82f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005da830u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005da830 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005da837u, 1u, 0x5bull, 0x0ull);
    {   /* 005da837 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005da838u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005da838 LEAVE */
    s3_instruction(c, 0x005da839u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005da839 RET 0x8 */
}
void fn_005dbd26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbd26u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005dbd26 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005dbd29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbd29 RET */
}
void fn_005dc4b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dc4b5u, 1u, 0x56ull, 0x0ull);
    {   /* 005dc4b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc4b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dc4b6 MOV ESI,ECX */
    s3_instruction(c, 0x005dc4b8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dc4b8 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005dc4bcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dc4c9; }  /* 005dc4bc JE 0x5dc4c9 */
    s3_instruction(c, 0x005dc4beu, 2u, 0x6aull, 0x0ull);
    {   /* 005dc4be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc4c0u, 5u, 0x572e8ull, 0x0ull);
    {   /* 005dc4c0 CALL 0x5dca37 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc4c5u);
        CALL_FN(005dca37);
    }
    s3_verify_return(c, 0x005dc4c5u);
    s3_instruction(c, 0x005dc4c5u, 4u, 0x46683ull, 0x0ull);
    {   /* 005dc4c5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dc4c9: ;
    s3_instruction(c, 0x005dc4c9u, 2u, 0x6aull, 0x0ull);
    {   /* 005dc4c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dc4cbu, 5u, 0x2756e8ull, 0x0ull);
    {   /* 005dc4cb CALL 0x5dec26 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dc4d0u);
        CALL_FN(005dec26);
    }
    s3_verify_return(c, 0x005dc4d0u);
    s3_instruction(c, 0x005dc4d0u, 1u, 0x59ull, 0x0ull);
    {   /* 005dc4d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005dc4d1u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 005dc4d1 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x005dc4d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005dc4d8 MOV ECX,EAX */
    s3_instruction(c, 0x005dc4dau, 3u, 0x10c083ull, 0x0ull);
    {   /* 005dc4da ADD EAX,0x10 */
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
    s3_instruction(c, 0x005dc4ddu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005dc4dd NEG ECX */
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
    s3_instruction(c, 0x005dc4dfu, 2u, 0xc91bull, 0x0ull);
    {   /* 005dc4df SBB ECX,ECX */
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
    s3_instruction(c, 0x005dc4e1u, 2u, 0xc823ull, 0x0ull);
    {   /* 005dc4e1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dc4e3u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 005dc4e3 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x005dc4e6u, 1u, 0x5eull, 0x0ull);
    {   /* 005dc4e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dc4e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dc4e7 RET */
}
void fn_005dca37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dca37u, 1u, 0x56ull, 0x0ull);
    {   /* 005dca37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca38u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 005dca38 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005dca3bu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 005dca3b LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x005dca3eu, 2u, 0xdef7ull, 0x0ull);
    {   /* 005dca3e NEG ESI */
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
    s3_instruction(c, 0x005dca40u, 2u, 0xf61bull, 0x0ull);
    {   /* 005dca40 SBB ESI,ESI */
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
    s3_instruction(c, 0x005dca42u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca43u, 2u, 0xf023ull, 0x0ull);
    {   /* 005dca43 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dca45u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 005dca45 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005dca48u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca49u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005dca49 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5dca4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dca4fu);
    s3_instruction(c, 0x005dca4fu, 2u, 0xc085ull, 0x0ull);
    {   /* 005dca4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dca51u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005dca61; }  /* 005dca51 JNE 0x5dca61 */
    s3_instruction(c, 0x005dca53u, 1u, 0x57ull, 0x0ull);
    {   /* 005dca53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca54u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005dca54 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5dca5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005dca5au);
    s3_instruction(c, 0x005dca5au, 1u, 0x56ull, 0x0ull);
    {   /* 005dca5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dca5bu, 5u, 0xffe262cee8ull, 0x0ull);
    {   /* 005dca5b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5dca60u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005dca60u);
    s3_instruction(c, 0x005dca60u, 1u, 0x59ull, 0x0ull);
    {   /* 005dca60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005dca61: ;
    s3_instruction(c, 0x005dca61u, 1u, 0x5full, 0x0ull);
    {   /* 005dca61 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005dca62u, 1u, 0x5eull, 0x0ull);
    {   /* 005dca62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dca63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dca63 RET 0x4 */
}
void fn_005de41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de41cu, 1u, 0x55ull, 0x0ull);
    {   /* 005de41c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de41du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005de41d MOV EBP,ESP */
    s3_instruction(c, 0x005de41fu, 1u, 0x53ull, 0x0ull);
    {   /* 005de41f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de420u, 1u, 0x56ull, 0x0ull);
    {   /* 005de420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de421u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de421 MOV ESI,ECX */
    s3_instruction(c, 0x005de423u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005de423 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005de427u, 1u, 0x57ull, 0x0ull);
    {   /* 005de427 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de428u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005de42f; }  /* 005de428 JNE 0x5de42f */
    s3_instruction(c, 0x005de42au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005de42a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005de42du, 2u, 0xfebull, 0x0ull);
    goto L_005de43e;  /* 005de42d JMP 0x5de43e */
L_005de42f: ;
    s3_instruction(c, 0x005de42fu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005de42f MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005de432u, 3u, 0x14463bull, 0x0ull);
    {   /* 005de432 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de435u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005de44c; }  /* 005de435 JBE 0x5de44c */
    s3_instruction(c, 0x005de437u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005de437 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005de43au, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 005de43a LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_005de43e: ;
    s3_instruction(c, 0x005de43eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005de43e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de440u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de44c; }  /* 005de440 JE 0x5de44c */
    s3_instruction(c, 0x005de442u, 2u, 0x6aull, 0x0ull);
    {   /* 005de442 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de444u, 1u, 0x50ull, 0x0ull);
    {   /* 005de444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de445u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005de445 MOV ECX,ESI */
    s3_instruction(c, 0x005de447u, 5u, 0x526de8ull, 0x0ull);
    {   /* 005de447 CALL 0x5e36b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de44cu);
        CALL_FN(005e36b9);
    }
    s3_verify_return(c, 0x005de44cu);
L_005de44c: ;
    s3_instruction(c, 0x005de44cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005de44c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005de44fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005de44f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005de451u, 2u, 0x56aull, 0x0ull);
    {   /* 005de451 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de453u, 1u, 0x50ull, 0x0ull);
    {   /* 005de453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de454u, 5u, 0x482babe8ull, 0x0ull);
    {   /* 005de454 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de459u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005de459u);
    s3_instruction(c, 0x005de459u, 2u, 0xd233ull, 0x0ull);
    {   /* 005de459 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de45bu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x5de45bu);  /* 005de45b DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005de45eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005de45e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005de461u, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 005de461 MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x005de464u, 2u, 0xff85ull, 0x0ull);
    {   /* 005de464 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de466u, 1u, 0x59ull, 0x0ull);
    {   /* 005de466 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005de467u, 1u, 0x59ull, 0x0ull);
    {   /* 005de467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005de468u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 005de468 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x005de46bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de47e; }  /* 005de46b JE 0x5de47e */
    s3_instruction(c, 0x005de46du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005de46d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005de470u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005de470 MOV EAX,dword ptr [EAX] */
L_005de472: ;
    s3_instruction(c, 0x005de472u, 3u, 0x84739ull, 0x0ull);
    {   /* 005de472 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    s3_instruction(c, 0x005de475u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de4b1; }  /* 005de475 JE 0x5de4b1 */
    s3_instruction(c, 0x005de477u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 005de477 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005de47au, 2u, 0xff85ull, 0x0ull);
    {   /* 005de47a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de47cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005de472; }  /* 005de47c JNE 0x5de472 */
L_005de47e: ;
    s3_instruction(c, 0x005de47eu, 3u, 0xc46ffull, 0x0ull);
    {   /* 005de47e INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x005de481u, 6u, 0xbf6bfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bfcu);  /* 005de481 MOV ECX,dword ptr [0xbf6bfc] */
    s3_instruction(c, 0x005de487u, 5u, 0x59f4e8ull, 0x0ull);
    {   /* 005de487 CALL 0x5e3e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de48cu);
        CALL_FN(005e3e80);
    }
    s3_verify_return(c, 0x005de48cu);
    s3_instruction(c, 0x005de48cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005de48c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de48eu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de4c6; }  /* 005de48e JE 0x5de4c6 */
    s3_instruction(c, 0x005de490u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 005de490 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x005de492u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005de492 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x005de495u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005de495 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005de498u, 6u, 0xaf660000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6600u));  /* 005de498 MOV dword ptr [EAX],0xaf6600 */
    s3_instruction(c, 0x005de49eu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 005de49e MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x005de4a0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005de4a0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x005de4a3u, 4u, 0x106083ull, 0x0ull);
    {   /* 005de4a3 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de4a7u, 6u, 0xaf65fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf65fcu));  /* 005de4a7 MOV dword ptr [EAX],0xaf65fc */
    s3_instruction(c, 0x005de4adu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005de4ad MOV ESI,EAX */
    s3_instruction(c, 0x005de4afu, 2u, 0x17ebull, 0x0ull);
    goto L_005de4c8;  /* 005de4af JMP 0x5de4c8 */
L_005de4b1: ;
    s3_instruction(c, 0x005de4b1u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005de4b1 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005de4b5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de4c2; }  /* 005de4b5 JE 0x5de4c2 */
    s3_instruction(c, 0x005de4b7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005de4b7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de4bau, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005de4ba LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005de4bdu, 5u, 0x38f7e8ull, 0x0ull);
    {   /* 005de4bd CALL 0x5e1db9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de4c2u);
        CALL_FN(005e1db9);
    }
    s3_verify_return(c, 0x005de4c2u);
L_005de4c2: ;
    s3_instruction(c, 0x005de4c2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005de4c2 MOV EAX,EDI */
    s3_instruction(c, 0x005de4c4u, 2u, 0x17ebull, 0x0ull);
    goto L_005de4dd;  /* 005de4c4 JMP 0x5de4dd */
L_005de4c6: ;
    s3_instruction(c, 0x005de4c6u, 2u, 0xf633ull, 0x0ull);
    {   /* 005de4c6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005de4c8: ;
    s3_instruction(c, 0x005de4c8u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005de4c8 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005de4ccu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de4d9; }  /* 005de4cc JE 0x5de4d9 */
    s3_instruction(c, 0x005de4ceu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005de4ce PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de4d1u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005de4d1 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005de4d4u, 5u, 0x38e0e8ull, 0x0ull);
    {   /* 005de4d4 CALL 0x5e1db9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de4d9u);
        CALL_FN(005e1db9);
    }
    s3_verify_return(c, 0x005de4d9u);
L_005de4d9: ;
    s3_instruction(c, 0x005de4d9u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 005de4d9 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x005de4dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de4db MOV EAX,ESI */
L_005de4dd: ;
    s3_instruction(c, 0x005de4ddu, 1u, 0x5full, 0x0ull);
    {   /* 005de4dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005de4deu, 1u, 0x5eull, 0x0ull);
    {   /* 005de4de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de4dfu, 1u, 0x5bull, 0x0ull);
    {   /* 005de4df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005de4e0u, 1u, 0x5dull, 0x0ull);
    {   /* 005de4e0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005de4e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005de4e1 RET 0x8 */
}
void fn_005dec26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dec26u, 5u, 0xa959e2b8ull, 0x0ull);
    c->r[0] = 0xa959e2u;  /* 005dec26 MOV EAX,0xa959e2 */
    s3_instruction(c, 0x005dec2bu, 5u, 0x481f68e8ull, 0x0ull);
    {   /* 005dec2b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dec30u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005dec30u);
    s3_instruction(c, 0x005dec30u, 1u, 0x51ull, 0x0ull);
    {   /* 005dec30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dec31u, 6u, 0xbf6bc40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc4u);  /* 005dec31 MOV ECX,dword ptr [0xbf6bc4] */
    s3_instruction(c, 0x005dec37u, 5u, 0x5619e8ull, 0x0ull);
    {   /* 005dec37 CALL 0x5e4255 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dec3cu);
        CALL_FN(005e4255);
    }
    s3_verify_return(c, 0x005dec3cu);
    s3_instruction(c, 0x005dec3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005dec3c MOV ECX,EAX */
    s3_instruction(c, 0x005dec3eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005dec3e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005dec41u, 2u, 0xc033ull, 0x0ull);
    {   /* 005dec41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dec43u, 2u, 0xc83bull, 0x0ull);
    {   /* 005dec43 CMP ECX,EAX */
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
    s3_instruction(c, 0x005dec45u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005dec45 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005dec48u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dec4f; }  /* 005dec48 JE 0x5dec4f */
    s3_instruction(c, 0x005dec4au, 5u, 0x226ee8ull, 0x0ull);
    {   /* 005dec4a CALL 0x5e0ebd */
        c->r[4] -= 4; wr32(c->r[4], 0x5dec4fu);
        CALL_FN(005e0ebd);
    }
    s3_verify_return(c, 0x005dec4fu);
L_005dec4f: ;
    s3_instruction(c, 0x005dec4fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005dec4f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005dec52u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005dec52 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005dec59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005dec59 LEAVE */
    s3_instruction(c, 0x005dec5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dec5a RET */
}
