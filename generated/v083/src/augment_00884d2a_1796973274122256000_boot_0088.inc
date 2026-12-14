#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00884d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884d2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00884d2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884d2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00884d2c RET 0x4 */
}
void fn_00884d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884d53u, 1u, 0x56ull, 0x0ull);
    {   /* 00884d53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884d54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00884d54 MOV ESI,ECX */
    s3_instruction(c, 0x00884d56u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00884d56 CALL 0x884d77 */
        c->r[4] -= 4; wr32(c->r[4], 0x884d5bu);
        CALL_FN(00884d77);
    }
    s3_verify_return(c, 0x00884d5bu);
    s3_instruction(c, 0x00884d5bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00884d5b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884d60u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884d70; }  /* 00884d60 JE 0x884d70 */
    s3_instruction(c, 0x00884d62u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00884d62 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00884d65u, 1u, 0x50ull, 0x0ull);
    {   /* 00884d65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884d66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00884d66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00884d6bu, 5u, 0xffb7e47de8ull, 0x0ull);
    {   /* 00884d6b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x884d70u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00884d70u);
L_00884d70: ;
    s3_instruction(c, 0x00884d70u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00884d70 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00884d73u, 1u, 0x5eull, 0x0ull);
    {   /* 00884d73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884d74u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00884d74 RET 0x4 */
}
void fn_00884d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884d77u, 5u, 0xacb075b8ull, 0x0ull);
    c->r[0] = 0xacb075u;  /* 00884d77 MOV EAX,0xacb075 */
    s3_instruction(c, 0x00884d7cu, 5u, 0x1dbe17e8ull, 0x0ull);
    {   /* 00884d7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x884d81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00884d81u);
    s3_instruction(c, 0x00884d81u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00884d81 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00884d84u, 1u, 0x53ull, 0x0ull);
    {   /* 00884d84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884d85u, 1u, 0x56ull, 0x0ull);
    {   /* 00884d85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884d86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00884d86 MOV ESI,ECX */
    s3_instruction(c, 0x00884d88u, 7u, 0xb3aa74f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3aa74u));  /* 00884d88 MOV dword ptr [ESI + -0x8],0xb3aa74 */
    s3_instruction(c, 0x00884d8fu, 7u, 0xb3aa28fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3aa28u));  /* 00884d8f MOV dword ptr [ESI + -0x4],0xb3aa28 */
    s3_instruction(c, 0x00884d96u, 1u, 0x57ull, 0x0ull);
    {   /* 00884d96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884d97u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00884d97 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00884d9au, 6u, 0xb3aa2406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3aa24u));  /* 00884d9a MOV dword ptr [ESI],0xb3aa24 */
    s3_instruction(c, 0x00884da0u, 6u, 0x63c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x63cu));  /* 00884da0 MOV EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00884da6u, 6u, 0x638be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x638u);  /* 00884da6 LEA EDI,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x00884dacu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00884dac XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884daeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884dae CMP EAX,EBX */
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
    s3_instruction(c, 0x00884db0u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00884db0 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00884db7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884dd0; }  /* 00884db7 JE 0x884dd0 */
    s3_instruction(c, 0x00884db9u, 3u, 0x84f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x8u));  /* 00884db9 MOV ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00884dbcu, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 00884dbc LEA ECX,dword ptr [EAX + ECX*0x4] */
