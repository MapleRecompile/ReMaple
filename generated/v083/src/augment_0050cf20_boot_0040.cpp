#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0040f975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040f975u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0040f975 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0040f978u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f978 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f97au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0040f97a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0040f97eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f986; }  /* 0040f97e JE 0x40f986 */
    s3_instruction(c, 0x0040f980u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f980 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f982u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f983u, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f983 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f986u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f986u);
L_0040f986: ;
    s3_instruction(c, 0x0040f986u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0040f986 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0040f989u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f989 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f98au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0040f98a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0040f98eu, 5u, 0xffff2f8ae8ull, 0x0ull);
    {   /* 0040f98e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x40f993u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0040f993u);
    s3_instruction(c, 0x0040f993u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f993 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f995u, 1u, 0x59ull, 0x0ull);
    {   /* 0040f995 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0040f996u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0040f99e; }  /* 0040f996 JGE 0x40f99e */
    s3_instruction(c, 0x0040f998u, 1u, 0x50ull, 0x0ull);
    {   /* 0040f998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f999u, 5u, 0x650446e8ull, 0x0ull);
    {   /* 0040f999 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f99eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0040f99eu);
L_0040f99e: ;
    s3_instruction(c, 0x0040f99eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0040f99e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0040f9a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0040f9a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0040f9a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0040f9a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0040f9a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f9af; }  /* 0040f9a7 JE 0x40f9af */
    s3_instruction(c, 0x0040f9a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040f9a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040f9abu, 1u, 0x50ull, 0x0ull);
    {   /* 0040f9ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9acu, 3u, 0x851ffull, 0x0ull);
    {   /* 0040f9ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x40f9afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0040f9afu);
L_0040f9af: ;
    s3_instruction(c, 0x0040f9afu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0040f9af CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0040f9b2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0040f9b2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0040f9b5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0040f9c3; }  /* 0040f9b5 JE 0x40f9c3 */
    s3_instruction(c, 0x0040f9b7u, 1u, 0x53ull, 0x0ull);
    {   /* 0040f9b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0040f9b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0040f9bbu, 5u, 0x6879e8ull, 0x0ull);
    {   /* 0040f9bb CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f9c0u);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x0040f9c0u);
    s3_instruction(c, 0x0040f9c0u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0040f9c0 MOV dword ptr [EBP + -0x20],EBX */
L_0040f9c3: ;
    s3_instruction(c, 0x0040f9c3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0040f9c3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040f9c7u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0040f9c7 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0040f9cau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x40f9cau; recomp_jump(c, 0x40f9d5u); return; }  /* 0040f9ca JE 0x40f9d5 */
    s3_instruction(c, 0x0040f9ccu, 1u, 0x53ull, 0x0ull);
    {   /* 0040f9cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040f9cdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0040f9cd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0040f9d0u, 5u, 0x6892e8ull, 0x0ull);
    {   /* 0040f9d0 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x40f9d5u);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x0040f9d5u);
    c->eip = 0x40f9d0u; recomp_jump(c, 0x40f9d5u); return;
}
void fn_0040fa19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fa19u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa1au, 2u, 0xc6aull, 0x0ull);
    {   /* 0040fa1a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fa1c MOV ESI,ECX */
    s3_instruction(c, 0x0040fa1eu, 2u, 0x6aull, 0x0ull);
    {   /* 0040fa1e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa20u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fa20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fa21u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040fa21 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040fa27u, 5u, 0x651614e8ull, 0x0ull);
    {   /* 0040fa27 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fa2cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040fa2cu);
    s3_instruction(c, 0x0040fa2cu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0040fa2c AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fa30u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040fa30 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040fa33u, 6u, 0xaf070c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf070cu));  /* 0040fa33 MOV dword ptr [ESI],0xaf070c */
    s3_instruction(c, 0x0040fa39u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fa39 MOV EAX,ESI */
    s3_instruction(c, 0x0040fa3bu, 1u, 0x5eull, 0x0ull);
    {   /* 0040fa3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fa3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fa3c RET */
}
void fn_0040fdb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0040fdb2u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fdb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fdb3u, 2u, 0xc6aull, 0x0ull);
    {   /* 0040fdb3 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fdb5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0040fdb5 MOV ESI,ECX */
    s3_instruction(c, 0x0040fdb7u, 2u, 0x6aull, 0x0ull);
    {   /* 0040fdb7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fdb9u, 1u, 0x56ull, 0x0ull);
    {   /* 0040fdb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040fdbau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0040fdba MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0040fdc0u, 5u, 0x65127be8ull, 0x0ull);
    {   /* 0040fdc0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x40fdc5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0040fdc5u);
    s3_instruction(c, 0x0040fdc5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 0040fdc5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0040fdc9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0040fdc9 ADD ESP,0xc */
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
    s3_instruction(c, 0x0040fdccu, 6u, 0xaf071006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0710u));  /* 0040fdcc MOV dword ptr [ESI],0xaf0710 */
    s3_instruction(c, 0x0040fdd2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0040fdd2 MOV EAX,ESI */
    s3_instruction(c, 0x0040fdd4u, 1u, 0x5eull, 0x0ull);
    {   /* 0040fdd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0040fdd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0040fdd5 RET */
}
