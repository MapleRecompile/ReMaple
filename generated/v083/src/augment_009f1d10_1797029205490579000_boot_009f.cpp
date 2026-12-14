#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f1c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1c64u, 2u, 0xf33bull, 0x0ull);
    {   /* 009f1c64 CMP ESI,EBX */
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
    s3_instruction(c, 0x009f1c66u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009f1c66 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009f1c6au, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f1cab; }  /* 009f1c6a JE 0x9f1cab */
    s3_instruction(c, 0x009f1c6cu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 009f1c6c MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009f1c71u, 6u, 0x37e49839ull, 0x0ull);
    {   /* 009f1c71 CMP dword ptr [EAX + 0x37e4],EBX */
        uint32_t ad_ = (c->r[0] + 0x37e4u);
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
    s3_instruction(c, 0x009f1c77u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f1c84; }  /* 009f1c77 JE 0x9f1c84 */
    s3_instruction(c, 0x009f1c79u, 5u, 0x3e868ull, 0x0ull);
    {   /* 009f1c79 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1c7eu, 6u, 0xaf00e815ffull, 0x0ull);
    {   /* 009f1c7e CALL dword ptr [0xaf00e8] */
        uint32_t t_ = rd32(0xaf00e8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f1c84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f1c84u);
L_009f1c84: ;
    s3_instruction(c, 0x009f1c84u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 009f1c84 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x009f1c8au, 5u, 0x329cfe8ull, 0x0ull);
    {   /* 009f1c8a CALL 0xa2465e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1c8fu);
        recomp_call(c, 0xa2465eu);
    }
    s3_verify_return(c, 0x009f1c8fu);
    s3_instruction(c, 0x009f1c8fu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 009f1c8f MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x009f1c92u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f1c92 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f1c95u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009f1c95 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009f1c99u, 5u, 0xffb2cc36e8ull, 0x0ull);
    {   /* 009f1c99 CALL 0x51e8d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1c9eu);
        recomp_call(c, 0x51e8d4u);
    }
    s3_verify_return(c, 0x009f1c9eu);
    s3_instruction(c, 0x009f1c9eu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1c9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1c9fu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1ca0u, 5u, 0xffc1d474e8ull, 0x0ull);
    {   /* 009f1ca0 CALL 0x60f119 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ca5u);
        recomp_call(c, 0x60f119u);
    }
    s3_verify_return(c, 0x009f1ca5u);
    s3_instruction(c, 0x009f1ca5u, 1u, 0x59ull, 0x0ull);
    {   /* 009f1ca5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f1ca6u, 1u, 0x59ull, 0x0ull);
    {   /* 009f1ca6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f1ca7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009f1ca7 MOV byte ptr [EBP + -0x4],0xc */
L_009f1cab: ;
    s3_instruction(c, 0x009f1cabu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f1cab LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f1caeu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1cae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1cafu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 009f1caf LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x009f1cb5u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 009f1cb5 MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x009f1cb8u, 5u, 0x3f93e8ull, 0x0ull);
    {   /* 009f1cb8 CALL 0x9f5c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1cbdu);
        recomp_call(c, 0x9f5c50u);
    }
    s3_verify_return(c, 0x009f1cbdu);
    s3_instruction(c, 0x009f1cbdu, 6u, 0xffffff389d39ull, 0x0ull);
    {   /* 009f1cbd CMP dword ptr [EBP + -0xc8],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff38u);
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
    s3_instruction(c, 0x009f1cc3u, 6u, 0xffffff34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff34u));  /* 009f1cc3 MOV EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x009f1cc9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009f1cc9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009f1cccu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f1cdf; }  /* 009f1ccc JE 0x9f1cdf */
    s3_instruction(c, 0x009f1cceu, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 009f1cce MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009f1cd3u, 3u, 0x145839ull, 0x0ull);
    {   /* 009f1cd3 CMP dword ptr [EAX + 0x14],EBX */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x009f1cd6u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 009f1cd6 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x009f1cddu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f1ce2; }  /* 009f1cdd JNE 0x9f1ce2 */
L_009f1cdf: ;
    s3_instruction(c, 0x009f1cdfu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009f1cdf MOV dword ptr [EBP + -0x24],EBX */
L_009f1ce2: ;
    s3_instruction(c, 0x009f1ce2u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 009f1ce2 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x009f1ce8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009f1ce8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009f1cecu, 5u, 0x3505e8ull, 0x0ull);
    {   /* 009f1cec CALL 0x9f51f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1cf1u);
        recomp_call(c, 0x9f51f6u);
    }
    s3_verify_return(c, 0x009f1cf1u);
    s3_instruction(c, 0x009f1cf1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f1cf1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f1cf4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009f1cf4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009f1cf8u, 5u, 0x7e3e8ull, 0x0ull);
    {   /* 009f1cf8 CALL 0x9f24e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1cfdu);
        recomp_call(c, 0x9f24e0u);
    }
    s3_verify_return(c, 0x009f1cfdu);
    s3_instruction(c, 0x009f1cfdu, 5u, 0x6b7e9ull, 0x0ull);
    c->eip = 0x9f1cfdu; recomp_jump(c, 0x9f23b9u); return;  /* 009f1cfd JMP 0x9f23b9 */
}
void fn_009f1d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1d10u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 009f1d10 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f1d13u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 009f1d13 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009f1d1au, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f1d1a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1d1cu, 5u, 0xffffff43e9ull, 0x0ull);
    TAIL_FN(009f1c64); return;  /* 009f1d1c JMP 0x9f1c64 */
}
