#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0088496b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088496bu, 1u, 0x56ull, 0x0ull);
    {   /* 0088496b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088496cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088496c MOV ESI,ECX */
    s3_instruction(c, 0x0088496eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0088496e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00884970u, 1u, 0x57ull, 0x0ull);
    {   /* 00884970 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884971u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00884971 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x884974u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884974u);
    s3_instruction(c, 0x00884974u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00884974 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00884978u, 2u, 0xc73bull, 0x0ull);
    {   /* 00884978 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088497au, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884998; }  /* 0088497a JE 0x884998 */
    s3_instruction(c, 0x0088497cu, 4u, 0x4c6683ull, 0x0ull);
    {   /* 0088497c AND dword ptr [ESI + 0x4c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884980u, 4u, 0x506683ull, 0x0ull);
    {   /* 00884980 AND dword ptr [ESI + 0x50],0x0 */
        uint32_t ad_ = (c->r[6] + 0x50u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884984u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00884984 MOV EAX,EDI */
    s3_instruction(c, 0x00884986u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00884986 NEG EAX */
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
    s3_instruction(c, 0x00884988u, 2u, 0xc01bull, 0x0ull);
    {   /* 00884988 SBB EAX,EAX */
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
    s3_instruction(c, 0x0088498au, 3u, 0xfee083ull, 0x0ull);
    {   /* 0088498a AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088498du, 1u, 0x40ull, 0x0ull);
    {   /* 0088498d INC EAX */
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
    s3_instruction(c, 0x0088498eu, 1u, 0x40ull, 0x0ull);
    {   /* 0088498e INC EAX */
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
    s3_instruction(c, 0x0088498fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088498f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884990u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00884990 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00884993u, 5u, 0xffc3c255e8ull, 0x0ull);
    {   /* 00884993 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x884998u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x00884998u);
L_00884998: ;
    s3_instruction(c, 0x00884998u, 6u, 0x5a0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[7]));  /* 00884998 MOV dword ptr [ESI + 0x5a0],EDI */
    s3_instruction(c, 0x0088499eu, 1u, 0x5full, 0x0ull);
    {   /* 0088499e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088499fu, 1u, 0x5eull, 0x0ull);
    {   /* 0088499f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008849a0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008849a0 RET 0x4 */
}
void fn_008849a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008849a3u, 5u, 0xacad90b8ull, 0x0ull);
    c->r[0] = 0xacad90u;  /* 008849a3 MOV EAX,0xacad90 */
    s3_instruction(c, 0x008849a8u, 5u, 0x1dc1ebe8ull, 0x0ull);
    {   /* 008849a8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8849adu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008849adu);
    s3_instruction(c, 0x008849adu, 1u, 0x56ull, 0x0ull);
    {   /* 008849ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008849aeu, 1u, 0x57ull, 0x0ull);
    {   /* 008849ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008849afu, 2u, 0xff33ull, 0x0ull);
    {   /* 008849af XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008849b1u, 3u, 0x507939ull, 0x0ull);
    {   /* 008849b1 CMP dword ptr [ECX + 0x50],EDI */
        uint32_t ad_ = (c->r[1] + 0x50u);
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
    s3_instruction(c, 0x008849b4u, 6u, 0xa6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00884a60; }  /* 008849b4 JNE 0x884a60 */
    s3_instruction(c, 0x008849bau, 3u, 0x4c7939ull, 0x0ull);
    {   /* 008849ba CMP dword ptr [ECX + 0x4c],EDI */
        uint32_t ad_ = (c->r[1] + 0x4cu);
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
    s3_instruction(c, 0x008849bdu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008849e2; }  /* 008849bd JE 0x8849e2 */
    s3_instruction(c, 0x008849bfu, 3u, 0x87d39ull, 0x0ull);
    {   /* 008849bf CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008849c2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008849c8; }  /* 008849c2 JE 0x8849c8 */
    s3_instruction(c, 0x008849c4u, 2u, 0x16aull, 0x0ull);
    {   /* 008849c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008849c6u, 2u, 0x9ebull, 0x0ull);
    goto L_008849d1;  /* 008849c6 JMP 0x8849d1 */
L_008849c8: ;
    s3_instruction(c, 0x008849c8u, 6u, 0x5a0b939ull, 0x0ull);
    {   /* 008849c8 CMP dword ptr [ECX + 0x5a0],EDI */
        uint32_t ad_ = (c->r[1] + 0x5a0u);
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
    s3_instruction(c, 0x008849ceu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008849de; }  /* 008849ce JE 0x8849de */
    s3_instruction(c, 0x008849d0u, 1u, 0x57ull, 0x0ull);
    {   /* 008849d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008849d1: ;
    s3_instruction(c, 0x008849d1u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 008849d1 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x008849d4u, 5u, 0xffc3c214e8ull, 0x0ull);
    {   /* 008849d4 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x8849d9u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x008849d9u);
    s3_instruction(c, 0x008849d9u, 5u, 0x82e9ull, 0x0ull);
    goto L_00884a60;  /* 008849d9 JMP 0x884a60 */
L_008849de: ;
    s3_instruction(c, 0x008849deu, 2u, 0x26aull, 0x0ull);
    {   /* 008849de PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008849e0u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008849d1;  /* 008849e0 JMP 0x8849d1 */
L_008849e2: ;
    s3_instruction(c, 0x008849e2u, 3u, 0x87d39ull, 0x0ull);
    {   /* 008849e2 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x008849e5u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884a3b; }  /* 008849e5 JE 0x884a3b */
    s3_instruction(c, 0x008849e7u, 6u, 0x5a0b939ull, 0x0ull);
    {   /* 008849e7 CMP dword ptr [ECX + 0x5a0],EDI */
        uint32_t ad_ = (c->r[1] + 0x5a0u);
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
    s3_instruction(c, 0x008849edu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 008849ed LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x008849f0u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884a29; }  /* 008849f0 JE 0x884a29 */
    s3_instruction(c, 0x008849f2u, 2u, 0x36aull, 0x0ull);
    {   /* 008849f2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008849f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008849f4 MOV ECX,ESI */
    s3_instruction(c, 0x008849f6u, 5u, 0xffc3c1f2e8ull, 0x0ull);
    {   /* 008849f6 CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x8849fbu);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x008849fbu);
    s3_instruction(c, 0x008849fbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008849fb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008849feu, 5u, 0x5a468ull, 0x0ull);
    {   /* 008849fe PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a03u, 1u, 0x50ull, 0x0ull);
    {   /* 00884a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a04u, 5u, 0xfff19dfce8ull, 0x0ull);
    {   /* 00884a04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x884a09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00884a09u);
    s3_instruction(c, 0x00884a09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884a09 MOV ECX,EAX */
    s3_instruction(c, 0x00884a0bu, 5u, 0xffb81866e8ull, 0x0ull);
    {   /* 00884a0b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x884a10u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00884a10u);
    s3_instruction(c, 0x00884a10u, 2u, 0x30ffull, 0x0ull);
    {   /* 00884a10 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a12u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00884a12 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00884a15u, 5u, 0x104b6ee8ull, 0x0ull);
    {   /* 00884a15 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x884a1au);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00884a1au);
    s3_instruction(c, 0x00884a1au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00884a1a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884a1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00884a1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00884a1fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00884a1f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00884a22u, 5u, 0xffb7dc37e8ull, 0x0ull);
    {   /* 00884a22 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x884a27u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00884a27u);
    s3_instruction(c, 0x00884a27u, 2u, 0x9ebull, 0x0ull);
    goto L_00884a32;  /* 00884a27 JMP 0x884a32 */
L_00884a29: ;
    s3_instruction(c, 0x00884a29u, 2u, 0x26aull, 0x0ull);
    {   /* 00884a29 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884a2b MOV ECX,ESI */
    s3_instruction(c, 0x00884a2du, 5u, 0xffc3c1bbe8ull, 0x0ull);
    {   /* 00884a2d CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x884a32u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x00884a32u);
L_00884a32: ;
    s3_instruction(c, 0x00884a32u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00884a32 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00884a35u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00884a35 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00884a37u, 2u, 0x16aull, 0x0ull);
    {   /* 00884a37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a39u, 2u, 0x1debull, 0x0ull);
    goto L_00884a58;  /* 00884a39 JMP 0x884a58 */
L_00884a3b: ;
    s3_instruction(c, 0x00884a3bu, 6u, 0x5a0b939ull, 0x0ull);
    {   /* 00884a3b CMP dword ptr [ECX + 0x5a0],EDI */
        uint32_t ad_ = (c->r[1] + 0x5a0u);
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
    s3_instruction(c, 0x00884a41u, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 00884a41 LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00884a44u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884a49; }  /* 00884a44 JE 0x884a49 */
    s3_instruction(c, 0x00884a46u, 1u, 0x57ull, 0x0ull);
    {   /* 00884a46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a47u, 2u, 0x2ebull, 0x0ull);
    goto L_00884a4b;  /* 00884a47 JMP 0x884a4b */
L_00884a49: ;
    s3_instruction(c, 0x00884a49u, 2u, 0x26aull, 0x0ull);
    {   /* 00884a49 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00884a4b: ;
    s3_instruction(c, 0x00884a4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00884a4b MOV ECX,ESI */
    s3_instruction(c, 0x00884a4du, 5u, 0xffc3c19be8ull, 0x0ull);
    {   /* 00884a4d CALL 0x4c0bed */
        c->r[4] -= 4; wr32(c->r[4], 0x884a52u);
        recomp_call(c, 0x4c0bedu);
    }
    s3_verify_return(c, 0x00884a52u);
    s3_instruction(c, 0x00884a52u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 00884a52 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00884a55u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00884a55 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00884a57u, 1u, 0x57ull, 0x0ull);
    {   /* 00884a57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00884a58: ;
    s3_instruction(c, 0x00884a58u, 2u, 0x656aull, 0x0ull);
    {   /* 00884a58 PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a5au, 3u, 0x1476ffull, 0x0ull);
    {   /* 00884a5a PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a5du, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00884a5d CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x884a60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884a60u);
L_00884a60: ;
    s3_instruction(c, 0x00884a60u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00884a60 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00884a63u, 1u, 0x5full, 0x0ull);
    {   /* 00884a63 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00884a64u, 1u, 0x5eull, 0x0ull);
    {   /* 00884a64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884a65u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00884a65 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00884a6cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00884a6c LEAVE */
    s3_instruction(c, 0x00884a6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00884a6d RET 0x4 */
}
void fn_00884a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00884a70u, 5u, 0xacadbcb8ull, 0x0ull);
    c->r[0] = 0xacadbcu;  /* 00884a70 MOV EAX,0xacadbc */
    s3_instruction(c, 0x00884a75u, 5u, 0x1dc11ee8ull, 0x0ull);
    {   /* 00884a75 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x884a7au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00884a7au);
    s3_instruction(c, 0x00884a7au, 1u, 0x51ull, 0x0ull);
    {   /* 00884a7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a7bu, 1u, 0x53ull, 0x0ull);
    {   /* 00884a7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00884a7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a7du, 1u, 0x57ull, 0x0ull);
    {   /* 00884a7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a7eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00884a7e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00884a81 MOV ESI,ECX */
    s3_instruction(c, 0x00884a83u, 3u, 0x875ffull, 0x0ull);
    {   /* 00884a83 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884a86u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00884a86 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00884a89u, 3u, 0xfc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffffcu);  /* 00884a89 LEA EBX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00884a8cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00884a8c MOV ECX,EBX */
    s3_instruction(c, 0x00884a8eu, 3u, 0x1850ffull, 0x0ull);
    {   /* 00884a8e CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x884a91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884a91u);
    s3_instruction(c, 0x00884a91u, 2u, 0xc085ull, 0x0ull);
    {   /* 00884a91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884a93u, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00884b6a; }  /* 00884a93 JE 0x884b6a */
    s3_instruction(c, 0x00884a99u, 2u, 0xff33ull, 0x0ull);
    {   /* 00884a99 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884a9bu, 6u, 0x5a0be39ull, 0x0ull);
    {   /* 00884a9b CMP dword ptr [ESI + 0x5a0],EDI */
        uint32_t ad_ = (c->r[6] + 0x5a0u);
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
    s3_instruction(c, 0x00884aa1u, 1u, 0x57ull, 0x0ull);
    {   /* 00884aa1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aa2u, 1u, 0x57ull, 0x0ull);
    {   /* 00884aa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aa3u, 5u, 0xc868ull, 0x0ull);
    {   /* 00884aa3 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aa8u, 1u, 0x57ull, 0x0ull);
    {   /* 00884aa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aa9u, 1u, 0x57ull, 0x0ull);
    {   /* 00884aa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aaau, 1u, 0x57ull, 0x0ull);
    {   /* 00884aaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aabu, 1u, 0x51ull, 0x0ull);
    {   /* 00884aab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aacu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00884aac MOV EAX,ESP */
    s3_instruction(c, 0x00884aaeu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00884ae6; }  /* 00884aae JE 0x884ae6 */
    s3_instruction(c, 0x00884ab0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00884ab0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00884ab3u, 5u, 0x105568ull, 0x0ull);
    {   /* 00884ab3 PUSH 0x1055 */
        uint32_t v_ = 0x1055u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00884ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ab9u, 5u, 0xfff19d47e8ull, 0x0ull);
    {   /* 00884ab9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x884abeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00884abeu);
    s3_instruction(c, 0x00884abeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884abe MOV ECX,EAX */
    s3_instruction(c, 0x00884ac0u, 5u, 0xffb81990e8ull, 0x0ull);
    {   /* 00884ac0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ac5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00884ac5u);
    s3_instruction(c, 0x00884ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 00884ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ac6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00884ac6 MOV EAX,ESP */
    s3_instruction(c, 0x00884ac8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00884ac8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00884acbu, 5u, 0x105368ull, 0x0ull);
    {   /* 00884acb PUSH 0x1053 */
        uint32_t v_ = 0x1053u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 00884ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884ad1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00884ad1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00884ad4u, 5u, 0xfff19d2ce8ull, 0x0ull);
    {   /* 00884ad4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ad9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00884ad9u);
    s3_instruction(c, 0x00884ad9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884ad9 MOV ECX,EAX */
    s3_instruction(c, 0x00884adbu, 5u, 0xffb81975e8ull, 0x0ull);
    {   /* 00884adb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x884ae0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00884ae0u);
    s3_instruction(c, 0x00884ae0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00884ae0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00884ae4u, 2u, 0x38ebull, 0x0ull);
    goto L_00884b1e;  /* 00884ae4 JMP 0x884b1e */
L_00884ae6: ;
    s3_instruction(c, 0x00884ae6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00884ae6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00884ae9u, 5u, 0x105468ull, 0x0ull);
    {   /* 00884ae9 PUSH 0x1054 */
        uint32_t v_ = 0x1054u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00884aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884aefu, 5u, 0xfff19d11e8ull, 0x0ull);
    {   /* 00884aef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x884af4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00884af4u);
    s3_instruction(c, 0x00884af4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884af4 MOV ECX,EAX */
    s3_instruction(c, 0x00884af6u, 5u, 0xffb8195ae8ull, 0x0ull);
    {   /* 00884af6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x884afbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00884afbu);
    s3_instruction(c, 0x00884afbu, 1u, 0x51ull, 0x0ull);
    {   /* 00884afb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884afcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00884afc MOV EAX,ESP */
    s3_instruction(c, 0x00884afeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00884afe MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00884b01u, 5u, 0x105268ull, 0x0ull);
    {   /* 00884b01 PUSH 0x1052 */
        uint32_t v_ = 0x1052u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00884b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884b07u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00884b07 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00884b0eu, 5u, 0xfff19cf2e8ull, 0x0ull);
    {   /* 00884b0e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x884b13u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00884b13u);
    s3_instruction(c, 0x00884b13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884b13 MOV ECX,EAX */
    s3_instruction(c, 0x00884b15u, 5u, 0xffb8193be8ull, 0x0ull);
    {   /* 00884b15 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x884b1au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00884b1au);
    s3_instruction(c, 0x00884b1au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00884b1a MOV byte ptr [EBP + -0x4],0x3 */
L_00884b1e: ;
    s3_instruction(c, 0x00884b1eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00884b1e MOV ECX,EBX */
    s3_instruction(c, 0x00884b20u, 5u, 0xffc45af0e8ull, 0x0ull);
    {   /* 00884b20 CALL 0x4ca615 */
        c->r[4] -= 4; wr32(c->r[4], 0x884b25u);
        CALL_FN(004ca615);
    }
    s3_verify_return(c, 0x00884b25u);
    s3_instruction(c, 0x00884b25u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00884b25 MOV ECX,EBX */
    s3_instruction(c, 0x00884b27u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 00884b27 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00884b2au, 5u, 0xffc45ae6e8ull, 0x0ull);
    {   /* 00884b2a CALL 0x4ca615 */
        c->r[4] -= 4; wr32(c->r[4], 0x884b2fu);
        CALL_FN(004ca615);
    }
    s3_verify_return(c, 0x00884b2fu);
    s3_instruction(c, 0x00884b2fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00884b2f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884b33u, 3u, 0x4588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4u);  /* 00884b33 LEA EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00884b36u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00884b36 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00884b38u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00884b38 MOV ECX,EDI */
    s3_instruction(c, 0x00884b3au, 3u, 0x3050ffull, 0x0ull);
    {   /* 00884b3a CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x884b3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884b3du);
    s3_instruction(c, 0x00884b3du, 3u, 0xc4503ull, 0x0ull);
    {   /* 00884b3d ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x00884b40u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00884b40 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00884b43u, 1u, 0x50ull, 0x0ull);
    {   /* 00884b43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884b44u, 5u, 0xffbae0b1e8ull, 0x0ull);
    {   /* 00884b44 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x884b49u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00884b49u);
    s3_instruction(c, 0x00884b49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00884b49 MOV ECX,EAX */
    s3_instruction(c, 0x00884b4bu, 5u, 0xffba0f9fe8ull, 0x0ull);
    {   /* 00884b4b CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x884b50u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x00884b50u);
    s3_instruction(c, 0x00884b50u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00884b50 MOV EDI,EAX */
    s3_instruction(c, 0x00884b52u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00884b52 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00884b54u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00884b54 MOV ECX,EBX */
    s3_instruction(c, 0x00884b56u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00884b56 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x884b59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00884b59u);
    s3_instruction(c, 0x00884b59u, 2u, 0xf803ull, 0x0ull);
    {   /* 00884b59 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00884b5bu, 3u, 0x187e03ull, 0x0ull);
    {   /* 00884b5b ADD EDI,dword ptr [ESI + 0x18] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x18u));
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
    s3_instruction(c, 0x00884b5eu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00884b5e LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00884b64u, 1u, 0x57ull, 0x0ull);
    {   /* 00884b64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00884b65u, 5u, 0x625e6e8ull, 0x0ull);
    {   /* 00884b65 CALL 0x8e7150 */
        c->r[4] -= 4; wr32(c->r[4], 0x884b6au);
        recomp_call(c, 0x8e7150u);
    }
    s3_verify_return(c, 0x00884b6au);
L_00884b6a: ;
    s3_instruction(c, 0x00884b6au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00884b6a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00884b6du, 1u, 0x5full, 0x0ull);
    {   /* 00884b6d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00884b6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00884b6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00884b6fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00884b6f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00884b71u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00884b71 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00884b78u, 1u, 0x5bull, 0x0ull);
    {   /* 00884b78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00884b79u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00884b79 LEAVE */
    s3_instruction(c, 0x00884b7au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00884b7a RET 0x8 */
}
void fn_0088583e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088583eu, 5u, 0xbf0facb8ull, 0x0ull);
    c->r[0] = 0xbf0facu;  /* 0088583e MOV EAX,0xbf0fac */
    s3_instruction(c, 0x00885843u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00885843 RET */
}
void fn_00885844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885844u, 5u, 0xbf0facb8ull, 0x0ull);
    c->r[0] = 0xbf0facu;  /* 00885844 MOV EAX,0xbf0fac */
    s3_instruction(c, 0x00885849u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885849 MOV ECX,EAX */
    s3_instruction(c, 0x0088584bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088584b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088584du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088585b; }  /* 0088584d JE 0x88585b */
L_0088584f: ;
    s3_instruction(c, 0x0088584fu, 4u, 0x424443bull, 0x0ull);
    {   /* 0088584f CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885853u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885860; }  /* 00885853 JE 0x885860 */
    s3_instruction(c, 0x00885855u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00885855 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00885857u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885857 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885859u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088584f; }  /* 00885859 JNE 0x88584f */
L_0088585b: ;
    s3_instruction(c, 0x0088585bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088585b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088585d: ;
    s3_instruction(c, 0x0088585du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088585d RET 0x4 */
L_00885860: ;
    s3_instruction(c, 0x00885860u, 2u, 0x16aull, 0x0ull);
    {   /* 00885860 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885862u, 1u, 0x58ull, 0x0ull);
    {   /* 00885862 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00885863u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088585d;  /* 00885863 JMP 0x88585d */
}
void fn_00885899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885899u, 5u, 0xbed5c8b8ull, 0x0ull);
    c->r[0] = 0xbed5c8u;  /* 00885899 MOV EAX,0xbed5c8 */
    s3_instruction(c, 0x0088589eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088589e RET */
}
void fn_0088589f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088589fu, 5u, 0xbed5c8b8ull, 0x0ull);
    c->r[0] = 0xbed5c8u;  /* 0088589f MOV EAX,0xbed5c8 */
    s3_instruction(c, 0x008858a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008858a4 MOV ECX,EAX */
    s3_instruction(c, 0x008858a6u, 2u, 0xc985ull, 0x0ull);
    {   /* 008858a6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008858a8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008858b6; }  /* 008858a8 JE 0x8858b6 */
L_008858aa: ;
    s3_instruction(c, 0x008858aau, 4u, 0x424443bull, 0x0ull);
    {   /* 008858aa CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008858aeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008858bb; }  /* 008858ae JE 0x8858bb */
    s3_instruction(c, 0x008858b0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008858b0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008858b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008858b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008858b4u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008858aa; }  /* 008858b4 JNE 0x8858aa */
L_008858b6: ;
    s3_instruction(c, 0x008858b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 008858b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008858b8: ;
    s3_instruction(c, 0x008858b8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008858b8 RET 0x4 */
L_008858bb: ;
    s3_instruction(c, 0x008858bbu, 2u, 0x16aull, 0x0ull);
    {   /* 008858bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008858bdu, 1u, 0x58ull, 0x0ull);
    {   /* 008858bd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008858beu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008858b8;  /* 008858be JMP 0x8858b8 */
}
void fn_008858e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008858e4u, 1u, 0x56ull, 0x0ull);
    {   /* 008858e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008858e5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008858e5 MOV ESI,ECX */
    s3_instruction(c, 0x008858e7u, 5u, 0x21e8ull, 0x0ull);
    {   /* 008858e7 CALL 0x88590d */
        c->r[4] -= 4; wr32(c->r[4], 0x8858ecu);
        CALL_FN(0088590d);
    }
    s3_verify_return(c, 0x008858ecu);
    s3_instruction(c, 0x008858ecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008858ec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008858f1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885901; }  /* 008858f1 JE 0x885901 */
    s3_instruction(c, 0x008858f3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008858f3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008858f6u, 1u, 0x50ull, 0x0ull);
    {   /* 008858f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008858f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008858f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008858fcu, 5u, 0xffb7d8ece8ull, 0x0ull);
    {   /* 008858fc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x885901u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00885901u);
L_00885901: ;
    s3_instruction(c, 0x00885901u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00885901 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00885904u, 1u, 0x5eull, 0x0ull);
    {   /* 00885904 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00885905u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00885905 RET 0x4 */
}
void fn_0088590d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088590du, 5u, 0xacb1a4b8ull, 0x0ull);
    c->r[0] = 0xacb1a4u;  /* 0088590d MOV EAX,0xacb1a4 */
    s3_instruction(c, 0x00885912u, 5u, 0x1db281e8ull, 0x0ull);
    {   /* 00885912 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x885917u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00885917u);
    s3_instruction(c, 0x00885917u, 1u, 0x51ull, 0x0ull);
    {   /* 00885917 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885918u, 1u, 0x56ull, 0x0ull);
    {   /* 00885918 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885919u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00885919 MOV ESI,ECX */
    s3_instruction(c, 0x0088591bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088591b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088591eu, 6u, 0x5a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a4u));  /* 0088591e MOV EAX,dword ptr [ESI + 0x5a4] */
    s3_instruction(c, 0x00885924u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885924 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885926u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00885926 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088592du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885935; }  /* 0088592d JE 0x885935 */
    s3_instruction(c, 0x0088592fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088592f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00885931u, 1u, 0x50ull, 0x0ull);
    {   /* 00885931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885932u, 3u, 0x851ffull, 0x0ull);
    {   /* 00885932 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x885935u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885935u);
L_00885935: ;
    s3_instruction(c, 0x00885935u, 6u, 0x5a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5a0u));  /* 00885935 MOV EAX,dword ptr [ESI + 0x5a0] */
    s3_instruction(c, 0x0088593bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088593b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088593du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088593d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00885941u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885949; }  /* 00885941 JE 0x885949 */
    s3_instruction(c, 0x00885943u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00885943 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00885945u, 1u, 0x50ull, 0x0ull);
    {   /* 00885945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885946u, 3u, 0x851ffull, 0x0ull);
    {   /* 00885946 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x885949u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885949u);
L_00885949: ;
    s3_instruction(c, 0x00885949u, 6u, 0x59c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x59cu));  /* 00885949 MOV EAX,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x0088594fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088594f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885953u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885953 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885955u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088595d; }  /* 00885955 JE 0x88595d */
    s3_instruction(c, 0x00885957u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00885957 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00885959u, 1u, 0x50ull, 0x0ull);
    {   /* 00885959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088595au, 3u, 0x851ffull, 0x0ull);
    {   /* 0088595a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x88595du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088595du);
L_0088595d: ;
    s3_instruction(c, 0x0088595du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088595d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885961u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00885961 MOV ECX,ESI */
    s3_instruction(c, 0x00885963u, 5u, 0xffba00d3e8ull, 0x0ull);
    {   /* 00885963 CALL 0x425a3b */
        c->r[4] -= 4; wr32(c->r[4], 0x885968u);
        recomp_call(c, 0x425a3bu);
    }
    s3_verify_return(c, 0x00885968u);
    s3_instruction(c, 0x00885968u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00885968 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088596bu, 1u, 0x5eull, 0x0ull);
    {   /* 0088596b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088596cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088596c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00885973u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00885973 LEAVE */
    s3_instruction(c, 0x00885974u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00885974 RET */
}
void fn_008882ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008882acu, 1u, 0x56ull, 0x0ull);
    {   /* 008882ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008882adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008882ad MOV ESI,ECX */
    s3_instruction(c, 0x008882afu, 5u, 0x18e8ull, 0x0ull);
    {   /* 008882af CALL 0x8882cc */
        c->r[4] -= 4; wr32(c->r[4], 0x8882b4u);
        CALL_FN(008882cc);
    }
    s3_verify_return(c, 0x008882b4u);
    s3_instruction(c, 0x008882b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008882b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008882b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008882c6; }  /* 008882b9 JE 0x8882c6 */
    s3_instruction(c, 0x008882bbu, 1u, 0x56ull, 0x0ull);
    {   /* 008882bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008882bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008882bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008882c1u, 5u, 0xffb7af27e8ull, 0x0ull);
    {   /* 008882c1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8882c6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008882c6u);
L_008882c6: ;
    s3_instruction(c, 0x008882c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008882c6 MOV EAX,ESI */
    s3_instruction(c, 0x008882c8u, 1u, 0x5eull, 0x0ull);
    {   /* 008882c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008882c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008882c9 RET 0x4 */
}
void fn_008882cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008882ccu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 008882cc MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x008882d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008882d2 RET */
}
void fn_00888c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c2fu, 2u, 0x36aull, 0x0ull);
    {   /* 00888c2f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c31u, 1u, 0x58ull, 0x0ull);
    {   /* 00888c31 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00888c32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888c32 RET */
}
void fn_00888c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c80u, 1u, 0x56ull, 0x0ull);
    {   /* 00888c80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c81u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888c81 MOV ESI,ECX */
    s3_instruction(c, 0x00888c83u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00888c83 CALL 0x888ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x888c88u);
        CALL_FN(00888ca0);
    }
    s3_verify_return(c, 0x00888c88u);
    s3_instruction(c, 0x00888c88u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00888c88 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888c8du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888c9a; }  /* 00888c8d JE 0x888c9a */
    s3_instruction(c, 0x00888c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00888c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c90u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00888c90 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00888c95u, 5u, 0xffb7a553e8ull, 0x0ull);
    {   /* 00888c95 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x888c9au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00888c9au);
L_00888c9a: ;
    s3_instruction(c, 0x00888c9au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00888c9a MOV EAX,ESI */
    s3_instruction(c, 0x00888c9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00888c9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888c9du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888c9d RET 0x4 */
}
void fn_00888ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888ca0u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00888ca0 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00888ca6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888ca6 RET */
}
void fn_00888ca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888ca7u, 1u, 0x56ull, 0x0ull);
    {   /* 00888ca7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888ca8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888ca8 MOV ESI,ECX */
    s3_instruction(c, 0x00888caau, 5u, 0x18e8ull, 0x0ull);
    {   /* 00888caa CALL 0x888cc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x888cafu);
        CALL_FN(00888cc7);
    }
    s3_verify_return(c, 0x00888cafu);
    s3_instruction(c, 0x00888cafu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00888caf TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888cb4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888cc1; }  /* 00888cb4 JE 0x888cc1 */
    s3_instruction(c, 0x00888cb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00888cb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888cb7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00888cb7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00888cbcu, 5u, 0xffb7a52ce8ull, 0x0ull);
    {   /* 00888cbc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x888cc1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00888cc1u);
L_00888cc1: ;
    s3_instruction(c, 0x00888cc1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00888cc1 MOV EAX,ESI */
    s3_instruction(c, 0x00888cc3u, 1u, 0x5eull, 0x0ull);
    {   /* 00888cc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888cc4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888cc4 RET 0x4 */
}
void fn_00888cc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888cc7u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00888cc7 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00888ccdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888ccd RET */
}
void fn_008892da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008892dau, 2u, 0x16aull, 0x0ull);
    {   /* 008892da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008892dcu, 2u, 0xd233ull, 0x0ull);
    {   /* 008892dc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892deu, 1u, 0x58ull, 0x0ull);
    {   /* 008892de POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008892dfu, 3u, 0xcc183ull, 0x0ull);
    {   /* 008892df ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
L_008892e2: ;
    s3_instruction(c, 0x008892e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008892e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892e4u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008892f6; }  /* 008892e4 JE 0x8892f6 */
    s3_instruction(c, 0x008892e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 008892e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892e8u, 2u, 0x139ull, 0x0ull);
    {   /* 008892e8 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x008892eau, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008892ea SETNE AL */
    s3_instruction(c, 0x008892edu, 1u, 0x42ull, 0x0ull);
    {   /* 008892ed INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008892eeu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008892ee ADD ECX,0x4 */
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
    s3_instruction(c, 0x008892f1u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 008892f1 CMP EDX,0x1 */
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
    s3_instruction(c, 0x008892f4u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008892e2; }  /* 008892f4 JL 0x8892e2 */
L_008892f6: ;
    s3_instruction(c, 0x008892f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008892f6 RET */
}
void fn_00889311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00889311u, 2u, 0x16aull, 0x0ull);
    {   /* 00889311 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889313u, 2u, 0xd233ull, 0x0ull);
    {   /* 00889313 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889315u, 1u, 0x58ull, 0x0ull);
    {   /* 00889315 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00889316u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00889316 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
L_00889319: ;
    s3_instruction(c, 0x00889319u, 2u, 0xc085ull, 0x0ull);
    {   /* 00889319 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088931bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088932d; }  /* 0088931b JE 0x88932d */
    s3_instruction(c, 0x0088931du, 2u, 0xc033ull, 0x0ull);
    {   /* 0088931d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088931fu, 2u, 0x139ull, 0x0ull);
    {   /* 0088931f CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00889321u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00889321 SETNE AL */
    s3_instruction(c, 0x00889324u, 1u, 0x42ull, 0x0ull);
    {   /* 00889324 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889325u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00889325 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00889328u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00889328 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088932bu, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00889319; }  /* 0088932b JL 0x889319 */
L_0088932d: ;
    s3_instruction(c, 0x0088932du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088932d RET */
}
void fn_0088932e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088932eu, 2u, 0x36aull, 0x0ull);
    {   /* 0088932e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889330u, 3u, 0xc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xcu);  /* 00889330 LEA EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00889333u, 2u, 0xd233ull, 0x0ull);
    {   /* 00889333 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889335u, 1u, 0x59ull, 0x0ull);
    {   /* 00889335 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00889336: ;
    s3_instruction(c, 0x00889336u, 3u, 0x3883ull, 0x0ull);
    {   /* 00889336 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00889339u, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088933c; }  /* 00889339 JE 0x88933c */
    s3_instruction(c, 0x0088933bu, 1u, 0x42ull, 0x0ull);
    {   /* 0088933b INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088933c: ;
    s3_instruction(c, 0x0088933cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0088933c ADD EAX,0x4 */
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
    s3_instruction(c, 0x0088933fu, 1u, 0x49ull, 0x0ull);
    {   /* 0088933f DEC ECX */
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
    s3_instruction(c, 0x00889340u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00889336; }  /* 00889340 JNE 0x889336 */
    s3_instruction(c, 0x00889342u, 2u, 0xd285ull, 0x0ull);
    {   /* 00889342 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889344u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088934e; }  /* 00889344 JE 0x88934e */
    s3_instruction(c, 0x00889346u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00889346 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889349u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088934e; }  /* 00889349 JE 0x88934e */
    s3_instruction(c, 0x0088934bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088934b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088934du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088934d RET */
L_0088934e: ;
    s3_instruction(c, 0x0088934eu, 2u, 0x16aull, 0x0ull);
    {   /* 0088934e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889350u, 1u, 0x58ull, 0x0ull);
    {   /* 00889350 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00889351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00889351 RET */
}