L_00884dbf: ;
    s3_instruction(c, 0x00884dbfu, 2u, 0xc13bull, 0x0ull);
    {   /* 00884dbf CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884dc1u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00884dd0; }  /* 00884dc1 JAE 0x884dd0 */
    s3_instruction(c, 0x00884dc3u, 2u, 0x1839ull, 0x0ull);
    {   /* 00884dc3 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00884dc5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00884dcc; }  /* 00884dc5 JNE 0x884dcc */
    s3_instruction(c, 0x00884dc7u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00884dc7 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00884dcau, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00884dbf;  /* 00884dca JMP 0x884dbf */
L_00884dcc: ;
    s3_instruction(c, 0x00884dccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00884dcc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00884dceu, 2u, 0x2ebull, 0x0ull);
    goto L_00884dd2;  /* 00884dce JMP 0x884dd2 */
L_00884dd0: ;
    s3_instruction(c, 0x00884dd0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00884dd0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00884dd2: ;
    s3_instruction(c, 0x00884dd2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00884dd2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00884dd4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00884dd4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00884dd7u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884e22; }  /* 00884dd7 JE 0x884e22 */
L_00884dd9: ;
    s3_instruction(c, 0x00884dd9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00884dd9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00884ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00884ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884dddu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00884ddd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00884de0u, 1u, 0x50ull, 0x0ull);
    {   /* 00884de0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884de1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00884de1 MOV ECX,EDI */
    s3_instruction(c, 0x00884de3u, 5u, 0x41c1e8ull, 0x0ull);
    {   /* 00884de3 CALL 0x888fa9 */
        c->r[4] -= 4; wr32(c->r[4], 0x884de8u);
        recomp_call(c, 0x888fa9u);
    }
    s3_verify_return(c, 0x00884de8u);
    s3_instruction(c, 0x00884de8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00884de8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00884deau, 1u, 0x50ull, 0x0ull);
    {   /* 00884dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884debu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00884deb MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00884deeu, 5u, 0x1c9e8ull, 0x0ull);
    {   /* 00884dee CALL 0x884fbc */
        c->r[4] -= 4; wr32(c->r[4], 0x884df3u);
        recomp_call(c, 0x884fbcu);
    }
    s3_verify_return(c, 0x00884df3u);
    s3_instruction(c, 0x00884df3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884df3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884df5u, 1u, 0x59ull, 0x0ull);
    {   /* 00884df5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00884df6u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00884e1b; }  /* 00884df6 JNE 0x884e1b */
L_00884df8: ;
    s3_instruction(c, 0x00884df8u, 6u, 0x5a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a8u));  /* 00884df8 MOV EAX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00884dfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00884dfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884e00u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884e1b; }  /* 00884e00 JE 0x884e1b */
    s3_instruction(c, 0x00884e02u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00884e02 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884e05u, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00884e1b; }  /* 00884e05 JAE 0x884e1b */
    s3_instruction(c, 0x00884e07u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00884e07 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00884e0au, 3u, 0x980c39ull, 0x0ull);
    {   /* 00884e0a CMP dword ptr [EAX + EBX*0x4],ECX */
        uint32_t ad_ = (c->r[0] + c->r[3] * 4u);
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
    s3_instruction(c, 0x00884e0du, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00884e18; }  /* 00884e0d JNE 0x884e18 */
    s3_instruction(c, 0x00884e0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00884e0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884e10u, 3u, 0xf84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffff8u);  /* 00884e10 LEA ECX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00884e13u, 5u, 0x1002e8ull, 0x0ull);
    {   /* 00884e13 CALL 0x885e1a */
        c->r[4] -= 4; wr32(c->r[4], 0x884e18u);
        recomp_call(c, 0x885e1au);
    }
    s3_verify_return(c, 0x00884e18u);
L_00884e18: ;
    s3_instruction(c, 0x00884e18u, 1u, 0x43ull, 0x0ull);
    {   /* 00884e18 INC EBX */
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
    s3_instruction(c, 0x00884e19u, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00884df8;  /* 00884e19 JMP 0x884df8 */
L_00884e1b: ;
    s3_instruction(c, 0x00884e1bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00884e1b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884e1du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00884e1d CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00884e20u, 2u, 0xb775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00884dd9; }  /* 00884e20 JNE 0x884dd9 */
L_00884e22: ;
    s3_instruction(c, 0x00884e22u, 6u, 0x6608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x660u);  /* 00884e22 LEA ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00884e28u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00884e28 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00884e2cu, 5u, 0xffcb45fce8ull, 0x0ull);
    {   /* 00884e2c CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x884e31u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00884e31u);
    s3_instruction(c, 0x00884e31u, 6u, 0x65c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x65cu);  /* 00884e31 LEA ECX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x00884e37u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00884e37 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00884e3bu, 5u, 0xffcb45ede8ull, 0x0ull);
    {   /* 00884e3b CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x884e40u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00884e40u);
    s3_instruction(c, 0x00884e40u, 6u, 0x6588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x658u);  /* 00884e40 LEA ECX,dword ptr [ESI + 0x658] */
    s3_instruction(c, 0x00884e46u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00884e46 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00884e4au, 5u, 0xffbef8fde8ull, 0x0ull);
    {   /* 00884e4a CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x884e4fu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00884e4fu);
    s3_instruction(c, 0x00884e4fu, 6u, 0x6508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x650u);  /* 00884e4f LEA ECX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x00884e55u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00884e55 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00884e59u, 5u, 0xffbd23e7e8ull, 0x0ull);
    {   /* 00884e59 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x884e5eu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00884e5eu);
    s3_instruction(c, 0x00884e5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00884e5e MOV ECX,EDI */
    s3_instruction(c, 0x00884e60u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00884e60 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00884e64u, 6u, 0xb39d6407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb39d64u));  /* 00884e64 MOV dword ptr [EDI],0xb39d64 */
    s3_instruction(c, 0x00884e6au, 5u, 0xfffd6e94e8ull, 0x0ull);
    {   /* 00884e6a CALL 0x85bd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x884e6fu);
        recomp_call(c, 0x85bd03u);
    }
    s3_verify_return(c, 0x00884e6fu);
    s3_instruction(c, 0x00884e6fu, 6u, 0x61c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x61cu);  /* 00884e6f LEA ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x00884e75u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00884e75 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00884e79u, 6u, 0xb3aaac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3aaacu));  /* 00884e79 MOV dword ptr [ECX],0xb3aaac */
    s3_instruction(c, 0x00884e7fu, 5u, 0x438be8ull, 0x0ull);
    {   /* 00884e7f CALL 0x88920f */
        c->r[4] -= 4; wr32(c->r[4], 0x884e84u);
        recomp_call(c, 0x88920fu);
    }
    s3_verify_return(c, 0x00884e84u);
    s3_instruction(c, 0x00884e84u, 6u, 0x618868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x618u));  /* 00884e84 MOV EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00884e8au, 2u, 0xc33bull, 0x0ull);
    {   /* 00884e8a CMP EAX,EBX */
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
    s3_instruction(c, 0x00884e8cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00884e8c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00884e90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884e98; }  /* 00884e90 JE 0x884e98 */
    s3_instruction(c, 0x00884e92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884e92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884e94u, 1u, 0x50ull, 0x0ull);
    {   /* 00884e94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884e95u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884e95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884e98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884e98u);
L_00884e98: ;
    s3_instruction(c, 0x00884e98u, 6u, 0x614868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x614u));  /* 00884e98 MOV EAX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x00884e9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884e9e CMP EAX,EBX */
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
    s3_instruction(c, 0x00884ea0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00884ea0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00884ea4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884eac; }  /* 00884ea4 JE 0x884eac */
    s3_instruction(c, 0x00884ea6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884ea6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 00884ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ea9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884ea9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884eacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884eacu);
L_00884eac: ;
    s3_instruction(c, 0x00884eacu, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 00884eac LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x00884eb2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00884eb2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00884eb6u, 5u, 0x3ec2e8ull, 0x0ull);
    {   /* 00884eb6 CALL 0x888d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x884ebbu);
        recomp_call(c, 0x888d7du);
    }
    s3_verify_return(c, 0x00884ebbu);
    s3_instruction(c, 0x00884ebbu, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 00884ebb LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x00884ec1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00884ec1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00884ec5u, 5u, 0xffba3a5be8ull, 0x0ull);
    {   /* 00884ec5 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ecau);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00884ecau);
    s3_instruction(c, 0x00884ecau, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00884eca PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ecfu, 2u, 0x56aull, 0x0ull);
    {   /* 00884ecf PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ed1u, 2u, 0x86aull, 0x0ull);
    {   /* 00884ed1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ed3u, 6u, 0x5dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5dcu);  /* 00884ed3 LEA EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x00884ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 00884ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884edau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00884eda MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00884edeu, 5u, 0x1dc1b5e8ull, 0x0ull);
    {   /* 00884ede CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ee3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00884ee3u);
    s3_instruction(c, 0x00884ee3u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 00884ee3 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x00884ee9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00884ee9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00884eedu, 5u, 0xffba3a33e8ull, 0x0ull);
    {   /* 00884eed CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ef2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00884ef2u);
    s3_instruction(c, 0x00884ef2u, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 00884ef2 LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x00884ef8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00884ef8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00884efcu, 5u, 0xffba3a24e8ull, 0x0ull);
    {   /* 00884efc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x884f01u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00884f01u);
    s3_instruction(c, 0x00884f01u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 00884f01 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x00884f07u, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f07 CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f09u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00884f09 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00884f0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f15; }  /* 00884f0d JE 0x884f15 */
    s3_instruction(c, 0x00884f0fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f0f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f12u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f12 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f15u);
L_00884f15: ;
    s3_instruction(c, 0x00884f15u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 00884f15 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x00884f1bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f1b CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f1du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00884f1d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00884f21u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f29; }  /* 00884f21 JE 0x884f29 */
    s3_instruction(c, 0x00884f23u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f23 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f25u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f26u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f26 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f29u);
L_00884f29: ;
    s3_instruction(c, 0x00884f29u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00884f29 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00884f2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f2f CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f31u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00884f31 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00884f35u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f3d; }  /* 00884f35 JE 0x884f3d */
    s3_instruction(c, 0x00884f37u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f37 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f3au, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f3a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f3du);
L_00884f3d: ;
    s3_instruction(c, 0x00884f3du, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 00884f3d MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x00884f43u, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f43 CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f45u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00884f45 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00884f49u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f51; }  /* 00884f49 JE 0x884f51 */
    s3_instruction(c, 0x00884f4bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f4b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f4du, 1u, 0x50ull, 0x0ull);
    {   /* 00884f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f4eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f4e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f51u);
L_00884f51: ;
    s3_instruction(c, 0x00884f51u, 6u, 0x5b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b8u));  /* 00884f51 MOV EAX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00884f57u, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f57 CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f59u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00884f59 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00884f5du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f65; }  /* 00884f5d JE 0x884f65 */
    s3_instruction(c, 0x00884f5fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f5f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f62u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f62 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f65u);
L_00884f65: ;
    s3_instruction(c, 0x00884f65u, 6u, 0x5b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b4u));  /* 00884f65 MOV EAX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00884f6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f6b CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f6du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00884f6d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00884f71u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f79; }  /* 00884f71 JE 0x884f79 */
    s3_instruction(c, 0x00884f73u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f73 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f76u, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f76 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f79u);
L_00884f79: ;
    s3_instruction(c, 0x00884f79u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00884f79 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00884f7fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00884f7f CMP EAX,EBX */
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
    s3_instruction(c, 0x00884f81u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00884f81 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00884f85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884f8d; }  /* 00884f85 JE 0x884f8d */
    s3_instruction(c, 0x00884f87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00884f87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00884f89u, 1u, 0x50ull, 0x0ull);
    {   /* 00884f89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884f8au, 3u, 0x851ffull, 0x0ull);
    {   /* 00884f8a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x884f8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884f8du);
L_00884f8d: ;
    s3_instruction(c, 0x00884f8du, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 00884f8d LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00884f93u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00884f93 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00884f97u, 5u, 0xffbd22a9e8ull, 0x0ull);
    {   /* 00884f97 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x884f9cu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00884f9cu);
    s3_instruction(c, 0x00884f9cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00884f9c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884fa0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884fa0 MOV ECX,ESI */
    s3_instruction(c, 0x00884fa2u, 6u, 0xbf0ff41d89ull, 0x0ull);
    wr32(0xbf0ff4u, (uint32_t)(c->r[3]));  /* 00884fa2 MOV dword ptr [0xbf0ff4],EBX */
    s3_instruction(c, 0x00884fa8u, 5u, 0xa72c5e8ull, 0x0ull);
    {   /* 00884fa8 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x884fadu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00884fadu);
    s3_instruction(c, 0x00884fadu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00884fad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00884fb0u, 1u, 0x5full, 0x0ull);
    {   /* 00884fb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00884fb1u, 1u, 0x5eull, 0x0ull);
    {   /* 00884fb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884fb2u, 1u, 0x5bull, 0x0ull);
    {   /* 00884fb2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00884fb3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00884fb3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00884fbau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00884fba LEAVE */
    s3_instruction(c, 0x00884fbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00884fbb RET */
}
