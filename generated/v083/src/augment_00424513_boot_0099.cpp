#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00992dfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992dfdu, 5u, 0xae2242b8ull, 0x0ull);
    c->r[0] = 0xae2242u;  /* 00992dfd MOV EAX,0xae2242 */
    s3_instruction(c, 0x00992e02u, 5u, 0xcdd91e8ull, 0x0ull);
    {   /* 00992e02 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e07u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00992e07u);
    s3_instruction(c, 0x00992e07u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00992e07 SUB ESP,0xc */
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
    s3_instruction(c, 0x00992e0au, 1u, 0x53ull, 0x0ull);
    {   /* 00992e0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00992e0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e0cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00992e0c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992e0eu, 5u, 0xd868ull, 0x0ull);
    {   /* 00992e0e PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00992e13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00992e18u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00992e18 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00992e1bu, 5u, 0xffa70245e8ull, 0x0ull);
    {   /* 00992e1b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e20u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00992e20u);
    TAIL_FN(00992e20); return;
}
void fn_00992e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00992e20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992e20 MOV ECX,EAX */
    s3_instruction(c, 0x00992e22u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00992e22 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00992e25u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00992e25 CMP ECX,EBX */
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
    s3_instruction(c, 0x00992e27u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00992e27 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00992e2bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00992e34; }  /* 00992e2b JE 0x992e34 */
    s3_instruction(c, 0x00992e2du, 5u, 0xfff423a2e8ull, 0x0ull);
    {   /* 00992e2d CALL 0x8d51d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e32u);
        recomp_call(c, 0x8d51d4u);
    }
    s3_verify_return(c, 0x00992e32u);
    s3_instruction(c, 0x00992e32u, 2u, 0x2ebull, 0x0ull);
    goto L_00992e36;  /* 00992e32 JMP 0x992e36 */
L_00992e34: ;
    s3_instruction(c, 0x00992e34u, 2u, 0xc033ull, 0x0ull);
    {   /* 00992e34 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00992e36: ;
    s3_instruction(c, 0x00992e36u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00992e36 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00992e39u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00992e39 NEG EAX */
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
    s3_instruction(c, 0x00992e3bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00992e3b SBB EAX,EAX */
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
    s3_instruction(c, 0x00992e3du, 2u, 0xc123ull, 0x0ull);
    {   /* 00992e3d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992e3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992e3f MOV ECX,EAX */
    s3_instruction(c, 0x00992e41u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00992e41 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00992e44u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00992e44 NEG ECX */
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
    s3_instruction(c, 0x00992e46u, 2u, 0xc91bull, 0x0ull);
    {   /* 00992e46 SBB ECX,ECX */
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
    s3_instruction(c, 0x00992e48u, 2u, 0xc823ull, 0x0ull);
    {   /* 00992e48 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992e4au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00992e4a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00992e4du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992e4d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992e50u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00992e50 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00992e53u, 5u, 0xfff4dd2de8ull, 0x0ull);
    {   /* 00992e53 CALL 0x8e0b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e58u);
        recomp_call(c, 0x8e0b85u);
    }
    s3_verify_return(c, 0x00992e58u);
    s3_instruction(c, 0x00992e58u, 1u, 0x53ull, 0x0ull);
    {   /* 00992e58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e59u, 1u, 0x53ull, 0x0ull);
    {   /* 00992e59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e5au, 1u, 0x53ull, 0x0ull);
    {   /* 00992e5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00992e5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e5cu, 1u, 0x51ull, 0x0ull);
    {   /* 00992e5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e5du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00992e5d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00992e60u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00992e60 MOV ECX,ESP */
    s3_instruction(c, 0x00992e62u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00992e62 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00992e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00992e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e66u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00992e66 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00992e6au, 5u, 0xffa953a2e8ull, 0x0ull);
    {   /* 00992e6a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e6fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00992e6fu);
    s3_instruction(c, 0x00992e6fu, 5u, 0x3e968ull, 0x0ull);
    {   /* 00992e6f PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992e74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992e77u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00992e77 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00992e7bu, 5u, 0xfff4dcd9e8ull, 0x0ull);
    {   /* 00992e7b CALL 0x8e0b59 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e80u);
        recomp_call(c, 0x8e0b59u);
    }
    s3_verify_return(c, 0x00992e80u);
    s3_instruction(c, 0x00992e80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00992e80 MOV ECX,EAX */
    s3_instruction(c, 0x00992e82u, 5u, 0x53e8ull, 0x0ull);
    {   /* 00992e82 CALL 0x992eda */
        c->r[4] -= 4; wr32(c->r[4], 0x992e87u);
        recomp_call(c, 0x992edau);
    }
    s3_verify_return(c, 0x00992e87u);
    s3_instruction(c, 0x00992e87u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00992e87 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992e8au, 1u, 0x53ull, 0x0ull);
    {   /* 00992e8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e8bu, 2u, 0x16aull, 0x0ull);
    {   /* 00992e8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e8du, 1u, 0x53ull, 0x0ull);
    {   /* 00992e8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00992e8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00992e8fu, 5u, 0xffb5ac23e8ull, 0x0ull);
    {   /* 00992e8f CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x992e94u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x00992e94u);
    s3_instruction(c, 0x00992e94u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00992e94 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992e97u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00992e97 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00992e9au, 3u, 0x7c4889ull, 0x0ull);
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 00992e9a MOV dword ptr [EAX + 0x7c],ECX */
    s3_instruction(c, 0x00992e9du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00992e9d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992ea0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00992ea0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00992ea3u, 6u, 0x808889ull, 0x0ull);
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 00992ea3 MOV dword ptr [EAX + 0x80],ECX */
    s3_instruction(c, 0x00992ea9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00992ea9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00992eacu, 5u, 0xffb5acf0e8ull, 0x0ull);
    {   /* 00992eac CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x992eb1u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00992eb1u);
    s3_instruction(c, 0x00992eb1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00992eb1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00992eb4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00992eb4 MOV ESI,EAX */
    s3_instruction(c, 0x00992eb6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00992eb6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00992eb9u, 5u, 0xfff4dce4e8ull, 0x0ull);
    {   /* 00992eb9 CALL 0x8e0ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x992ebeu);
        recomp_call(c, 0x8e0ba2u);
    }
    s3_verify_return(c, 0x00992ebeu);
    s3_instruction(c, 0x00992ebeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00992ebe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00992ec2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00992ec2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00992ec5u, 5u, 0xffa73415e8ull, 0x0ull);
    {   /* 00992ec5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x992ecau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00992ecau);
    s3_instruction(c, 0x00992ecau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00992eca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00992ecdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00992ecd MOV EAX,ESI */
    s3_instruction(c, 0x00992ecfu, 1u, 0x5eull, 0x0ull);
    {   /* 00992ecf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00992ed0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00992ed0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00992ed7u, 1u, 0x5bull, 0x0ull);
    {   /* 00992ed7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00992ed8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00992ed8 LEAVE */
    s3_instruction(c, 0x00992ed9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00992ed9 RET */
}
void fn_00997cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997cadu, 5u, 0xae2e9eb8ull, 0x0ull);
    c->r[0] = 0xae2e9eu;  /* 00997cad MOV EAX,0xae2e9e */
    s3_instruction(c, 0x00997cb2u, 5u, 0xc8ee1e8ull, 0x0ull);
    {   /* 00997cb2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x997cb7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00997cb7u);
    s3_instruction(c, 0x00997cb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00997cb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997cb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00997cb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997cb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997cb9 MOV ESI,ECX */
    s3_instruction(c, 0x00997cbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00997cbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997cbcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00997cbc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00997cbfu, 2u, 0xff33ull, 0x0ull);
    {   /* 00997cbf XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997cc1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00997cc1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00997cc4u, 5u, 0xffb55d33e8ull, 0x0ull);
    {   /* 00997cc4 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x997cc9u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00997cc9u);
    s3_instruction(c, 0x00997cc9u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 00997cc9 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x00997cccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997ccc MOV ECX,EAX */
    s3_instruction(c, 0x00997cceu, 3u, 0x83c083ull, 0x0ull);
    {   /* 00997cce ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x00997cd1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00997cd1 NEG ECX */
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
    s3_instruction(c, 0x00997cd3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00997cd3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00997cd5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00997cd5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997cd7u, 6u, 0xbf15380d89ull, 0x0ull);
    wr32(0xbf1538u, (uint32_t)(c->r[1]));  /* 00997cd7 MOV dword ptr [0xbf1538],ECX */
    s3_instruction(c, 0x00997cddu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00997cdd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00997ce0u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00997ce0 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00997ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 00997ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ce7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00997ce7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997cebu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00997ceb MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00997cedu, 5u, 0xffa804d7e8ull, 0x0ull);
    {   /* 00997ced CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x997cf2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00997cf2u);
    s3_instruction(c, 0x00997cf2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00997cf2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00997cf5u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00997cf5 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00997cfbu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00997cfb MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00997cfeu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00997cfe MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00997d04u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00997d04 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x00997d0au, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00997d0a MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x00997d10u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 00997d10 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x00997d16u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 00997d16 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x00997d1cu, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 00997d1c MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x00997d22u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00997d22 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00997d28u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 00997d28 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00997d2eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00997d2e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00997d31u, 5u, 0xbc368ull, 0x0ull);
    {   /* 00997d31 PUSH 0xbc3 */
        uint32_t v_ = 0xbc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d36u, 1u, 0x50ull, 0x0ull);
    {   /* 00997d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d37u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00997d37 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00997d3bu, 6u, 0xb3db7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3db78u));  /* 00997d3b MOV dword ptr [ESI],0xb3db78 */
    s3_instruction(c, 0x00997d41u, 7u, 0xb3db2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3db2cu));  /* 00997d41 MOV dword ptr [ESI + 0x4],0xb3db2c */
    s3_instruction(c, 0x00997d48u, 7u, 0xb3db280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3db28u));  /* 00997d48 MOV dword ptr [ESI + 0x8],0xb3db28 */
    s3_instruction(c, 0x00997d4fu, 5u, 0xffe06ab1e8ull, 0x0ull);
    {   /* 00997d4f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997d54u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997d54u);
    s3_instruction(c, 0x00997d54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997d54 MOV ECX,EAX */
    s3_instruction(c, 0x00997d56u, 5u, 0xffa6e51be8ull, 0x0ull);
    {   /* 00997d56 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997d5bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997d5bu);
    s3_instruction(c, 0x00997d5bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00997d5b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00997d5du, 1u, 0x57ull, 0x0ull);
    {   /* 00997d5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d5eu, 2u, 0x16aull, 0x0ull);
    {   /* 00997d5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d60u, 1u, 0x50ull, 0x0ull);
    {   /* 00997d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997d61 MOV ECX,ESI */
    s3_instruction(c, 0x00997d63u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00997d63 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00997d67u, 5u, 0xffb55d83e8ull, 0x0ull);
    {   /* 00997d67 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x997d6cu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x00997d6cu);
    s3_instruction(c, 0x00997d6cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00997d6c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00997d6fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00997d6f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00997d73u, 5u, 0xffa6a8e6e8ull, 0x0ull);
    {   /* 00997d73 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x997d78u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00997d78u);
    s3_instruction(c, 0x00997d78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997d78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997d7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00997d7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00997d7fu, 5u, 0xffa6e55be8ull, 0x0ull);
    {   /* 00997d7f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997d84u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997d84u);
    s3_instruction(c, 0x00997d84u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00997d84 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997d87u, 1u, 0x5full, 0x0ull);
    {   /* 00997d87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997d88u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00997d88 MOV EAX,ESI */
    s3_instruction(c, 0x00997d8au, 1u, 0x5eull, 0x0ull);
    {   /* 00997d8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997d8bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997d8b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00997d92u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00997d92 LEAVE */
    s3_instruction(c, 0x00997d93u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00997d93 RET 0xc */
}
void fn_00998848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998848u, 6u, 0x84818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x84u));  /* 00998848 MOV EAX,dword ptr [ECX + 0x84] */
    s3_instruction(c, 0x0099884eu, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 0099884e MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00998852u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00998852 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x00998854u, 6u, 0x88818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x88u));  /* 00998854 MOV EAX,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x0099885au, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 0099885a MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0099885eu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 0099885e ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00998864u, 1u, 0x40ull, 0x0ull);
    {   /* 00998864 INC EAX */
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
    s3_instruction(c, 0x00998865u, 1u, 0x51ull, 0x0ull);
    {   /* 00998865 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998866u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00998866 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0099886au, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0099886a MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x0099886cu, 5u, 0xffa7f958e8ull, 0x0ull);
    {   /* 0099886c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x998871u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00998871u);
    s3_instruction(c, 0x00998871u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00998871 RET 0xc */
}
void fn_0099aa92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099aa92u, 5u, 0xae3638b8ull, 0x0ull);
    c->r[0] = 0xae3638u;  /* 0099aa92 MOV EAX,0xae3638 */
    s3_instruction(c, 0x0099aa97u, 5u, 0xc60fce8ull, 0x0ull);
    {   /* 0099aa97 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aa9cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099aa9cu);
    s3_instruction(c, 0x0099aa9cu, 1u, 0x51ull, 0x0ull);
    {   /* 0099aa9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa9du, 1u, 0x51ull, 0x0ull);
    {   /* 0099aa9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa9eu, 1u, 0x53ull, 0x0ull);
    {   /* 0099aa9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aa9fu, 1u, 0x56ull, 0x0ull);
    {   /* 0099aa9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aaa0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099aaa0 MOV ESI,ECX */
    s3_instruction(c, 0x0099aaa2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0099aaa2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099aaa5u, 1u, 0x57ull, 0x0ull);
    {   /* 0099aaa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aaa6u, 5u, 0xffa6bb7ee8ull, 0x0ull);
    {   /* 0099aaa6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aaabu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0099aaabu);
    s3_instruction(c, 0x0099aaabu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0099aaab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099aaaeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099aaae MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0099aab1u, 5u, 0xffa6bb3de8ull, 0x0ull);
    {   /* 0099aab1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aab6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0099aab6u);
    s3_instruction(c, 0x0099aab6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0099aab6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099aab9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0099aab9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099aabbu, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0099aabb MOV BL,AL */
    s3_instruction(c, 0x0099aabdu, 5u, 0xffa6bb31e8ull, 0x0ull);
    {   /* 0099aabd CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aac2u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0099aac2u);
    s3_instruction(c, 0x0099aac2u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0099aac2 MOVZX EDI,AL */
    s3_instruction(c, 0x0099aac5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099aac5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099aac8u, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0099aac8 MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x0099aaceu, 6u, 0xa89e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 0099aace MOV dword ptr [ESI + 0xa8],EBX */
    s3_instruction(c, 0x0099aad4u, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 0099aad4 MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x0099aadau, 5u, 0xfffec778e8ull, 0x0ull);
    {   /* 0099aada CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x99aadfu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0099aadfu);
    s3_instruction(c, 0x0099aadfu, 1u, 0x57ull, 0x0ull);
    {   /* 0099aadf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aae0u, 1u, 0x51ull, 0x0ull);
    {   /* 0099aae0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aae1u, 5u, 0x9c405ull, 0x0ull);
    {   /* 0099aae1 ADD EAX,0x9c4 */
        uint32_t a_ = c->r[0], b_ = 0x9c4u;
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
    s3_instruction(c, 0x0099aae6u, 6u, 0xd48689ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 0099aae6 MOV dword ptr [ESI + 0xd4],EAX */
    s3_instruction(c, 0x0099aaecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0099aaec MOV EAX,ESP */
    s3_instruction(c, 0x0099aaeeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0099aaee MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0099aaf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0099aaf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099aaf2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099aaf2 MOV ECX,ESI */
    s3_instruction(c, 0x0099aaf4u, 10u, 0x1000000b486c7ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(0x1u));  /* 0099aaf4 MOV dword ptr [ESI + 0xb4],0x1 */
    s3_instruction(c, 0x0099aafeu, 5u, 0xffa8bb01e8ull, 0x0ull);
    {   /* 0099aafe CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab03u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0099ab03u);
    s3_instruction(c, 0x0099ab03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099ab03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab07u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0099ab07 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099ab0au, 1u, 0x50ull, 0x0ull);
    {   /* 0099ab0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab0bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099ab0b MOV ECX,ESI */
    s3_instruction(c, 0x0099ab0du, 5u, 0xffa8baf2e8ull, 0x0ull);
    {   /* 0099ab0d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab12u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0099ab12u);
    s3_instruction(c, 0x0099ab12u, 1u, 0x51ull, 0x0ull);
    {   /* 0099ab12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab13u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099ab13 MOV ECX,ESP */
    s3_instruction(c, 0x0099ab15u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0099ab15 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0099ab18u, 1u, 0x50ull, 0x0ull);
    {   /* 0099ab18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab19u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0099ab19 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099ab1du, 5u, 0xffa8e3a2e8ull, 0x0ull);
    {   /* 0099ab1d CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab22u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x0099ab22u);
    s3_instruction(c, 0x0099ab22u, 2u, 0x6aull, 0x0ull);
    {   /* 0099ab22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab24u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099ab24 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099ab28u, 5u, 0xffa9818fe8ull, 0x0ull);
    {   /* 0099ab28 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab2du);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0099ab2du);
    s3_instruction(c, 0x0099ab2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099ab2d MOV ECX,EAX */
    s3_instruction(c, 0x0099ab2fu, 5u, 0xffaa1eb4e8ull, 0x0ull);
    {   /* 0099ab2f CALL 0x43c9e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab34u);
        CALL_FN(0043c9e8);
    }
    s3_verify_return(c, 0x0099ab34u);
    s3_instruction(c, 0x0099ab34u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0099ab34 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099ab37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099ab37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099ab3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab3du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099ab45; }  /* 0099ab3d JE 0x99ab45 */
    s3_instruction(c, 0x0099ab3fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099ab3f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099ab41u, 1u, 0x50ull, 0x0ull);
    {   /* 0099ab41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab42u, 3u, 0x851ffull, 0x0ull);
    {   /* 0099ab42 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99ab45u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099ab45u);
L_0099ab45: ;
    s3_instruction(c, 0x0099ab45u, 2u, 0xff85ull, 0x0ull);
    {   /* 0099ab45 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099ab47u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099ab50; }  /* 0099ab47 JE 0x99ab50 */
    s3_instruction(c, 0x0099ab49u, 5u, 0xb3df5468ull, 0x0ull);
    {   /* 0099ab49 PUSH 0xb3df54 */
        uint32_t v_ = 0xb3df54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099ab4eu, 2u, 0x5ebull, 0x0ull);
    goto L_0099ab55;  /* 0099ab4e JMP 0x99ab55 */
L_0099ab50: ;
    s3_instruction(c, 0x0099ab50u, 5u, 0xb3df2c68ull, 0x0ull);
    {   /* 0099ab50 PUSH 0xb3df2c */
        uint32_t v_ = 0xb3df2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0099ab55: ;
    s3_instruction(c, 0x0099ab55u, 5u, 0xfffeea2ee8ull, 0x0ull);
    {   /* 0099ab55 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x99ab5au);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0099ab5au);
    s3_instruction(c, 0x0099ab5au, 1u, 0x59ull, 0x0ull);
    {   /* 0099ab5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099ab5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099ab5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099ab5eu, 1u, 0x5full, 0x0ull);
    {   /* 0099ab5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099ab5fu, 1u, 0x5eull, 0x0ull);
    {   /* 0099ab5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099ab60u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099ab60 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099ab67u, 1u, 0x5bull, 0x0ull);
    {   /* 0099ab67 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099ab68u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099ab68 LEAVE */
    s3_instruction(c, 0x0099ab69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099ab69 RET 0x4 */
}
