#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00465ca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465ca6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00465ca6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00465ca9u, 5u, 0xfffffe91e8ull, 0x0ull);
    {   /* 00465ca9 CALL 0x465b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x465caeu);
        recomp_call(c, 0x465b3fu);
    }
    s3_verify_return(c, 0x00465caeu);
    s3_instruction(c, 0x00465caeu, 5u, 0x465c87b8ull, 0x0ull);
    c->r[0] = 0x465c87u;  /* 00465cae MOV EAX,0x465c87 */
    s3_instruction(c, 0x00465cb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00465cb3 RET */
}
void fn_005279ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005279adu, 5u, 0x5279b3b8ull, 0x0ull);
    c->r[0] = 0x5279b3u;  /* 005279ad MOV EAX,0x5279b3 */
    s3_instruction(c, 0x005279b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005279b2 RET */
}
void fn_00529924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00529924u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00529924 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00529927u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00529927 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0052992au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0052992a MOV ECX,ESI */
    s3_instruction(c, 0x0052992cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0052992c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0052992eu, 5u, 0xffeebd5ee8ull, 0x0ull);
    {   /* 0052992e CALL 0x415691 */
        c->r[4] -= 4; wr32(c->r[4], 0x529933u);
        recomp_call(c, 0x415691u);
    }
    s3_verify_return(c, 0x00529933u);
    s3_instruction(c, 0x00529933u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00529933 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00529936u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00529936 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00529939u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00529939 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0052993bu, 5u, 0xffeebd51e8ull, 0x0ull);
    {   /* 0052993b CALL 0x415691 */
        c->r[4] -= 4; wr32(c->r[4], 0x529940u);
        recomp_call(c, 0x415691u);
    }
    s3_verify_return(c, 0x00529940u);
    s3_instruction(c, 0x00529940u, 4u, 0x1d04d83ull, 0x0ull);
    {   /* 00529940 OR dword ptr [EBP + -0x30],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00529944u, 5u, 0x52994ab8ull, 0x0ull);
    c->r[0] = 0x52994au;  /* 00529944 MOV EAX,0x52994a */
    s3_instruction(c, 0x00529949u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00529949 RET */
}
void fn_005ca76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ca76eu, 5u, 0x5ca774b8ull, 0x0ull);
    c->r[0] = 0x5ca774u;  /* 005ca76e MOV EAX,0x5ca774 */
    s3_instruction(c, 0x005ca773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ca773 RET */
}
void fn_005cf58f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005cf58fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005cf58f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005cf592u, 2u, 0x6aull, 0x0ull);
    {   /* 005cf592 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005cf594u, 5u, 0xc6bfe8ull, 0x0ull);
    {   /* 005cf594 CALL 0x5dbc58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5cf599u);
        recomp_call(c, 0x5dbc58u);
    }
    s3_verify_return(c, 0x005cf599u);
    s3_instruction(c, 0x005cf599u, 5u, 0x5cf575b8ull, 0x0ull);
    c->r[0] = 0x5cf575u;  /* 005cf599 MOV EAX,0x5cf575 */
    s3_instruction(c, 0x005cf59eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005cf59e RET */
}
void fn_005cf59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005cf59fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005cf59f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005cf5a2u, 2u, 0x6aull, 0x0ull);
    {   /* 005cf5a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005cf5a4u, 5u, 0xc6afe8ull, 0x0ull);
    {   /* 005cf5a4 CALL 0x5dbc58 */
        c->r[4] -= 4; wr32(c->r[4], 0x5cf5a9u);
        recomp_call(c, 0x5dbc58u);
    }
    s3_verify_return(c, 0x005cf5a9u);
    s3_instruction(c, 0x005cf5a9u, 5u, 0x5cf575b8ull, 0x0ull);
    c->r[0] = 0x5cf575u;  /* 005cf5a9 MOV EAX,0x5cf575 */
    s3_instruction(c, 0x005cf5aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005cf5ae RET */
}
void fn_005cf8d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005cf8d6u, 5u, 0x5cf8dcb8ull, 0x0ull);
    c->r[0] = 0x5cf8dcu;  /* 005cf8d6 MOV EAX,0x5cf8dc */
    s3_instruction(c, 0x005cf8dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005cf8db RET */
}
void fn_005d3b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d3b50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005d3b50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d3b53u, 3u, 0x2083ull, 0x0ull);
    {   /* 005d3b53 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d3b56u, 5u, 0x5d3b5cb8ull, 0x0ull);
    c->r[0] = 0x5d3b5cu;  /* 005d3b56 MOV EAX,0x5d3b5c */
    s3_instruction(c, 0x005d3b5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d3b5b RET */
}
void fn_005d4998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d4998u, 5u, 0x5d42a4b8ull, 0x0ull);
    c->r[0] = 0x5d42a4u;  /* 005d4998 MOV EAX,0x5d42a4 */
    s3_instruction(c, 0x005d499du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d499d RET */
}
void fn_005d499e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d499eu, 5u, 0x5d42a4b8ull, 0x0ull);
    c->r[0] = 0x5d42a4u;  /* 005d499e MOV EAX,0x5d42a4 */
    s3_instruction(c, 0x005d49a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d49a3 RET */
}
void fn_006c6631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6631u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006c6631 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006c6634u, 6u, 0xbedc2800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xbedc28u));  /* 006c6634 MOV dword ptr [EAX],0xbedc28 */
    s3_instruction(c, 0x006c663au, 5u, 0x6c6640b8ull, 0x0ull);
    c->r[0] = 0x6c6640u;  /* 006c663a MOV EAX,0x6c6640 */
    s3_instruction(c, 0x006c663fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c663f RET */
}
void fn_006c6c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6c81u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006c6c81 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006c6c84u, 6u, 0xbedc3000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xbedc30u));  /* 006c6c84 MOV dword ptr [EAX],0xbedc30 */
    s3_instruction(c, 0x006c6c8au, 5u, 0x6c6c90b8ull, 0x0ull);
    c->r[0] = 0x6c6c90u;  /* 006c6c8a MOV EAX,0x6c6c90 */
    s3_instruction(c, 0x006c6c8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c6c8f RET */
}
void fn_006c6d39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6d39u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006c6d39 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006c6d3cu, 6u, 0xbedc2c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xbedc2cu));  /* 006c6d3c MOV dword ptr [EAX],0xbedc2c */
    s3_instruction(c, 0x006c6d42u, 5u, 0x6c6d48b8ull, 0x0ull);
    c->r[0] = 0x6c6d48u;  /* 006c6d42 MOV EAX,0x6c6d48 */
    s3_instruction(c, 0x006c6d47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c6d47 RET */
}
void fn_006c6e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c6e48u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006c6e48 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006c6e4bu, 6u, 0xbedc3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xbedc34u));  /* 006c6e4b MOV dword ptr [EAX],0xbedc34 */
    s3_instruction(c, 0x006c6e51u, 5u, 0x6c6e57b8ull, 0x0ull);
    c->r[0] = 0x6c6e57u;  /* 006c6e51 MOV EAX,0x6c6e57 */
    s3_instruction(c, 0x006c6e56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c6e56 RET */
}
void fn_006c75c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006c75c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006c75c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006c75c8u, 6u, 0xbedc3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xbedc38u));  /* 006c75c8 MOV dword ptr [EAX],0xbedc38 */
    s3_instruction(c, 0x006c75ceu, 5u, 0x6c75d4b8ull, 0x0ull);
    c->r[0] = 0x6c75d4u;  /* 006c75ce MOV EAX,0x6c75d4 */
    s3_instruction(c, 0x006c75d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006c75d3 RET */
}
void fn_006cb3c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb3c7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006cb3c7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cb3cau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006cb3ca MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006cb3cdu, 3u, 0x2c083ull, 0x0ull);
    {   /* 006cb3cd ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x006cb3d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cb3d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb3d2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cb3d6; }  /* 006cb3d2 JGE 0x6cb3d6 */
    s3_instruction(c, 0x006cb3d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cb3d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cb3d6: ;
    s3_instruction(c, 0x006cb3d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006cb3d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb3d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cb3d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cb3dcu, 5u, 0xffd37c84e8ull, 0x0ull);
    {   /* 006cb3dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb3e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006cb3e1u);
    c->eip = 0x6cb3dcu; recomp_jump(c, 0x6cb3e1u); return;
}
void fn_006d2309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2309u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006d2309 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d230cu, 6u, 0x88b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x88u);  /* 006d230c LEA ESI,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x006d2312u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006d2312 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2314u, 3u, 0x45e39ull, 0x0ull);
    {   /* 006d2314 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006d2317u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2324; }  /* 006d2317 JE 0x6d2324 */
    s3_instruction(c, 0x006d2319u, 1u, 0x53ull, 0x0ull);
    {   /* 006d2319 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d231au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d231a MOV ECX,ESI */
    s3_instruction(c, 0x006d231cu, 5u, 0xffd568f4e8ull, 0x0ull);
    {   /* 006d231c CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2321u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x006d2321u);
    s3_instruction(c, 0x006d2321u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 006d2321 MOV dword ptr [ESI + 0x4],EBX */
L_006d2324: ;
    s3_instruction(c, 0x006d2324u, 5u, 0x6d22f8b8ull, 0x0ull);
    c->r[0] = 0x6d22f8u;  /* 006d2324 MOV EAX,0x6d22f8 */
    s3_instruction(c, 0x006d2329u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d2329 RET */
}
void fn_006dea5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dea5bu, 2u, 0x6aull, 0x0ull);
    {   /* 006dea5b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006dea5du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006dea5d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006dea60u, 5u, 0xffd23d59e8ull, 0x0ull);
    {   /* 006dea60 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x6dea65u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x006dea65u);
    s3_instruction(c, 0x006dea65u, 5u, 0x6de9b1b8ull, 0x0ull);
    c->r[0] = 0x6de9b1u;  /* 006dea65 MOV EAX,0x6de9b1 */
    s3_instruction(c, 0x006dea6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dea6a RET */
}
void fn_0070ca7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070ca7du, 5u, 0x70ca83b8ull, 0x0ull);
    c->r[0] = 0x70ca83u;  /* 0070ca7d MOV EAX,0x70ca83 */
    s3_instruction(c, 0x0070ca82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070ca82 RET */
}
void fn_00745229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00745229u, 5u, 0x74522fb8ull, 0x0ull);
    c->r[0] = 0x74522fu;  /* 00745229 MOV EAX,0x74522f */
    s3_instruction(c, 0x0074522eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0074522e RET */
}
void fn_0075c6ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075c6edu, 5u, 0x75c6f9b8ull, 0x0ull);
    c->r[0] = 0x75c6f9u;  /* 0075c6ed MOV EAX,0x75c6f9 */
    s3_instruction(c, 0x0075c6f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075c6f2 RET */
}
void fn_0075c6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075c6f3u, 5u, 0x75c6f9b8ull, 0x0ull);
    c->r[0] = 0x75c6f9u;  /* 0075c6f3 MOV EAX,0x75c6f9 */
    s3_instruction(c, 0x0075c6f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075c6f8 RET */
}
void fn_00761dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00761dbeu, 5u, 0x761dcab8ull, 0x0ull);
    c->r[0] = 0x761dcau;  /* 00761dbe MOV EAX,0x761dca */
    s3_instruction(c, 0x00761dc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00761dc3 RET */
}
void fn_00761dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00761dc4u, 5u, 0x761dcab8ull, 0x0ull);
    c->r[0] = 0x761dcau;  /* 00761dc4 MOV EAX,0x761dca */
    s3_instruction(c, 0x00761dc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00761dc9 RET */
}
void fn_00762167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00762167u, 5u, 0x762173b8ull, 0x0ull);
    c->r[0] = 0x762173u;  /* 00762167 MOV EAX,0x762173 */
    s3_instruction(c, 0x0076216cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076216c RET */
}
void fn_0076216d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076216du, 5u, 0x762173b8ull, 0x0ull);
    c->r[0] = 0x762173u;  /* 0076216d MOV EAX,0x762173 */
    s3_instruction(c, 0x00762172u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00762172 RET */
}
void fn_0076372b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076372bu, 5u, 0x763737b8ull, 0x0ull);
    c->r[0] = 0x763737u;  /* 0076372b MOV EAX,0x763737 */
    s3_instruction(c, 0x00763730u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00763730 RET */
}
void fn_00763731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00763731u, 5u, 0x763737b8ull, 0x0ull);
    c->r[0] = 0x763737u;  /* 00763731 MOV EAX,0x763737 */
    s3_instruction(c, 0x00763736u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00763736 RET */
}
void fn_00763c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00763c03u, 5u, 0x763c0fb8ull, 0x0ull);
    c->r[0] = 0x763c0fu;  /* 00763c03 MOV EAX,0x763c0f */
    s3_instruction(c, 0x00763c08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00763c08 RET */
}
void fn_00763c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00763c09u, 5u, 0x763c0fb8ull, 0x0ull);
    c->r[0] = 0x763c0fu;  /* 00763c09 MOV EAX,0x763c0f */
    s3_instruction(c, 0x00763c0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00763c0e RET */
}
void fn_007641eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007641ebu, 5u, 0x7641f7b8ull, 0x0ull);
    c->r[0] = 0x7641f7u;  /* 007641eb MOV EAX,0x7641f7 */
    s3_instruction(c, 0x007641f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007641f0 RET */
}
void fn_007641f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007641f1u, 5u, 0x7641f7b8ull, 0x0ull);
    c->r[0] = 0x7641f7u;  /* 007641f1 MOV EAX,0x7641f7 */
    s3_instruction(c, 0x007641f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007641f6 RET */
}
void fn_00773150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00773150u, 5u, 0x77313fb8ull, 0x0ull);
    c->r[0] = 0x77313fu;  /* 00773150 MOV EAX,0x77313f */
    s3_instruction(c, 0x00773155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00773155 RET */
}
void fn_0077337e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0077337eu, 5u, 0x7731ebb8ull, 0x0ull);
    c->r[0] = 0x7731ebu;  /* 0077337e MOV EAX,0x7731eb */
    s3_instruction(c, 0x00773383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00773383 RET */
}
void fn_007ec79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ec79bu, 5u, 0x7ec7a1b8ull, 0x0ull);
    c->r[0] = 0x7ec7a1u;  /* 007ec79b MOV EAX,0x7ec7a1 */
    s3_instruction(c, 0x007ec7a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ec7a0 RET */
}
void fn_00983e8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00983e8eu, 5u, 0x983e7db8ull, 0x0ull);
    c->r[0] = 0x983e7du;  /* 00983e8e MOV EAX,0x983e7d */
    s3_instruction(c, 0x00983e93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00983e93 RET */
}
void fn_009d59f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d59f3u, 5u, 0x9d59f9b8ull, 0x0ull);
    c->r[0] = 0x9d59f9u;  /* 009d59f3 MOV EAX,0x9d59f9 */
    s3_instruction(c, 0x009d59f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d59f8 RET */
}
void fn_009ea7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ea7bfu, 5u, 0x9ea7c5b8ull, 0x0ull);
    c->r[0] = 0x9ea7c5u;  /* 009ea7bf MOV EAX,0x9ea7c5 */
    s3_instruction(c, 0x009ea7c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ea7c4 RET */
}
void fn_009ee501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee501u, 5u, 0x9ee4f2b8ull, 0x0ull);
    c->r[0] = 0x9ee4f2u;  /* 009ee501 MOV EAX,0x9ee4f2 */
    s3_instruction(c, 0x009ee506u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ee506 RET */
}
void fn_009ee6df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee6dfu, 5u, 0x9ee6d0b8ull, 0x0ull);
    c->r[0] = 0x9ee6d0u;  /* 009ee6df MOV EAX,0x9ee6d0 */
    s3_instruction(c, 0x009ee6e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009ee6e4 RET */
}
void fn_00a2569c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2569cu, 5u, 0xa256a2b8ull, 0x0ull);
    c->r[0] = 0xa256a2u;  /* 00a2569c MOV EAX,0xa256a2 */
    s3_instruction(c, 0x00a256a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a256a1 RET */
}
void fn_00a75100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75100u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a75100 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a75103u, 5u, 0xff98d526e9ull, 0x0ull);
    c->eip = 0xa75103u; recomp_jump(c, 0x40262eu); return;  /* 00a75103 JMP 0x40262e */
}
void fn_00a75108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75108u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a75108 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7510bu, 5u, 0xff98d51ee9ull, 0x0ull);
    c->eip = 0xa7510bu; recomp_jump(c, 0x40262eu); return;  /* 00a7510b JMP 0x40262e */
}
void fn_00a75110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75110u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a75110 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a75113u, 5u, 0xff98e80be9ull, 0x0ull);
    c->eip = 0xa75113u; recomp_jump(c, 0x403923u); return;  /* 00a75113 JMP 0x403923 */
}
void fn_00a75118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75118u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a75118 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7511bu, 5u, 0xff98e803e9ull, 0x0ull);
    c->eip = 0xa7511bu; recomp_jump(c, 0x403923u); return;  /* 00a7511b JMP 0x403923 */
}
void fn_00a75120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75120u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75120 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75123u, 5u, 0xff98e26ce9ull, 0x0ull);
    c->eip = 0xa75123u; recomp_jump(c, 0x403394u); return;  /* 00a75123 JMP 0x403394 */
}
void fn_00a75128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75128u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75128 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7512bu, 5u, 0xff98e7f3e9ull, 0x0ull);
    c->eip = 0xa7512bu; recomp_jump(c, 0x403923u); return;  /* 00a7512b JMP 0x403923 */
}
void fn_00a75130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75130u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75130 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a75133u, 5u, 0xff98d4e9e9ull, 0x0ull);
    c->eip = 0xa75133u; recomp_jump(c, 0x402621u); return;  /* 00a75133 JMP 0x402621 */
}
void fn_00a75138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75138u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a75138 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7513bu, 5u, 0xff98d511e9ull, 0x0ull);
    c->eip = 0xa7513bu; recomp_jump(c, 0x402651u); return;  /* 00a7513b JMP 0x402651 */
}
void fn_00a75140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75140u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a75140 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a75143u, 5u, 0xff98e7dbe9ull, 0x0ull);
    c->eip = 0xa75143u; recomp_jump(c, 0x403923u); return;  /* 00a75143 JMP 0x403923 */
}
void fn_00a75148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75148u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75148 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7514bu, 5u, 0xff98e244e9ull, 0x0ull);
    c->eip = 0xa7514bu; recomp_jump(c, 0x403394u); return;  /* 00a7514b JMP 0x403394 */
}
void fn_00a75150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75150u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a75150 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a75153u, 5u, 0xff98e7cbe9ull, 0x0ull);
    c->eip = 0xa75153u; recomp_jump(c, 0x403923u); return;  /* 00a75153 JMP 0x403923 */
}
void fn_00a75158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75158u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75158 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7515bu, 5u, 0xff98e7c3e9ull, 0x0ull);
    c->eip = 0xa7515bu; recomp_jump(c, 0x403923u); return;  /* 00a7515b JMP 0x403923 */
}
void fn_00a75160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75160u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a75160 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a75163u, 5u, 0xff98e7bbe9ull, 0x0ull);
    c->eip = 0xa75163u; recomp_jump(c, 0x403923u); return;  /* 00a75163 JMP 0x403923 */
}
void fn_00a75168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75168u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75168 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7516bu, 5u, 0xff98e224e9ull, 0x0ull);
    c->eip = 0xa7516bu; recomp_jump(c, 0x403394u); return;  /* 00a7516b JMP 0x403394 */
}
void fn_00a75170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75170u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75170 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75173u, 5u, 0xff98e21ce9ull, 0x0ull);
    c->eip = 0xa75173u; recomp_jump(c, 0x403394u); return;  /* 00a75173 JMP 0x403394 */
}
void fn_00a75178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75178u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75178 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7517bu, 5u, 0xff98e7a3e9ull, 0x0ull);
    c->eip = 0xa7517bu; recomp_jump(c, 0x403923u); return;  /* 00a7517b JMP 0x403923 */
}
void fn_00a75180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75180u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75180 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75183u, 5u, 0xff98e20ce9ull, 0x0ull);
    c->eip = 0xa75183u; recomp_jump(c, 0x403394u); return;  /* 00a75183 JMP 0x403394 */
}
void fn_00a75188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75188u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75188 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7518bu, 5u, 0xff98e793e9ull, 0x0ull);
    c->eip = 0xa7518bu; recomp_jump(c, 0x403923u); return;  /* 00a7518b JMP 0x403923 */
}
void fn_00a75190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75190u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75190 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75193u, 5u, 0xff98e1fce9ull, 0x0ull);
    c->eip = 0xa75193u; recomp_jump(c, 0x403394u); return;  /* 00a75193 JMP 0x403394 */
}
void fn_00a75198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75198u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75198 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7519bu, 5u, 0xff98e783e9ull, 0x0ull);
    c->eip = 0xa7519bu; recomp_jump(c, 0x403923u); return;  /* 00a7519b JMP 0x403923 */
}
void fn_00a751a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a751a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a751a3u, 5u, 0xff98e77be9ull, 0x0ull);
    c->eip = 0xa751a3u; recomp_jump(c, 0x403923u); return;  /* 00a751a3 JMP 0x403923 */
}
void fn_00a751a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751a8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a751a8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a751abu, 5u, 0xff98e773e9ull, 0x0ull);
    c->eip = 0xa751abu; recomp_jump(c, 0x403923u); return;  /* 00a751ab JMP 0x403923 */
}
void fn_00a751b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751b0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a751b0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a751b3u, 5u, 0xff98e1dce9ull, 0x0ull);
    c->eip = 0xa751b3u; recomp_jump(c, 0x403394u); return;  /* 00a751b3 JMP 0x403394 */
}
void fn_00a751b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751b8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a751b8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a751bbu, 5u, 0xff98e763e9ull, 0x0ull);
    c->eip = 0xa751bbu; recomp_jump(c, 0x403923u); return;  /* 00a751bb JMP 0x403923 */
}
void fn_00a751c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a751c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a751c3u, 5u, 0xff9912a9e9ull, 0x0ull);
    c->eip = 0xa751c3u; recomp_jump(c, 0x406471u); return;  /* 00a751c3 JMP 0x406471 */
}
void fn_00a751d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a751d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a751d7u, 5u, 0xff98d522e9ull, 0x0ull);
    c->eip = 0xa751d7u; recomp_jump(c, 0x4026feu); return;  /* 00a751d7 JMP 0x4026fe */
}
void fn_00a751dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a751dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a751dfu, 5u, 0xff98d44ae9ull, 0x0ull);
    c->eip = 0xa751dfu; recomp_jump(c, 0x40262eu); return;  /* 00a751df JMP 0x40262e */
}
void fn_00a751e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751e4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a751e4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a751e7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a751e7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a751eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a751ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a751ecu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a751fa; }  /* 00a751ec JE 0xa751fa */
    s3_instruction(c, 0x00a751f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a751f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a751f5u, 5u, 0xff98d504e9ull, 0x0ull);
    c->eip = 0xa751f5u; recomp_jump(c, 0x4026feu); return;  /* 00a751f5 JMP 0x4026fe */
L_00a751fa: ;
    s3_instruction(c, 0x00a751fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a751fa RET */
}
void fn_00a751fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a751fbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a751fb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a751feu, 5u, 0xff98e191e9ull, 0x0ull);
    c->eip = 0xa751feu; recomp_jump(c, 0x403394u); return;  /* 00a751fe JMP 0x403394 */
}
void fn_00a75203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75203u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a75203 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a75206u, 5u, 0xff98e718e9ull, 0x0ull);
    c->eip = 0xa75206u; recomp_jump(c, 0x403923u); return;  /* 00a75206 JMP 0x403923 */
}
void fn_00a7520b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7520bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7520b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7520eu, 5u, 0xff98d40ee9ull, 0x0ull);
    c->eip = 0xa7520eu; recomp_jump(c, 0x402621u); return;  /* 00a7520e JMP 0x402621 */
}
void fn_00a75213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75213u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75213 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a75216u, 5u, 0xff98d436e9ull, 0x0ull);
    c->eip = 0xa75216u; recomp_jump(c, 0x402651u); return;  /* 00a75216 JMP 0x402651 */
}
void fn_00a7521b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7521bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a7521b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7521eu, 5u, 0xff98e700e9ull, 0x0ull);
    c->eip = 0xa7521eu; recomp_jump(c, 0x403923u); return;  /* 00a7521e JMP 0x403923 */
}
void fn_00a75223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75223u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a75223 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a75226u, 5u, 0xff98e169e9ull, 0x0ull);
    c->eip = 0xa75226u; recomp_jump(c, 0x403394u); return;  /* 00a75226 JMP 0x403394 */
}
void fn_00a7522b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7522bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a7522b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7522eu, 5u, 0xff98e161e9ull, 0x0ull);
    c->eip = 0xa7522eu; recomp_jump(c, 0x403394u); return;  /* 00a7522e JMP 0x403394 */
}
void fn_00a75233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75233u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a75233 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a75236u, 5u, 0xff98e6e8e9ull, 0x0ull);
    c->eip = 0xa75236u; recomp_jump(c, 0x403923u); return;  /* 00a75236 JMP 0x403923 */
}
void fn_00a7523b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7523bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7523b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7523eu, 5u, 0xff98d4e9e9ull, 0x0ull);
    c->eip = 0xa7523eu; recomp_jump(c, 0x40272cu); return;  /* 00a7523e JMP 0x40272c */
}
void fn_00a75250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75250u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a75250 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a75253u, 5u, 0xff98d4f7e9ull, 0x0ull);
    c->eip = 0xa75253u; recomp_jump(c, 0x40274fu); return;  /* 00a75253 JMP 0x40274f */
}
void fn_00a75264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75264u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a75264 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a75267u, 5u, 0xff98d4eee9ull, 0x0ull);
    c->eip = 0xa75267u; recomp_jump(c, 0x40275au); return;  /* 00a75267 JMP 0x40275a */
}
void fn_00a75278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75278u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a75278 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7527bu, 5u, 0xff98d3dee9ull, 0x0ull);
    c->eip = 0xa7527bu; recomp_jump(c, 0x40265eu); return;  /* 00a7527b JMP 0x40265e */
}
void fn_00a75280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75280u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a75280 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a75283u, 5u, 0xff98e69be9ull, 0x0ull);
    c->eip = 0xa75283u; recomp_jump(c, 0x403923u); return;  /* 00a75283 JMP 0x403923 */
}
void fn_00a75288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75288u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a75288 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7528bu, 5u, 0xff98e693e9ull, 0x0ull);
    c->eip = 0xa7528bu; recomp_jump(c, 0x403923u); return;  /* 00a7528b JMP 0x403923 */
}
void fn_00a75290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75290u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a75290 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75293u, 5u, 0xff98d3c6e9ull, 0x0ull);
    c->eip = 0xa75293u; recomp_jump(c, 0x40265eu); return;  /* 00a75293 JMP 0x40265e */
}
void fn_00a75298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75298u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a75298 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7529bu, 5u, 0xff98e683e9ull, 0x0ull);
    c->eip = 0xa7529bu; recomp_jump(c, 0x403923u); return;  /* 00a7529b JMP 0x403923 */
}
void fn_00a752a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a752a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a752a3u, 5u, 0xff98e67be9ull, 0x0ull);
    c->eip = 0xa752a3u; recomp_jump(c, 0x403923u); return;  /* 00a752a3 JMP 0x403923 */
}
void fn_00a752a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752a8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a752a8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a752abu, 5u, 0xff98e673e9ull, 0x0ull);
    c->eip = 0xa752abu; recomp_jump(c, 0x403923u); return;  /* 00a752ab JMP 0x403923 */
}
void fn_00a752b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a752b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a752b3u, 5u, 0xff98e66be9ull, 0x0ull);
    c->eip = 0xa752b3u; recomp_jump(c, 0x403923u); return;  /* 00a752b3 JMP 0x403923 */
}
void fn_00a752b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752b8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a752b8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a752bbu, 5u, 0xff98e663e9ull, 0x0ull);
    c->eip = 0xa752bbu; recomp_jump(c, 0x403923u); return;  /* 00a752bb JMP 0x403923 */
}
void fn_00a752c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752c0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a752c0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a752c3u, 5u, 0xff98e65be9ull, 0x0ull);
    c->eip = 0xa752c3u; recomp_jump(c, 0x403923u); return;  /* 00a752c3 JMP 0x403923 */
}
void fn_00a752d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a752d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a752d7u, 5u, 0xff98d3d3e9ull, 0x0ull);
    c->eip = 0xa752d7u; recomp_jump(c, 0x4026afu); return;  /* 00a752d7 JMP 0x4026af */
}
void fn_00a752dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a752dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a752dfu, 5u, 0xff98e0b0e9ull, 0x0ull);
    c->eip = 0xa752dfu; recomp_jump(c, 0x403394u); return;  /* 00a752df JMP 0x403394 */
}
void fn_00a752e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a752e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a752e7u, 5u, 0xff98e0a8e9ull, 0x0ull);
    c->eip = 0xa752e7u; recomp_jump(c, 0x403394u); return;  /* 00a752e7 JMP 0x403394 */
}
void fn_00a752ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a752ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a752ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a752efu, 5u, 0xff98d40ae9ull, 0x0ull);
    c->eip = 0xa752efu; recomp_jump(c, 0x4026feu); return;  /* 00a752ef JMP 0x4026fe */
}
void fn_00a75300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75300u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a75300 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a75303u, 5u, 0xff98d30ae8ull, 0x0ull);
    {   /* 00a75303 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa75308u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a75308u);
    s3_instruction(c, 0x00a75308u, 1u, 0x59ull, 0x0ull);
    {   /* 00a75308 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a75309u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75309 RET */
}
void fn_00a75314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75314u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a75314 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a75317u, 5u, 0xff98d2f6e8ull, 0x0ull);
    {   /* 00a75317 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7531cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7531cu);
    s3_instruction(c, 0x00a7531cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7531c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7531du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7531d RET */
}
void fn_00a75328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75328u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75328 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7532bu, 5u, 0xff98df70e9ull, 0x0ull);
    c->eip = 0xa7532bu; recomp_jump(c, 0x4032a0u); return;  /* 00a7532b JMP 0x4032a0 */
}
void fn_00a7533c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7533cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a7533c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7533fu, 5u, 0xff98de47e9ull, 0x0ull);
    c->eip = 0xa7533fu; recomp_jump(c, 0x40318bu); return;  /* 00a7533f JMP 0x40318b */
}
void fn_00a75350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75350u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75350 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a75353u, 5u, 0xff98df48e9ull, 0x0ull);
    c->eip = 0xa75353u; recomp_jump(c, 0x4032a0u); return;  /* 00a75353 JMP 0x4032a0 */
}
void fn_00a75364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75364u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a75364 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a75367u, 5u, 0xff98e028e9ull, 0x0ull);
    c->eip = 0xa75367u; recomp_jump(c, 0x403394u); return;  /* 00a75367 JMP 0x403394 */
}
void fn_00a75378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75378u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a75378 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7537bu, 5u, 0xff98e014e9ull, 0x0ull);
    c->eip = 0xa7537bu; recomp_jump(c, 0x403394u); return;  /* 00a7537b JMP 0x403394 */
}
void fn_00a753a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a753a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a753a3u, 5u, 0xff98d26ae8ull, 0x0ull);
    {   /* 00a753a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa753a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a753a8u);
    s3_instruction(c, 0x00a753a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a753a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a753a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a753a9 RET */
}
void fn_00a753b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a753b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a753b7u, 5u, 0xff98d256e8ull, 0x0ull);
    {   /* 00a753b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa753bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a753bcu);
    s3_instruction(c, 0x00a753bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a753bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a753bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a753bd RET */
}
void fn_00a753c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a753c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a753cbu, 5u, 0xff98e87ae9ull, 0x0ull);
    c->eip = 0xa753cbu; recomp_jump(c, 0x403c4au); return;  /* 00a753cb JMP 0x403c4a */
}
void fn_00a753dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753dcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a753dc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a753dfu, 5u, 0xff98e8c3e8ull, 0x0ull);
    {   /* 00a753df CALL 0x403ca7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa753e4u);
        recomp_call(c, 0x403ca7u);
    }
    s3_verify_return(c, 0x00a753e4u);
    s3_instruction(c, 0x00a753e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a753e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a753e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a753e5 RET */
}
void fn_00a753f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a753f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a753f3u, 5u, 0xff98e852e9ull, 0x0ull);
    c->eip = 0xa753f3u; recomp_jump(c, 0x403c4au); return;  /* 00a753f3 JMP 0x403c4a */
}
void fn_00a753f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a753f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a753f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a753fbu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a753fb ADD ECX,0xc */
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
    s3_instruction(c, 0x00a753feu, 5u, 0xff98df91e9ull, 0x0ull);
    c->eip = 0xa753feu; recomp_jump(c, 0x403394u); return;  /* 00a753fe JMP 0x403394 */
}
void fn_00a75403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75403u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75403 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75406u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a75406 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a75409u, 5u, 0xff98df86e9ull, 0x0ull);
    c->eip = 0xa75409u; recomp_jump(c, 0x403394u); return;  /* 00a75409 JMP 0x403394 */
}
void fn_00a7540e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7540eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7540e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75411u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a75411 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00a75414u, 5u, 0xff98df7be9ull, 0x0ull);
    c->eip = 0xa75414u; recomp_jump(c, 0x403394u); return;  /* 00a75414 JMP 0x403394 */
}
void fn_00a75424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75424u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75424 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75427u, 5u, 0xff98e81ee9ull, 0x0ull);
    c->eip = 0xa75427u; recomp_jump(c, 0x403c4au); return;  /* 00a75427 JMP 0x403c4a */
}
void fn_00a7542c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7542cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7542c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7542fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7542f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75432u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a75432 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a75435u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a75435 NEG ECX */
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
    s3_instruction(c, 0x00a75437u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a75437 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a75439u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a75439 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7543bu, 5u, 0xff98f690e9ull, 0x0ull);
    c->eip = 0xa7543bu; recomp_jump(c, 0x404ad0u); return;  /* 00a7543b JMP 0x404ad0 */
}
void fn_00a7544c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7544cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7544c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7544fu, 5u, 0xff98dd37e9ull, 0x0ull);
    c->eip = 0xa7544fu; recomp_jump(c, 0x40318bu); return;  /* 00a7544f JMP 0x40318b */
}
void fn_00a75460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75460u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a75460 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75463u, 5u, 0xff98dd23e9ull, 0x0ull);
    c->eip = 0xa75463u; recomp_jump(c, 0x40318bu); return;  /* 00a75463 JMP 0x40318b */
}
void fn_00a75474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75474u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a75474 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a75477u, 5u, 0xff990997e8ull, 0x0ull);
    {   /* 00a75477 CALL 0x405e13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7547cu);
        recomp_call(c, 0x405e13u);
    }
    s3_verify_return(c, 0x00a7547cu);
    s3_instruction(c, 0x00a7547cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7547c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7547du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7547d RET */
}
void fn_00a75488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75488u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a75488 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7548bu, 5u, 0xff9909efe8ull, 0x0ull);
    {   /* 00a7548b CALL 0x405e7f */
        c->r[4] -= 4; wr32(c->r[4], 0xa75490u);
        recomp_call(c, 0x405e7fu);
    }
    s3_verify_return(c, 0x00a75490u);
    s3_instruction(c, 0x00a75490u, 1u, 0x59ull, 0x0ull);
    {   /* 00a75490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a75491u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75491 RET */
}
void fn_00a7549c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7549cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a7549c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7549fu, 5u, 0xff990a47e8ull, 0x0ull);
    {   /* 00a7549f CALL 0x405eeb */
        c->r[4] -= 4; wr32(c->r[4], 0xa754a4u);
        recomp_call(c, 0x405eebu);
    }
    s3_verify_return(c, 0x00a754a4u);
    s3_instruction(c, 0x00a754a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a754a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a754a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a754a5 RET */
}
void fn_00a754b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a754b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754b3u, 5u, 0xff98e792e9ull, 0x0ull);
    c->eip = 0xa754b3u; recomp_jump(c, 0x403c4au); return;  /* 00a754b3 JMP 0x403c4a */
}
void fn_00a754b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a754b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754beu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a754be ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a754c1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a754c1 NEG ECX */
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
    s3_instruction(c, 0x00a754c3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a754c3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a754c5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a754c5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a754c7u, 5u, 0xff990c09e9ull, 0x0ull);
    c->eip = 0xa754c7u; recomp_jump(c, 0x4060d5u); return;  /* 00a754c7 JMP 0x4060d5 */
}
void fn_00a754d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a754d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754dbu, 5u, 0xff98e76ae9ull, 0x0ull);
    c->eip = 0xa754dbu; recomp_jump(c, 0x403c4au); return;  /* 00a754db JMP 0x403c4a */
}
void fn_00a754e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a754e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a754e3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a754e6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a754e6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00a754e9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a754e9 NEG ECX */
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
    s3_instruction(c, 0x00a754ebu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a754eb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a754edu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a754ed AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a754efu, 5u, 0xff990c3ce9ull, 0x0ull);
    c->eip = 0xa754efu; recomp_jump(c, 0x406130u); return;  /* 00a754ef JMP 0x406130 */
}
void fn_00a75500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75500u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a75500 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75503u, 5u, 0xff98dc83e9ull, 0x0ull);
    c->eip = 0xa75503u; recomp_jump(c, 0x40318bu); return;  /* 00a75503 JMP 0x40318b */
}
void fn_00a75514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75514u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a75514 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75517u, 5u, 0xff98dc6fe9ull, 0x0ull);
    c->eip = 0xa75517u; recomp_jump(c, 0x40318bu); return;  /* 00a75517 JMP 0x40318b */
}
void fn_00a75528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75528u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a75528 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7552bu, 5u, 0xff98dc5be9ull, 0x0ull);
    c->eip = 0xa7552bu; recomp_jump(c, 0x40318bu); return;  /* 00a7552b JMP 0x40318b */
}
void fn_00a7553c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7553cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7553c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7553fu, 5u, 0xff990d9be9ull, 0x0ull);
    c->eip = 0xa7553fu; recomp_jump(c, 0x4062dfu); return;  /* 00a7553f JMP 0x4062df */
}
void fn_00a75544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75544u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75544 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75547u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a75547 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7554au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7554a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7554cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7555a; }  /* 00a7554c JE 0xa7555a */
    s3_instruction(c, 0x00a75552u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a75552 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a75555u, 5u, 0xff98de3ae9ull, 0x0ull);
    c->eip = 0xa75555u; recomp_jump(c, 0x403394u); return;  /* 00a75555 JMP 0x403394 */
L_00a7555a: ;
    s3_instruction(c, 0x00a7555au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7555a RET */
}
void fn_00a75568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75568u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a75568 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7556bu, 5u, 0xff98d0a2e8ull, 0x0ull);
    {   /* 00a7556b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa75570u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a75570u);
    s3_instruction(c, 0x00a75570u, 1u, 0x59ull, 0x0ull);
    {   /* 00a75570 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a75571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75571 RET */
}
void fn_00a7557c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7557cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7557c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7557fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7557f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75582u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75582 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75584u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75592; }  /* 00a75584 JE 0xa75592 */
    s3_instruction(c, 0x00a7558au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7558a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7558du, 5u, 0xff98de02e9ull, 0x0ull);
    c->eip = 0xa7558du; recomp_jump(c, 0x403394u); return;  /* 00a7558d JMP 0x403394 */
L_00a75592: ;
    s3_instruction(c, 0x00a75592u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75592 RET */
}
void fn_00a75593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75593u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a75593 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a75596u, 5u, 0xff98e388e9ull, 0x0ull);
    c->eip = 0xa75596u; recomp_jump(c, 0x403923u); return;  /* 00a75596 JMP 0x403923 */
}
void fn_00a755a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755abu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a755ab ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a755aeu, 5u, 0xff99f0dce9ull, 0x0ull);
    c->eip = 0xa755aeu; recomp_jump(c, 0x41468fu); return;  /* 00a755ae JMP 0x41468f */
}
void fn_00a755b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755b6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a755b6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a755b9u, 5u, 0xff99f156e9ull, 0x0ull);
    c->eip = 0xa755b9u; recomp_jump(c, 0x414714u); return;  /* 00a755b9 JMP 0x414714 */
}
void fn_00a755be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755c1u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a755c1 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x00a755c4u, 5u, 0xff99f16fe9ull, 0x0ull);
    c->eip = 0xa755c4u; recomp_jump(c, 0x414738u); return;  /* 00a755c4 JMP 0x414738 */
}
void fn_00a755c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755ccu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a755cc ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x00a755cfu, 5u, 0xff99f1c2e9ull, 0x0ull);
    c->eip = 0xa755cfu; recomp_jump(c, 0x414796u); return;  /* 00a755cf JMP 0x414796 */
}
void fn_00a755d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755d7u, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a755d7 ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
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
    s3_instruction(c, 0x00a755dau, 5u, 0xff99f1c2e9ull, 0x0ull);
    c->eip = 0xa755dau; recomp_jump(c, 0x4147a1u); return;  /* 00a755da JMP 0x4147a1 */
}
void fn_00a755df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755e2u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00a755e2 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x00a755e5u, 5u, 0xff99efe9e9ull, 0x0ull);
    c->eip = 0xa755e5u; recomp_jump(c, 0x4145d3u); return;  /* 00a755e5 JMP 0x4145d3 */
}
void fn_00a755ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755edu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a755ed ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00a755f0u, 5u, 0xff99f1cde9ull, 0x0ull);
    c->eip = 0xa755f0u; recomp_jump(c, 0x4147c2u); return;  /* 00a755f0 JMP 0x4147c2 */
}
void fn_00a755f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a755f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a755f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a755f8u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a755f8 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a755feu, 5u, 0xff99f1e3e9ull, 0x0ull);
    c->eip = 0xa755feu; recomp_jump(c, 0x4147e6u); return;  /* 00a755fe JMP 0x4147e6 */
}
void fn_00a75603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75603u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75603 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75606u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a75606 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00a7560cu, 5u, 0xff99f237e9ull, 0x0ull);
    c->eip = 0xa7560cu; recomp_jump(c, 0x414848u); return;  /* 00a7560c JMP 0x414848 */
}
void fn_00a75611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75611u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75611 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75614u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a75614 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00a7561au, 5u, 0xff99f24de9ull, 0x0ull);
    c->eip = 0xa7561au; recomp_jump(c, 0x41486cu); return;  /* 00a7561a JMP 0x41486c */
}
void fn_00a7561f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7561fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7561f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75622u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a75622 ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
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
    s3_instruction(c, 0x00a75628u, 5u, 0xff99f260e9ull, 0x0ull);
    c->eip = 0xa75628u; recomp_jump(c, 0x41488du); return;  /* 00a75628 JMP 0x41488d */
}
void fn_00a7562d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7562du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7562d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75630u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a75630 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x00a75636u, 5u, 0xff99f276e9ull, 0x0ull);
    c->eip = 0xa75636u; recomp_jump(c, 0x4148b1u); return;  /* 00a75636 JMP 0x4148b1 */
}
void fn_00a7563b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7563bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7563b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7563eu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a7563e ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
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
    s3_instruction(c, 0x00a75644u, 5u, 0xff99f2cae9ull, 0x0ull);
    c->eip = 0xa75644u; recomp_jump(c, 0x414913u); return;  /* 00a75644 JMP 0x414913 */
}
void fn_00a75649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75649u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75649 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7564cu, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a7564c ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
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
    s3_instruction(c, 0x00a75652u, 5u, 0xff99f2e0e9ull, 0x0ull);
    c->eip = 0xa75652u; recomp_jump(c, 0x414937u); return;  /* 00a75652 JMP 0x414937 */
}
void fn_00a75657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75657u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75657 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7565au, 6u, 0x124c181ull, 0x0ull);
    {   /* 00a7565a ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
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
    s3_instruction(c, 0x00a75660u, 5u, 0xff99f2f3e9ull, 0x0ull);
    c->eip = 0xa75660u; recomp_jump(c, 0x414958u); return;  /* 00a75660 JMP 0x414958 */
}
void fn_00a75665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75665u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75665 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75668u, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00a75668 ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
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
    s3_instruction(c, 0x00a7566eu, 5u, 0xff99f306e9ull, 0x0ull);
    c->eip = 0xa7566eu; recomp_jump(c, 0x414979u); return;  /* 00a7566e JMP 0x414979 */
}
void fn_00a75673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75673u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75673 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75676u, 6u, 0x150c181ull, 0x0ull);
    {   /* 00a75676 ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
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
    s3_instruction(c, 0x00a7567cu, 5u, 0xff99f31ce9ull, 0x0ull);
    c->eip = 0xa7567cu; recomp_jump(c, 0x41499du); return;  /* 00a7567c JMP 0x41499d */
}
void fn_00a75681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75681u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75681 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75684u, 6u, 0x168c181ull, 0x0ull);
    {   /* 00a75684 ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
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
    s3_instruction(c, 0x00a7568au, 5u, 0xff99f370e9ull, 0x0ull);
    c->eip = 0xa7568au; recomp_jump(c, 0x4149ffu); return;  /* 00a7568a JMP 0x4149ff */
}
void fn_00a7568f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7568fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7568f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75692u, 6u, 0x17cc181ull, 0x0ull);
    {   /* 00a75692 ADD ECX,0x17c */
        uint32_t a_ = c->r[1], b_ = 0x17cu;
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
    s3_instruction(c, 0x00a75698u, 5u, 0xff99f386e9ull, 0x0ull);
    c->eip = 0xa75698u; recomp_jump(c, 0x414a23u); return;  /* 00a75698 JMP 0x414a23 */
}
void fn_00a7569d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7569du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7569d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756a0u, 6u, 0x194c181ull, 0x0ull);
    {   /* 00a756a0 ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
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
    s3_instruction(c, 0x00a756a6u, 5u, 0xff99f399e9ull, 0x0ull);
    c->eip = 0xa756a6u; recomp_jump(c, 0x414a44u); return;  /* 00a756a6 JMP 0x414a44 */
}
void fn_00a756ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756aeu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a756ae ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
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
    s3_instruction(c, 0x00a756b4u, 5u, 0xff99f396e9ull, 0x0ull);
    c->eip = 0xa756b4u; recomp_jump(c, 0x414a4fu); return;  /* 00a756b4 JMP 0x414a4f */
}
void fn_00a756b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756bcu, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a756bc ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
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
    s3_instruction(c, 0x00a756c2u, 5u, 0xff99f3eae9ull, 0x0ull);
    c->eip = 0xa756c2u; recomp_jump(c, 0x414ab1u); return;  /* 00a756c2 JMP 0x414ab1 */
}
void fn_00a756c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756cau, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00a756ca ADD ECX,0x1d4 */
        uint32_t a_ = c->r[1], b_ = 0x1d4u;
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
    s3_instruction(c, 0x00a756d0u, 5u, 0xff99f3fae9ull, 0x0ull);
    c->eip = 0xa756d0u; recomp_jump(c, 0x414acfu); return;  /* 00a756d0 JMP 0x414acf */
}
void fn_00a756d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756d8u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a756d8 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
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
    s3_instruction(c, 0x00a756deu, 5u, 0xff99f652e9ull, 0x0ull);
    c->eip = 0xa756deu; recomp_jump(c, 0x414d35u); return;  /* 00a756de JMP 0x414d35 */
}
void fn_00a756e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756e6u, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a756e6 ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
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
    s3_instruction(c, 0x00a756ecu, 5u, 0xff99f6bee9ull, 0x0ull);
    c->eip = 0xa756ecu; recomp_jump(c, 0x414dafu); return;  /* 00a756ec JMP 0x414daf */
}
void fn_00a756f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a756f4u, 6u, 0x218c181ull, 0x0ull);
    {   /* 00a756f4 ADD ECX,0x218 */
        uint32_t a_ = c->r[1], b_ = 0x218u;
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
    s3_instruction(c, 0x00a756fau, 5u, 0xff99f712e9ull, 0x0ull);
    c->eip = 0xa756fau; recomp_jump(c, 0x414e11u); return;  /* 00a756fa JMP 0x414e11 */
}
void fn_00a756ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a756ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a756ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75702u, 6u, 0x22cc181ull, 0x0ull);
    {   /* 00a75702 ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    s3_instruction(c, 0x00a75708u, 5u, 0xff99f728e9ull, 0x0ull);
    c->eip = 0xa75708u; recomp_jump(c, 0x414e35u); return;  /* 00a75708 JMP 0x414e35 */
}
void fn_00a7570d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7570du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7570d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75710u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00a75710 ADD ECX,0x244 */
        uint32_t a_ = c->r[1], b_ = 0x244u;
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
    s3_instruction(c, 0x00a75716u, 5u, 0xff99f778e9ull, 0x0ull);
    c->eip = 0xa75716u; recomp_jump(c, 0x414e93u); return;  /* 00a75716 JMP 0x414e93 */
}
void fn_00a7571b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7571bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7571b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7571eu, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a7571e ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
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
    s3_instruction(c, 0x00a75724u, 5u, 0xff99f78ee9ull, 0x0ull);
    c->eip = 0xa75724u; recomp_jump(c, 0x414eb7u); return;  /* 00a75724 JMP 0x414eb7 */
}
void fn_00a75729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75729u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75729 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7572cu, 6u, 0x270c181ull, 0x0ull);
    {   /* 00a7572c ADD ECX,0x270 */
        uint32_t a_ = c->r[1], b_ = 0x270u;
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
    s3_instruction(c, 0x00a75732u, 5u, 0xff99f7a1e9ull, 0x0ull);
    c->eip = 0xa75732u; recomp_jump(c, 0x414ed8u); return;  /* 00a75732 JMP 0x414ed8 */
}
void fn_00a75737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75737u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75737 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7573au, 6u, 0x284c181ull, 0x0ull);
    {   /* 00a7573a ADD ECX,0x284 */
        uint32_t a_ = c->r[1], b_ = 0x284u;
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
    s3_instruction(c, 0x00a75740u, 5u, 0xff99f7b7e9ull, 0x0ull);
    c->eip = 0xa75740u; recomp_jump(c, 0x414efcu); return;  /* 00a75740 JMP 0x414efc */
}
void fn_00a75745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75745u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75745 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75748u, 6u, 0x29cc181ull, 0x0ull);
    {   /* 00a75748 ADD ECX,0x29c */
        uint32_t a_ = c->r[1], b_ = 0x29cu;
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
    s3_instruction(c, 0x00a7574eu, 5u, 0xff99f7cae9ull, 0x0ull);
    c->eip = 0xa7574eu; recomp_jump(c, 0x414f1du); return;  /* 00a7574e JMP 0x414f1d */
}
void fn_00a75760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75763u, 5u, 0xff98dc2ce9ull, 0x0ull);
    c->eip = 0xa75763u; recomp_jump(c, 0x403394u); return;  /* 00a75763 JMP 0x403394 */
}
void fn_00a75768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75768u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a75768 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a7576eu, 5u, 0xff98e1b0e9ull, 0x0ull);
    c->eip = 0xa7576eu; recomp_jump(c, 0x403923u); return;  /* 00a7576e JMP 0x403923 */
}
void fn_00a75773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75773u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a75773 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75776u, 5u, 0xff98ceb3e9ull, 0x0ull);
    c->eip = 0xa75776u; recomp_jump(c, 0x40262eu); return;  /* 00a75776 JMP 0x40262e */
}
void fn_00a7577b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7577bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7577b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7577eu, 5u, 0xff98dc11e9ull, 0x0ull);
    c->eip = 0xa7577eu; recomp_jump(c, 0x403394u); return;  /* 00a7577e JMP 0x403394 */
}
void fn_00a75783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75783u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a75783 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a75789u, 5u, 0xff98e195e9ull, 0x0ull);
    c->eip = 0xa75789u; recomp_jump(c, 0x403923u); return;  /* 00a75789 JMP 0x403923 */
}
void fn_00a7578e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7578eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7578e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75791u, 5u, 0xff98dbfee9ull, 0x0ull);
    c->eip = 0xa75791u; recomp_jump(c, 0x403394u); return;  /* 00a75791 JMP 0x403394 */
}
void fn_00a75796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75796u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a75796 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7579cu, 5u, 0xff98e182e9ull, 0x0ull);
    c->eip = 0xa7579cu; recomp_jump(c, 0x403923u); return;  /* 00a7579c JMP 0x403923 */
}
void fn_00a757a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757a1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a757a1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a757a4u, 5u, 0xff98ce85e9ull, 0x0ull);
    c->eip = 0xa757a4u; recomp_jump(c, 0x40262eu); return;  /* 00a757a4 JMP 0x40262e */
}
void fn_00a757a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a757a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a757acu, 5u, 0xff98dbe3e9ull, 0x0ull);
    c->eip = 0xa757acu; recomp_jump(c, 0x403394u); return;  /* 00a757ac JMP 0x403394 */
}
void fn_00a757b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757b1u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a757b1 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a757b7u, 5u, 0xff98e167e9ull, 0x0ull);
    c->eip = 0xa757b7u; recomp_jump(c, 0x403923u); return;  /* 00a757b7 JMP 0x403923 */
}
void fn_00a757bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a757bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a757bfu, 5u, 0xff98dbd0e9ull, 0x0ull);
    c->eip = 0xa757bfu; recomp_jump(c, 0x403394u); return;  /* 00a757bf JMP 0x403394 */
}
void fn_00a757c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757c4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a757c4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a757c7u, 5u, 0xff98e157e9ull, 0x0ull);
    c->eip = 0xa757c7u; recomp_jump(c, 0x403923u); return;  /* 00a757c7 JMP 0x403923 */
}
void fn_00a757cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a757cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a757cfu, 5u, 0xff98dbc0e9ull, 0x0ull);
    c->eip = 0xa757cfu; recomp_jump(c, 0x403394u); return;  /* 00a757cf JMP 0x403394 */
}
void fn_00a757d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757d4u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00a757d4 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00a757dau, 5u, 0xff98e144e9ull, 0x0ull);
    c->eip = 0xa757dau; recomp_jump(c, 0x403923u); return;  /* 00a757da JMP 0x403923 */
}
void fn_00a757df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a757df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a757e2u, 5u, 0xff98dbade9ull, 0x0ull);
    c->eip = 0xa757e2u; recomp_jump(c, 0x403394u); return;  /* 00a757e2 JMP 0x403394 */
}
void fn_00a757e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757e7u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a757e7 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a757edu, 5u, 0xff98e131e9ull, 0x0ull);
    c->eip = 0xa757edu; recomp_jump(c, 0x403923u); return;  /* 00a757ed JMP 0x403923 */
}
void fn_00a757f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a757f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a757f5u, 5u, 0xff98db9ae9ull, 0x0ull);
    c->eip = 0xa757f5u; recomp_jump(c, 0x403394u); return;  /* 00a757f5 JMP 0x403394 */
}
void fn_00a757fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a757fau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a757fa LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a757fdu, 5u, 0xff98e121e9ull, 0x0ull);
    c->eip = 0xa757fdu; recomp_jump(c, 0x403923u); return;  /* 00a757fd JMP 0x403923 */
}
void fn_00a75802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75802u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75802 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75805u, 5u, 0xff98db8ae9ull, 0x0ull);
    c->eip = 0xa75805u; recomp_jump(c, 0x403394u); return;  /* 00a75805 JMP 0x403394 */
}
void fn_00a7580a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7580au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7580a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a75810u, 5u, 0xff98e10ee9ull, 0x0ull);
    c->eip = 0xa75810u; recomp_jump(c, 0x403923u); return;  /* 00a75810 JMP 0x403923 */
}
void fn_00a75815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75815u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a75815 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a75818u, 5u, 0xff98ce04e9ull, 0x0ull);
    c->eip = 0xa75818u; recomp_jump(c, 0x402621u); return;  /* 00a75818 JMP 0x402621 */
}
void fn_00a7581d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7581du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7581d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a75820u, 5u, 0xff99ed18e9ull, 0x0ull);
    c->eip = 0xa75820u; recomp_jump(c, 0x41453du); return;  /* 00a75820 JMP 0x41453d */
}
void fn_00a75825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75825u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75825 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75828u, 5u, 0xff98db67e9ull, 0x0ull);
    c->eip = 0xa75828u; recomp_jump(c, 0x403394u); return;  /* 00a75828 JMP 0x403394 */
}
void fn_00a7582d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7582du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7582d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a75833u, 5u, 0xff98e0ebe9ull, 0x0ull);
    c->eip = 0xa75833u; recomp_jump(c, 0x403923u); return;  /* 00a75833 JMP 0x403923 */
}
void fn_00a75838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75838u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a75838 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7583bu, 5u, 0xff98cdeee9ull, 0x0ull);
    c->eip = 0xa7583bu; recomp_jump(c, 0x40262eu); return;  /* 00a7583b JMP 0x40262e */
}
void fn_00a75840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75840u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75840 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75843u, 5u, 0xff98db4ce9ull, 0x0ull);
    c->eip = 0xa75843u; recomp_jump(c, 0x403394u); return;  /* 00a75843 JMP 0x403394 */
}
void fn_00a75848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75848u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a75848 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a7584eu, 5u, 0xff98e0d0e9ull, 0x0ull);
    c->eip = 0xa7584eu; recomp_jump(c, 0x403923u); return;  /* 00a7584e JMP 0x403923 */
}
void fn_00a75853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75853u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75853 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75856u, 5u, 0xff98db39e9ull, 0x0ull);
    c->eip = 0xa75856u; recomp_jump(c, 0x403394u); return;  /* 00a75856 JMP 0x403394 */
}
void fn_00a7585b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7585bu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a7585b LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a75861u, 5u, 0xff98e0bde9ull, 0x0ull);
    c->eip = 0xa75861u; recomp_jump(c, 0x403923u); return;  /* 00a75861 JMP 0x403923 */
}
void fn_00a75866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75866u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75866 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75869u, 5u, 0xff98db26e9ull, 0x0ull);
    c->eip = 0xa75869u; recomp_jump(c, 0x403394u); return;  /* 00a75869 JMP 0x403394 */
}
void fn_00a7586e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7586eu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a7586e LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a75874u, 5u, 0xff98e0aae9ull, 0x0ull);
    c->eip = 0xa75874u; recomp_jump(c, 0x403923u); return;  /* 00a75874 JMP 0x403923 */
}
void fn_00a75879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75879u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75879 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7587cu, 5u, 0xff98db13e9ull, 0x0ull);
    c->eip = 0xa7587cu; recomp_jump(c, 0x403394u); return;  /* 00a7587c JMP 0x403394 */
}
void fn_00a75881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75881u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00a75881 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00a75887u, 5u, 0xff98e097e9ull, 0x0ull);
    c->eip = 0xa75887u; recomp_jump(c, 0x403923u); return;  /* 00a75887 JMP 0x403923 */
}
void fn_00a7588c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7588cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a7588c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7588fu, 5u, 0xff98cd8de9ull, 0x0ull);
    c->eip = 0xa7588fu; recomp_jump(c, 0x402621u); return;  /* 00a7588f JMP 0x402621 */
}
void fn_00a75894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75894u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a75894 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a75897u, 5u, 0xff99eca1e9ull, 0x0ull);
    c->eip = 0xa75897u; recomp_jump(c, 0x41453du); return;  /* 00a75897 JMP 0x41453d */
}
void fn_00a7589c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7589cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a7589c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7589fu, 5u, 0xff98daf0e9ull, 0x0ull);
    c->eip = 0xa7589fu; recomp_jump(c, 0x403394u); return;  /* 00a7589f JMP 0x403394 */
}
void fn_00a758a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a758a4u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00a758a4 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00a758aau, 5u, 0xff98e074e9ull, 0x0ull);
    c->eip = 0xa758aau; recomp_jump(c, 0x403923u); return;  /* 00a758aa JMP 0x403923 */
}
void fn_00a758bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a758bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a758bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a758bfu, 5u, 0xff98d9dce9ull, 0x0ull);
    c->eip = 0xa758bfu; recomp_jump(c, 0x4032a0u); return;  /* 00a758bf JMP 0x4032a0 */
}
void fn_00a758d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a758d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a758d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a758d3u, 5u, 0xff98cd3ae8ull, 0x0ull);
    {   /* 00a758d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa758d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a758d8u);
    s3_instruction(c, 0x00a758d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a758d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a758d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a758d9 RET */
}
void fn_00a758e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a758e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a758e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a758e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a758e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a758eau, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a758ea ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a758edu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a758ed NEG ECX */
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
    s3_instruction(c, 0x00a758efu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a758ef SBB ECX,ECX */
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
    s3_instruction(c, 0x00a758f1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a758f1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a758f3u, 5u, 0xff99ed97e9ull, 0x0ull);
    c->eip = 0xa758f3u; recomp_jump(c, 0x41468fu); return;  /* 00a758f3 JMP 0x41468f */
}
void fn_00a758f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a758f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a758f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a758fbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a758fb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a758feu, 5u, 0xff99ee11e9ull, 0x0ull);
    c->eip = 0xa758feu; recomp_jump(c, 0x414714u); return;  /* 00a758fe JMP 0x414714 */
}
void fn_00a75903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75903u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75903 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75906u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a75906 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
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
    s3_instruction(c, 0x00a75909u, 5u, 0xff99ee2ae9ull, 0x0ull);
    c->eip = 0xa75909u; recomp_jump(c, 0x414738u); return;  /* 00a75909 JMP 0x414738 */
}
void fn_00a7590e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7590eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7590e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75911u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a75911 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x00a75914u, 5u, 0xff99ee7de9ull, 0x0ull);
    c->eip = 0xa75914u; recomp_jump(c, 0x414796u); return;  /* 00a75914 JMP 0x414796 */
}
void fn_00a75919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75919u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75919 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7591cu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00a7591c ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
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
    s3_instruction(c, 0x00a7591fu, 5u, 0xff99ee7de9ull, 0x0ull);
    c->eip = 0xa7591fu; recomp_jump(c, 0x4147a1u); return;  /* 00a7591f JMP 0x4147a1 */
}
void fn_00a75924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75924u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75924 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75927u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00a75927 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x00a7592au, 5u, 0xff99eca4e9ull, 0x0ull);
    c->eip = 0xa7592au; recomp_jump(c, 0x4145d3u); return;  /* 00a7592a JMP 0x4145d3 */
}
void fn_00a7592f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7592fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7592f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75932u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a75932 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00a75935u, 5u, 0xff99ee88e9ull, 0x0ull);
    c->eip = 0xa75935u; recomp_jump(c, 0x4147c2u); return;  /* 00a75935 JMP 0x4147c2 */
}
void fn_00a7593a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7593au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7593a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7593du, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a7593d ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a75943u, 5u, 0xff99ee9ee9ull, 0x0ull);
    c->eip = 0xa75943u; recomp_jump(c, 0x4147e6u); return;  /* 00a75943 JMP 0x4147e6 */
}
void fn_00a75948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7594bu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a7594b ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00a75951u, 5u, 0xff99eef2e9ull, 0x0ull);
    c->eip = 0xa75951u; recomp_jump(c, 0x414848u); return;  /* 00a75951 JMP 0x414848 */
}
void fn_00a75956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75956u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75956 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75959u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a75959 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00a7595fu, 5u, 0xff99ef08e9ull, 0x0ull);
    c->eip = 0xa7595fu; recomp_jump(c, 0x41486cu); return;  /* 00a7595f JMP 0x41486c */
}
void fn_00a75964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75964u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75964 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75967u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a75967 ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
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
    s3_instruction(c, 0x00a7596du, 5u, 0xff99ef1be9ull, 0x0ull);
    c->eip = 0xa7596du; recomp_jump(c, 0x41488du); return;  /* 00a7596d JMP 0x41488d */
}
void fn_00a75972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75972u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75972 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75975u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00a75975 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x00a7597bu, 5u, 0xff99ef31e9ull, 0x0ull);
    c->eip = 0xa7597bu; recomp_jump(c, 0x4148b1u); return;  /* 00a7597b JMP 0x4148b1 */
}
void fn_00a75980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75980u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75980 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75983u, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00a75983 ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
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
    s3_instruction(c, 0x00a75989u, 5u, 0xff99ef85e9ull, 0x0ull);
    c->eip = 0xa75989u; recomp_jump(c, 0x414913u); return;  /* 00a75989 JMP 0x414913 */
}
void fn_00a7598e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7598eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7598e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75991u, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00a75991 ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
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
    s3_instruction(c, 0x00a75997u, 5u, 0xff99ef9be9ull, 0x0ull);
    c->eip = 0xa75997u; recomp_jump(c, 0x414937u); return;  /* 00a75997 JMP 0x414937 */
}
void fn_00a7599c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7599cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7599c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7599fu, 6u, 0x124c181ull, 0x0ull);
    {   /* 00a7599f ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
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
    s3_instruction(c, 0x00a759a5u, 5u, 0xff99efaee9ull, 0x0ull);
    c->eip = 0xa759a5u; recomp_jump(c, 0x414958u); return;  /* 00a759a5 JMP 0x414958 */
}
void fn_00a759aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759adu, 6u, 0x13cc181ull, 0x0ull);
    {   /* 00a759ad ADD ECX,0x13c */
        uint32_t a_ = c->r[1], b_ = 0x13cu;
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
    s3_instruction(c, 0x00a759b3u, 5u, 0xff99efc1e9ull, 0x0ull);
    c->eip = 0xa759b3u; recomp_jump(c, 0x414979u); return;  /* 00a759b3 JMP 0x414979 */
}
void fn_00a759b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759bbu, 6u, 0x150c181ull, 0x0ull);
    {   /* 00a759bb ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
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
    s3_instruction(c, 0x00a759c1u, 5u, 0xff99efd7e9ull, 0x0ull);
    c->eip = 0xa759c1u; recomp_jump(c, 0x41499du); return;  /* 00a759c1 JMP 0x41499d */
}
void fn_00a759c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759c9u, 6u, 0x168c181ull, 0x0ull);
    {   /* 00a759c9 ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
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
    s3_instruction(c, 0x00a759cfu, 5u, 0xff99f02be9ull, 0x0ull);
    c->eip = 0xa759cfu; recomp_jump(c, 0x4149ffu); return;  /* 00a759cf JMP 0x4149ff */
}
void fn_00a759d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759d7u, 6u, 0x17cc181ull, 0x0ull);
    {   /* 00a759d7 ADD ECX,0x17c */
        uint32_t a_ = c->r[1], b_ = 0x17cu;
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
    s3_instruction(c, 0x00a759ddu, 5u, 0xff99f041e9ull, 0x0ull);
    c->eip = 0xa759ddu; recomp_jump(c, 0x414a23u); return;  /* 00a759dd JMP 0x414a23 */
}
void fn_00a759e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759e5u, 6u, 0x194c181ull, 0x0ull);
    {   /* 00a759e5 ADD ECX,0x194 */
        uint32_t a_ = c->r[1], b_ = 0x194u;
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
    s3_instruction(c, 0x00a759ebu, 5u, 0xff99f054e9ull, 0x0ull);
    c->eip = 0xa759ebu; recomp_jump(c, 0x414a44u); return;  /* 00a759eb JMP 0x414a44 */
}
void fn_00a759f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a759f3u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a759f3 ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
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
    s3_instruction(c, 0x00a759f9u, 5u, 0xff99f051e9ull, 0x0ull);
    c->eip = 0xa759f9u; recomp_jump(c, 0x414a4fu); return;  /* 00a759f9 JMP 0x414a4f */
}
void fn_00a759fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a759feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a759fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a01u, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a75a01 ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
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
    s3_instruction(c, 0x00a75a07u, 5u, 0xff99f0a5e9ull, 0x0ull);
    c->eip = 0xa75a07u; recomp_jump(c, 0x414ab1u); return;  /* 00a75a07 JMP 0x414ab1 */
}
void fn_00a75a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a0fu, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00a75a0f ADD ECX,0x1d4 */
        uint32_t a_ = c->r[1], b_ = 0x1d4u;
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
    s3_instruction(c, 0x00a75a15u, 5u, 0xff99f0b5e9ull, 0x0ull);
    c->eip = 0xa75a15u; recomp_jump(c, 0x414acfu); return;  /* 00a75a15 JMP 0x414acf */
}
void fn_00a75a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a1du, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a75a1d ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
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
    s3_instruction(c, 0x00a75a23u, 5u, 0xff99f30de9ull, 0x0ull);
    c->eip = 0xa75a23u; recomp_jump(c, 0x414d35u); return;  /* 00a75a23 JMP 0x414d35 */
}
void fn_00a75a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a2bu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a75a2b ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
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
    s3_instruction(c, 0x00a75a31u, 5u, 0xff99f379e9ull, 0x0ull);
    c->eip = 0xa75a31u; recomp_jump(c, 0x414dafu); return;  /* 00a75a31 JMP 0x414daf */
}
void fn_00a75a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a39u, 6u, 0x218c181ull, 0x0ull);
    {   /* 00a75a39 ADD ECX,0x218 */
        uint32_t a_ = c->r[1], b_ = 0x218u;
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
    s3_instruction(c, 0x00a75a3fu, 5u, 0xff99f3cde9ull, 0x0ull);
    c->eip = 0xa75a3fu; recomp_jump(c, 0x414e11u); return;  /* 00a75a3f JMP 0x414e11 */
}
void fn_00a75a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a47u, 6u, 0x22cc181ull, 0x0ull);
    {   /* 00a75a47 ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    s3_instruction(c, 0x00a75a4du, 5u, 0xff99f3e3e9ull, 0x0ull);
    c->eip = 0xa75a4du; recomp_jump(c, 0x414e35u); return;  /* 00a75a4d JMP 0x414e35 */
}
void fn_00a75a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a55u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00a75a55 ADD ECX,0x244 */
        uint32_t a_ = c->r[1], b_ = 0x244u;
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
    s3_instruction(c, 0x00a75a5bu, 5u, 0xff99f433e9ull, 0x0ull);
    c->eip = 0xa75a5bu; recomp_jump(c, 0x414e93u); return;  /* 00a75a5b JMP 0x414e93 */
}
void fn_00a75a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a63u, 6u, 0x258c181ull, 0x0ull);
    {   /* 00a75a63 ADD ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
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
    s3_instruction(c, 0x00a75a69u, 5u, 0xff99f449e9ull, 0x0ull);
    c->eip = 0xa75a69u; recomp_jump(c, 0x414eb7u); return;  /* 00a75a69 JMP 0x414eb7 */
}
void fn_00a75a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a71u, 6u, 0x270c181ull, 0x0ull);
    {   /* 00a75a71 ADD ECX,0x270 */
        uint32_t a_ = c->r[1], b_ = 0x270u;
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
    s3_instruction(c, 0x00a75a77u, 5u, 0xff99f45ce9ull, 0x0ull);
    c->eip = 0xa75a77u; recomp_jump(c, 0x414ed8u); return;  /* 00a75a77 JMP 0x414ed8 */
}
void fn_00a75a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a7fu, 6u, 0x284c181ull, 0x0ull);
    {   /* 00a75a7f ADD ECX,0x284 */
        uint32_t a_ = c->r[1], b_ = 0x284u;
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
    s3_instruction(c, 0x00a75a85u, 5u, 0xff99f472e9ull, 0x0ull);
    c->eip = 0xa75a85u; recomp_jump(c, 0x414efcu); return;  /* 00a75a85 JMP 0x414efc */
}
void fn_00a75a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75a8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75a8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75a8du, 6u, 0x29cc181ull, 0x0ull);
    {   /* 00a75a8d ADD ECX,0x29c */
        uint32_t a_ = c->r[1], b_ = 0x29cu;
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
    s3_instruction(c, 0x00a75a93u, 5u, 0xff99f485e9ull, 0x0ull);
    c->eip = 0xa75a93u; recomp_jump(c, 0x414f1du); return;  /* 00a75a93 JMP 0x414f1d */
}
void fn_00a75aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75aa4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a75aa4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a75aa7u, 5u, 0xff99f4ece9ull, 0x0ull);
    c->eip = 0xa75aa7u; recomp_jump(c, 0x414f98u); return;  /* 00a75aa7 JMP 0x414f98 */
}
void fn_00a75aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75aacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a75aac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a75aafu, 5u, 0xff99f4e4e9ull, 0x0ull);
    c->eip = 0xa75aafu; recomp_jump(c, 0x414f98u); return;  /* 00a75aaf JMP 0x414f98 */
}
void fn_00a75ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ac0u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a75ac0 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a75ac6u, 5u, 0xff99ece1e9ull, 0x0ull);
    c->eip = 0xa75ac6u; recomp_jump(c, 0x4147acu); return;  /* 00a75ac6 JMP 0x4147ac */
}
void fn_00a75acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75acbu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a75acb LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a75ad1u, 5u, 0xff99ec6de9ull, 0x0ull);
    c->eip = 0xa75ad1u; recomp_jump(c, 0x414743u); return;  /* 00a75ad1 JMP 0x414743 */
}
void fn_00a75ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ad6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75ad6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75ad9u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a75ad9 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75adcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75adc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75adeu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75aef; }  /* 00a75ade JE 0xa75aef */
    s3_instruction(c, 0x00a75ae4u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00a75ae4 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00a75aeau, 5u, 0xff99ec54e9ull, 0x0ull);
    c->eip = 0xa75aeau; recomp_jump(c, 0x414743u); return;  /* 00a75aea JMP 0x414743 */
L_00a75aef: ;
    s3_instruction(c, 0x00a75aefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75aef RET */
}
void fn_00a75af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75af0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75af0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75af3u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a75af3 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75af6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75af6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75af8u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75b09; }  /* 00a75af8 JE 0xa75b09 */
    s3_instruction(c, 0x00a75afeu, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00a75afe LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00a75b04u, 5u, 0xff99ec3ae9ull, 0x0ull);
    c->eip = 0xa75b04u; recomp_jump(c, 0x414743u); return;  /* 00a75b04 JMP 0x414743 */
L_00a75b09: ;
    s3_instruction(c, 0x00a75b09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75b09 RET */
}
void fn_00a75b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b0au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a75b0a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a75b10u, 5u, 0xff99ec2ee9ull, 0x0ull);
    c->eip = 0xa75b10u; recomp_jump(c, 0x414743u); return;  /* 00a75b10 JMP 0x414743 */
}
void fn_00a75b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b15u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a75b15 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a75b18u, 5u, 0xff98cb11e9ull, 0x0ull);
    c->eip = 0xa75b18u; recomp_jump(c, 0x40262eu); return;  /* 00a75b18 JMP 0x40262e */
}
void fn_00a75b1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b1du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a75b1d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a75b20u, 5u, 0xff98cb09e9ull, 0x0ull);
    c->eip = 0xa75b20u; recomp_jump(c, 0x40262eu); return;  /* 00a75b20 JMP 0x40262e */
}
void fn_00a75b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b25u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a75b25 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a75b28u, 5u, 0xff98d867e9ull, 0x0ull);
    c->eip = 0xa75b28u; recomp_jump(c, 0x403394u); return;  /* 00a75b28 JMP 0x403394 */
}
void fn_00a75b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b2du, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a75b2d LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a75b33u, 5u, 0xff98ddebe9ull, 0x0ull);
    c->eip = 0xa75b33u; recomp_jump(c, 0x403923u); return;  /* 00a75b33 JMP 0x403923 */
}
void fn_00a75b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b38u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a75b38 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a75b3bu, 5u, 0xff98d854e9ull, 0x0ull);
    c->eip = 0xa75b3bu; recomp_jump(c, 0x403394u); return;  /* 00a75b3b JMP 0x403394 */
}
void fn_00a75b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b40u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a75b40 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a75b46u, 5u, 0xff98ddd8e9ull, 0x0ull);
    c->eip = 0xa75b46u; recomp_jump(c, 0x403923u); return;  /* 00a75b46 JMP 0x403923 */
}
void fn_00a75b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b4bu, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00a75b4b LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00a75b51u, 5u, 0xff98ddcde9ull, 0x0ull);
    c->eip = 0xa75b51u; recomp_jump(c, 0x403923u); return;  /* 00a75b51 JMP 0x403923 */
}
void fn_00a75b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b56u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a75b56 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a75b5cu, 5u, 0xff98cac0e9ull, 0x0ull);
    c->eip = 0xa75b5cu; recomp_jump(c, 0x402621u); return;  /* 00a75b5c JMP 0x402621 */
}
void fn_00a75b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b61u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a75b61 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a75b64u, 5u, 0xff98cae8e9ull, 0x0ull);
    c->eip = 0xa75b64u; recomp_jump(c, 0x402651u); return;  /* 00a75b64 JMP 0x402651 */
}
void fn_00a75b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b69u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a75b69 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a75b6cu, 5u, 0xff98cab0e9ull, 0x0ull);
    c->eip = 0xa75b6cu; recomp_jump(c, 0x402621u); return;  /* 00a75b6c JMP 0x402621 */
}
void fn_00a75b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b71u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a75b71 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a75b74u, 5u, 0xff98d81be9ull, 0x0ull);
    c->eip = 0xa75b74u; recomp_jump(c, 0x403394u); return;  /* 00a75b74 JMP 0x403394 */
}
void fn_00a75b79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b79u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a75b79 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a75b7cu, 5u, 0xff98cadde9ull, 0x0ull);
    c->eip = 0xa75b7cu; recomp_jump(c, 0x40265eu); return;  /* 00a75b7c JMP 0x40265e */
}
void fn_00a75b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b81u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a75b81 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a75b87u, 5u, 0xff98d808e9ull, 0x0ull);
    c->eip = 0xa75b87u; recomp_jump(c, 0x403394u); return;  /* 00a75b87 JMP 0x403394 */
}
void fn_00a75b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b8cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75b8c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75b8fu, 5u, 0xff98d800e9ull, 0x0ull);
    c->eip = 0xa75b8fu; recomp_jump(c, 0x403394u); return;  /* 00a75b8f JMP 0x403394 */
}
void fn_00a75b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b94u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a75b94 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a75b9au, 5u, 0xff98dd84e9ull, 0x0ull);
    c->eip = 0xa75b9au; recomp_jump(c, 0x403923u); return;  /* 00a75b9a JMP 0x403923 */
}
void fn_00a75b9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75b9fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a75b9f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a75ba2u, 5u, 0xff98ca87e9ull, 0x0ull);
    c->eip = 0xa75ba2u; recomp_jump(c, 0x40262eu); return;  /* 00a75ba2 JMP 0x40262e */
}
void fn_00a75ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ba7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75ba7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a75baau, 5u, 0xff99e9bae9ull, 0x0ull);
    c->eip = 0xa75baau; recomp_jump(c, 0x414569u); return;  /* 00a75baa JMP 0x414569 */
}
void fn_00a75baf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bafu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a75baf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a75bb2u, 5u, 0xff99e9b2e9ull, 0x0ull);
    c->eip = 0xa75bb2u; recomp_jump(c, 0x414569u); return;  /* 00a75bb2 JMP 0x414569 */
}
void fn_00a75bb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bb7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a75bb7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a75bbau, 5u, 0xff99e9aae9ull, 0x0ull);
    c->eip = 0xa75bbau; recomp_jump(c, 0x414569u); return;  /* 00a75bba JMP 0x414569 */
}
void fn_00a75bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bbfu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75bbf MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75bc2u, 5u, 0xff98d7cde9ull, 0x0ull);
    c->eip = 0xa75bc2u; recomp_jump(c, 0x403394u); return;  /* 00a75bc2 JMP 0x403394 */
}
void fn_00a75bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bc7u, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00a75bc7 LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00a75bcdu, 5u, 0xff98dd51e9ull, 0x0ull);
    c->eip = 0xa75bcdu; recomp_jump(c, 0x403923u); return;  /* 00a75bcd JMP 0x403923 */
}
void fn_00a75bd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bd2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a75bd2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a75bd8u, 5u, 0xff98ca44e9ull, 0x0ull);
    c->eip = 0xa75bd8u; recomp_jump(c, 0x402621u); return;  /* 00a75bd8 JMP 0x402621 */
}
void fn_00a75bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bddu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75bdd MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75be0u, 5u, 0xff98d7afe9ull, 0x0ull);
    c->eip = 0xa75be0u; recomp_jump(c, 0x403394u); return;  /* 00a75be0 JMP 0x403394 */
}
void fn_00a75be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75be5u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a75be5 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a75bebu, 5u, 0xff98dd33e9ull, 0x0ull);
    c->eip = 0xa75bebu; recomp_jump(c, 0x403923u); return;  /* 00a75beb JMP 0x403923 */
}
void fn_00a75bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bf0u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a75bf0 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a75bf6u, 5u, 0xff98ca26e9ull, 0x0ull);
    c->eip = 0xa75bf6u; recomp_jump(c, 0x402621u); return;  /* 00a75bf6 JMP 0x402621 */
}
void fn_00a75bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75bfbu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75bfb MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75bfeu, 5u, 0xff98d791e9ull, 0x0ull);
    c->eip = 0xa75bfeu; recomp_jump(c, 0x403394u); return;  /* 00a75bfe JMP 0x403394 */
}
void fn_00a75c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c03u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00a75c03 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00a75c09u, 5u, 0xff98dd15e9ull, 0x0ull);
    c->eip = 0xa75c09u; recomp_jump(c, 0x403923u); return;  /* 00a75c09 JMP 0x403923 */
}
void fn_00a75c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c0eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75c0e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75c11u, 5u, 0xff98d77ee9ull, 0x0ull);
    c->eip = 0xa75c11u; recomp_jump(c, 0x403394u); return;  /* 00a75c11 JMP 0x403394 */
}
void fn_00a75c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c16u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75c16 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75c19u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a75c19 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75c1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c1eu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75c2f; }  /* 00a75c1e JE 0xa75c2f */
    s3_instruction(c, 0x00a75c24u, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00a75c24 LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00a75c2au, 5u, 0xff98dcf4e9ull, 0x0ull);
    c->eip = 0xa75c2au; recomp_jump(c, 0x403923u); return;  /* 00a75c2a JMP 0x403923 */
L_00a75c2f: ;
    s3_instruction(c, 0x00a75c2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75c2f RET */
}
void fn_00a75c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c30u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75c30 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75c33u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a75c33 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75c36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c38u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75c49; }  /* 00a75c38 JE 0xa75c49 */
    s3_instruction(c, 0x00a75c3eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a75c3e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a75c44u, 5u, 0xff98c9d8e9ull, 0x0ull);
    c->eip = 0xa75c44u; recomp_jump(c, 0x402621u); return;  /* 00a75c44 JMP 0x402621 */
L_00a75c49: ;
    s3_instruction(c, 0x00a75c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75c49 RET */
}
void fn_00a75c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75c4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75c4du, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a75c4d AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75c50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75c52u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75c60; }  /* 00a75c52 JE 0xa75c60 */
    s3_instruction(c, 0x00a75c58u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a75c58 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a75c5bu, 5u, 0xff98c9c1e9ull, 0x0ull);
    c->eip = 0xa75c5bu; recomp_jump(c, 0x402621u); return;  /* 00a75c5b JMP 0x402621 */
L_00a75c60: ;
    s3_instruction(c, 0x00a75c60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75c60 RET */
}
void fn_00a75c61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c61u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75c61 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75c64u, 5u, 0xff98d72be9ull, 0x0ull);
    c->eip = 0xa75c64u; recomp_jump(c, 0x403394u); return;  /* 00a75c64 JMP 0x403394 */
}
void fn_00a75c69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c69u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00a75c69 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00a75c6fu, 5u, 0xff98dcafe9ull, 0x0ull);
    c->eip = 0xa75c6fu; recomp_jump(c, 0x403923u); return;  /* 00a75c6f JMP 0x403923 */
}
void fn_00a75c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c74u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a75c74 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a75c7au, 5u, 0xff98c9a2e9ull, 0x0ull);
    c->eip = 0xa75c7au; recomp_jump(c, 0x402621u); return;  /* 00a75c7a JMP 0x402621 */
}
void fn_00a75c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c7fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75c7f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75c82u, 5u, 0xff98d70de9ull, 0x0ull);
    c->eip = 0xa75c82u; recomp_jump(c, 0x403394u); return;  /* 00a75c82 JMP 0x403394 */
}
void fn_00a75c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c87u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00a75c87 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00a75c8du, 5u, 0xff98dc91e9ull, 0x0ull);
    c->eip = 0xa75c8du; recomp_jump(c, 0x403923u); return;  /* 00a75c8d JMP 0x403923 */
}
void fn_00a75c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c92u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a75c92 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a75c98u, 5u, 0xff98c984e9ull, 0x0ull);
    c->eip = 0xa75c98u; recomp_jump(c, 0x402621u); return;  /* 00a75c98 JMP 0x402621 */
}
void fn_00a75c9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75c9du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a75c9d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a75ca0u, 5u, 0xff98c989e9ull, 0x0ull);
    c->eip = 0xa75ca0u; recomp_jump(c, 0x40262eu); return;  /* 00a75ca0 JMP 0x40262e */
}
void fn_00a75ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ca5u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a75ca5 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a75ca8u, 5u, 0xff99e890e9ull, 0x0ull);
    c->eip = 0xa75ca8u; recomp_jump(c, 0x41453du); return;  /* 00a75ca8 JMP 0x41453d */
}
void fn_00a75cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cadu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a75cad LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a75cb0u, 5u, 0xff99e888e9ull, 0x0ull);
    c->eip = 0xa75cb0u; recomp_jump(c, 0x41453du); return;  /* 00a75cb0 JMP 0x41453d */
}
void fn_00a75cb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cb5u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75cb5 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75cb8u, 5u, 0xff98d6d7e9ull, 0x0ull);
    c->eip = 0xa75cb8u; recomp_jump(c, 0x403394u); return;  /* 00a75cb8 JMP 0x403394 */
}
void fn_00a75cbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cbdu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a75cbd LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a75cc3u, 5u, 0xff98c966e9ull, 0x0ull);
    c->eip = 0xa75cc3u; recomp_jump(c, 0x40262eu); return;  /* 00a75cc3 JMP 0x40262e */
}
void fn_00a75cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cc8u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00a75cc8 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00a75cceu, 5u, 0xff98dc50e9ull, 0x0ull);
    c->eip = 0xa75cceu; recomp_jump(c, 0x403923u); return;  /* 00a75cce JMP 0x403923 */
}
void fn_00a75cd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cd3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75cd3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75cd6u, 5u, 0xff98d6b9e9ull, 0x0ull);
    c->eip = 0xa75cd6u; recomp_jump(c, 0x403394u); return;  /* 00a75cd6 JMP 0x403394 */
}
void fn_00a75cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cdbu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a75cdb LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a75ce1u, 5u, 0xff98c948e9ull, 0x0ull);
    c->eip = 0xa75ce1u; recomp_jump(c, 0x40262eu); return;  /* 00a75ce1 JMP 0x40262e */
}
void fn_00a75ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ce6u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00a75ce6 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00a75cecu, 5u, 0xff98dc32e9ull, 0x0ull);
    c->eip = 0xa75cecu; recomp_jump(c, 0x403923u); return;  /* 00a75cec JMP 0x403923 */
}
void fn_00a75cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cf1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75cf1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75cf4u, 5u, 0xff98d69be9ull, 0x0ull);
    c->eip = 0xa75cf4u; recomp_jump(c, 0x403394u); return;  /* 00a75cf4 JMP 0x403394 */
}
void fn_00a75cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75cf9u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00a75cf9 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00a75cffu, 5u, 0xff98dc1fe9ull, 0x0ull);
    c->eip = 0xa75cffu; recomp_jump(c, 0x403923u); return;  /* 00a75cff JMP 0x403923 */
}
void fn_00a75d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d04u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75d04 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75d07u, 5u, 0xff98d688e9ull, 0x0ull);
    c->eip = 0xa75d07u; recomp_jump(c, 0x403394u); return;  /* 00a75d07 JMP 0x403394 */
}
void fn_00a75d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d0cu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a75d0c LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a75d12u, 5u, 0xff98c917e9ull, 0x0ull);
    c->eip = 0xa75d12u; recomp_jump(c, 0x40262eu); return;  /* 00a75d12 JMP 0x40262e */
}
void fn_00a75d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d17u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00a75d17 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00a75d1du, 5u, 0xff98dc01e9ull, 0x0ull);
    c->eip = 0xa75d1du; recomp_jump(c, 0x403923u); return;  /* 00a75d1d JMP 0x403923 */
}
void fn_00a75d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d22u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75d22 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75d25u, 5u, 0xff98d66ae9ull, 0x0ull);
    c->eip = 0xa75d25u; recomp_jump(c, 0x403394u); return;  /* 00a75d25 JMP 0x403394 */
}
void fn_00a75d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d2au, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a75d2a LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a75d30u, 5u, 0xff98c8f9e9ull, 0x0ull);
    c->eip = 0xa75d30u; recomp_jump(c, 0x40262eu); return;  /* 00a75d30 JMP 0x40262e */
}
void fn_00a75d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d35u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00a75d35 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00a75d3bu, 5u, 0xff98dbe3e9ull, 0x0ull);
    c->eip = 0xa75d3bu; recomp_jump(c, 0x403923u); return;  /* 00a75d3b JMP 0x403923 */
}
void fn_00a75d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d40u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a75d40 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75d43u, 5u, 0xff98d64ce9ull, 0x0ull);
    c->eip = 0xa75d43u; recomp_jump(c, 0x403394u); return;  /* 00a75d43 JMP 0x403394 */
}
void fn_00a75d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d48u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00a75d48 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00a75d4eu, 5u, 0xff98dbd0e9ull, 0x0ull);
    c->eip = 0xa75d4eu; recomp_jump(c, 0x403923u); return;  /* 00a75d4e JMP 0x403923 */
}
void fn_00a75d53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d53u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a75d53 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a75d59u, 5u, 0xff98d636e9ull, 0x0ull);
    c->eip = 0xa75d59u; recomp_jump(c, 0x403394u); return;  /* 00a75d59 JMP 0x403394 */
}
void fn_00a75d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d5eu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a75d5e LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a75d64u, 5u, 0xff98dbbae9ull, 0x0ull);
    c->eip = 0xa75d64u; recomp_jump(c, 0x403923u); return;  /* 00a75d64 JMP 0x403923 */
}
void fn_00a75d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d69u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a75d69 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a75d6fu, 5u, 0xff98dbafe9ull, 0x0ull);
    c->eip = 0xa75d6fu; recomp_jump(c, 0x403923u); return;  /* 00a75d6f JMP 0x403923 */
}
void fn_00a75d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d74u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a75d74 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a75d7au, 5u, 0xff98dba4e9ull, 0x0ull);
    c->eip = 0xa75d7au; recomp_jump(c, 0x403923u); return;  /* 00a75d7a JMP 0x403923 */
}
void fn_00a75d7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d7fu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a75d7f LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a75d85u, 5u, 0xff98db99e9ull, 0x0ull);
    c->eip = 0xa75d85u; recomp_jump(c, 0x403923u); return;  /* 00a75d85 JMP 0x403923 */
}
void fn_00a75d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d8au, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a75d8a LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a75d90u, 5u, 0xff98db8ee9ull, 0x0ull);
    c->eip = 0xa75d90u; recomp_jump(c, 0x403923u); return;  /* 00a75d90 JMP 0x403923 */
}
void fn_00a75d95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75d95u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a75d95 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a75d9bu, 5u, 0xff98db83e9ull, 0x0ull);
    c->eip = 0xa75d9bu; recomp_jump(c, 0x403923u); return;  /* 00a75d9b JMP 0x403923 */
}
void fn_00a75da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75da0u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a75da0 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a75da6u, 5u, 0xff98db78e9ull, 0x0ull);
    c->eip = 0xa75da6u; recomp_jump(c, 0x403923u); return;  /* 00a75da6 JMP 0x403923 */
}
void fn_00a75dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75dabu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a75dab MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75daeu, 5u, 0xff98d5e1e9ull, 0x0ull);
    c->eip = 0xa75daeu; recomp_jump(c, 0x403394u); return;  /* 00a75dae JMP 0x403394 */
}
void fn_00a75db3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75db3u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a75db3 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a75db9u, 5u, 0xff98c870e9ull, 0x0ull);
    c->eip = 0xa75db9u; recomp_jump(c, 0x40262eu); return;  /* 00a75db9 JMP 0x40262e */
}
void fn_00a75dbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75dbeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a75dbe LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a75dc1u, 5u, 0xff98d5cee9ull, 0x0ull);
    c->eip = 0xa75dc1u; recomp_jump(c, 0x403394u); return;  /* 00a75dc1 JMP 0x403394 */
}
void fn_00a75dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75dc6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75dc6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75dc9u, 5u, 0xff98d5c6e9ull, 0x0ull);
    c->eip = 0xa75dc9u; recomp_jump(c, 0x403394u); return;  /* 00a75dc9 JMP 0x403394 */
}
void fn_00a75dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75dceu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a75dce LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a75dd4u, 5u, 0xff98db4ae9ull, 0x0ull);
    c->eip = 0xa75dd4u; recomp_jump(c, 0x403923u); return;  /* 00a75dd4 JMP 0x403923 */
}
void fn_00a75dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75dd9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a75dd9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a75ddcu, 5u, 0xff98c84de9ull, 0x0ull);
    c->eip = 0xa75ddcu; recomp_jump(c, 0x40262eu); return;  /* 00a75ddc JMP 0x40262e */
}
void fn_00a75de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75de1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a75de1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a75de4u, 5u, 0xff99e780e9ull, 0x0ull);
    c->eip = 0xa75de4u; recomp_jump(c, 0x414569u); return;  /* 00a75de4 JMP 0x414569 */
}
void fn_00a75de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75de9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a75de9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a75decu, 5u, 0xff99e778e9ull, 0x0ull);
    c->eip = 0xa75decu; recomp_jump(c, 0x414569u); return;  /* 00a75dec JMP 0x414569 */
}
void fn_00a75df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75df1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a75df1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a75df4u, 5u, 0xff99e770e9ull, 0x0ull);
    c->eip = 0xa75df4u; recomp_jump(c, 0x414569u); return;  /* 00a75df4 JMP 0x414569 */
}
void fn_00a75df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75df9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75df9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75dfcu, 5u, 0xff98d593e9ull, 0x0ull);
    c->eip = 0xa75dfcu; recomp_jump(c, 0x403394u); return;  /* 00a75dfc JMP 0x403394 */
}
void fn_00a75e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e01u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00a75e01 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00a75e07u, 5u, 0xff98db17e9ull, 0x0ull);
    c->eip = 0xa75e07u; recomp_jump(c, 0x403923u); return;  /* 00a75e07 JMP 0x403923 */
}
void fn_00a75e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a75e0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a75e0fu, 5u, 0xff98c80de9ull, 0x0ull);
    c->eip = 0xa75e0fu; recomp_jump(c, 0x402621u); return;  /* 00a75e0f JMP 0x402621 */
}
void fn_00a75e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75e14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75e17u, 5u, 0xff98d578e9ull, 0x0ull);
    c->eip = 0xa75e17u; recomp_jump(c, 0x403394u); return;  /* 00a75e17 JMP 0x403394 */
}
void fn_00a75e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e1cu, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00a75e1c LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00a75e22u, 5u, 0xff98dafce9ull, 0x0ull);
    c->eip = 0xa75e22u; recomp_jump(c, 0x403923u); return;  /* 00a75e22 JMP 0x403923 */
}
void fn_00a75e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e27u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a75e27 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a75e2au, 5u, 0xff98c7f2e9ull, 0x0ull);
    c->eip = 0xa75e2au; recomp_jump(c, 0x402621u); return;  /* 00a75e2a JMP 0x402621 */
}
void fn_00a75e2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e2fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75e2f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75e32u, 5u, 0xff98d55de9ull, 0x0ull);
    c->eip = 0xa75e32u; recomp_jump(c, 0x403394u); return;  /* 00a75e32 JMP 0x403394 */
}
void fn_00a75e37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e37u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00a75e37 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00a75e3du, 5u, 0xff98dae1e9ull, 0x0ull);
    c->eip = 0xa75e3du; recomp_jump(c, 0x403923u); return;  /* 00a75e3d JMP 0x403923 */
}
void fn_00a75e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e42u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75e42 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75e45u, 5u, 0xff98d54ae9ull, 0x0ull);
    c->eip = 0xa75e45u; recomp_jump(c, 0x403394u); return;  /* 00a75e45 JMP 0x403394 */
}
void fn_00a75e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e4au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75e4a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75e4du, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a75e4d AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75e50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e52u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75e63; }  /* 00a75e52 JE 0xa75e63 */
    s3_instruction(c, 0x00a75e58u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00a75e58 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00a75e5eu, 5u, 0xff98dac0e9ull, 0x0ull);
    c->eip = 0xa75e5eu; recomp_jump(c, 0x403923u); return;  /* 00a75e5e JMP 0x403923 */
L_00a75e63: ;
    s3_instruction(c, 0x00a75e63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75e63 RET */
}
void fn_00a75e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e64u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75e64 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75e67u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00a75e67 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75e6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e6cu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75e7d; }  /* 00a75e6c JE 0xa75e7d */
    s3_instruction(c, 0x00a75e72u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a75e72 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a75e78u, 5u, 0xff98c7a4e9ull, 0x0ull);
    c->eip = 0xa75e78u; recomp_jump(c, 0x402621u); return;  /* 00a75e78 JMP 0x402621 */
L_00a75e7d: ;
    s3_instruction(c, 0x00a75e7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75e7d RET */
}
void fn_00a75e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e7eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a75e7e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a75e81u, 5u, 0x8025ull, 0x0ull);
    {   /* 00a75e81 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a75e86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a75e88u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a75e96; }  /* 00a75e88 JE 0xa75e96 */
    s3_instruction(c, 0x00a75e8eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a75e8e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a75e91u, 5u, 0xff98c78be9ull, 0x0ull);
    c->eip = 0xa75e91u; recomp_jump(c, 0x402621u); return;  /* 00a75e91 JMP 0x402621 */
L_00a75e96: ;
    s3_instruction(c, 0x00a75e96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75e96 RET */
}
void fn_00a75e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75e97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75e9au, 5u, 0xff98d4f5e9ull, 0x0ull);
    c->eip = 0xa75e9au; recomp_jump(c, 0x403394u); return;  /* 00a75e9a JMP 0x403394 */
}
void fn_00a75e9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75e9fu, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00a75e9f LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00a75ea5u, 5u, 0xff98da79e9ull, 0x0ull);
    c->eip = 0xa75ea5u; recomp_jump(c, 0x403923u); return;  /* 00a75ea5 JMP 0x403923 */
}
void fn_00a75eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75eaau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a75eaa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a75eadu, 5u, 0xff98c76fe9ull, 0x0ull);
    c->eip = 0xa75eadu; recomp_jump(c, 0x402621u); return;  /* 00a75ead JMP 0x402621 */
}
void fn_00a75eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75eb2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75eb2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75eb5u, 5u, 0xff98d4dae9ull, 0x0ull);
    c->eip = 0xa75eb5u; recomp_jump(c, 0x403394u); return;  /* 00a75eb5 JMP 0x403394 */
}
void fn_00a75eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ebau, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00a75eba LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00a75ec0u, 5u, 0xff98da5ee9ull, 0x0ull);
    c->eip = 0xa75ec0u; recomp_jump(c, 0x403923u); return;  /* 00a75ec0 JMP 0x403923 */
}
void fn_00a75ec5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ec5u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a75ec5 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a75ecbu, 5u, 0xff98c751e9ull, 0x0ull);
    c->eip = 0xa75ecbu; recomp_jump(c, 0x402621u); return;  /* 00a75ecb JMP 0x402621 */
}
void fn_00a75ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ed0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a75ed0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a75ed3u, 5u, 0xff98c756e9ull, 0x0ull);
    c->eip = 0xa75ed3u; recomp_jump(c, 0x40262eu); return;  /* 00a75ed3 JMP 0x40262e */
}
void fn_00a75ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ed8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a75ed8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a75edbu, 5u, 0xff99e65de9ull, 0x0ull);
    c->eip = 0xa75edbu; recomp_jump(c, 0x41453du); return;  /* 00a75edb JMP 0x41453d */
}
void fn_00a75ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ee0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a75ee0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a75ee3u, 5u, 0xff99e655e9ull, 0x0ull);
    c->eip = 0xa75ee3u; recomp_jump(c, 0x41453du); return;  /* 00a75ee3 JMP 0x41453d */
}
void fn_00a75ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ee8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75ee8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75eebu, 5u, 0xff98d4a4e9ull, 0x0ull);
    c->eip = 0xa75eebu; recomp_jump(c, 0x403394u); return;  /* 00a75eeb JMP 0x403394 */
}
void fn_00a75ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ef0u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a75ef0 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a75ef6u, 5u, 0xff98c733e9ull, 0x0ull);
    c->eip = 0xa75ef6u; recomp_jump(c, 0x40262eu); return;  /* 00a75ef6 JMP 0x40262e */
}
void fn_00a75efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75efbu, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00a75efb LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00a75f01u, 5u, 0xff98da1de9ull, 0x0ull);
    c->eip = 0xa75f01u; recomp_jump(c, 0x403923u); return;  /* 00a75f01 JMP 0x403923 */
}
void fn_00a75f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f06u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75f06 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75f09u, 5u, 0xff98d486e9ull, 0x0ull);
    c->eip = 0xa75f09u; recomp_jump(c, 0x403394u); return;  /* 00a75f09 JMP 0x403394 */
}
void fn_00a75f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f0eu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a75f0e LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a75f14u, 5u, 0xff98c715e9ull, 0x0ull);
    c->eip = 0xa75f14u; recomp_jump(c, 0x40262eu); return;  /* 00a75f14 JMP 0x40262e */
}
void fn_00a75f19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f19u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00a75f19 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00a75f1fu, 5u, 0xff98d9ffe9ull, 0x0ull);
    c->eip = 0xa75f1fu; recomp_jump(c, 0x403923u); return;  /* 00a75f1f JMP 0x403923 */
}
void fn_00a75f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f24u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75f24 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75f27u, 5u, 0xff98d468e9ull, 0x0ull);
    c->eip = 0xa75f27u; recomp_jump(c, 0x403394u); return;  /* 00a75f27 JMP 0x403394 */
}
void fn_00a75f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f2cu, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00a75f2c LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00a75f32u, 5u, 0xff98d9ece9ull, 0x0ull);
    c->eip = 0xa75f32u; recomp_jump(c, 0x403923u); return;  /* 00a75f32 JMP 0x403923 */
}
void fn_00a75f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f37u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75f37 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75f3au, 5u, 0xff98d455e9ull, 0x0ull);
    c->eip = 0xa75f3au; recomp_jump(c, 0x403394u); return;  /* 00a75f3a JMP 0x403394 */
}
void fn_00a75f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f3fu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a75f3f LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a75f45u, 5u, 0xff98c6e4e9ull, 0x0ull);
    c->eip = 0xa75f45u; recomp_jump(c, 0x40262eu); return;  /* 00a75f45 JMP 0x40262e */
}
void fn_00a75f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f4au, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00a75f4a LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00a75f50u, 5u, 0xff98d9cee9ull, 0x0ull);
    c->eip = 0xa75f50u; recomp_jump(c, 0x403923u); return;  /* 00a75f50 JMP 0x403923 */
}
void fn_00a75f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f55u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75f55 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75f58u, 5u, 0xff98d437e9ull, 0x0ull);
    c->eip = 0xa75f58u; recomp_jump(c, 0x403394u); return;  /* 00a75f58 JMP 0x403394 */
}
void fn_00a75f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f5du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a75f5d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a75f63u, 5u, 0xff98c6c6e9ull, 0x0ull);
    c->eip = 0xa75f63u; recomp_jump(c, 0x40262eu); return;  /* 00a75f63 JMP 0x40262e */
}
void fn_00a75f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f68u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a75f68 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a75f6eu, 5u, 0xff98d9b0e9ull, 0x0ull);
    c->eip = 0xa75f6eu; recomp_jump(c, 0x403923u); return;  /* 00a75f6e JMP 0x403923 */
}
void fn_00a75f73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f73u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75f73 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75f76u, 5u, 0xff98d419e9ull, 0x0ull);
    c->eip = 0xa75f76u; recomp_jump(c, 0x403394u); return;  /* 00a75f76 JMP 0x403394 */
}
void fn_00a75f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f7bu, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00a75f7b LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00a75f81u, 5u, 0xff98d99de9ull, 0x0ull);
    c->eip = 0xa75f81u; recomp_jump(c, 0x403923u); return;  /* 00a75f81 JMP 0x403923 */
}
void fn_00a75f86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f86u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a75f86 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a75f89u, 5u, 0xff98d406e9ull, 0x0ull);
    c->eip = 0xa75f89u; recomp_jump(c, 0x403394u); return;  /* 00a75f89 JMP 0x403394 */
}
void fn_00a75f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f8eu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a75f8e LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a75f94u, 5u, 0xff98d98ae9ull, 0x0ull);
    c->eip = 0xa75f94u; recomp_jump(c, 0x403923u); return;  /* 00a75f94 JMP 0x403923 */
}
void fn_00a75f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75f99u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a75f99 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a75f9fu, 5u, 0xff98d97fe9ull, 0x0ull);
    c->eip = 0xa75f9fu; recomp_jump(c, 0x403923u); return;  /* 00a75f9f JMP 0x403923 */
}
void fn_00a75fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fa4u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a75fa4 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a75faau, 5u, 0xff98d974e9ull, 0x0ull);
    c->eip = 0xa75faau; recomp_jump(c, 0x403923u); return;  /* 00a75faa JMP 0x403923 */
}
void fn_00a75faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fafu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a75faf LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a75fb5u, 5u, 0xff98d969e9ull, 0x0ull);
    c->eip = 0xa75fb5u; recomp_jump(c, 0x403923u); return;  /* 00a75fb5 JMP 0x403923 */
}
void fn_00a75fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fbau, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a75fba LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a75fc0u, 5u, 0xff98d95ee9ull, 0x0ull);
    c->eip = 0xa75fc0u; recomp_jump(c, 0x403923u); return;  /* 00a75fc0 JMP 0x403923 */
}
void fn_00a75fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fc5u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a75fc5 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a75fcbu, 5u, 0xff98d953e9ull, 0x0ull);
    c->eip = 0xa75fcbu; recomp_jump(c, 0x403923u); return;  /* 00a75fcb JMP 0x403923 */
}
void fn_00a75fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fd0u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a75fd0 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a75fd6u, 5u, 0xff98d948e9ull, 0x0ull);
    c->eip = 0xa75fd6u; recomp_jump(c, 0x403923u); return;  /* 00a75fd6 JMP 0x403923 */
}
void fn_00a75fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fdbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a75fdb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a75fdeu, 5u, 0xff98d3b1e9ull, 0x0ull);
    c->eip = 0xa75fdeu; recomp_jump(c, 0x403394u); return;  /* 00a75fde JMP 0x403394 */
}
void fn_00a75fe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75fe3u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a75fe3 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a75fe9u, 5u, 0xff98c640e9ull, 0x0ull);
    c->eip = 0xa75fe9u; recomp_jump(c, 0x40262eu); return;  /* 00a75fe9 JMP 0x40262e */
}
void fn_00a75fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75feeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a75fee PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a75ff1u, 5u, 0xff98c61ce8ull, 0x0ull);
    {   /* 00a75ff1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa75ff6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a75ff6u);
    s3_instruction(c, 0x00a75ff6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a75ff6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a75ff7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a75ff7 RET */
}
void fn_00a75ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a75ff8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a75ff8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a75ffbu, 5u, 0xff99e7ace9ull, 0x0ull);
    c->eip = 0xa75ffbu; recomp_jump(c, 0x4147acu); return;  /* 00a75ffb JMP 0x4147ac */
}
void fn_00a7600c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7600cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7600c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7600fu, 5u, 0xff98d380e9ull, 0x0ull);
    c->eip = 0xa7600fu; recomp_jump(c, 0x403394u); return;  /* 00a7600f JMP 0x403394 */
}
void fn_00a76020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76023u, 5u, 0xff98dc22e9ull, 0x0ull);
    c->eip = 0xa76023u; recomp_jump(c, 0x403c4au); return;  /* 00a76023 JMP 0x403c4a */
}
void fn_00a76034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76034u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a76034 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76037u, 5u, 0xff98c5d6e8ull, 0x0ull);
    {   /* 00a76037 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7603cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7603cu);
    s3_instruction(c, 0x00a7603cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7603c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7603du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7603d RET */
}
void fn_00a7603e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7603eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7603e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76041u, 5u, 0xff99e6fde9ull, 0x0ull);
    c->eip = 0xa76041u; recomp_jump(c, 0x414743u); return;  /* 00a76041 JMP 0x414743 */
}
void fn_00a76046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76046u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a76046 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76049u, 5u, 0xff98c610e9ull, 0x0ull);
    c->eip = 0xa76049u; recomp_jump(c, 0x40265eu); return;  /* 00a76049 JMP 0x40265e */
}
void fn_00a7604e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7604eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7604e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a76051u, 5u, 0xff98d8cde9ull, 0x0ull);
    c->eip = 0xa76051u; recomp_jump(c, 0x403923u); return;  /* 00a76051 JMP 0x403923 */
}
void fn_00a76056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76056u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a76056 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76059u, 5u, 0xff98d8c5e9ull, 0x0ull);
    c->eip = 0xa76059u; recomp_jump(c, 0x403923u); return;  /* 00a76059 JMP 0x403923 */
}
void fn_00a7605e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7605eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7605e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76061u, 5u, 0xff98d32ee9ull, 0x0ull);
    c->eip = 0xa76061u; recomp_jump(c, 0x403394u); return;  /* 00a76061 JMP 0x403394 */
}
void fn_00a76066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76066u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a76066 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a76069u, 5u, 0xff98d8b5e9ull, 0x0ull);
    c->eip = 0xa76069u; recomp_jump(c, 0x403923u); return;  /* 00a76069 JMP 0x403923 */
}
void fn_00a7606e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7606eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7606e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76071u, 5u, 0xff98c5b8e9ull, 0x0ull);
    c->eip = 0xa76071u; recomp_jump(c, 0x40262eu); return;  /* 00a76071 JMP 0x40262e */
}
void fn_00a76080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76083u, 5u, 0xff98dbc2e9ull, 0x0ull);
    c->eip = 0xa76083u; recomp_jump(c, 0x403c4au); return;  /* 00a76083 JMP 0x403c4a */
}
void fn_00a76088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76088u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76088 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7608bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a7608b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7608eu, 5u, 0xff98c59be9ull, 0x0ull);
    c->eip = 0xa7608eu; recomp_jump(c, 0x40262eu); return;  /* 00a7608e JMP 0x40262e */
}
void fn_00a76093(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76093u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76093 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76096u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a76096 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a76099u, 5u, 0xff98d2f6e9ull, 0x0ull);
    c->eip = 0xa76099u; recomp_jump(c, 0x403394u); return;  /* 00a76099 JMP 0x403394 */
}
void fn_00a7609e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7609eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7609e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a760a1u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a760a1 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00a760a4u, 5u, 0xff98d2ebe9ull, 0x0ull);
    c->eip = 0xa760a4u; recomp_jump(c, 0x403394u); return;  /* 00a760a4 JMP 0x403394 */
}
void fn_00a760a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a760a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a760acu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a760ac ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a760afu, 5u, 0xff98d2e0e9ull, 0x0ull);
    c->eip = 0xa760afu; recomp_jump(c, 0x403394u); return;  /* 00a760af JMP 0x403394 */
}
void fn_00a760b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a760b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a760b7u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a760b7 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x00a760bau, 5u, 0xff98d2d5e9ull, 0x0ull);
    c->eip = 0xa760bau; recomp_jump(c, 0x403394u); return;  /* 00a760ba JMP 0x403394 */
}
void fn_00a760cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a760cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a760cfu, 5u, 0xff99e66fe9ull, 0x0ull);
    c->eip = 0xa760cfu; recomp_jump(c, 0x414743u); return;  /* 00a760cf JMP 0x414743 */
}
void fn_00a760d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a760d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a760d7u, 5u, 0xff98c582e9ull, 0x0ull);
    c->eip = 0xa760d7u; recomp_jump(c, 0x40265eu); return;  /* 00a760d7 JMP 0x40265e */
}
void fn_00a760dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760dcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a760dc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a760dfu, 5u, 0xff98d83fe9ull, 0x0ull);
    c->eip = 0xa760dfu; recomp_jump(c, 0x403923u); return;  /* 00a760df JMP 0x403923 */
}
void fn_00a760e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760e4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a760e4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a760eau, 5u, 0xff98d834e9ull, 0x0ull);
    c->eip = 0xa760eau; recomp_jump(c, 0x403923u); return;  /* 00a760ea JMP 0x403923 */
}
void fn_00a760ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760efu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a760ef MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a760f2u, 5u, 0xff98d29de9ull, 0x0ull);
    c->eip = 0xa760f2u; recomp_jump(c, 0x403394u); return;  /* 00a760f2 JMP 0x403394 */
}
void fn_00a760f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a760f7u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a760f7 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a760fdu, 5u, 0xff98d821e9ull, 0x0ull);
    c->eip = 0xa760fdu; recomp_jump(c, 0x403923u); return;  /* 00a760fd JMP 0x403923 */
}
void fn_00a76102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76102u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a76102 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76105u, 5u, 0xff98c524e9ull, 0x0ull);
    c->eip = 0xa76105u; recomp_jump(c, 0x40262eu); return;  /* 00a76105 JMP 0x40262e */
}
void fn_00a7610a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7610au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7610a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7610du, 5u, 0xff98d282e9ull, 0x0ull);
    c->eip = 0xa7610du; recomp_jump(c, 0x403394u); return;  /* 00a7610d JMP 0x403394 */
}
void fn_00a76112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76112u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a76112 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a76118u, 5u, 0xff98d806e9ull, 0x0ull);
    c->eip = 0xa76118u; recomp_jump(c, 0x403923u); return;  /* 00a76118 JMP 0x403923 */
}
void fn_00a7611d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7611du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7611d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a76120u, 5u, 0xff98c509e9ull, 0x0ull);
    c->eip = 0xa76120u; recomp_jump(c, 0x40262eu); return;  /* 00a76120 JMP 0x40262e */
}
void fn_00a76125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76125u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76125 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76128u, 5u, 0xff98d267e9ull, 0x0ull);
    c->eip = 0xa76128u; recomp_jump(c, 0x403394u); return;  /* 00a76128 JMP 0x403394 */
}
void fn_00a7612d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7612du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7612d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76130u, 5u, 0xff98d7eee9ull, 0x0ull);
    c->eip = 0xa76130u; recomp_jump(c, 0x403923u); return;  /* 00a76130 JMP 0x403923 */
}
void fn_00a76135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76135u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76135 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76138u, 5u, 0xff98d257e9ull, 0x0ull);
    c->eip = 0xa76138u; recomp_jump(c, 0x403394u); return;  /* 00a76138 JMP 0x403394 */
}
void fn_00a7613d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7613du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7613d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76140u, 5u, 0xff98d7dee9ull, 0x0ull);
    c->eip = 0xa76140u; recomp_jump(c, 0x403923u); return;  /* 00a76140 JMP 0x403923 */
}
void fn_00a76145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76145u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76145 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76148u, 5u, 0xff98d247e9ull, 0x0ull);
    c->eip = 0xa76148u; recomp_jump(c, 0x403394u); return;  /* 00a76148 JMP 0x403394 */
}
void fn_00a7614d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7614du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7614d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76150u, 5u, 0xff98d7cee9ull, 0x0ull);
    c->eip = 0xa76150u; recomp_jump(c, 0x403923u); return;  /* 00a76150 JMP 0x403923 */
}
void fn_00a76155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76155u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76155 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76158u, 5u, 0xff98d237e9ull, 0x0ull);
    c->eip = 0xa76158u; recomp_jump(c, 0x403394u); return;  /* 00a76158 JMP 0x403394 */
}
void fn_00a7615d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7615du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7615d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76160u, 5u, 0xff98d7bee9ull, 0x0ull);
    c->eip = 0xa76160u; recomp_jump(c, 0x403923u); return;  /* 00a76160 JMP 0x403923 */
}
void fn_00a76165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76165u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76165 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76168u, 5u, 0xff98d227e9ull, 0x0ull);
    c->eip = 0xa76168u; recomp_jump(c, 0x403394u); return;  /* 00a76168 JMP 0x403394 */
}
void fn_00a7616d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7616du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a7616d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a76170u, 5u, 0xff98d7aee9ull, 0x0ull);
    c->eip = 0xa76170u; recomp_jump(c, 0x403923u); return;  /* 00a76170 JMP 0x403923 */
}
void fn_00a76175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76175u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76175 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76178u, 5u, 0xff98d217e9ull, 0x0ull);
    c->eip = 0xa76178u; recomp_jump(c, 0x403394u); return;  /* 00a76178 JMP 0x403394 */
}
void fn_00a7617d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7617du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7617d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76180u, 5u, 0xff98d79ee9ull, 0x0ull);
    c->eip = 0xa76180u; recomp_jump(c, 0x403923u); return;  /* 00a76180 JMP 0x403923 */
}
void fn_00a76185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76185u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76185 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76188u, 5u, 0xff98d207e9ull, 0x0ull);
    c->eip = 0xa76188u; recomp_jump(c, 0x403394u); return;  /* 00a76188 JMP 0x403394 */
}
void fn_00a7618d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7618du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7618d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76190u, 5u, 0xff98d78ee9ull, 0x0ull);
    c->eip = 0xa76190u; recomp_jump(c, 0x403923u); return;  /* 00a76190 JMP 0x403923 */
}
void fn_00a76195(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76195u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a76195 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76198u, 5u, 0xff98d1f7e9ull, 0x0ull);
    c->eip = 0xa76198u; recomp_jump(c, 0x403394u); return;  /* 00a76198 JMP 0x403394 */
}
void fn_00a7619d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7619du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7619d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a761a0u, 5u, 0xff98d77ee9ull, 0x0ull);
    c->eip = 0xa761a0u; recomp_jump(c, 0x403923u); return;  /* 00a761a0 JMP 0x403923 */
}
void fn_00a761a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761a5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a761a5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a761a8u, 5u, 0xff98d1e7e9ull, 0x0ull);
    c->eip = 0xa761a8u; recomp_jump(c, 0x403394u); return;  /* 00a761a8 JMP 0x403394 */
}
void fn_00a761ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761adu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a761ad LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a761b0u, 5u, 0xff98d76ee9ull, 0x0ull);
    c->eip = 0xa761b0u; recomp_jump(c, 0x403923u); return;  /* 00a761b0 JMP 0x403923 */
}
void fn_00a761b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761b5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a761b5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a761b8u, 5u, 0xff98c4a1e9ull, 0x0ull);
    c->eip = 0xa761b8u; recomp_jump(c, 0x40265eu); return;  /* 00a761b8 JMP 0x40265e */
}
void fn_00a761bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761bdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a761bd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a761c0u, 5u, 0xff98d75ee9ull, 0x0ull);
    c->eip = 0xa761c0u; recomp_jump(c, 0x403923u); return;  /* 00a761c0 JMP 0x403923 */
}
void fn_00a761c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761c5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a761c5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a761c8u, 5u, 0xff98d756e9ull, 0x0ull);
    c->eip = 0xa761c8u; recomp_jump(c, 0x403923u); return;  /* 00a761c8 JMP 0x403923 */
}
void fn_00a761cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761cdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a761cd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a761d0u, 5u, 0xff98d1bfe9ull, 0x0ull);
    c->eip = 0xa761d0u; recomp_jump(c, 0x403394u); return;  /* 00a761d0 JMP 0x403394 */
}
void fn_00a761d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761d5u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a761d5 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a761d8u, 5u, 0xff98d746e9ull, 0x0ull);
    c->eip = 0xa761d8u; recomp_jump(c, 0x403923u); return;  /* 00a761d8 JMP 0x403923 */
}
void fn_00a761dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761ddu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a761dd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a761e0u, 5u, 0xff98c449e9ull, 0x0ull);
    c->eip = 0xa761e0u; recomp_jump(c, 0x40262eu); return;  /* 00a761e0 JMP 0x40262e */
}
void fn_00a761e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761e5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a761e5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a761e8u, 5u, 0xff98c471e9ull, 0x0ull);
    c->eip = 0xa761e8u; recomp_jump(c, 0x40265eu); return;  /* 00a761e8 JMP 0x40265e */
}
void fn_00a761ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761edu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a761ed LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a761f0u, 5u, 0xff98d72ee9ull, 0x0ull);
    c->eip = 0xa761f0u; recomp_jump(c, 0x403923u); return;  /* 00a761f0 JMP 0x403923 */
}
void fn_00a761f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761f5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a761f5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a761f8u, 5u, 0xff98d726e9ull, 0x0ull);
    c->eip = 0xa761f8u; recomp_jump(c, 0x403923u); return;  /* 00a761f8 JMP 0x403923 */
}
void fn_00a761fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a761fdu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a761fd MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76200u, 5u, 0xff98d18fe9ull, 0x0ull);
    c->eip = 0xa76200u; recomp_jump(c, 0x403394u); return;  /* 00a76200 JMP 0x403394 */
}
void fn_00a76205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76205u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a76205 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a76208u, 5u, 0xff98d716e9ull, 0x0ull);
    c->eip = 0xa76208u; recomp_jump(c, 0x403923u); return;  /* 00a76208 JMP 0x403923 */
}
void fn_00a7620d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7620du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7620d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76210u, 5u, 0xff98c419e9ull, 0x0ull);
    c->eip = 0xa76210u; recomp_jump(c, 0x40262eu); return;  /* 00a76210 JMP 0x40262e */
}
void fn_00a76220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76220u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76220 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76223u, 5u, 0xff98d16ce9ull, 0x0ull);
    c->eip = 0xa76223u; recomp_jump(c, 0x403394u); return;  /* 00a76223 JMP 0x403394 */
}
void fn_00a76228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76228u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76228 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7622bu, 5u, 0xff99e733e9ull, 0x0ull);
    c->eip = 0xa7622bu; recomp_jump(c, 0x414963u); return;  /* 00a7622b JMP 0x414963 */
}
void fn_00a76230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76230u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a76230 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a76236u, 5u, 0xff98d6e8e9ull, 0x0ull);
    c->eip = 0xa76236u; recomp_jump(c, 0x403923u); return;  /* 00a76236 JMP 0x403923 */
}
void fn_00a7623b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7623bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a7623b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a76241u, 5u, 0xff98d6dde9ull, 0x0ull);
    c->eip = 0xa76241u; recomp_jump(c, 0x403923u); return;  /* 00a76241 JMP 0x403923 */
}
void fn_00a76246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76246u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00a76246 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76249u, 5u, 0xff98d146e9ull, 0x0ull);
    c->eip = 0xa76249u; recomp_jump(c, 0x403394u); return;  /* 00a76249 JMP 0x403394 */
}
void fn_00a7624e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7624eu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a7624e LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a76254u, 5u, 0xff98d6cae9ull, 0x0ull);
    c->eip = 0xa76254u; recomp_jump(c, 0x403923u); return;  /* 00a76254 JMP 0x403923 */
}
void fn_00a76259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76259u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76259 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7625cu, 5u, 0xff98c3cde9ull, 0x0ull);
    c->eip = 0xa7625cu; recomp_jump(c, 0x40262eu); return;  /* 00a7625c JMP 0x40262e */
}
void fn_00a76261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76261u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a76261 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76264u, 5u, 0xff98d12be9ull, 0x0ull);
    c->eip = 0xa76264u; recomp_jump(c, 0x403394u); return;  /* 00a76264 JMP 0x403394 */
}
void fn_00a76269(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76269u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a76269 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a7626fu, 5u, 0xff98d6afe9ull, 0x0ull);
    c->eip = 0xa7626fu; recomp_jump(c, 0x403923u); return;  /* 00a7626f JMP 0x403923 */
}
void fn_00a76274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76274u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a76274 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a76277u, 5u, 0xff98c3a5e9ull, 0x0ull);
    c->eip = 0xa76277u; recomp_jump(c, 0x402621u); return;  /* 00a76277 JMP 0x402621 */
}
void fn_00a7627c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7627cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7627c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7627fu, 5u, 0xff98c3aae9ull, 0x0ull);
    c->eip = 0xa7627fu; recomp_jump(c, 0x40262eu); return;  /* 00a7627f JMP 0x40262e */
}
void fn_00a76284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76284u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a76284 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76287u, 5u, 0xff98d108e9ull, 0x0ull);
    c->eip = 0xa76287u; recomp_jump(c, 0x403394u); return;  /* 00a76287 JMP 0x403394 */
}
void fn_00a7628c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7628cu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a7628c LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a76292u, 5u, 0xff98d68ce9ull, 0x0ull);
    c->eip = 0xa76292u; recomp_jump(c, 0x403923u); return;  /* 00a76292 JMP 0x403923 */
}
void fn_00a76297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76297u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a76297 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7629au, 5u, 0xff99e29ee9ull, 0x0ull);
    c->eip = 0xa7629au; recomp_jump(c, 0x41453du); return;  /* 00a7629a JMP 0x41453d */
}
void fn_00a7629f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7629fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a7629f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a762a2u, 5u, 0xff98d0ede9ull, 0x0ull);
    c->eip = 0xa762a2u; recomp_jump(c, 0x403394u); return;  /* 00a762a2 JMP 0x403394 */
}
void fn_00a762a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762a7u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a762a7 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a762adu, 5u, 0xff98d671e9ull, 0x0ull);
    c->eip = 0xa762adu; recomp_jump(c, 0x403923u); return;  /* 00a762ad JMP 0x403923 */
}
void fn_00a762b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762b2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a762b2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a762b5u, 5u, 0xff99e283e9ull, 0x0ull);
    c->eip = 0xa762b5u; recomp_jump(c, 0x41453du); return;  /* 00a762b5 JMP 0x41453d */
}
void fn_00a762ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a762ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a762bdu, 5u, 0xff98c36ce9ull, 0x0ull);
    c->eip = 0xa762bdu; recomp_jump(c, 0x40262eu); return;  /* 00a762bd JMP 0x40262e */
}
void fn_00a762c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762c2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a762c2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a762c5u, 5u, 0xff98c357e9ull, 0x0ull);
    c->eip = 0xa762c5u; recomp_jump(c, 0x402621u); return;  /* 00a762c5 JMP 0x402621 */
}
void fn_00a762ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762cau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a762ca LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a762cdu, 5u, 0xff98c37fe9ull, 0x0ull);
    c->eip = 0xa762cdu; recomp_jump(c, 0x402651u); return;  /* 00a762cd JMP 0x402651 */
}
void fn_00a762d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762d2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a762d2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a762d5u, 5u, 0xff98d649e9ull, 0x0ull);
    c->eip = 0xa762d5u; recomp_jump(c, 0x403923u); return;  /* 00a762d5 JMP 0x403923 */
}
void fn_00a762da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762dau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a762da LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a762ddu, 5u, 0xff98d0b2e9ull, 0x0ull);
    c->eip = 0xa762ddu; recomp_jump(c, 0x403394u); return;  /* 00a762dd JMP 0x403394 */
}
void fn_00a762e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762e2u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a762e2 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a762e5u, 5u, 0xff98d0aae9ull, 0x0ull);
    c->eip = 0xa762e5u; recomp_jump(c, 0x403394u); return;  /* 00a762e5 JMP 0x403394 */
}
void fn_00a762ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762eau, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a762ea LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a762f0u, 5u, 0xff98d62ee9ull, 0x0ull);
    c->eip = 0xa762f0u; recomp_jump(c, 0x403923u); return;  /* 00a762f0 JMP 0x403923 */
}
void fn_00a762f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762f5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a762f5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a762f8u, 5u, 0xff98c331e9ull, 0x0ull);
    c->eip = 0xa762f8u; recomp_jump(c, 0x40262eu); return;  /* 00a762f8 JMP 0x40262e */
}
void fn_00a762fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a762fdu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a762fd MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a76300u, 5u, 0xff98d08fe9ull, 0x0ull);
    c->eip = 0xa76300u; recomp_jump(c, 0x403394u); return;  /* 00a76300 JMP 0x403394 */
}
void fn_00a76305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76305u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a76305 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a7630bu, 5u, 0xff98d613e9ull, 0x0ull);
    c->eip = 0xa7630bu; recomp_jump(c, 0x403923u); return;  /* 00a7630b JMP 0x403923 */
}
void fn_00a7631c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7631cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7631c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7631fu, 5u, 0xff98c33ae9ull, 0x0ull);
    c->eip = 0xa7631fu; recomp_jump(c, 0x40265eu); return;  /* 00a7631f JMP 0x40265e */
}
void fn_00a76324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76324u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76324 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76327u, 5u, 0xff98c332e9ull, 0x0ull);
    c->eip = 0xa76327u; recomp_jump(c, 0x40265eu); return;  /* 00a76327 JMP 0x40265e */
}
void fn_00a7632c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7632cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7632c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7632fu, 5u, 0xff99e4bde9ull, 0x0ull);
    c->eip = 0xa7632fu; recomp_jump(c, 0x4147f1u); return;  /* 00a7632f JMP 0x4147f1 */
}
void fn_00a76334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76334u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a76334 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76337u, 5u, 0xff98c2d6e8ull, 0x0ull);
    {   /* 00a76337 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7633cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7633cu);
    s3_instruction(c, 0x00a7633cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7633c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7633du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7633d RET */
}
void fn_00a7633e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7633eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7633e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76344u, 5u, 0xff98d5dae9ull, 0x0ull);
    c->eip = 0xa76344u; recomp_jump(c, 0x403923u); return;  /* 00a76344 JMP 0x403923 */
}
void fn_00a76349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76349u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a76349 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a7634fu, 5u, 0xff98d5cfe9ull, 0x0ull);
    c->eip = 0xa7634fu; recomp_jump(c, 0x403923u); return;  /* 00a7634f JMP 0x403923 */
}
void fn_00a76354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76354u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a76354 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76357u, 5u, 0xff98d038e9ull, 0x0ull);
    c->eip = 0xa76357u; recomp_jump(c, 0x403394u); return;  /* 00a76357 JMP 0x403394 */
}
void fn_00a7635c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7635cu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a7635c LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a76362u, 5u, 0xff98d5bce9ull, 0x0ull);
    c->eip = 0xa76362u; recomp_jump(c, 0x403923u); return;  /* 00a76362 JMP 0x403923 */
}
void fn_00a76367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76367u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a76367 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7636au, 5u, 0xff98c2bfe9ull, 0x0ull);
    c->eip = 0xa7636au; recomp_jump(c, 0x40262eu); return;  /* 00a7636a JMP 0x40262e */
}
void fn_00a7636f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7636fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7636f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76372u, 5u, 0xff98d01de9ull, 0x0ull);
    c->eip = 0xa76372u; recomp_jump(c, 0x403394u); return;  /* 00a76372 JMP 0x403394 */
}
void fn_00a76377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76377u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a76377 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a7637du, 5u, 0xff98d5a1e9ull, 0x0ull);
    c->eip = 0xa7637du; recomp_jump(c, 0x403923u); return;  /* 00a7637d JMP 0x403923 */
}
void fn_00a76382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76382u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76382 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76385u, 5u, 0xff98c2a4e9ull, 0x0ull);
    c->eip = 0xa76385u; recomp_jump(c, 0x40262eu); return;  /* 00a76385 JMP 0x40262e */
}
void fn_00a7638a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7638au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a7638a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7638du, 5u, 0xff98d002e9ull, 0x0ull);
    c->eip = 0xa7638du; recomp_jump(c, 0x403394u); return;  /* 00a7638d JMP 0x403394 */
}
void fn_00a76392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76392u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a76392 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a76398u, 5u, 0xff98d586e9ull, 0x0ull);
    c->eip = 0xa76398u; recomp_jump(c, 0x403923u); return;  /* 00a76398 JMP 0x403923 */
}
void fn_00a7639d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7639du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7639d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a763a0u, 5u, 0xff99e44ce9ull, 0x0ull);
    c->eip = 0xa763a0u; recomp_jump(c, 0x4147f1u); return;  /* 00a763a0 JMP 0x4147f1 */
}
void fn_00a763a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763a5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a763a5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a763a8u, 5u, 0xff98d576e9ull, 0x0ull);
    c->eip = 0xa763a8u; recomp_jump(c, 0x403923u); return;  /* 00a763a8 JMP 0x403923 */
}
void fn_00a763ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763adu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a763ad LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a763b0u, 5u, 0xff98c26ce9ull, 0x0ull);
    c->eip = 0xa763b0u; recomp_jump(c, 0x402621u); return;  /* 00a763b0 JMP 0x402621 */
}
void fn_00a763b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763b5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a763b5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a763b8u, 5u, 0xff98c294e9ull, 0x0ull);
    c->eip = 0xa763b8u; recomp_jump(c, 0x402651u); return;  /* 00a763b8 JMP 0x402651 */
}
void fn_00a763bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763bdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a763bd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a763c0u, 5u, 0xff98cfcfe9ull, 0x0ull);
    c->eip = 0xa763c0u; recomp_jump(c, 0x403394u); return;  /* 00a763c0 JMP 0x403394 */
}
void fn_00a763c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763c5u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a763c5 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a763c8u, 5u, 0xff98cfc7e9ull, 0x0ull);
    c->eip = 0xa763c8u; recomp_jump(c, 0x403394u); return;  /* 00a763c8 JMP 0x403394 */
}
void fn_00a763cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763cdu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a763cd LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a763d0u, 5u, 0xff98d54ee9ull, 0x0ull);
    c->eip = 0xa763d0u; recomp_jump(c, 0x403923u); return;  /* 00a763d0 JMP 0x403923 */
}
void fn_00a763d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763d5u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a763d5 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a763dbu, 5u, 0xff98d543e9ull, 0x0ull);
    c->eip = 0xa763dbu; recomp_jump(c, 0x403923u); return;  /* 00a763db JMP 0x403923 */
}
void fn_00a763e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763e0u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a763e0 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a763e3u, 5u, 0xff98cface9ull, 0x0ull);
    c->eip = 0xa763e3u; recomp_jump(c, 0x403394u); return;  /* 00a763e3 JMP 0x403394 */
}
void fn_00a763e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a763e8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a763e8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a763ebu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a763eb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a763eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a763ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a763f0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a763fe; }  /* 00a763f0 JE 0xa763fe */
    s3_instruction(c, 0x00a763f6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a763f6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a763f9u, 5u, 0xff99e3f3e9ull, 0x0ull);
    c->eip = 0xa763f9u; recomp_jump(c, 0x4147f1u); return;  /* 00a763f9 JMP 0x4147f1 */
L_00a763fe: ;
    s3_instruction(c, 0x00a763feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a763fe RET */
}
void fn_00a7640c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7640cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7640c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7640fu, 5u, 0xff98d836e9ull, 0x0ull);
    c->eip = 0xa7640fu; recomp_jump(c, 0x403c4au); return;  /* 00a7640f JMP 0x403c4a */
}
void fn_00a76420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76420u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a76420 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a76423u, 5u, 0xff99e44fe9ull, 0x0ull);
    c->eip = 0xa76423u; recomp_jump(c, 0x414877u); return;  /* 00a76423 JMP 0x414877 */
}
void fn_00a76428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76428u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a76428 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7642bu, 5u, 0xff98c1e2e8ull, 0x0ull);
    {   /* 00a7642b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76430u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76430u);
    s3_instruction(c, 0x00a76430u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76430 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76431u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76431 RET */
}
void fn_00a76432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76432u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76432 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76435u, 5u, 0xff99e43de9ull, 0x0ull);
    c->eip = 0xa76435u; recomp_jump(c, 0x414877u); return;  /* 00a76435 JMP 0x414877 */
}
void fn_00a7643a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7643au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7643a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7643du, 5u, 0xff99e3afe9ull, 0x0ull);
    c->eip = 0xa7643du; recomp_jump(c, 0x4147f1u); return;  /* 00a7643d JMP 0x4147f1 */
}
void fn_00a76442(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76442u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a76442 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76445u, 5u, 0xff98cf4ae9ull, 0x0ull);
    c->eip = 0xa76445u; recomp_jump(c, 0x403394u); return;  /* 00a76445 JMP 0x403394 */
}
void fn_00a7644a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7644au, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a7644a LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a76450u, 5u, 0xff98d4cee9ull, 0x0ull);
    c->eip = 0xa76450u; recomp_jump(c, 0x403923u); return;  /* 00a76450 JMP 0x403923 */
}
void fn_00a76455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76455u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76455 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76458u, 5u, 0xff98c1d1e9ull, 0x0ull);
    c->eip = 0xa76458u; recomp_jump(c, 0x40262eu); return;  /* 00a76458 JMP 0x40262e */
}
void fn_00a7645d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7645du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a7645d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a76463u, 5u, 0xff98d4bbe9ull, 0x0ull);
    c->eip = 0xa76463u; recomp_jump(c, 0x403923u); return;  /* 00a76463 JMP 0x403923 */
}
void fn_00a76468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76468u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a76468 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a7646bu, 5u, 0xff98c1b1e9ull, 0x0ull);
    c->eip = 0xa7646bu; recomp_jump(c, 0x402621u); return;  /* 00a7646b JMP 0x402621 */
}
void fn_00a76470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76470u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76470 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76473u, 5u, 0xff98c1d9e9ull, 0x0ull);
    c->eip = 0xa76473u; recomp_jump(c, 0x402651u); return;  /* 00a76473 JMP 0x402651 */
}
void fn_00a76478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76478u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a76478 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7647bu, 5u, 0xff98cf14e9ull, 0x0ull);
    c->eip = 0xa7647bu; recomp_jump(c, 0x403394u); return;  /* 00a7647b JMP 0x403394 */
}
void fn_00a76480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76483u, 5u, 0xff98cf0ce9ull, 0x0ull);
    c->eip = 0xa76483u; recomp_jump(c, 0x403394u); return;  /* 00a76483 JMP 0x403394 */
}
void fn_00a76488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76488u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a76488 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a7648eu, 5u, 0xff98d490e9ull, 0x0ull);
    c->eip = 0xa7648eu; recomp_jump(c, 0x403923u); return;  /* 00a7648e JMP 0x403923 */
}
void fn_00a76493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76493u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a76493 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a76496u, 5u, 0xff98c186e9ull, 0x0ull);
    c->eip = 0xa76496u; recomp_jump(c, 0x402621u); return;  /* 00a76496 JMP 0x402621 */
}
void fn_00a7649b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7649bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7649b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7649eu, 5u, 0xff99e0c6e9ull, 0x0ull);
    c->eip = 0xa7649eu; recomp_jump(c, 0x414569u); return;  /* 00a7649e JMP 0x414569 */
}
void fn_00a764a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764a3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a764a3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a764a6u, 5u, 0xff98c167e8ull, 0x0ull);
    {   /* 00a764a6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa764abu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a764abu);
    s3_instruction(c, 0x00a764abu, 1u, 0x59ull, 0x0ull);
    {   /* 00a764ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a764acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a764ac RET */
}
void fn_00a764ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764adu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a764ad LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a764b0u, 5u, 0xff98c179e9ull, 0x0ull);
    c->eip = 0xa764b0u; recomp_jump(c, 0x40262eu); return;  /* 00a764b0 JMP 0x40262e */
}
void fn_00a764b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a764b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a764b8u, 5u, 0xff98ced7e9ull, 0x0ull);
    c->eip = 0xa764b8u; recomp_jump(c, 0x403394u); return;  /* 00a764b8 JMP 0x403394 */
}
void fn_00a764bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764bdu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a764bd LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a764c3u, 5u, 0xff98d45be9ull, 0x0ull);
    c->eip = 0xa764c3u; recomp_jump(c, 0x403923u); return;  /* 00a764c3 JMP 0x403923 */
}
void fn_00a764c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a764c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a764cbu, 5u, 0xff98cec4e9ull, 0x0ull);
    c->eip = 0xa764cbu; recomp_jump(c, 0x403394u); return;  /* 00a764cb JMP 0x403394 */
}
void fn_00a764d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764d0u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a764d0 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a764d6u, 5u, 0xff98d448e9ull, 0x0ull);
    c->eip = 0xa764d6u; recomp_jump(c, 0x403923u); return;  /* 00a764d6 JMP 0x403923 */
}
void fn_00a764db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764dbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a764db LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a764deu, 5u, 0xff99e05ae9ull, 0x0ull);
    c->eip = 0xa764deu; recomp_jump(c, 0x41453du); return;  /* 00a764de JMP 0x41453d */
}
void fn_00a764e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a764e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a764e6u, 5u, 0xff98cea9e9ull, 0x0ull);
    c->eip = 0xa764e6u; recomp_jump(c, 0x403394u); return;  /* 00a764e6 JMP 0x403394 */
}
void fn_00a764eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764ebu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a764eb LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a764f1u, 5u, 0xff98d42de9ull, 0x0ull);
    c->eip = 0xa764f1u; recomp_jump(c, 0x403923u); return;  /* 00a764f1 JMP 0x403923 */
}
void fn_00a764f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764f6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a764f6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a764f9u, 5u, 0xff99e03fe9ull, 0x0ull);
    c->eip = 0xa764f9u; recomp_jump(c, 0x41453du); return;  /* 00a764f9 JMP 0x41453d */
}
void fn_00a764fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a764feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a764fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76501u, 5u, 0xff98ce8ee9ull, 0x0ull);
    c->eip = 0xa76501u; recomp_jump(c, 0x403394u); return;  /* 00a76501 JMP 0x403394 */
}
void fn_00a76506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76506u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a76506 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7650cu, 5u, 0xff98d412e9ull, 0x0ull);
    c->eip = 0xa7650cu; recomp_jump(c, 0x403923u); return;  /* 00a7650c JMP 0x403923 */
}
void fn_00a76511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76511u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a76511 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76514u, 5u, 0xff99e024e9ull, 0x0ull);
    c->eip = 0xa76514u; recomp_jump(c, 0x41453du); return;  /* 00a76514 JMP 0x41453d */
}
void fn_00a76519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76519u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a76519 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a7651cu, 5u, 0xff99ea7ce9ull, 0x0ull);
    c->eip = 0xa7651cu; recomp_jump(c, 0x414f9du); return;  /* 00a7651c JMP 0x414f9d */
}
void fn_00a76521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76521u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a76521 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76524u, 5u, 0xff98ce6be9ull, 0x0ull);
    c->eip = 0xa76524u; recomp_jump(c, 0x403394u); return;  /* 00a76524 JMP 0x403394 */
}
void fn_00a76529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76529u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a76529 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a7652fu, 5u, 0xff98d3efe9ull, 0x0ull);
    c->eip = 0xa7652fu; recomp_jump(c, 0x403923u); return;  /* 00a7652f JMP 0x403923 */
}
void fn_00a76540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76543u, 5u, 0xff98d702e9ull, 0x0ull);
    c->eip = 0xa76543u; recomp_jump(c, 0x403c4au); return;  /* 00a76543 JMP 0x403c4a */
}
void fn_00a76554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76554u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76554 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76557u, 5u, 0xff98d6eee9ull, 0x0ull);
    c->eip = 0xa76557u; recomp_jump(c, 0x403c4au); return;  /* 00a76557 JMP 0x403c4a */
}
void fn_00a76568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76568u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a76568 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7656bu, 5u, 0xff98c0eee9ull, 0x0ull);
    c->eip = 0xa7656bu; recomp_jump(c, 0x40265eu); return;  /* 00a7656b JMP 0x40265e */
}
void fn_00a76570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76570u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76570 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76573u, 5u, 0xff98ce1ce9ull, 0x0ull);
    c->eip = 0xa76573u; recomp_jump(c, 0x403394u); return;  /* 00a76573 JMP 0x403394 */
}
void fn_00a76578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76578u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a76578 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7657bu, 5u, 0xff99e33ce9ull, 0x0ull);
    c->eip = 0xa7657bu; recomp_jump(c, 0x4148bcu); return;  /* 00a7657b JMP 0x4148bc */
}
void fn_00a76580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76580u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a76580 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76583u, 5u, 0xff98c08ae8ull, 0x0ull);
    {   /* 00a76583 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76588u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76588u);
    s3_instruction(c, 0x00a76588u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76589u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76589 RET */
}
void fn_00a7658a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7658au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7658a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76590u, 5u, 0xff98d38ee9ull, 0x0ull);
    c->eip = 0xa76590u; recomp_jump(c, 0x403923u); return;  /* 00a76590 JMP 0x403923 */
}
void fn_00a76595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76595u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a76595 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a7659bu, 5u, 0xff98d383e9ull, 0x0ull);
    c->eip = 0xa7659bu; recomp_jump(c, 0x403923u); return;  /* 00a7659b JMP 0x403923 */
}
void fn_00a765a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a765a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a765a3u, 5u, 0xff98cdece9ull, 0x0ull);
    c->eip = 0xa765a3u; recomp_jump(c, 0x403394u); return;  /* 00a765a3 JMP 0x403394 */
}
void fn_00a765a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765a8u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a765a8 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a765aeu, 5u, 0xff98d370e9ull, 0x0ull);
    c->eip = 0xa765aeu; recomp_jump(c, 0x403923u); return;  /* 00a765ae JMP 0x403923 */
}
void fn_00a765b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765b3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a765b3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a765b6u, 5u, 0xff98c073e9ull, 0x0ull);
    c->eip = 0xa765b6u; recomp_jump(c, 0x40262eu); return;  /* 00a765b6 JMP 0x40262e */
}
void fn_00a765bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765bbu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a765bb MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a765beu, 5u, 0xff98cdd1e9ull, 0x0ull);
    c->eip = 0xa765beu; recomp_jump(c, 0x403394u); return;  /* 00a765be JMP 0x403394 */
}
void fn_00a765c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765c3u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a765c3 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a765c9u, 5u, 0xff98d355e9ull, 0x0ull);
    c->eip = 0xa765c9u; recomp_jump(c, 0x403923u); return;  /* 00a765c9 JMP 0x403923 */
}
void fn_00a765ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765ceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a765ce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a765d1u, 5u, 0xff98c058e9ull, 0x0ull);
    c->eip = 0xa765d1u; recomp_jump(c, 0x40262eu); return;  /* 00a765d1 JMP 0x40262e */
}
void fn_00a765d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765d6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a765d6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a765d9u, 5u, 0xff98cdb6e9ull, 0x0ull);
    c->eip = 0xa765d9u; recomp_jump(c, 0x403394u); return;  /* 00a765d9 JMP 0x403394 */
}
void fn_00a765de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765deu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a765de LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a765e4u, 5u, 0xff98d33ae9ull, 0x0ull);
    c->eip = 0xa765e4u; recomp_jump(c, 0x403923u); return;  /* 00a765e4 JMP 0x403923 */
}
void fn_00a765e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765e9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a765e9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a765ecu, 5u, 0xff99e2cbe9ull, 0x0ull);
    c->eip = 0xa765ecu; recomp_jump(c, 0x4148bcu); return;  /* 00a765ec JMP 0x4148bc */
}
void fn_00a765f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765f1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a765f1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a765f4u, 5u, 0xff98d32ae9ull, 0x0ull);
    c->eip = 0xa765f4u; recomp_jump(c, 0x403923u); return;  /* 00a765f4 JMP 0x403923 */
}
void fn_00a765f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a765f9u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a765f9 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a765fcu, 5u, 0xff98c020e9ull, 0x0ull);
    c->eip = 0xa765fcu; recomp_jump(c, 0x402621u); return;  /* 00a765fc JMP 0x402621 */
}
void fn_00a76601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76601u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76601 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76604u, 5u, 0xff98c048e9ull, 0x0ull);
    c->eip = 0xa76604u; recomp_jump(c, 0x402651u); return;  /* 00a76604 JMP 0x402651 */
}
void fn_00a76609(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76609u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a76609 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7660cu, 5u, 0xff98cd83e9ull, 0x0ull);
    c->eip = 0xa7660cu; recomp_jump(c, 0x403394u); return;  /* 00a7660c JMP 0x403394 */
}
void fn_00a76611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76611u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a76611 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76614u, 5u, 0xff98cd7be9ull, 0x0ull);
    c->eip = 0xa76614u; recomp_jump(c, 0x403394u); return;  /* 00a76614 JMP 0x403394 */
}
void fn_00a76619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76619u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a76619 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7661cu, 5u, 0xff98d302e9ull, 0x0ull);
    c->eip = 0xa7661cu; recomp_jump(c, 0x403923u); return;  /* 00a7661c JMP 0x403923 */
}
void fn_00a76621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76621u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a76621 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a76627u, 5u, 0xff98d2f7e9ull, 0x0ull);
    c->eip = 0xa76627u; recomp_jump(c, 0x403923u); return;  /* 00a76627 JMP 0x403923 */
}
void fn_00a7662c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7662cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a7662c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7662fu, 5u, 0xff98cd60e9ull, 0x0ull);
    c->eip = 0xa7662fu; recomp_jump(c, 0x403394u); return;  /* 00a7662f JMP 0x403394 */
}
void fn_00a76634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76634u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a76634 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a76637u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a76637 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7663au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7663a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7663cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7664a; }  /* 00a7663c JE 0xa7664a */
    s3_instruction(c, 0x00a76642u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76642 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76645u, 5u, 0xff99e272e9ull, 0x0ull);
    c->eip = 0xa76645u; recomp_jump(c, 0x4148bcu); return;  /* 00a76645 JMP 0x4148bc */
L_00a7664a: ;
    s3_instruction(c, 0x00a7664au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7664a RET */
}
void fn_00a76658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7665bu, 5u, 0xff98d5eae9ull, 0x0ull);
    c->eip = 0xa7665bu; recomp_jump(c, 0x403c4au); return;  /* 00a7665b JMP 0x403c4a */
}
void fn_00a7666c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7666cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7666c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a7666fu, 5u, 0xff99e2cee9ull, 0x0ull);
    c->eip = 0xa7666fu; recomp_jump(c, 0x414942u); return;  /* 00a7666f JMP 0x414942 */
}
void fn_00a76674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76674u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a76674 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76677u, 5u, 0xff98bf96e8ull, 0x0ull);
    {   /* 00a76677 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7667cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7667cu);
    s3_instruction(c, 0x00a7667cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7667c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7667du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7667d RET */
}
void fn_00a7667e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7667eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7667e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a76681u, 5u, 0xff99e2bce9ull, 0x0ull);
    c->eip = 0xa76681u; recomp_jump(c, 0x414942u); return;  /* 00a76681 JMP 0x414942 */
}
void fn_00a76686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76686u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a76686 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a76689u, 5u, 0xff99e22ee9ull, 0x0ull);
    c->eip = 0xa76689u; recomp_jump(c, 0x4148bcu); return;  /* 00a76689 JMP 0x4148bc */
}
void fn_00a7668e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7668eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7668e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76691u, 5u, 0xff98ccfee9ull, 0x0ull);
    c->eip = 0xa76691u; recomp_jump(c, 0x403394u); return;  /* 00a76691 JMP 0x403394 */
}
void fn_00a76696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76696u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a76696 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a7669cu, 5u, 0xff98d282e9ull, 0x0ull);
    c->eip = 0xa7669cu; recomp_jump(c, 0x403923u); return;  /* 00a7669c JMP 0x403923 */
}
void fn_00a766a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766a1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a766a1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a766a4u, 5u, 0xff98bf85e9ull, 0x0ull);
    c->eip = 0xa766a4u; recomp_jump(c, 0x40262eu); return;  /* 00a766a4 JMP 0x40262e */
}
void fn_00a766a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766a9u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a766a9 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a766afu, 5u, 0xff98d26fe9ull, 0x0ull);
    c->eip = 0xa766afu; recomp_jump(c, 0x403923u); return;  /* 00a766af JMP 0x403923 */
}
void fn_00a766b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766b4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a766b4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a766b7u, 5u, 0xff98bf65e9ull, 0x0ull);
    c->eip = 0xa766b7u; recomp_jump(c, 0x402621u); return;  /* 00a766b7 JMP 0x402621 */
}
void fn_00a766bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766bcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a766bc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a766bfu, 5u, 0xff98bf8de9ull, 0x0ull);
    c->eip = 0xa766bfu; recomp_jump(c, 0x402651u); return;  /* 00a766bf JMP 0x402651 */
}
void fn_00a766c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766c4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a766c4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a766c7u, 5u, 0xff98ccc8e9ull, 0x0ull);
    c->eip = 0xa766c7u; recomp_jump(c, 0x403394u); return;  /* 00a766c7 JMP 0x403394 */
}
void fn_00a766cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a766cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a766cfu, 5u, 0xff98ccc0e9ull, 0x0ull);
    c->eip = 0xa766cfu; recomp_jump(c, 0x403394u); return;  /* 00a766cf JMP 0x403394 */
}
void fn_00a766d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766d4u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a766d4 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a766dau, 5u, 0xff98d244e9ull, 0x0ull);
    c->eip = 0xa766dau; recomp_jump(c, 0x403923u); return;  /* 00a766da JMP 0x403923 */
}
void fn_00a766df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766dfu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a766df LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a766e5u, 5u, 0xff98bf37e9ull, 0x0ull);
    c->eip = 0xa766e5u; recomp_jump(c, 0x402621u); return;  /* 00a766e5 JMP 0x402621 */
}
void fn_00a766ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a766ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a766edu, 5u, 0xff99de77e9ull, 0x0ull);
    c->eip = 0xa766edu; recomp_jump(c, 0x414569u); return;  /* 00a766ed JMP 0x414569 */
}
void fn_00a766f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766f2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a766f2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a766f5u, 5u, 0xff98bf18e8ull, 0x0ull);
    {   /* 00a766f5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa766fau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a766fau);
    s3_instruction(c, 0x00a766fau, 1u, 0x59ull, 0x0ull);
    {   /* 00a766fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a766fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a766fb RET */
}
void fn_00a766fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a766fcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a766fc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a766ffu, 5u, 0xff98bf2ae9ull, 0x0ull);
    c->eip = 0xa766ffu; recomp_jump(c, 0x40262eu); return;  /* 00a766ff JMP 0x40262e */
}
void fn_00a76704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76704u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76704 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76707u, 5u, 0xff98cc88e9ull, 0x0ull);
    c->eip = 0xa76707u; recomp_jump(c, 0x403394u); return;  /* 00a76707 JMP 0x403394 */
}
void fn_00a7670c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7670cu, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a7670c LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a76712u, 5u, 0xff98d20ce9ull, 0x0ull);
    c->eip = 0xa76712u; recomp_jump(c, 0x403923u); return;  /* 00a76712 JMP 0x403923 */
}
void fn_00a76717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76717u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76717 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7671au, 5u, 0xff98cc75e9ull, 0x0ull);
    c->eip = 0xa7671au; recomp_jump(c, 0x403394u); return;  /* 00a7671a JMP 0x403394 */
}
void fn_00a7671f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7671fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7671f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a76722u, 5u, 0xff98bf07e9ull, 0x0ull);
    c->eip = 0xa76722u; recomp_jump(c, 0x40262eu); return;  /* 00a76722 JMP 0x40262e */
}
void fn_00a76727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76727u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a76727 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a7672du, 5u, 0xff98d1f1e9ull, 0x0ull);
    c->eip = 0xa7672du; recomp_jump(c, 0x403923u); return;  /* 00a7672d JMP 0x403923 */
}
void fn_00a76732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76732u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76732 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76735u, 5u, 0xff98cc5ae9ull, 0x0ull);
    c->eip = 0xa76735u; recomp_jump(c, 0x403394u); return;  /* 00a76735 JMP 0x403394 */
}
void fn_00a7673a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7673au, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a7673a LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a76740u, 5u, 0xff98bee9e9ull, 0x0ull);
    c->eip = 0xa76740u; recomp_jump(c, 0x40262eu); return;  /* 00a76740 JMP 0x40262e */
}
void fn_00a76745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76745u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a76745 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a7674bu, 5u, 0xff98d1d3e9ull, 0x0ull);
    c->eip = 0xa7674bu; recomp_jump(c, 0x403923u); return;  /* 00a7674b JMP 0x403923 */
}
void fn_00a76750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76750u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76750 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76753u, 5u, 0xff98cc3ce9ull, 0x0ull);
    c->eip = 0xa76753u; recomp_jump(c, 0x403394u); return;  /* 00a76753 JMP 0x403394 */
}
void fn_00a76758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76758u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a76758 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a7675eu, 5u, 0xff98d1c0e9ull, 0x0ull);
    c->eip = 0xa7675eu; recomp_jump(c, 0x403923u); return;  /* 00a7675e JMP 0x403923 */
}
void fn_00a76763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76763u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a76763 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76766u, 5u, 0xff99ddd2e9ull, 0x0ull);
    c->eip = 0xa76766u; recomp_jump(c, 0x41453du); return;  /* 00a76766 JMP 0x41453d */
}
void fn_00a7676b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7676bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7676b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7676eu, 5u, 0xff98cc21e9ull, 0x0ull);
    c->eip = 0xa7676eu; recomp_jump(c, 0x403394u); return;  /* 00a7676e JMP 0x403394 */
}
void fn_00a76773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76773u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a76773 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a76779u, 5u, 0xff98d1a5e9ull, 0x0ull);
    c->eip = 0xa76779u; recomp_jump(c, 0x403923u); return;  /* 00a76779 JMP 0x403923 */
}
void fn_00a7677e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7677eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7677e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76781u, 5u, 0xff99ddb7e9ull, 0x0ull);
    c->eip = 0xa76781u; recomp_jump(c, 0x41453du); return;  /* 00a76781 JMP 0x41453d */
}
void fn_00a76786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76786u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76786 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76789u, 5u, 0xff98cc06e9ull, 0x0ull);
    c->eip = 0xa76789u; recomp_jump(c, 0x403394u); return;  /* 00a76789 JMP 0x403394 */
}
void fn_00a7678e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7678eu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a7678e LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a76794u, 5u, 0xff98d18ae9ull, 0x0ull);
    c->eip = 0xa76794u; recomp_jump(c, 0x403923u); return;  /* 00a76794 JMP 0x403923 */
}
void fn_00a76799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76799u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a76799 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a7679cu, 5u, 0xff98be8de9ull, 0x0ull);
    c->eip = 0xa7679cu; recomp_jump(c, 0x40262eu); return;  /* 00a7679c JMP 0x40262e */
}
void fn_00a767a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a767a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a767a4u, 5u, 0xff98cbebe9ull, 0x0ull);
    c->eip = 0xa767a4u; recomp_jump(c, 0x403394u); return;  /* 00a767a4 JMP 0x403394 */
}
void fn_00a767a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767a9u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a767a9 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a767afu, 5u, 0xff98d16fe9ull, 0x0ull);
    c->eip = 0xa767afu; recomp_jump(c, 0x403923u); return;  /* 00a767af JMP 0x403923 */
}
void fn_00a767b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a767b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a767b7u, 5u, 0xff98be72e9ull, 0x0ull);
    c->eip = 0xa767b7u; recomp_jump(c, 0x40262eu); return;  /* 00a767b7 JMP 0x40262e */
}
void fn_00a767bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a767bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a767bfu, 5u, 0xff98cbd0e9ull, 0x0ull);
    c->eip = 0xa767bfu; recomp_jump(c, 0x403394u); return;  /* 00a767bf JMP 0x403394 */
}
void fn_00a767c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767c4u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a767c4 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a767cau, 5u, 0xff98d154e9ull, 0x0ull);
    c->eip = 0xa767cau; recomp_jump(c, 0x403923u); return;  /* 00a767ca JMP 0x403923 */
}
void fn_00a767cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767cfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a767cf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a767d2u, 5u, 0xff99dd66e9ull, 0x0ull);
    c->eip = 0xa767d2u; recomp_jump(c, 0x41453du); return;  /* 00a767d2 JMP 0x41453d */
}
void fn_00a767d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a767d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a767dau, 5u, 0xff98cbb5e9ull, 0x0ull);
    c->eip = 0xa767dau; recomp_jump(c, 0x403394u); return;  /* 00a767da JMP 0x403394 */
}
void fn_00a767df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767dfu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a767df LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a767e5u, 5u, 0xff98d139e9ull, 0x0ull);
    c->eip = 0xa767e5u; recomp_jump(c, 0x403923u); return;  /* 00a767e5 JMP 0x403923 */
}
void fn_00a767ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767eau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a767ea LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a767edu, 5u, 0xff99dd4be9ull, 0x0ull);
    c->eip = 0xa767edu; recomp_jump(c, 0x41453du); return;  /* 00a767ed JMP 0x41453d */
}
void fn_00a767f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767f2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a767f2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a767f5u, 5u, 0xff98cb9ae9ull, 0x0ull);
    c->eip = 0xa767f5u; recomp_jump(c, 0x403394u); return;  /* 00a767f5 JMP 0x403394 */
}
void fn_00a767fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a767fau, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a767fa LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a76800u, 5u, 0xff98d11ee9ull, 0x0ull);
    c->eip = 0xa76800u; recomp_jump(c, 0x403923u); return;  /* 00a76800 JMP 0x403923 */
}
void fn_00a76805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76805u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76805 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76808u, 5u, 0xff99dd30e9ull, 0x0ull);
    c->eip = 0xa76808u; recomp_jump(c, 0x41453du); return;  /* 00a76808 JMP 0x41453d */
}
void fn_00a7680d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7680du, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a7680d LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a76813u, 5u, 0xff99e79be9ull, 0x0ull);
    c->eip = 0xa76813u; recomp_jump(c, 0x414fb3u); return;  /* 00a76813 JMP 0x414fb3 */
}
void fn_00a76818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76818u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76818 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7681bu, 5u, 0xff98cb74e9ull, 0x0ull);
    c->eip = 0xa7681bu; recomp_jump(c, 0x403394u); return;  /* 00a7681b JMP 0x403394 */
}
void fn_00a76820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76820u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a76820 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a76826u, 5u, 0xff98d0f8e9ull, 0x0ull);
    c->eip = 0xa76826u; recomp_jump(c, 0x403923u); return;  /* 00a76826 JMP 0x403923 */
}
void fn_00a76838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7683bu, 5u, 0xff98d40ae9ull, 0x0ull);
    c->eip = 0xa7683bu; recomp_jump(c, 0x403c4au); return;  /* 00a7683b JMP 0x403c4a */
}
void fn_00a7684c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7684cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7684c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7684fu, 5u, 0xff98d3f6e9ull, 0x0ull);
    c->eip = 0xa7684fu; recomp_jump(c, 0x403c4au); return;  /* 00a7684f JMP 0x403c4a */
}
void fn_00a76854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76854u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76854 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76857u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a76857 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a7685au, 5u, 0xff99dd0ae9ull, 0x0ull);
    c->eip = 0xa7685au; recomp_jump(c, 0x414569u); return;  /* 00a7685a JMP 0x414569 */
}
void fn_00a7686c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7686cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7686c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7686fu, 5u, 0xff98bdeae9ull, 0x0ull);
    c->eip = 0xa7686fu; recomp_jump(c, 0x40265eu); return;  /* 00a7686f JMP 0x40265e */
}
void fn_00a76874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76874u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76874 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76877u, 5u, 0xff98cb18e9ull, 0x0ull);
    c->eip = 0xa76877u; recomp_jump(c, 0x403394u); return;  /* 00a76877 JMP 0x403394 */
}
void fn_00a7687c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7687cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7687c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7687fu, 5u, 0xff99e124e9ull, 0x0ull);
    c->eip = 0xa7687fu; recomp_jump(c, 0x4149a8u); return;  /* 00a7687f JMP 0x4149a8 */
}
void fn_00a76884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76884u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a76884 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76887u, 5u, 0xff98bd86e8ull, 0x0ull);
    {   /* 00a76887 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7688cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7688cu);
    s3_instruction(c, 0x00a7688cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a7688c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7688du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7688d RET */
}
void fn_00a7688e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7688eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a7688e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76894u, 5u, 0xff98d08ae9ull, 0x0ull);
    c->eip = 0xa76894u; recomp_jump(c, 0x403923u); return;  /* 00a76894 JMP 0x403923 */
}
void fn_00a76899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76899u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a76899 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a7689fu, 5u, 0xff98d07fe9ull, 0x0ull);
    c->eip = 0xa7689fu; recomp_jump(c, 0x403923u); return;  /* 00a7689f JMP 0x403923 */
}
void fn_00a768a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768a4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a768a4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a768a7u, 5u, 0xff98cae8e9ull, 0x0ull);
    c->eip = 0xa768a7u; recomp_jump(c, 0x403394u); return;  /* 00a768a7 JMP 0x403394 */
}
void fn_00a768ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768acu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a768ac LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a768b2u, 5u, 0xff98d06ce9ull, 0x0ull);
    c->eip = 0xa768b2u; recomp_jump(c, 0x403923u); return;  /* 00a768b2 JMP 0x403923 */
}
void fn_00a768b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768b7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a768b7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a768bau, 5u, 0xff98bd6fe9ull, 0x0ull);
    c->eip = 0xa768bau; recomp_jump(c, 0x40262eu); return;  /* 00a768ba JMP 0x40262e */
}
void fn_00a768bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768bfu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a768bf MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a768c2u, 5u, 0xff98cacde9ull, 0x0ull);
    c->eip = 0xa768c2u; recomp_jump(c, 0x403394u); return;  /* 00a768c2 JMP 0x403394 */
}
void fn_00a768c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768c7u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a768c7 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a768cdu, 5u, 0xff98d051e9ull, 0x0ull);
    c->eip = 0xa768cdu; recomp_jump(c, 0x403923u); return;  /* 00a768cd JMP 0x403923 */
}
void fn_00a768d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768d2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a768d2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a768d5u, 5u, 0xff98bd54e9ull, 0x0ull);
    c->eip = 0xa768d5u; recomp_jump(c, 0x40262eu); return;  /* 00a768d5 JMP 0x40262e */
}
void fn_00a768da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768dau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a768da MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a768ddu, 5u, 0xff98cab2e9ull, 0x0ull);
    c->eip = 0xa768ddu; recomp_jump(c, 0x403394u); return;  /* 00a768dd JMP 0x403394 */
}
void fn_00a768e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768e2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a768e2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a768e8u, 5u, 0xff98d036e9ull, 0x0ull);
    c->eip = 0xa768e8u; recomp_jump(c, 0x403923u); return;  /* 00a768e8 JMP 0x403923 */
}
void fn_00a768ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768edu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a768ed LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a768f0u, 5u, 0xff99e0b3e9ull, 0x0ull);
    c->eip = 0xa768f0u; recomp_jump(c, 0x4149a8u); return;  /* 00a768f0 JMP 0x4149a8 */
}
void fn_00a768f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768f5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a768f5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a768f8u, 5u, 0xff98d026e9ull, 0x0ull);
    c->eip = 0xa768f8u; recomp_jump(c, 0x403923u); return;  /* 00a768f8 JMP 0x403923 */
}
void fn_00a768fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a768fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a768fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76900u, 5u, 0xff98bd1ce9ull, 0x0ull);
    c->eip = 0xa76900u; recomp_jump(c, 0x402621u); return;  /* 00a76900 JMP 0x402621 */
}
void fn_00a76905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76905u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76905 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76908u, 5u, 0xff98bd44e9ull, 0x0ull);
    c->eip = 0xa76908u; recomp_jump(c, 0x402651u); return;  /* 00a76908 JMP 0x402651 */
}
void fn_00a7690d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7690du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7690d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a76910u, 5u, 0xff98ca7fe9ull, 0x0ull);
    c->eip = 0xa76910u; recomp_jump(c, 0x403394u); return;  /* 00a76910 JMP 0x403394 */
}
void fn_00a76915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76915u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a76915 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76918u, 5u, 0xff98ca77e9ull, 0x0ull);
    c->eip = 0xa76918u; recomp_jump(c, 0x403394u); return;  /* 00a76918 JMP 0x403394 */
}
void fn_00a7691d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7691du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a7691d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a76920u, 5u, 0xff98cffee9ull, 0x0ull);
    c->eip = 0xa76920u; recomp_jump(c, 0x403923u); return;  /* 00a76920 JMP 0x403923 */
}
void fn_00a76925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76925u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a76925 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a7692bu, 5u, 0xff98cff3e9ull, 0x0ull);
    c->eip = 0xa7692bu; recomp_jump(c, 0x403923u); return;  /* 00a7692b JMP 0x403923 */
}
void fn_00a76930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76930u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a76930 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76933u, 5u, 0xff98ca5ce9ull, 0x0ull);
    c->eip = 0xa76933u; recomp_jump(c, 0x403394u); return;  /* 00a76933 JMP 0x403394 */
}
void fn_00a76938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76938u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a76938 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7693bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a7693b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7693eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7693e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76940u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a7694e; }  /* 00a76940 JE 0xa7694e */
    s3_instruction(c, 0x00a76946u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76946 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76949u, 5u, 0xff99e05ae9ull, 0x0ull);
    c->eip = 0xa76949u; recomp_jump(c, 0x4149a8u); return;  /* 00a76949 JMP 0x4149a8 */
L_00a7694e: ;
    s3_instruction(c, 0x00a7694eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7694e RET */
}
void fn_00a7695c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7695cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7695c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7695fu, 5u, 0xff98d2e6e9ull, 0x0ull);
    c->eip = 0xa7695fu; recomp_jump(c, 0x403c4au); return;  /* 00a7695f JMP 0x403c4a */
}
void fn_00a76970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76970u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a76970 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76973u, 5u, 0xff99e0b6e9ull, 0x0ull);
    c->eip = 0xa76973u; recomp_jump(c, 0x414a2eu); return;  /* 00a76973 JMP 0x414a2e */
}
void fn_00a76978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76978u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00a76978 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7697bu, 5u, 0xff98bc92e8ull, 0x0ull);
    {   /* 00a7697b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76980u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76980u);
    s3_instruction(c, 0x00a76980u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76980 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76981u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76981 RET */
}
void fn_00a76982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76982u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a76982 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76985u, 5u, 0xff99e0a4e9ull, 0x0ull);
    c->eip = 0xa76985u; recomp_jump(c, 0x414a2eu); return;  /* 00a76985 JMP 0x414a2e */
}
void fn_00a7698a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7698au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a7698a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a7698du, 5u, 0xff99e016e9ull, 0x0ull);
    c->eip = 0xa7698du; recomp_jump(c, 0x4149a8u); return;  /* 00a7698d JMP 0x4149a8 */
}
void fn_00a76992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76992u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76992 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76995u, 5u, 0xff98bc94e9ull, 0x0ull);
    c->eip = 0xa76995u; recomp_jump(c, 0x40262eu); return;  /* 00a76995 JMP 0x40262e */
}
void fn_00a7699a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7699au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7699a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7699du, 5u, 0xff98c9f2e9ull, 0x0ull);
    c->eip = 0xa7699du; recomp_jump(c, 0x403394u); return;  /* 00a7699d JMP 0x403394 */
}
void fn_00a769a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769a2u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a769a2 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a769a5u, 5u, 0xff98c9eae9ull, 0x0ull);
    c->eip = 0xa769a5u; recomp_jump(c, 0x403394u); return;  /* 00a769a5 JMP 0x403394 */
}
void fn_00a769aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769aau, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a769aa LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a769b0u, 5u, 0xff98cf6ee9ull, 0x0ull);
    c->eip = 0xa769b0u; recomp_jump(c, 0x403923u); return;  /* 00a769b0 JMP 0x403923 */
}
void fn_00a769b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769b5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a769b5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a769b8u, 5u, 0xff98bc71e9ull, 0x0ull);
    c->eip = 0xa769b8u; recomp_jump(c, 0x40262eu); return;  /* 00a769b8 JMP 0x40262e */
}
void fn_00a769bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769bdu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a769bd LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a769c3u, 5u, 0xff98cf5be9ull, 0x0ull);
    c->eip = 0xa769c3u; recomp_jump(c, 0x403923u); return;  /* 00a769c3 JMP 0x403923 */
}
void fn_00a769c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769c8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a769c8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a769cbu, 5u, 0xff98bc51e9ull, 0x0ull);
    c->eip = 0xa769cbu; recomp_jump(c, 0x402621u); return;  /* 00a769cb JMP 0x402621 */
}
void fn_00a769d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769d0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a769d0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a769d3u, 5u, 0xff98bc79e9ull, 0x0ull);
    c->eip = 0xa769d3u; recomp_jump(c, 0x402651u); return;  /* 00a769d3 JMP 0x402651 */
}
void fn_00a769d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a769d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a769dbu, 5u, 0xff98c9b4e9ull, 0x0ull);
    c->eip = 0xa769dbu; recomp_jump(c, 0x403394u); return;  /* 00a769db JMP 0x403394 */
}
void fn_00a769e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769e0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a769e0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a769e3u, 5u, 0xff98c9ace9ull, 0x0ull);
    c->eip = 0xa769e3u; recomp_jump(c, 0x403394u); return;  /* 00a769e3 JMP 0x403394 */
}
void fn_00a769e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769e8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a769e8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a769ebu, 5u, 0xff98cf33e9ull, 0x0ull);
    c->eip = 0xa769ebu; recomp_jump(c, 0x403923u); return;  /* 00a769eb JMP 0x403923 */
}
void fn_00a769f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769f0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a769f0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a769f3u, 5u, 0xff98bc29e9ull, 0x0ull);
    c->eip = 0xa769f3u; recomp_jump(c, 0x402621u); return;  /* 00a769f3 JMP 0x402621 */
}
void fn_00a769f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a769f8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a769f8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a769fbu, 5u, 0xff99db69e9ull, 0x0ull);
    c->eip = 0xa769fbu; recomp_jump(c, 0x414569u); return;  /* 00a769fb JMP 0x414569 */
}
void fn_00a76a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a00u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a76a00 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76a03u, 5u, 0xff98bc0ae8ull, 0x0ull);
    {   /* 00a76a03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76a08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76a08u);
    s3_instruction(c, 0x00a76a08u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76a08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76a09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76a09 RET */
}
void fn_00a76a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a0au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a76a0a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76a0du, 5u, 0xff98c982e9ull, 0x0ull);
    c->eip = 0xa76a0du; recomp_jump(c, 0x403394u); return;  /* 00a76a0d JMP 0x403394 */
}
void fn_00a76a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a12u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76a12 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a76a15u, 5u, 0xff98bc14e9ull, 0x0ull);
    c->eip = 0xa76a15u; recomp_jump(c, 0x40262eu); return;  /* 00a76a15 JMP 0x40262e */
}
void fn_00a76a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a1au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a76a1a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a76a1du, 5u, 0xff98cf01e9ull, 0x0ull);
    c->eip = 0xa76a1du; recomp_jump(c, 0x403923u); return;  /* 00a76a1d JMP 0x403923 */
}
void fn_00a76a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a22u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a76a22 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76a25u, 5u, 0xff99e59fe9ull, 0x0ull);
    c->eip = 0xa76a25u; recomp_jump(c, 0x414fc9u); return;  /* 00a76a25 JMP 0x414fc9 */
}
void fn_00a76a2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a2au, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a76a2a MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a76a2du, 5u, 0xff98c962e9ull, 0x0ull);
    c->eip = 0xa76a2du; recomp_jump(c, 0x403394u); return;  /* 00a76a2d JMP 0x403394 */
}
void fn_00a76a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a32u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a76a32 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a76a35u, 5u, 0xff98cee9e9ull, 0x0ull);
    c->eip = 0xa76a35u; recomp_jump(c, 0x403923u); return;  /* 00a76a35 JMP 0x403923 */
}
void fn_00a76a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76a44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76a47u, 5u, 0xff98d1fee9ull, 0x0ull);
    c->eip = 0xa76a47u; recomp_jump(c, 0x403c4au); return;  /* 00a76a47 JMP 0x403c4a */
}
void fn_00a76a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76a58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76a5bu, 5u, 0xff98d1eae9ull, 0x0ull);
    c->eip = 0xa76a5bu; recomp_jump(c, 0x403c4au); return;  /* 00a76a5b JMP 0x403c4a */
}
void fn_00a76a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a6cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a76a6c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a76a6fu, 5u, 0xff98c920e9ull, 0x0ull);
    c->eip = 0xa76a6fu; recomp_jump(c, 0x403394u); return;  /* 00a76a6f JMP 0x403394 */
}
void fn_00a76a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a76a74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76a77u, 5u, 0xff99e266e9ull, 0x0ull);
    c->eip = 0xa76a77u; recomp_jump(c, 0x414ce2u); return;  /* 00a76a77 JMP 0x414ce2 */
}
void fn_00a76a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a7cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a76a7c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76a7fu, 5u, 0xff98bb8ee8ull, 0x0ull);
    {   /* 00a76a7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76a84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76a84u);
    s3_instruction(c, 0x00a76a84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76a84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76a85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76a85 RET */
}
void fn_00a76a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a86u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a76a86 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a76a89u, 5u, 0xff99dfcce9ull, 0x0ull);
    c->eip = 0xa76a89u; recomp_jump(c, 0x414a5au); return;  /* 00a76a89 JMP 0x414a5a */
}
void fn_00a76a8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a8eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a76a8e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76a91u, 5u, 0xff98c8fee9ull, 0x0ull);
    c->eip = 0xa76a91u; recomp_jump(c, 0x403394u); return;  /* 00a76a91 JMP 0x403394 */
}
void fn_00a76a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76a96u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a76a96 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a76a9cu, 5u, 0xff98ce82e9ull, 0x0ull);
    c->eip = 0xa76a9cu; recomp_jump(c, 0x403923u); return;  /* 00a76a9c JMP 0x403923 */
}
void fn_00a76aa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76aa1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76aa1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76aa4u, 5u, 0xff98bb85e9ull, 0x0ull);
    c->eip = 0xa76aa4u; recomp_jump(c, 0x40262eu); return;  /* 00a76aa4 JMP 0x40262e */
}
void fn_00a76aa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76aa9u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a76aa9 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a76aacu, 5u, 0xff98ce72e9ull, 0x0ull);
    c->eip = 0xa76aacu; recomp_jump(c, 0x403923u); return;  /* 00a76aac JMP 0x403923 */
}
void fn_00a76ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ab1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a76ab1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76ab4u, 5u, 0xff98bb68e9ull, 0x0ull);
    c->eip = 0xa76ab4u; recomp_jump(c, 0x402621u); return;  /* 00a76ab4 JMP 0x402621 */
}
void fn_00a76ab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ab9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a76ab9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76abcu, 5u, 0xff98bb90e9ull, 0x0ull);
    c->eip = 0xa76abcu; recomp_jump(c, 0x402651u); return;  /* 00a76abc JMP 0x402651 */
}
void fn_00a76ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ac1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76ac1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a76ac4u, 5u, 0xff98c8cbe9ull, 0x0ull);
    c->eip = 0xa76ac4u; recomp_jump(c, 0x403394u); return;  /* 00a76ac4 JMP 0x403394 */
}
void fn_00a76ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ac9u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a76ac9 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76accu, 5u, 0xff98c8c3e9ull, 0x0ull);
    c->eip = 0xa76accu; recomp_jump(c, 0x403394u); return;  /* 00a76acc JMP 0x403394 */
}
void fn_00a76ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ad1u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a76ad1 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a76ad7u, 5u, 0xff98ce47e9ull, 0x0ull);
    c->eip = 0xa76ad7u; recomp_jump(c, 0x403923u); return;  /* 00a76ad7 JMP 0x403923 */
}
void fn_00a76adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76adcu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a76adc LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a76ae2u, 5u, 0xff98bb3ae9ull, 0x0ull);
    c->eip = 0xa76ae2u; recomp_jump(c, 0x402621u); return;  /* 00a76ae2 JMP 0x402621 */
}
void fn_00a76ae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ae7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a76ae7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a76aeau, 5u, 0xff99da7ae9ull, 0x0ull);
    c->eip = 0xa76aeau; recomp_jump(c, 0x414569u); return;  /* 00a76aea JMP 0x414569 */
}
void fn_00a76aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76aefu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a76aef LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a76af2u, 5u, 0xff98bb37e9ull, 0x0ull);
    c->eip = 0xa76af2u; recomp_jump(c, 0x40262eu); return;  /* 00a76af2 JMP 0x40262e */
}
void fn_00a76af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76af7u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a76af7 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76afau, 5u, 0xff98c895e9ull, 0x0ull);
    c->eip = 0xa76afau; recomp_jump(c, 0x403394u); return;  /* 00a76afa JMP 0x403394 */
}
void fn_00a76aff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76affu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a76aff LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a76b05u, 5u, 0xff98ce19e9ull, 0x0ull);
    c->eip = 0xa76b05u; recomp_jump(c, 0x403923u); return;  /* 00a76b05 JMP 0x403923 */
}
void fn_00a76b0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b0au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76b0a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76b0du, 5u, 0xff99da2be9ull, 0x0ull);
    c->eip = 0xa76b0du; recomp_jump(c, 0x41453du); return;  /* 00a76b0d JMP 0x41453d */
}
void fn_00a76b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b12u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a76b12 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76b15u, 5u, 0xff98c87ae9ull, 0x0ull);
    c->eip = 0xa76b15u; recomp_jump(c, 0x403394u); return;  /* 00a76b15 JMP 0x403394 */
}
void fn_00a76b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b1au, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a76b1a LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a76b20u, 5u, 0xff98cdfee9ull, 0x0ull);
    c->eip = 0xa76b20u; recomp_jump(c, 0x403923u); return;  /* 00a76b20 JMP 0x403923 */
}
void fn_00a76b25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b25u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76b25 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76b28u, 5u, 0xff99da10e9ull, 0x0ull);
    c->eip = 0xa76b28u; recomp_jump(c, 0x41453du); return;  /* 00a76b28 JMP 0x41453d */
}
void fn_00a76b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b2du, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a76b2d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76b30u, 5u, 0xff98badde8ull, 0x0ull);
    {   /* 00a76b30 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76b35u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76b35u);
    s3_instruction(c, 0x00a76b35u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76b35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76b36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76b36 RET */
}
void fn_00a76b37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b37u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a76b37 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76b3au, 5u, 0xff98c855e9ull, 0x0ull);
    c->eip = 0xa76b3au; recomp_jump(c, 0x403394u); return;  /* 00a76b3a JMP 0x403394 */
}
void fn_00a76b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b3fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a76b3f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76b45u, 5u, 0xff98bae4e9ull, 0x0ull);
    c->eip = 0xa76b45u; recomp_jump(c, 0x40262eu); return;  /* 00a76b45 JMP 0x40262e */
}
void fn_00a76b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b4au, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a76b4a LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a76b50u, 5u, 0xff98cdcee9ull, 0x0ull);
    c->eip = 0xa76b50u; recomp_jump(c, 0x403923u); return;  /* 00a76b50 JMP 0x403923 */
}
void fn_00a76b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b55u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a76b55 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a76b58u, 5u, 0xff99e482e9ull, 0x0ull);
    c->eip = 0xa76b58u; recomp_jump(c, 0x414fdfu); return;  /* 00a76b58 JMP 0x414fdf */
}
void fn_00a76b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b5du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a76b5d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76b60u, 5u, 0xff98c82fe9ull, 0x0ull);
    c->eip = 0xa76b60u; recomp_jump(c, 0x403394u); return;  /* 00a76b60 JMP 0x403394 */
}
void fn_00a76b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b65u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a76b65 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a76b6bu, 5u, 0xff98cdb3e9ull, 0x0ull);
    c->eip = 0xa76b6bu; recomp_jump(c, 0x403923u); return;  /* 00a76b6b JMP 0x403923 */
}
void fn_00a76b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b70u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a76b70 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a76b73u, 5u, 0xff98bab6e9ull, 0x0ull);
    c->eip = 0xa76b73u; recomp_jump(c, 0x40262eu); return;  /* 00a76b73 JMP 0x40262e */
}
void fn_00a76b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76b78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76b7bu, 5u, 0xff98badee9ull, 0x0ull);
    c->eip = 0xa76b7bu; recomp_jump(c, 0x40265eu); return;  /* 00a76b7b JMP 0x40265e */
}
void fn_00a76b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b80u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a76b80 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a76b86u, 5u, 0xff98cd98e9ull, 0x0ull);
    c->eip = 0xa76b86u; recomp_jump(c, 0x403923u); return;  /* 00a76b86 JMP 0x403923 */
}
void fn_00a76b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b8bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a76b8b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a76b8eu, 5u, 0xff98cd90e9ull, 0x0ull);
    c->eip = 0xa76b8eu; recomp_jump(c, 0x403923u); return;  /* 00a76b8e JMP 0x403923 */
}
void fn_00a76b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b93u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a76b93 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76b96u, 5u, 0xff98c7f9e9ull, 0x0ull);
    c->eip = 0xa76b96u; recomp_jump(c, 0x403394u); return;  /* 00a76b96 JMP 0x403394 */
}
void fn_00a76b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76b9bu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a76b9b LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a76ba1u, 5u, 0xff98cd7de9ull, 0x0ull);
    c->eip = 0xa76ba1u; recomp_jump(c, 0x403923u); return;  /* 00a76ba1 JMP 0x403923 */
}
void fn_00a76ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ba6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76ba6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76ba9u, 5u, 0xff98ba73e9ull, 0x0ull);
    c->eip = 0xa76ba9u; recomp_jump(c, 0x402621u); return;  /* 00a76ba9 JMP 0x402621 */
}
void fn_00a76bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76baeu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a76bae LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a76bb1u, 5u, 0xff98ba78e9ull, 0x0ull);
    c->eip = 0xa76bb1u; recomp_jump(c, 0x40262eu); return;  /* 00a76bb1 JMP 0x40262e */
}
void fn_00a76bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bb6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76bb6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76bb9u, 5u, 0xff98c7d6e9ull, 0x0ull);
    c->eip = 0xa76bb9u; recomp_jump(c, 0x403394u); return;  /* 00a76bb9 JMP 0x403394 */
}
void fn_00a76bbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bbeu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a76bbe LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a76bc4u, 5u, 0xff98cd5ae9ull, 0x0ull);
    c->eip = 0xa76bc4u; recomp_jump(c, 0x403923u); return;  /* 00a76bc4 JMP 0x403923 */
}
void fn_00a76bc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bc9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76bc9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76bccu, 5u, 0xff98ba50e9ull, 0x0ull);
    c->eip = 0xa76bccu; recomp_jump(c, 0x402621u); return;  /* 00a76bcc JMP 0x402621 */
}
void fn_00a76bd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76bd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76bd4u, 5u, 0xff98c7bbe9ull, 0x0ull);
    c->eip = 0xa76bd4u; recomp_jump(c, 0x403394u); return;  /* 00a76bd4 JMP 0x403394 */
}
void fn_00a76bd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bd9u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a76bd9 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a76bdfu, 5u, 0xff98cd3fe9ull, 0x0ull);
    c->eip = 0xa76bdfu; recomp_jump(c, 0x403923u); return;  /* 00a76bdf JMP 0x403923 */
}
void fn_00a76be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76be4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76be4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76be7u, 5u, 0xff98ba35e9ull, 0x0ull);
    c->eip = 0xa76be7u; recomp_jump(c, 0x402621u); return;  /* 00a76be7 JMP 0x402621 */
}
void fn_00a76bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76becu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76bec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76befu, 5u, 0xff99d975e9ull, 0x0ull);
    c->eip = 0xa76befu; recomp_jump(c, 0x414569u); return;  /* 00a76bef JMP 0x414569 */
}
void fn_00a76bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76bf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76bf7u, 5u, 0xff98c798e9ull, 0x0ull);
    c->eip = 0xa76bf7u; recomp_jump(c, 0x403394u); return;  /* 00a76bf7 JMP 0x403394 */
}
void fn_00a76bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76bfcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a76bfc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a76bffu, 5u, 0xff98cd1fe9ull, 0x0ull);
    c->eip = 0xa76bffu; recomp_jump(c, 0x403923u); return;  /* 00a76bff JMP 0x403923 */
}
void fn_00a76c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c04u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76c04 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76c07u, 5u, 0xff98ba15e9ull, 0x0ull);
    c->eip = 0xa76c07u; recomp_jump(c, 0x402621u); return;  /* 00a76c07 JMP 0x402621 */
}
void fn_00a76c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c0cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a76c0c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a76c0fu, 5u, 0xff99d955e9ull, 0x0ull);
    c->eip = 0xa76c0fu; recomp_jump(c, 0x414569u); return;  /* 00a76c0f JMP 0x414569 */
}
void fn_00a76c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c14u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76c14 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76c17u, 5u, 0xff99d94de9ull, 0x0ull);
    c->eip = 0xa76c17u; recomp_jump(c, 0x414569u); return;  /* 00a76c17 JMP 0x414569 */
}
void fn_00a76c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c1cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a76c1c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76c1fu, 5u, 0xff98c770e9ull, 0x0ull);
    c->eip = 0xa76c1fu; recomp_jump(c, 0x403394u); return;  /* 00a76c1f JMP 0x403394 */
}
void fn_00a76c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c24u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a76c24 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a76c2au, 5u, 0xff98ccf4e9ull, 0x0ull);
    c->eip = 0xa76c2au; recomp_jump(c, 0x403923u); return;  /* 00a76c2a JMP 0x403923 */
}
void fn_00a76c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c2fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a76c2f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a76c32u, 5u, 0xff98ccece9ull, 0x0ull);
    c->eip = 0xa76c32u; recomp_jump(c, 0x403923u); return;  /* 00a76c32 JMP 0x403923 */
}
void fn_00a76c37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c37u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a76c37 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a76c3du, 5u, 0xff98cce1e9ull, 0x0ull);
    c->eip = 0xa76c3du; recomp_jump(c, 0x403923u); return;  /* 00a76c3d JMP 0x403923 */
}
void fn_00a76c42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c42u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a76c42 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a76c48u, 5u, 0xff98ccd6e9ull, 0x0ull);
    c->eip = 0xa76c48u; recomp_jump(c, 0x403923u); return;  /* 00a76c48 JMP 0x403923 */
}
void fn_00a76c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c4du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a76c4d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76c50u, 5u, 0xff98b9bde8ull, 0x0ull);
    {   /* 00a76c50 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76c55u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76c55u);
    s3_instruction(c, 0x00a76c55u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76c55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76c56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76c56 RET */
}
void fn_00a76c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c57u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a76c57 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a76c5au, 5u, 0xff99e380e9ull, 0x0ull);
    c->eip = 0xa76c5au; recomp_jump(c, 0x414fdfu); return;  /* 00a76c5a JMP 0x414fdf */
}
void fn_00a76c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76c6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76c6fu, 5u, 0xff98cfd6e9ull, 0x0ull);
    c->eip = 0xa76c6fu; recomp_jump(c, 0x403c4au); return;  /* 00a76c6f JMP 0x403c4a */
}
void fn_00a76c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76c80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76c83u, 5u, 0xff98cfc2e9ull, 0x0ull);
    c->eip = 0xa76c83u; recomp_jump(c, 0x403c4au); return;  /* 00a76c83 JMP 0x403c4a */
}
void fn_00a76c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a76c94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76c97u, 5u, 0xff98b9c2e9ull, 0x0ull);
    c->eip = 0xa76c97u; recomp_jump(c, 0x40265eu); return;  /* 00a76c97 JMP 0x40265e */
}
void fn_00a76c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76c9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76c9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76c9fu, 5u, 0xff98b9bae9ull, 0x0ull);
    c->eip = 0xa76c9fu; recomp_jump(c, 0x40265eu); return;  /* 00a76c9f JMP 0x40265e */
}
void fn_00a76ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ca4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76ca4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76ca7u, 5u, 0xff99ddaee9ull, 0x0ull);
    c->eip = 0xa76ca7u; recomp_jump(c, 0x414a5au); return;  /* 00a76ca7 JMP 0x414a5a */
}
void fn_00a76cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cacu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a76cac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76cafu, 5u, 0xff98b95ee8ull, 0x0ull);
    {   /* 00a76caf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76cb4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76cb4u);
    s3_instruction(c, 0x00a76cb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76cb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76cb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76cb5 RET */
}
void fn_00a76cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cb6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a76cb6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76cb9u, 5u, 0xff98cc65e9ull, 0x0ull);
    c->eip = 0xa76cb9u; recomp_jump(c, 0x403923u); return;  /* 00a76cb9 JMP 0x403923 */
}
void fn_00a76cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cbeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76cbe LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a76cc1u, 5u, 0xff98cc5de9ull, 0x0ull);
    c->eip = 0xa76cc1u; recomp_jump(c, 0x403923u); return;  /* 00a76cc1 JMP 0x403923 */
}
void fn_00a76cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cc6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a76cc6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76cc9u, 5u, 0xff98c6c6e9ull, 0x0ull);
    c->eip = 0xa76cc9u; recomp_jump(c, 0x403394u); return;  /* 00a76cc9 JMP 0x403394 */
}
void fn_00a76cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cceu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a76cce LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a76cd1u, 5u, 0xff98cc4de9ull, 0x0ull);
    c->eip = 0xa76cd1u; recomp_jump(c, 0x403923u); return;  /* 00a76cd1 JMP 0x403923 */
}
void fn_00a76cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cd6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76cd6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76cd9u, 5u, 0xff98b950e9ull, 0x0ull);
    c->eip = 0xa76cd9u; recomp_jump(c, 0x40262eu); return;  /* 00a76cd9 JMP 0x40262e */
}
void fn_00a76cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76cdeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a76cde MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76ce1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a76ce1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76ce4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a76ce4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76ce6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a76cf4; }  /* 00a76ce6 JE 0xa76cf4 */
    s3_instruction(c, 0x00a76cecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76cec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76cefu, 5u, 0xff99dd66e9ull, 0x0ull);
    c->eip = 0xa76cefu; recomp_jump(c, 0x414a5au); return;  /* 00a76cef JMP 0x414a5a */
L_00a76cf4: ;
    s3_instruction(c, 0x00a76cf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76cf4 RET */
}
void fn_00a76d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76d00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76d03u, 5u, 0xff98cf42e9ull, 0x0ull);
    c->eip = 0xa76d03u; recomp_jump(c, 0x403c4au); return;  /* 00a76d03 JMP 0x403c4a */
}
void fn_00a76d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d14u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76d14 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76d17u, 5u, 0xff99e124e9ull, 0x0ull);
    c->eip = 0xa76d17u; recomp_jump(c, 0x414e40u); return;  /* 00a76d17 JMP 0x414e40 */
}
void fn_00a76d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d1cu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00a76d1c PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76d1fu, 5u, 0xff98b8eee8ull, 0x0ull);
    {   /* 00a76d1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76d24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76d24u);
    s3_instruction(c, 0x00a76d24u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76d24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76d25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76d25 RET */
}
void fn_00a76d26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d26u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a76d26 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76d29u, 5u, 0xff99e08ce9ull, 0x0ull);
    c->eip = 0xa76d29u; recomp_jump(c, 0x414dbau); return;  /* 00a76d29 JMP 0x414dba */
}
void fn_00a76d2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d2eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76d2e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76d31u, 5u, 0xff98c65ee9ull, 0x0ull);
    c->eip = 0xa76d31u; recomp_jump(c, 0x403394u); return;  /* 00a76d31 JMP 0x403394 */
}
void fn_00a76d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d36u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76d36 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76d39u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a76d39 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76d3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a76d3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76d3eu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a76d4f; }  /* 00a76d3e JE 0xa76d4f */
    s3_instruction(c, 0x00a76d44u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a76d44 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a76d4au, 5u, 0xff98cbd4e9ull, 0x0ull);
    c->eip = 0xa76d4au; recomp_jump(c, 0x403923u); return;  /* 00a76d4a JMP 0x403923 */
L_00a76d4f: ;
    s3_instruction(c, 0x00a76d4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76d4f RET */
}
void fn_00a76d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d50u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76d50 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76d53u, 5u, 0xff98c63ce9ull, 0x0ull);
    c->eip = 0xa76d53u; recomp_jump(c, 0x403394u); return;  /* 00a76d53 JMP 0x403394 */
}
void fn_00a76d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d58u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76d58 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76d5bu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a76d5b AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76d5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a76d5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76d60u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a76d6e; }  /* 00a76d60 JE 0xa76d6e */
    s3_instruction(c, 0x00a76d66u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a76d66 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a76d69u, 5u, 0xff98cbb5e9ull, 0x0ull);
    c->eip = 0xa76d69u; recomp_jump(c, 0x403923u); return;  /* 00a76d69 JMP 0x403923 */
L_00a76d6e: ;
    s3_instruction(c, 0x00a76d6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76d6e RET */
}
void fn_00a76d6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d6fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76d6f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76d72u, 5u, 0xff98b8b7e9ull, 0x0ull);
    c->eip = 0xa76d72u; recomp_jump(c, 0x40262eu); return;  /* 00a76d72 JMP 0x40262e */
}
void fn_00a76d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d77u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a76d77 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a76d7au, 5u, 0xff98cba4e9ull, 0x0ull);
    c->eip = 0xa76d7au; recomp_jump(c, 0x403923u); return;  /* 00a76d7a JMP 0x403923 */
}
void fn_00a76d7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d7fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a76d7f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76d82u, 5u, 0xff98b89ae9ull, 0x0ull);
    c->eip = 0xa76d82u; recomp_jump(c, 0x402621u); return;  /* 00a76d82 JMP 0x402621 */
}
void fn_00a76d87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d87u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a76d87 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a76d8au, 5u, 0xff98b8c2e9ull, 0x0ull);
    c->eip = 0xa76d8au; recomp_jump(c, 0x402651u); return;  /* 00a76d8a JMP 0x402651 */
}
void fn_00a76d8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d8fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a76d8f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76d92u, 5u, 0xff98c5fde9ull, 0x0ull);
    c->eip = 0xa76d92u; recomp_jump(c, 0x403394u); return;  /* 00a76d92 JMP 0x403394 */
}
void fn_00a76d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d97u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a76d97 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76d9au, 5u, 0xff98c5f5e9ull, 0x0ull);
    c->eip = 0xa76d9au; recomp_jump(c, 0x403394u); return;  /* 00a76d9a JMP 0x403394 */
}
void fn_00a76d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76d9fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a76d9f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a76da2u, 5u, 0xff98cb7ce9ull, 0x0ull);
    c->eip = 0xa76da2u; recomp_jump(c, 0x403923u); return;  /* 00a76da2 JMP 0x403923 */
}
void fn_00a76da7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76da7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a76da7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a76daau, 5u, 0xff98b872e9ull, 0x0ull);
    c->eip = 0xa76daau; recomp_jump(c, 0x402621u); return;  /* 00a76daa JMP 0x402621 */
}
void fn_00a76daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76dafu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76daf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76db2u, 5u, 0xff99d7b2e9ull, 0x0ull);
    c->eip = 0xa76db2u; recomp_jump(c, 0x414569u); return;  /* 00a76db2 JMP 0x414569 */
}
void fn_00a76db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76db7u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00a76db7 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76dbau, 5u, 0xff98b853e8ull, 0x0ull);
    {   /* 00a76dba CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76dbfu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76dbfu);
    s3_instruction(c, 0x00a76dbfu, 1u, 0x59ull, 0x0ull);
    {   /* 00a76dbf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76dc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76dc0 RET */
}
void fn_00a76dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76dc1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a76dc1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76dc4u, 5u, 0xff98c5cbe9ull, 0x0ull);
    c->eip = 0xa76dc4u; recomp_jump(c, 0x403394u); return;  /* 00a76dc4 JMP 0x403394 */
}
void fn_00a76dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76dc9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76dc9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76dccu, 5u, 0xff98b85de9ull, 0x0ull);
    c->eip = 0xa76dccu; recomp_jump(c, 0x40262eu); return;  /* 00a76dcc JMP 0x40262e */
}
void fn_00a76dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76dd1u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a76dd1 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a76dd7u, 5u, 0xff98cb47e9ull, 0x0ull);
    c->eip = 0xa76dd7u; recomp_jump(c, 0x403923u); return;  /* 00a76dd7 JMP 0x403923 */
}
void fn_00a76ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ddcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76ddc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a76ddfu, 5u, 0xff99e211e9ull, 0x0ull);
    c->eip = 0xa76ddfu; recomp_jump(c, 0x414ff5u); return;  /* 00a76ddf JMP 0x414ff5 */
}
void fn_00a76df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76df0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76df0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76df3u, 5u, 0xff98ce52e9ull, 0x0ull);
    c->eip = 0xa76df3u; recomp_jump(c, 0x403c4au); return;  /* 00a76df3 JMP 0x403c4a */
}
void fn_00a76e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76e04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76e07u, 5u, 0xff98ce3ee9ull, 0x0ull);
    c->eip = 0xa76e07u; recomp_jump(c, 0x403c4au); return;  /* 00a76e07 JMP 0x403c4a */
}
void fn_00a76e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a76e18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76e1bu, 5u, 0xff98b83ee9ull, 0x0ull);
    c->eip = 0xa76e1bu; recomp_jump(c, 0x40265eu); return;  /* 00a76e1b JMP 0x40265e */
}
void fn_00a76e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a76e20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76e23u, 5u, 0xff98b836e9ull, 0x0ull);
    c->eip = 0xa76e23u; recomp_jump(c, 0x40265eu); return;  /* 00a76e23 JMP 0x40265e */
}
void fn_00a76e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76e28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76e2bu, 5u, 0xff99df8ae9ull, 0x0ull);
    c->eip = 0xa76e2bu; recomp_jump(c, 0x414dbau); return;  /* 00a76e2b JMP 0x414dba */
}
void fn_00a76e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e30u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a76e30 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76e33u, 5u, 0xff98b7dae8ull, 0x0ull);
    {   /* 00a76e33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76e38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76e38u);
    s3_instruction(c, 0x00a76e38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76e38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76e39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76e39 RET */
}
void fn_00a76e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e3au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a76e3a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76e3du, 5u, 0xff98cae1e9ull, 0x0ull);
    c->eip = 0xa76e3du; recomp_jump(c, 0x403923u); return;  /* 00a76e3d JMP 0x403923 */
}
void fn_00a76e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e42u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a76e42 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a76e45u, 5u, 0xff98cad9e9ull, 0x0ull);
    c->eip = 0xa76e45u; recomp_jump(c, 0x403923u); return;  /* 00a76e45 JMP 0x403923 */
}
void fn_00a76e4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e4au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a76e4a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76e4du, 5u, 0xff98c542e9ull, 0x0ull);
    c->eip = 0xa76e4du; recomp_jump(c, 0x403394u); return;  /* 00a76e4d JMP 0x403394 */
}
void fn_00a76e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e52u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a76e52 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a76e55u, 5u, 0xff98cac9e9ull, 0x0ull);
    c->eip = 0xa76e55u; recomp_jump(c, 0x403923u); return;  /* 00a76e55 JMP 0x403923 */
}
void fn_00a76e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a76e5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a76e5du, 5u, 0xff98b7cce9ull, 0x0ull);
    c->eip = 0xa76e5du; recomp_jump(c, 0x40262eu); return;  /* 00a76e5d JMP 0x40262e */
}
void fn_00a76e62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e62u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a76e62 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76e65u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a76e65 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76e68u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a76e68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a76e6au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a76e78; }  /* 00a76e6a JE 0xa76e78 */
    s3_instruction(c, 0x00a76e70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76e70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76e73u, 5u, 0xff99df42e9ull, 0x0ull);
    c->eip = 0xa76e73u; recomp_jump(c, 0x414dbau); return;  /* 00a76e73 JMP 0x414dba */
L_00a76e78: ;
    s3_instruction(c, 0x00a76e78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76e78 RET */
}
void fn_00a76e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76e84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76e87u, 5u, 0xff98cdbee9ull, 0x0ull);
    c->eip = 0xa76e87u; recomp_jump(c, 0x403c4au); return;  /* 00a76e87 JMP 0x403c4a */
}
void fn_00a76e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76e98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a76e98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a76e9bu, 5u, 0xff99e022e9ull, 0x0ull);
    c->eip = 0xa76e9bu; recomp_jump(c, 0x414ec2u); return;  /* 00a76e9b JMP 0x414ec2 */
}
void fn_00a76ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ea0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a76ea0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76ea3u, 5u, 0xff98b76ae8ull, 0x0ull);
    {   /* 00a76ea3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76ea8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76ea8u);
    s3_instruction(c, 0x00a76ea8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76ea8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76ea9 RET */
}
void fn_00a76eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76eaau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a76eaa LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a76eadu, 5u, 0xff99e010e9ull, 0x0ull);
    c->eip = 0xa76eadu; recomp_jump(c, 0x414ec2u); return;  /* 00a76ead JMP 0x414ec2 */
}
void fn_00a76eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76eb2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a76eb2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a76eb5u, 5u, 0xff98b774e9ull, 0x0ull);
    c->eip = 0xa76eb5u; recomp_jump(c, 0x40262eu); return;  /* 00a76eb5 JMP 0x40262e */
}
void fn_00a76eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ebau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76eba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76ebdu, 5u, 0xff98c4d2e9ull, 0x0ull);
    c->eip = 0xa76ebdu; recomp_jump(c, 0x403394u); return;  /* 00a76ebd JMP 0x403394 */
}
void fn_00a76ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ec2u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a76ec2 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a76ec8u, 5u, 0xff98ca56e9ull, 0x0ull);
    c->eip = 0xa76ec8u; recomp_jump(c, 0x403923u); return;  /* 00a76ec8 JMP 0x403923 */
}
void fn_00a76ecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ecdu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a76ecd LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a76ed0u, 5u, 0xff98b759e9ull, 0x0ull);
    c->eip = 0xa76ed0u; recomp_jump(c, 0x40262eu); return;  /* 00a76ed0 JMP 0x40262e */
}
void fn_00a76ed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ed5u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a76ed5 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a76edbu, 5u, 0xff98ca43e9ull, 0x0ull);
    c->eip = 0xa76edbu; recomp_jump(c, 0x403923u); return;  /* 00a76edb JMP 0x403923 */
}
void fn_00a76ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ee0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a76ee0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a76ee3u, 5u, 0xff98b739e9ull, 0x0ull);
    c->eip = 0xa76ee3u; recomp_jump(c, 0x402621u); return;  /* 00a76ee3 JMP 0x402621 */
}
void fn_00a76ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ee8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a76ee8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a76eebu, 5u, 0xff98b761e9ull, 0x0ull);
    c->eip = 0xa76eebu; recomp_jump(c, 0x402651u); return;  /* 00a76eeb JMP 0x402651 */
}
void fn_00a76ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ef0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a76ef0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a76ef3u, 5u, 0xff98c49ce9ull, 0x0ull);
    c->eip = 0xa76ef3u; recomp_jump(c, 0x403394u); return;  /* 00a76ef3 JMP 0x403394 */
}
void fn_00a76ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ef8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76ef8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76efbu, 5u, 0xff98c494e9ull, 0x0ull);
    c->eip = 0xa76efbu; recomp_jump(c, 0x403394u); return;  /* 00a76efb JMP 0x403394 */
}
void fn_00a76f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f00u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a76f00 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a76f06u, 5u, 0xff98ca18e9ull, 0x0ull);
    c->eip = 0xa76f06u; recomp_jump(c, 0x403923u); return;  /* 00a76f06 JMP 0x403923 */
}
void fn_00a76f0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f0bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a76f0b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a76f0eu, 5u, 0xff98b70ee9ull, 0x0ull);
    c->eip = 0xa76f0eu; recomp_jump(c, 0x402621u); return;  /* 00a76f0e JMP 0x402621 */
}
void fn_00a76f13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a76f13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76f16u, 5u, 0xff99d64ee9ull, 0x0ull);
    c->eip = 0xa76f16u; recomp_jump(c, 0x414569u); return;  /* 00a76f16 JMP 0x414569 */
}
void fn_00a76f1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f1bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a76f1b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a76f1eu, 5u, 0xff98b6efe8ull, 0x0ull);
    {   /* 00a76f1e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa76f23u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a76f23u);
    s3_instruction(c, 0x00a76f23u, 1u, 0x59ull, 0x0ull);
    {   /* 00a76f23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a76f24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a76f24 RET */
}
void fn_00a76f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f25u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a76f25 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a76f28u, 5u, 0xff98b701e9ull, 0x0ull);
    c->eip = 0xa76f28u; recomp_jump(c, 0x40262eu); return;  /* 00a76f28 JMP 0x40262e */
}
void fn_00a76f2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76f2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76f30u, 5u, 0xff98c45fe9ull, 0x0ull);
    c->eip = 0xa76f30u; recomp_jump(c, 0x403394u); return;  /* 00a76f30 JMP 0x403394 */
}
void fn_00a76f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f35u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a76f35 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a76f3bu, 5u, 0xff98c9e3e9ull, 0x0ull);
    c->eip = 0xa76f3bu; recomp_jump(c, 0x403923u); return;  /* 00a76f3b JMP 0x403923 */
}
void fn_00a76f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76f40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76f43u, 5u, 0xff98c44ce9ull, 0x0ull);
    c->eip = 0xa76f43u; recomp_jump(c, 0x403394u); return;  /* 00a76f43 JMP 0x403394 */
}
void fn_00a76f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a76f48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a76f4bu, 5u, 0xff98b6dee9ull, 0x0ull);
    c->eip = 0xa76f4bu; recomp_jump(c, 0x40262eu); return;  /* 00a76f4b JMP 0x40262e */
}
void fn_00a76f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f50u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a76f50 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a76f56u, 5u, 0xff98c9c8e9ull, 0x0ull);
    c->eip = 0xa76f56u; recomp_jump(c, 0x403923u); return;  /* 00a76f56 JMP 0x403923 */
}
void fn_00a76f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76f5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76f5eu, 5u, 0xff98c431e9ull, 0x0ull);
    c->eip = 0xa76f5eu; recomp_jump(c, 0x403394u); return;  /* 00a76f5e JMP 0x403394 */
}
void fn_00a76f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f63u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a76f63 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a76f66u, 5u, 0xff98b6c3e9ull, 0x0ull);
    c->eip = 0xa76f66u; recomp_jump(c, 0x40262eu); return;  /* 00a76f66 JMP 0x40262e */
}
void fn_00a76f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f6bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a76f6b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a76f71u, 5u, 0xff98c9ade9ull, 0x0ull);
    c->eip = 0xa76f71u; recomp_jump(c, 0x403923u); return;  /* 00a76f71 JMP 0x403923 */
}
void fn_00a76f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76f76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76f79u, 5u, 0xff98c416e9ull, 0x0ull);
    c->eip = 0xa76f79u; recomp_jump(c, 0x403394u); return;  /* 00a76f79 JMP 0x403394 */
}
void fn_00a76f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f7eu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a76f7e LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a76f84u, 5u, 0xff98c99ae9ull, 0x0ull);
    c->eip = 0xa76f84u; recomp_jump(c, 0x403923u); return;  /* 00a76f84 JMP 0x403923 */
}
void fn_00a76f89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f89u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a76f89 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a76f8cu, 5u, 0xff99d5ace9ull, 0x0ull);
    c->eip = 0xa76f8cu; recomp_jump(c, 0x41453du); return;  /* 00a76f8c JMP 0x41453d */
}
void fn_00a76f91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76f91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76f94u, 5u, 0xff98c3fbe9ull, 0x0ull);
    c->eip = 0xa76f94u; recomp_jump(c, 0x403394u); return;  /* 00a76f94 JMP 0x403394 */
}
void fn_00a76f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76f99u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a76f99 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76f9fu, 5u, 0xff98c97fe9ull, 0x0ull);
    c->eip = 0xa76f9fu; recomp_jump(c, 0x403923u); return;  /* 00a76f9f JMP 0x403923 */
}
void fn_00a76fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76fa4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a76fa4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a76fa7u, 5u, 0xff99d591e9ull, 0x0ull);
    c->eip = 0xa76fa7u; recomp_jump(c, 0x41453du); return;  /* 00a76fa7 JMP 0x41453d */
}
void fn_00a76fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76facu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a76fac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a76fafu, 5u, 0xff99e057e9ull, 0x0ull);
    c->eip = 0xa76fafu; recomp_jump(c, 0x41500bu); return;  /* 00a76faf JMP 0x41500b */
}
void fn_00a76fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76fb4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a76fb4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a76fb7u, 5u, 0xff98c3d8e9ull, 0x0ull);
    c->eip = 0xa76fb7u; recomp_jump(c, 0x403394u); return;  /* 00a76fb7 JMP 0x403394 */
}
void fn_00a76fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76fbcu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a76fbc LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a76fc2u, 5u, 0xff98c95ce9ull, 0x0ull);
    c->eip = 0xa76fc2u; recomp_jump(c, 0x403923u); return;  /* 00a76fc2 JMP 0x403923 */
}
void fn_00a76fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76fd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76fd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76fd7u, 5u, 0xff98cc6ee9ull, 0x0ull);
    c->eip = 0xa76fd7u; recomp_jump(c, 0x403c4au); return;  /* 00a76fd7 JMP 0x403c4a */
}
void fn_00a76fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76fe8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76fe8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76febu, 5u, 0xff98cc5ae9ull, 0x0ull);
    c->eip = 0xa76febu; recomp_jump(c, 0x403c4au); return;  /* 00a76feb JMP 0x403c4a */
}
void fn_00a76ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a76ffcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a76ffc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a76fffu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a76fff AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77002u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a77002 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77004u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a77012; }  /* 00a77004 JE 0xa77012 */
    s3_instruction(c, 0x00a7700au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7700a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7700du, 5u, 0xff98b61ce9ull, 0x0ull);
    c->eip = 0xa7700du; recomp_jump(c, 0x40262eu); return;  /* 00a7700d JMP 0x40262e */
L_00a77012: ;
    s3_instruction(c, 0x00a77012u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77012 RET */
}
void fn_00a77013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77013u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a77013 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a77016u, 5u, 0xff98c379e9ull, 0x0ull);
    c->eip = 0xa77016u; recomp_jump(c, 0x403394u); return;  /* 00a77016 JMP 0x403394 */
}
void fn_00a7701b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7701bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a7701b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7701eu, 5u, 0xff98c900e9ull, 0x0ull);
    c->eip = 0xa7701eu; recomp_jump(c, 0x403923u); return;  /* 00a7701e JMP 0x403923 */
}
void fn_00a77023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77023u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77023 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77026u, 5u, 0xff98c8f8e9ull, 0x0ull);
    c->eip = 0xa77026u; recomp_jump(c, 0x403923u); return;  /* 00a77026 JMP 0x403923 */
}
void fn_00a7702b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7702bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7702b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7702eu, 5u, 0xff98c361e9ull, 0x0ull);
    c->eip = 0xa7702eu; recomp_jump(c, 0x403394u); return;  /* 00a7702e JMP 0x403394 */
}
void fn_00a77033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77033u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a77033 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a77036u, 5u, 0xff98c8e8e9ull, 0x0ull);
    c->eip = 0xa77036u; recomp_jump(c, 0x403923u); return;  /* 00a77036 JMP 0x403923 */
}
void fn_00a7703b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7703bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7703b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7703eu, 5u, 0xff98b5dee9ull, 0x0ull);
    c->eip = 0xa7703eu; recomp_jump(c, 0x402621u); return;  /* 00a7703e JMP 0x402621 */
}
void fn_00a77050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77050u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77050 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77053u, 5u, 0xff99deafe9ull, 0x0ull);
    c->eip = 0xa77053u; recomp_jump(c, 0x414f07u); return;  /* 00a77053 JMP 0x414f07 */
}
void fn_00a77058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77058u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a77058 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7705bu, 5u, 0xff98b5b2e8ull, 0x0ull);
    {   /* 00a7705b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77060u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a77060u);
    s3_instruction(c, 0x00a77060u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77060 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77061 RET */
}
void fn_00a77062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77062u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a77062 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77065u, 5u, 0xff99de9de9ull, 0x0ull);
    c->eip = 0xa77065u; recomp_jump(c, 0x414f07u); return;  /* 00a77065 JMP 0x414f07 */
}
void fn_00a7706a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7706au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a7706a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7706du, 5u, 0xff98b5bce9ull, 0x0ull);
    c->eip = 0xa7706du; recomp_jump(c, 0x40262eu); return;  /* 00a7706d JMP 0x40262e */
}
void fn_00a77072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77072u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a77072 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77075u, 5u, 0xff98b5b4e9ull, 0x0ull);
    c->eip = 0xa77075u; recomp_jump(c, 0x40262eu); return;  /* 00a77075 JMP 0x40262e */
}
void fn_00a7707a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7707au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a7707a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7707du, 5u, 0xff98c312e9ull, 0x0ull);
    c->eip = 0xa7707du; recomp_jump(c, 0x403394u); return;  /* 00a7707d JMP 0x403394 */
}
void fn_00a77082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77082u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a77082 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a77085u, 5u, 0xff98c30ae9ull, 0x0ull);
    c->eip = 0xa77085u; recomp_jump(c, 0x403394u); return;  /* 00a77085 JMP 0x403394 */
}
void fn_00a7708a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7708au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7708a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7708du, 5u, 0xff98c891e9ull, 0x0ull);
    c->eip = 0xa7708du; recomp_jump(c, 0x403923u); return;  /* 00a7708d JMP 0x403923 */
}
void fn_00a77092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77092u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a77092 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a77095u, 5u, 0xff98b594e9ull, 0x0ull);
    c->eip = 0xa77095u; recomp_jump(c, 0x40262eu); return;  /* 00a77095 JMP 0x40262e */
}
void fn_00a7709a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7709au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a7709a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a7709du, 5u, 0xff98c2f2e9ull, 0x0ull);
    c->eip = 0xa7709du; recomp_jump(c, 0x403394u); return;  /* 00a7709d JMP 0x403394 */
}
void fn_00a770a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770a2u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a770a2 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a770a5u, 5u, 0xff98c879e9ull, 0x0ull);
    c->eip = 0xa770a5u; recomp_jump(c, 0x403923u); return;  /* 00a770a5 JMP 0x403923 */
}
void fn_00a770aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a770aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a770adu, 5u, 0xff99d4b7e9ull, 0x0ull);
    c->eip = 0xa770adu; recomp_jump(c, 0x414569u); return;  /* 00a770ad JMP 0x414569 */
}
void fn_00a770b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770b2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a770b2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a770b5u, 5u, 0xff98c869e9ull, 0x0ull);
    c->eip = 0xa770b5u; recomp_jump(c, 0x403923u); return;  /* 00a770b5 JMP 0x403923 */
}
void fn_00a770ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770bau, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a770ba MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a770bdu, 5u, 0xff98c2d2e9ull, 0x0ull);
    c->eip = 0xa770bdu; recomp_jump(c, 0x403394u); return;  /* 00a770bd JMP 0x403394 */
}
void fn_00a770c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770c2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a770c2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a770c5u, 5u, 0xff98c2cae9ull, 0x0ull);
    c->eip = 0xa770c5u; recomp_jump(c, 0x403394u); return;  /* 00a770c5 JMP 0x403394 */
}
void fn_00a770ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770cau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a770ca LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a770cdu, 5u, 0xff98c851e9ull, 0x0ull);
    c->eip = 0xa770cdu; recomp_jump(c, 0x403923u); return;  /* 00a770cd JMP 0x403923 */
}
void fn_00a770d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770d2u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a770d2 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a770d8u, 5u, 0xff98c846e9ull, 0x0ull);
    c->eip = 0xa770d8u; recomp_jump(c, 0x403923u); return;  /* 00a770d8 JMP 0x403923 */
}
void fn_00a770dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770ddu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a770dd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a770e0u, 5u, 0xff98b53ce9ull, 0x0ull);
    c->eip = 0xa770e0u; recomp_jump(c, 0x402621u); return;  /* 00a770e0 JMP 0x402621 */
}
void fn_00a770e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770e5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a770e5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a770e8u, 5u, 0xff98b564e9ull, 0x0ull);
    c->eip = 0xa770e8u; recomp_jump(c, 0x402651u); return;  /* 00a770e8 JMP 0x402651 */
}
void fn_00a770ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770edu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a770ed LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a770f0u, 5u, 0xff98c29fe9ull, 0x0ull);
    c->eip = 0xa770f0u; recomp_jump(c, 0x403394u); return;  /* 00a770f0 JMP 0x403394 */
}
void fn_00a770f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770f5u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a770f5 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a770f8u, 5u, 0xff98c297e9ull, 0x0ull);
    c->eip = 0xa770f8u; recomp_jump(c, 0x403394u); return;  /* 00a770f8 JMP 0x403394 */
}
void fn_00a770fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a770fdu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a770fd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a77100u, 5u, 0xff98c81ee9ull, 0x0ull);
    c->eip = 0xa77100u; recomp_jump(c, 0x403923u); return;  /* 00a77100 JMP 0x403923 */
}
void fn_00a77105(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77105u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a77105 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a77108u, 5u, 0xff98b514e9ull, 0x0ull);
    c->eip = 0xa77108u; recomp_jump(c, 0x402621u); return;  /* 00a77108 JMP 0x402621 */
}
void fn_00a7710d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7710du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7710d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a77110u, 5u, 0xff99d454e9ull, 0x0ull);
    c->eip = 0xa77110u; recomp_jump(c, 0x414569u); return;  /* 00a77110 JMP 0x414569 */
}
void fn_00a77115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77115u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00a77115 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a77118u, 5u, 0xff98b4f5e8ull, 0x0ull);
    {   /* 00a77118 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7711du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a7711du);
    s3_instruction(c, 0x00a7711du, 1u, 0x59ull, 0x0ull);
    {   /* 00a7711d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a7711eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7711e RET */
}
void fn_00a7711f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7711fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a7711f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a77122u, 5u, 0xff98b507e9ull, 0x0ull);
    c->eip = 0xa77122u; recomp_jump(c, 0x40262eu); return;  /* 00a77122 JMP 0x40262e */
}
void fn_00a77127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77127u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a77127 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7712au, 5u, 0xff98c265e9ull, 0x0ull);
    c->eip = 0xa7712au; recomp_jump(c, 0x403394u); return;  /* 00a7712a JMP 0x403394 */
}
void fn_00a7712f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7712fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7712f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77132u, 5u, 0xff98b4f7e9ull, 0x0ull);
    c->eip = 0xa77132u; recomp_jump(c, 0x40262eu); return;  /* 00a77132 JMP 0x40262e */
}
void fn_00a77137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77137u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a77137 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7713au, 5u, 0xff98c7e4e9ull, 0x0ull);
    c->eip = 0xa7713au; recomp_jump(c, 0x403923u); return;  /* 00a7713a JMP 0x403923 */
}
void fn_00a7713f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7713fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a7713f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a77142u, 5u, 0xff98c24de9ull, 0x0ull);
    c->eip = 0xa77142u; recomp_jump(c, 0x403394u); return;  /* 00a77142 JMP 0x403394 */
}
void fn_00a77147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77147u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a77147 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7714au, 5u, 0xff98b4dfe9ull, 0x0ull);
    c->eip = 0xa7714au; recomp_jump(c, 0x40262eu); return;  /* 00a7714a JMP 0x40262e */
}
void fn_00a7714f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7714fu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a7714f LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a77155u, 5u, 0xff98c7c9e9ull, 0x0ull);
    c->eip = 0xa77155u; recomp_jump(c, 0x403923u); return;  /* 00a77155 JMP 0x403923 */
}
void fn_00a7715a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7715au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a7715a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a7715du, 5u, 0xff99debfe9ull, 0x0ull);
    c->eip = 0xa7715du; recomp_jump(c, 0x415021u); return;  /* 00a7715d JMP 0x415021 */
}
void fn_00a7716c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7716cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a7716c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7716fu, 5u, 0xff98cad6e9ull, 0x0ull);
    c->eip = 0xa7716fu; recomp_jump(c, 0x403c4au); return;  /* 00a7716f JMP 0x403c4a */
}
void fn_00a77180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77183u, 5u, 0xff98cac2e9ull, 0x0ull);
    c->eip = 0xa77183u; recomp_jump(c, 0x403c4au); return;  /* 00a77183 JMP 0x403c4a */
}
void fn_00a77194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77194u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77194 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77197u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a77197 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7719au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a7719a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a7719cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a771aa; }  /* 00a7719c JE 0xa771aa */
    s3_instruction(c, 0x00a771a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a771a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a771a5u, 5u, 0xff98b484e9ull, 0x0ull);
    c->eip = 0xa771a5u; recomp_jump(c, 0x40262eu); return;  /* 00a771a5 JMP 0x40262e */
L_00a771aa: ;
    s3_instruction(c, 0x00a771aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a771aa RET */
}
void fn_00a771ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771abu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a771ab LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a771aeu, 5u, 0xff98c1e1e9ull, 0x0ull);
    c->eip = 0xa771aeu; recomp_jump(c, 0x403394u); return;  /* 00a771ae JMP 0x403394 */
}
void fn_00a771b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771b3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a771b3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a771b6u, 5u, 0xff98c768e9ull, 0x0ull);
    c->eip = 0xa771b6u; recomp_jump(c, 0x403923u); return;  /* 00a771b6 JMP 0x403923 */
}
void fn_00a771bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771bbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a771bb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a771beu, 5u, 0xff98c760e9ull, 0x0ull);
    c->eip = 0xa771beu; recomp_jump(c, 0x403923u); return;  /* 00a771be JMP 0x403923 */
}
void fn_00a771c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771c3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a771c3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a771c6u, 5u, 0xff98c1c9e9ull, 0x0ull);
    c->eip = 0xa771c6u; recomp_jump(c, 0x403394u); return;  /* 00a771c6 JMP 0x403394 */
}
void fn_00a771cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771cbu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a771cb LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a771ceu, 5u, 0xff98c750e9ull, 0x0ull);
    c->eip = 0xa771ceu; recomp_jump(c, 0x403923u); return;  /* 00a771ce JMP 0x403923 */
}
void fn_00a771d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771d3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a771d3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a771d6u, 5u, 0xff98b446e9ull, 0x0ull);
    c->eip = 0xa771d6u; recomp_jump(c, 0x402621u); return;  /* 00a771d6 JMP 0x402621 */
}
void fn_00a771e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a771e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a771ebu, 5u, 0xff99dd38e9ull, 0x0ull);
    c->eip = 0xa771ebu; recomp_jump(c, 0x414f28u); return;  /* 00a771eb JMP 0x414f28 */
}
void fn_00a771f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771f0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a771f0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a771f3u, 5u, 0xff98b41ae8ull, 0x0ull);
    {   /* 00a771f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa771f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a771f8u);
    s3_instruction(c, 0x00a771f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a771f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a771f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a771f9 RET */
}
void fn_00a771fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a771fau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a771fa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a771fdu, 5u, 0xff99dd26e9ull, 0x0ull);
    c->eip = 0xa771fdu; recomp_jump(c, 0x414f28u); return;  /* 00a771fd JMP 0x414f28 */
}
void fn_00a77202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77202u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a77202 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a77205u, 5u, 0xff98b454e9ull, 0x0ull);
    c->eip = 0xa77205u; recomp_jump(c, 0x40265eu); return;  /* 00a77205 JMP 0x40265e */
}
void fn_00a7720a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7720au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a7720a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7720du, 5u, 0xff98b44ce9ull, 0x0ull);
    c->eip = 0xa7720du; recomp_jump(c, 0x40265eu); return;  /* 00a7720d JMP 0x40265e */
}
void fn_00a77212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77212u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a77212 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a77218u, 5u, 0xff98c706e9ull, 0x0ull);
    c->eip = 0xa77218u; recomp_jump(c, 0x403923u); return;  /* 00a77218 JMP 0x403923 */
}
void fn_00a7721d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7721du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a7721d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a77223u, 5u, 0xff98c6fbe9ull, 0x0ull);
    c->eip = 0xa77223u; recomp_jump(c, 0x403923u); return;  /* 00a77223 JMP 0x403923 */
}
void fn_00a77228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77228u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a77228 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a7722bu, 5u, 0xff98c164e9ull, 0x0ull);
    c->eip = 0xa7722bu; recomp_jump(c, 0x403394u); return;  /* 00a7722b JMP 0x403394 */
}
void fn_00a77230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77230u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a77230 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a77236u, 5u, 0xff98c6e8e9ull, 0x0ull);
    c->eip = 0xa77236u; recomp_jump(c, 0x403923u); return;  /* 00a77236 JMP 0x403923 */
}
void fn_00a7723b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7723bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a7723b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a7723eu, 5u, 0xff98b3ebe9ull, 0x0ull);
    c->eip = 0xa7723eu; recomp_jump(c, 0x40262eu); return;  /* 00a7723e JMP 0x40262e */
}
void fn_00a77243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77243u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a77243 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77246u, 5u, 0xff98c149e9ull, 0x0ull);
    c->eip = 0xa77246u; recomp_jump(c, 0x403394u); return;  /* 00a77246 JMP 0x403394 */
}
void fn_00a7724b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7724bu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a7724b LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a77251u, 5u, 0xff98c6cde9ull, 0x0ull);
    c->eip = 0xa77251u; recomp_jump(c, 0x403923u); return;  /* 00a77251 JMP 0x403923 */
}
void fn_00a77256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77256u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77256 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77259u, 5u, 0xff98b3d0e9ull, 0x0ull);
    c->eip = 0xa77259u; recomp_jump(c, 0x40262eu); return;  /* 00a77259 JMP 0x40262e */
}
void fn_00a7725e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7725eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a7725e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a77264u, 5u, 0xff98c6bae9ull, 0x0ull);
    c->eip = 0xa77264u; recomp_jump(c, 0x403923u); return;  /* 00a77264 JMP 0x403923 */
}
void fn_00a77269(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77269u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a77269 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a7726cu, 5u, 0xff98b3b0e9ull, 0x0ull);
    c->eip = 0xa7726cu; recomp_jump(c, 0x402621u); return;  /* 00a7726c JMP 0x402621 */
}
void fn_00a77271(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77271u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a77271 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a77274u, 5u, 0xff98b3d8e9ull, 0x0ull);
    c->eip = 0xa77274u; recomp_jump(c, 0x402651u); return;  /* 00a77274 JMP 0x402651 */
}
void fn_00a77279(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77279u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a77279 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a7727cu, 5u, 0xff98c113e9ull, 0x0ull);
    c->eip = 0xa7727cu; recomp_jump(c, 0x403394u); return;  /* 00a7727c JMP 0x403394 */
}
void fn_00a77281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77281u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a77281 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77284u, 5u, 0xff98c10be9ull, 0x0ull);
    c->eip = 0xa77284u; recomp_jump(c, 0x403394u); return;  /* 00a77284 JMP 0x403394 */
}
void fn_00a77289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77289u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a77289 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7728cu, 5u, 0xff98c692e9ull, 0x0ull);
    c->eip = 0xa7728cu; recomp_jump(c, 0x403923u); return;  /* 00a7728c JMP 0x403923 */
}
void fn_00a77291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77291u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a77291 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a77294u, 5u, 0xff98b388e9ull, 0x0ull);
    c->eip = 0xa77294u; recomp_jump(c, 0x402621u); return;  /* 00a77294 JMP 0x402621 */
}
void fn_00a77299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77299u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a77299 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7729cu, 5u, 0xff99d2c8e9ull, 0x0ull);
    c->eip = 0xa7729cu; recomp_jump(c, 0x414569u); return;  /* 00a7729c JMP 0x414569 */
}
void fn_00a772a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772a1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a772a1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a772a4u, 5u, 0xff98b385e9ull, 0x0ull);
    c->eip = 0xa772a4u; recomp_jump(c, 0x40262eu); return;  /* 00a772a4 JMP 0x40262e */
}
void fn_00a772a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772a9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a772a9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a772acu, 5u, 0xff98c0e3e9ull, 0x0ull);
    c->eip = 0xa772acu; recomp_jump(c, 0x403394u); return;  /* 00a772ac JMP 0x403394 */
}
void fn_00a772b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772b1u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a772b1 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a772b7u, 5u, 0xff98c667e9ull, 0x0ull);
    c->eip = 0xa772b7u; recomp_jump(c, 0x403923u); return;  /* 00a772b7 JMP 0x403923 */
}
void fn_00a772bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772bcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a772bc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a772bfu, 5u, 0xff98c0d0e9ull, 0x0ull);
    c->eip = 0xa772bfu; recomp_jump(c, 0x403394u); return;  /* 00a772bf JMP 0x403394 */
}
void fn_00a772c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772c4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a772c4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a772c7u, 5u, 0xff98b362e9ull, 0x0ull);
    c->eip = 0xa772c7u; recomp_jump(c, 0x40262eu); return;  /* 00a772c7 JMP 0x40262e */
}
void fn_00a772cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772ccu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a772cc LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a772d2u, 5u, 0xff98c64ce9ull, 0x0ull);
    c->eip = 0xa772d2u; recomp_jump(c, 0x403923u); return;  /* 00a772d2 JMP 0x403923 */
}
void fn_00a772d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772d7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a772d7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a772dau, 5u, 0xff98c0b5e9ull, 0x0ull);
    c->eip = 0xa772dau; recomp_jump(c, 0x403394u); return;  /* 00a772da JMP 0x403394 */
}
void fn_00a772df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772dfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a772df LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a772e2u, 5u, 0xff98b347e9ull, 0x0ull);
    c->eip = 0xa772e2u; recomp_jump(c, 0x40262eu); return;  /* 00a772e2 JMP 0x40262e */
}
void fn_00a772e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772e7u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a772e7 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a772edu, 5u, 0xff98c631e9ull, 0x0ull);
    c->eip = 0xa772edu; recomp_jump(c, 0x403923u); return;  /* 00a772ed JMP 0x403923 */
}
void fn_00a772f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772f2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a772f2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a772f5u, 5u, 0xff98c09ae9ull, 0x0ull);
    c->eip = 0xa772f5u; recomp_jump(c, 0x403394u); return;  /* 00a772f5 JMP 0x403394 */
}
void fn_00a772fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a772fau, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a772fa LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a77300u, 5u, 0xff98c61ee9ull, 0x0ull);
    c->eip = 0xa77300u; recomp_jump(c, 0x403923u); return;  /* 00a77300 JMP 0x403923 */
}
void fn_00a77305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77305u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77305 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77308u, 5u, 0xff99d230e9ull, 0x0ull);
    c->eip = 0xa77308u; recomp_jump(c, 0x41453du); return;  /* 00a77308 JMP 0x41453d */
}
void fn_00a7730d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7730du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a7730d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77310u, 5u, 0xff98c07fe9ull, 0x0ull);
    c->eip = 0xa77310u; recomp_jump(c, 0x403394u); return;  /* 00a77310 JMP 0x403394 */
}
void fn_00a77315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77315u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a77315 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7731bu, 5u, 0xff98c603e9ull, 0x0ull);
    c->eip = 0xa7731bu; recomp_jump(c, 0x403923u); return;  /* 00a7731b JMP 0x403923 */
}
void fn_00a77320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77320u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a77320 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a77323u, 5u, 0xff99d215e9ull, 0x0ull);
    c->eip = 0xa77323u; recomp_jump(c, 0x41453du); return;  /* 00a77323 JMP 0x41453d */
}
void fn_00a77328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77328u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a77328 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7732bu, 5u, 0xff99dcdbe9ull, 0x0ull);
    c->eip = 0xa7732bu; recomp_jump(c, 0x41500bu); return;  /* 00a7732b JMP 0x41500b */
}
void fn_00a77330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77330u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a77330 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77333u, 5u, 0xff98c05ce9ull, 0x0ull);
    c->eip = 0xa77333u; recomp_jump(c, 0x403394u); return;  /* 00a77333 JMP 0x403394 */
}
void fn_00a77338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77338u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a77338 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a7733eu, 5u, 0xff98c5e0e9ull, 0x0ull);
    c->eip = 0xa7733eu; recomp_jump(c, 0x403923u); return;  /* 00a7733e JMP 0x403923 */
}
void fn_00a77350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77350u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77350 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77353u, 5u, 0xff98c8f2e9ull, 0x0ull);
    c->eip = 0xa77353u; recomp_jump(c, 0x403c4au); return;  /* 00a77353 JMP 0x403c4a */
}
void fn_00a77364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77364u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a77364 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a77367u, 5u, 0xff99dbbce9ull, 0x0ull);
    c->eip = 0xa77367u; recomp_jump(c, 0x414f28u); return;  /* 00a77367 JMP 0x414f28 */
}
void fn_00a7736c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7736cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7736c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7736fu, 5u, 0xff99db4ee9ull, 0x0ull);
    c->eip = 0xa7736fu; recomp_jump(c, 0x414ec2u); return;  /* 00a7736f JMP 0x414ec2 */
}
void fn_00a77374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77374u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77374 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77377u, 5u, 0xff99db8be9ull, 0x0ull);
    c->eip = 0xa77377u; recomp_jump(c, 0x414f07u); return;  /* 00a77377 JMP 0x414f07 */
}
void fn_00a7737c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7737cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7737c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7737fu, 5u, 0xff99da36e9ull, 0x0ull);
    c->eip = 0xa7737fu; recomp_jump(c, 0x414dbau); return;  /* 00a7737f JMP 0x414dba */
}
void fn_00a77384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77384u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77384 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77387u, 5u, 0xff99dab4e9ull, 0x0ull);
    c->eip = 0xa77387u; recomp_jump(c, 0x414e40u); return;  /* 00a77387 JMP 0x414e40 */
}
void fn_00a7738c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7738cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7738c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7738fu, 5u, 0xff99d6c6e9ull, 0x0ull);
    c->eip = 0xa7738fu; recomp_jump(c, 0x414a5au); return;  /* 00a7738f JMP 0x414a5a */
}
void fn_00a77394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77394u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77394 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77397u, 5u, 0xff99d946e9ull, 0x0ull);
    c->eip = 0xa77397u; recomp_jump(c, 0x414ce2u); return;  /* 00a77397 JMP 0x414ce2 */
}
void fn_00a7739c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7739cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7739c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7739fu, 5u, 0xff99d604e9ull, 0x0ull);
    c->eip = 0xa7739fu; recomp_jump(c, 0x4149a8u); return;  /* 00a7739f JMP 0x4149a8 */
}
void fn_00a773a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a773a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a773a7u, 5u, 0xff99d682e9ull, 0x0ull);
    c->eip = 0xa773a7u; recomp_jump(c, 0x414a2eu); return;  /* 00a773a7 JMP 0x414a2e */
}
void fn_00a773ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a773ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a773afu, 5u, 0xff99d508e9ull, 0x0ull);
    c->eip = 0xa773afu; recomp_jump(c, 0x4148bcu); return;  /* 00a773af JMP 0x4148bc */
}
void fn_00a773b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a773b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a773b7u, 5u, 0xff99d586e9ull, 0x0ull);
    c->eip = 0xa773b7u; recomp_jump(c, 0x414942u); return;  /* 00a773b7 JMP 0x414942 */
}
void fn_00a773bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a773bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a773bfu, 5u, 0xff99d37fe9ull, 0x0ull);
    c->eip = 0xa773bfu; recomp_jump(c, 0x414743u); return;  /* 00a773bf JMP 0x414743 */
}
void fn_00a773d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773d0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a773d0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a773d3u, 5u, 0xff98b23ae8ull, 0x0ull);
    {   /* 00a773d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa773d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a773d8u);
    s3_instruction(c, 0x00a773d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a773d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a773d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a773d9 RET */
}
void fn_00a773da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773dau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a773da LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a773ddu, 5u, 0xff99dc55e9ull, 0x0ull);
    c->eip = 0xa773ddu; recomp_jump(c, 0x415037u); return;  /* 00a773dd JMP 0x415037 */
}
void fn_00a773ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a773ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a773efu, 5u, 0xff98c856e9ull, 0x0ull);
    c->eip = 0xa773efu; recomp_jump(c, 0x403c4au); return;  /* 00a773ef JMP 0x403c4a */
}
void fn_00a773f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a773f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a773f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a773f7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a773f7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a773fau, 5u, 0xff99d16ae9ull, 0x0ull);
    c->eip = 0xa773fau; recomp_jump(c, 0x414569u); return;  /* 00a773fa JMP 0x414569 */
}
void fn_00a7740c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7740cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a7740c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7740fu, 5u, 0xff98b1fee8ull, 0x0ull);
    {   /* 00a7740f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa77414u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a77414u);
    s3_instruction(c, 0x00a77414u, 1u, 0x59ull, 0x0ull);
    {   /* 00a77414 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a77415u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77415 RET */
}
void fn_00a77416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77416u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a77416 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a77419u, 5u, 0xff99dc68e9ull, 0x0ull);
    c->eip = 0xa77419u; recomp_jump(c, 0x415086u); return;  /* 00a77419 JMP 0x415086 */
}
void fn_00a77428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7742bu, 5u, 0xff98c81ae9ull, 0x0ull);
    c->eip = 0xa7742bu; recomp_jump(c, 0x403c4au); return;  /* 00a7742b JMP 0x403c4a */
}
void fn_00a77430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77430u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a77430 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a77433u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a77433 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a77436u, 5u, 0xff99d12ee9ull, 0x0ull);
    c->eip = 0xa77436u; recomp_jump(c, 0x414569u); return;  /* 00a77436 JMP 0x414569 */
}
void fn_00a77448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77448u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a77448 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a7744bu, 5u, 0xff98bf44e9ull, 0x0ull);
    c->eip = 0xa7744bu; recomp_jump(c, 0x403394u); return;  /* 00a7744b JMP 0x403394 */
}
void fn_00a7745c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7745cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a7745c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7745fu, 5u, 0xff98b1cae9ull, 0x0ull);
    c->eip = 0xa7745fu; recomp_jump(c, 0x40262eu); return;  /* 00a7745f JMP 0x40262e */
}
void fn_00a77464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77464u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a77464 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a77467u, 5u, 0xff99d2d7e9ull, 0x0ull);
    c->eip = 0xa77467u; recomp_jump(c, 0x414743u); return;  /* 00a77467 JMP 0x414743 */
}
void fn_00a7746c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7746cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a7746c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a7746fu, 5u, 0xff99d2cfe9ull, 0x0ull);
    c->eip = 0xa7746fu; recomp_jump(c, 0x414743u); return;  /* 00a7746f JMP 0x414743 */
}
void fn_00a77474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77474u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a77474 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a77477u, 5u, 0xff98b1b2e9ull, 0x0ull);
    c->eip = 0xa77477u; recomp_jump(c, 0x40262eu); return;  /* 00a77477 JMP 0x40262e */
}
void fn_00a7747c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7747cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7747c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a7747fu, 5u, 0xff98b1dae9ull, 0x0ull);
    c->eip = 0xa7747fu; recomp_jump(c, 0x40265eu); return;  /* 00a7747f JMP 0x40265e */
}
void fn_00a77484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77484u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a77484 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a77487u, 5u, 0xff98c497e9ull, 0x0ull);
    c->eip = 0xa77487u; recomp_jump(c, 0x403923u); return;  /* 00a77487 JMP 0x403923 */
}
void fn_00a7748c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7748cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7748c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7748fu, 5u, 0xff98c48fe9ull, 0x0ull);
    c->eip = 0xa7748fu; recomp_jump(c, 0x403923u); return;  /* 00a7748f JMP 0x403923 */
}
void fn_00a77494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77494u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77494 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a77497u, 5u, 0xff98bef8e9ull, 0x0ull);
    c->eip = 0xa77497u; recomp_jump(c, 0x403394u); return;  /* 00a77497 JMP 0x403394 */
}
void fn_00a7749c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7749cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7749c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7749fu, 5u, 0xff98c47fe9ull, 0x0ull);
    c->eip = 0xa7749fu; recomp_jump(c, 0x403923u); return;  /* 00a7749f JMP 0x403923 */
}
void fn_00a774a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a774a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a774a7u, 5u, 0xff98b182e9ull, 0x0ull);
    c->eip = 0xa774a7u; recomp_jump(c, 0x40262eu); return;  /* 00a774a7 JMP 0x40262e */
}
void fn_00a774ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a774ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a774afu, 5u, 0xff98bee0e9ull, 0x0ull);
    c->eip = 0xa774afu; recomp_jump(c, 0x403394u); return;  /* 00a774af JMP 0x403394 */
}
void fn_00a774b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774b4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a774b4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a774b7u, 5u, 0xff98c467e9ull, 0x0ull);
    c->eip = 0xa774b7u; recomp_jump(c, 0x403923u); return;  /* 00a774b7 JMP 0x403923 */
}
void fn_00a774bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a774bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a774bfu, 5u, 0xff98b16ae9ull, 0x0ull);
    c->eip = 0xa774bfu; recomp_jump(c, 0x40262eu); return;  /* 00a774bf JMP 0x40262e */
}
void fn_00a774c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a774c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a774c7u, 5u, 0xff98bec8e9ull, 0x0ull);
    c->eip = 0xa774c7u; recomp_jump(c, 0x403394u); return;  /* 00a774c7 JMP 0x403394 */
}
void fn_00a774cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774ccu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a774cc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a774cfu, 5u, 0xff98c44fe9ull, 0x0ull);
    c->eip = 0xa774cfu; recomp_jump(c, 0x403923u); return;  /* 00a774cf JMP 0x403923 */
}
void fn_00a774d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a774d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a774d7u, 5u, 0xff98b182e9ull, 0x0ull);
    c->eip = 0xa774d7u; recomp_jump(c, 0x40265eu); return;  /* 00a774d7 JMP 0x40265e */
}
void fn_00a774dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774dcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a774dc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a774dfu, 5u, 0xff98c43fe9ull, 0x0ull);
    c->eip = 0xa774dfu; recomp_jump(c, 0x403923u); return;  /* 00a774df JMP 0x403923 */
}
void fn_00a774e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774e4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a774e4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a774e7u, 5u, 0xff98c437e9ull, 0x0ull);
    c->eip = 0xa774e7u; recomp_jump(c, 0x403923u); return;  /* 00a774e7 JMP 0x403923 */
}
void fn_00a774ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774ecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a774ec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a774efu, 5u, 0xff98bea0e9ull, 0x0ull);
    c->eip = 0xa774efu; recomp_jump(c, 0x403394u); return;  /* 00a774ef JMP 0x403394 */
}
void fn_00a774f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774f4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a774f4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a774f7u, 5u, 0xff98c427e9ull, 0x0ull);
    c->eip = 0xa774f7u; recomp_jump(c, 0x403923u); return;  /* 00a774f7 JMP 0x403923 */
}
void fn_00a774fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a774fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a774fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a774ffu, 5u, 0xff98b12ae9ull, 0x0ull);
    c->eip = 0xa774ffu; recomp_jump(c, 0x40262eu); return;  /* 00a774ff JMP 0x40262e */
}
void fn_00a77504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77504u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77504 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a77507u, 5u, 0xff98be88e9ull, 0x0ull);
    c->eip = 0xa77507u; recomp_jump(c, 0x403394u); return;  /* 00a77507 JMP 0x403394 */
}
void fn_00a7750c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7750cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7750c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7750fu, 5u, 0xff98c40fe9ull, 0x0ull);
    c->eip = 0xa7750fu; recomp_jump(c, 0x403923u); return;  /* 00a7750f JMP 0x403923 */
}
void fn_00a77514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77514u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a77514 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a77517u, 5u, 0xff98b105e9ull, 0x0ull);
    c->eip = 0xa77517u; recomp_jump(c, 0x402621u); return;  /* 00a77517 JMP 0x402621 */
}
void fn_00a7751c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7751cu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a7751c LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7751fu, 5u, 0xff98be70e9ull, 0x0ull);
    c->eip = 0xa7751fu; recomp_jump(c, 0x403394u); return;  /* 00a7751f JMP 0x403394 */
}
void fn_00a77524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77524u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77524 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a77527u, 5u, 0xff98be68e9ull, 0x0ull);
    c->eip = 0xa77527u; recomp_jump(c, 0x403394u); return;  /* 00a77527 JMP 0x403394 */
}
void fn_00a7752c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7752cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7752c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7752fu, 5u, 0xff98c3efe9ull, 0x0ull);
    c->eip = 0xa7752fu; recomp_jump(c, 0x403923u); return;  /* 00a7752f JMP 0x403923 */
}
void fn_00a77534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77534u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a77534 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a77537u, 5u, 0xff98b0e5e9ull, 0x0ull);
    c->eip = 0xa77537u; recomp_jump(c, 0x402621u); return;  /* 00a77537 JMP 0x402621 */
}
void fn_00a7753c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7753cu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a7753c LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7753fu, 5u, 0xff98b0eae9ull, 0x0ull);
    c->eip = 0xa7753fu; recomp_jump(c, 0x40262eu); return;  /* 00a7753f JMP 0x40262e */
}
void fn_00a77544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77544u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77544 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a77547u, 5u, 0xff98be48e9ull, 0x0ull);
    c->eip = 0xa77547u; recomp_jump(c, 0x403394u); return;  /* 00a77547 JMP 0x403394 */
}
void fn_00a7754c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7754cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7754c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7754fu, 5u, 0xff98c3cfe9ull, 0x0ull);
    c->eip = 0xa7754fu; recomp_jump(c, 0x403923u); return;  /* 00a7754f JMP 0x403923 */
}
void fn_00a77554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a77554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a77557u, 5u, 0xff98b0c5e9ull, 0x0ull);
    c->eip = 0xa77557u; recomp_jump(c, 0x402621u); return;  /* 00a77557 JMP 0x402621 */
}
void fn_00a7755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7755cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7755c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7755fu, 5u, 0xff98be30e9ull, 0x0ull);
    c->eip = 0xa7755fu; recomp_jump(c, 0x403394u); return;  /* 00a7755f JMP 0x403394 */
}
void fn_00a77564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77564u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a77564 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a77567u, 5u, 0xff98c3b7e9ull, 0x0ull);
    c->eip = 0xa77567u; recomp_jump(c, 0x403923u); return;  /* 00a77567 JMP 0x403923 */
}
void fn_00a7756c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7756cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7756c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7756fu, 5u, 0xff98b0bae9ull, 0x0ull);
    c->eip = 0xa7756fu; recomp_jump(c, 0x40262eu); return;  /* 00a7756f JMP 0x40262e */
}
void fn_00a77574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77574u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a77574 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a77577u, 5u, 0xff98c3a7e9ull, 0x0ull);
    c->eip = 0xa77577u; recomp_jump(c, 0x403923u); return;  /* 00a77577 JMP 0x403923 */
}
void fn_00a7757c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7757cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a7757c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7757fu, 5u, 0xff98be10e9ull, 0x0ull);
    c->eip = 0xa7757fu; recomp_jump(c, 0x403394u); return;  /* 00a7757f JMP 0x403394 */
}
void fn_00a77584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77584u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77584 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a77587u, 5u, 0xff98be08e9ull, 0x0ull);
    c->eip = 0xa77587u; recomp_jump(c, 0x403394u); return;  /* 00a77587 JMP 0x403394 */
}
void fn_00a7758c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7758cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a7758c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a7758fu, 5u, 0xff98c38fe9ull, 0x0ull);
    c->eip = 0xa7758fu; recomp_jump(c, 0x403923u); return;  /* 00a7758f JMP 0x403923 */
}
void fn_00a77594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77594u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a77594 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a77597u, 5u, 0xff98b085e9ull, 0x0ull);
    c->eip = 0xa77597u; recomp_jump(c, 0x402621u); return;  /* 00a77597 JMP 0x402621 */
}
void fn_00a7759c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7759cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7759c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a7759fu, 5u, 0xff98bdf0e9ull, 0x0ull);
    c->eip = 0xa7759fu; recomp_jump(c, 0x403394u); return;  /* 00a7759f JMP 0x403394 */
}
void fn_00a775a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775a4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a775a4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a775a7u, 5u, 0xff98c377e9ull, 0x0ull);
    c->eip = 0xa775a7u; recomp_jump(c, 0x403923u); return;  /* 00a775a7 JMP 0x403923 */
}
void fn_00a775ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775acu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a775ac LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a775afu, 5u, 0xff98b06de9ull, 0x0ull);
    c->eip = 0xa775afu; recomp_jump(c, 0x402621u); return;  /* 00a775af JMP 0x402621 */
}
void fn_00a775b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775b4u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a775b4 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a775bau, 5u, 0xff98c364e9ull, 0x0ull);
    c->eip = 0xa775bau; recomp_jump(c, 0x403923u); return;  /* 00a775ba JMP 0x403923 */
}
void fn_00a775bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775bfu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a775bf LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a775c2u, 5u, 0xff98b05ae9ull, 0x0ull);
    c->eip = 0xa775c2u; recomp_jump(c, 0x402621u); return;  /* 00a775c2 JMP 0x402621 */
}
void fn_00a775c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775c7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a775c7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a775cau, 5u, 0xff98b082e9ull, 0x0ull);
    c->eip = 0xa775cau; recomp_jump(c, 0x402651u); return;  /* 00a775ca JMP 0x402651 */
}
void fn_00a775cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775cfu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a775cf LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a775d2u, 5u, 0xff98bdbde9ull, 0x0ull);
    c->eip = 0xa775d2u; recomp_jump(c, 0x403394u); return;  /* 00a775d2 JMP 0x403394 */
}
void fn_00a775d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a775d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a775dau, 5u, 0xff98bdb5e9ull, 0x0ull);
    c->eip = 0xa775dau; recomp_jump(c, 0x403394u); return;  /* 00a775da JMP 0x403394 */
}
void fn_00a775df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775dfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a775df LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a775e2u, 5u, 0xff98c33ce9ull, 0x0ull);
    c->eip = 0xa775e2u; recomp_jump(c, 0x403923u); return;  /* 00a775e2 JMP 0x403923 */
}
void fn_00a775e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775e7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a775e7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a775eau, 5u, 0xff98b032e9ull, 0x0ull);
    c->eip = 0xa775eau; recomp_jump(c, 0x402621u); return;  /* 00a775ea JMP 0x402621 */
}
void fn_00a775ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775efu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a775ef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a775f2u, 5u, 0xff98b037e9ull, 0x0ull);
    c->eip = 0xa775f2u; recomp_jump(c, 0x40262eu); return;  /* 00a775f2 JMP 0x40262e */
}
void fn_00a775f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775f7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a775f7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a775fau, 5u, 0xff98c324e9ull, 0x0ull);
    c->eip = 0xa775fau; recomp_jump(c, 0x403923u); return;  /* 00a775fa JMP 0x403923 */
}
void fn_00a775ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a775ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a775ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a77602u, 5u, 0xff98b01ae9ull, 0x0ull);
    c->eip = 0xa77602u; recomp_jump(c, 0x402621u); return;  /* 00a77602 JMP 0x402621 */
}
void fn_00a77607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77607u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77607 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7760au, 5u, 0xff98b042e9ull, 0x0ull);
    c->eip = 0xa7760au; recomp_jump(c, 0x402651u); return;  /* 00a7760a JMP 0x402651 */
}
void fn_00a7760f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7760fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7760f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77612u, 5u, 0xff98bd7de9ull, 0x0ull);
    c->eip = 0xa77612u; recomp_jump(c, 0x403394u); return;  /* 00a77612 JMP 0x403394 */
}
void fn_00a77617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77617u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a77617 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a7761au, 5u, 0xff99cf4ae9ull, 0x0ull);
    c->eip = 0xa7761au; recomp_jump(c, 0x414569u); return;  /* 00a7761a JMP 0x414569 */
}
void fn_00a7761f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7761fu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a7761f MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a77622u, 5u, 0xff98bd6de9ull, 0x0ull);
    c->eip = 0xa77622u; recomp_jump(c, 0x403394u); return;  /* 00a77622 JMP 0x403394 */
}
void fn_00a77627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77627u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a77627 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a7762au, 5u, 0xff98c2f4e9ull, 0x0ull);
    c->eip = 0xa7762au; recomp_jump(c, 0x403923u); return;  /* 00a7762a JMP 0x403923 */
}
void fn_00a7762f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7762fu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a7762f LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a77635u, 5u, 0xff98afe7e9ull, 0x0ull);
    c->eip = 0xa77635u; recomp_jump(c, 0x402621u); return;  /* 00a77635 JMP 0x402621 */
}
void fn_00a7763a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7763au, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a7763a MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7763du, 5u, 0xff98bd52e9ull, 0x0ull);
    c->eip = 0xa7763du; recomp_jump(c, 0x403394u); return;  /* 00a7763d JMP 0x403394 */
}
void fn_00a77642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77642u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a77642 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a77648u, 5u, 0xff98c2d6e9ull, 0x0ull);
    c->eip = 0xa77648u; recomp_jump(c, 0x403923u); return;  /* 00a77648 JMP 0x403923 */
}
void fn_00a7764d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7764du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a7764d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a77653u, 5u, 0xff98afc9e9ull, 0x0ull);
    c->eip = 0xa77653u; recomp_jump(c, 0x402621u); return;  /* 00a77653 JMP 0x402621 */
}
void fn_00a77658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77658u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a77658 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7765bu, 5u, 0xff98afcee9ull, 0x0ull);
    c->eip = 0xa7765bu; recomp_jump(c, 0x40262eu); return;  /* 00a7765b JMP 0x40262e */
}
void fn_00a77660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77660u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a77660 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a77663u, 5u, 0xff98bd2ce9ull, 0x0ull);
    c->eip = 0xa77663u; recomp_jump(c, 0x403394u); return;  /* 00a77663 JMP 0x403394 */
}
void fn_00a77668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77668u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a77668 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a7766eu, 5u, 0xff98c2b0e9ull, 0x0ull);
    c->eip = 0xa7766eu; recomp_jump(c, 0x403923u); return;  /* 00a7766e JMP 0x403923 */
}
void fn_00a77673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77673u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a77673 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a77679u, 5u, 0xff98afa3e9ull, 0x0ull);
    c->eip = 0xa77679u; recomp_jump(c, 0x402621u); return;  /* 00a77679 JMP 0x402621 */
}
void fn_00a7767e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7767eu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a7767e MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a77681u, 5u, 0xff98bd0ee9ull, 0x0ull);
    c->eip = 0xa77681u; recomp_jump(c, 0x403394u); return;  /* 00a77681 JMP 0x403394 */
}
void fn_00a77686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77686u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a77686 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a7768cu, 5u, 0xff98c292e9ull, 0x0ull);
    c->eip = 0xa7768cu; recomp_jump(c, 0x403923u); return;  /* 00a7768c JMP 0x403923 */
}
void fn_00a77691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77691u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a77691 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a77697u, 5u, 0xff98af85e9ull, 0x0ull);
    c->eip = 0xa77697u; recomp_jump(c, 0x402621u); return;  /* 00a77697 JMP 0x402621 */
}
void fn_00a7769c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7769cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a7769c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a7769fu, 5u, 0xff98bcf0e9ull, 0x0ull);
    c->eip = 0xa7769fu; recomp_jump(c, 0x403394u); return;  /* 00a7769f JMP 0x403394 */
}
void fn_00a776a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776a4u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a776a4 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a776aau, 5u, 0xff98c274e9ull, 0x0ull);
    c->eip = 0xa776aau; recomp_jump(c, 0x403923u); return;  /* 00a776aa JMP 0x403923 */
}
void fn_00a776af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776afu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a776af LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a776b5u, 5u, 0xff98af67e9ull, 0x0ull);
    c->eip = 0xa776b5u; recomp_jump(c, 0x402621u); return;  /* 00a776b5 JMP 0x402621 */
}
void fn_00a776c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a776c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a776c7u, 5u, 0xff98af62e9ull, 0x0ull);
    c->eip = 0xa776c7u; recomp_jump(c, 0x40262eu); return;  /* 00a776c7 JMP 0x40262e */
}
void fn_00a776cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a776cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a776cfu, 5u, 0xff99d06fe9ull, 0x0ull);
    c->eip = 0xa776cfu; recomp_jump(c, 0x414743u); return;  /* 00a776cf JMP 0x414743 */
}
void fn_00a776d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776d4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a776d4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a776d7u, 5u, 0xff99d067e9ull, 0x0ull);
    c->eip = 0xa776d7u; recomp_jump(c, 0x414743u); return;  /* 00a776d7 JMP 0x414743 */
}
void fn_00a776dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a776dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a776dfu, 5u, 0xff98af4ae9ull, 0x0ull);
    c->eip = 0xa776dfu; recomp_jump(c, 0x40262eu); return;  /* 00a776df JMP 0x40262e */
}
void fn_00a776e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776e4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a776e4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a776e7u, 5u, 0xff98bca8e9ull, 0x0ull);
    c->eip = 0xa776e7u; recomp_jump(c, 0x403394u); return;  /* 00a776e7 JMP 0x403394 */
}
void fn_00a776ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776ecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a776ec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a776efu, 5u, 0xff98c22fe9ull, 0x0ull);
    c->eip = 0xa776efu; recomp_jump(c, 0x403923u); return;  /* 00a776ef JMP 0x403923 */
}
void fn_00a776f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a776f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a776f7u, 5u, 0xff98af25e9ull, 0x0ull);
    c->eip = 0xa776f7u; recomp_jump(c, 0x402621u); return;  /* 00a776f7 JMP 0x402621 */
}
void fn_00a776fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a776fcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a776fc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a776ffu, 5u, 0xff98bc90e9ull, 0x0ull);
    c->eip = 0xa776ffu; recomp_jump(c, 0x403394u); return;  /* 00a776ff JMP 0x403394 */
}
void fn_00a77704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77704u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a77704 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a77707u, 5u, 0xff98c217e9ull, 0x0ull);
    c->eip = 0xa77707u; recomp_jump(c, 0x403923u); return;  /* 00a77707 JMP 0x403923 */
}
void fn_00a7770c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7770cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7770c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7770fu, 5u, 0xff98af0de9ull, 0x0ull);
    c->eip = 0xa7770fu; recomp_jump(c, 0x402621u); return;  /* 00a7770f JMP 0x402621 */
}
void fn_00a77714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77714u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a77714 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a7771au, 5u, 0xff98c204e9ull, 0x0ull);
    c->eip = 0xa7771au; recomp_jump(c, 0x403923u); return;  /* 00a7771a JMP 0x403923 */
}
void fn_00a7771f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7771fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a7771f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a77722u, 5u, 0xff98aefae9ull, 0x0ull);
    c->eip = 0xa77722u; recomp_jump(c, 0x402621u); return;  /* 00a77722 JMP 0x402621 */
}
void fn_00a77727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77727u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a77727 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7772au, 5u, 0xff98af22e9ull, 0x0ull);
    c->eip = 0xa7772au; recomp_jump(c, 0x402651u); return;  /* 00a7772a JMP 0x402651 */
}
void fn_00a7772f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7772fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a7772f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77732u, 5u, 0xff98bc5de9ull, 0x0ull);
    c->eip = 0xa77732u; recomp_jump(c, 0x403394u); return;  /* 00a77732 JMP 0x403394 */
}
void fn_00a77737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77737u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a77737 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a7773au, 5u, 0xff98bc55e9ull, 0x0ull);
    c->eip = 0xa7773au; recomp_jump(c, 0x403394u); return;  /* 00a7773a JMP 0x403394 */
}
void fn_00a7773f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7773fu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a7773f LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a77745u, 5u, 0xff98c1d9e9ull, 0x0ull);
    c->eip = 0xa77745u; recomp_jump(c, 0x403923u); return;  /* 00a77745 JMP 0x403923 */
}
void fn_00a7774a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7774au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a7774a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a7774du, 5u, 0xff98aecfe9ull, 0x0ull);
    c->eip = 0xa7774du; recomp_jump(c, 0x402621u); return;  /* 00a7774d JMP 0x402621 */
}
void fn_00a77752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77752u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a77752 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a77755u, 5u, 0xff98aed4e9ull, 0x0ull);
    c->eip = 0xa77755u; recomp_jump(c, 0x40262eu); return;  /* 00a77755 JMP 0x40262e */
}
void fn_00a7775a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7775au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a7775a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a7775du, 5u, 0xff98c1c1e9ull, 0x0ull);
    c->eip = 0xa7775du; recomp_jump(c, 0x403923u); return;  /* 00a7775d JMP 0x403923 */
}
void fn_00a77762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77762u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a77762 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a77765u, 5u, 0xff98aeb7e9ull, 0x0ull);
    c->eip = 0xa77765u; recomp_jump(c, 0x402621u); return;  /* 00a77765 JMP 0x402621 */
}
void fn_00a7776a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7776au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a7776a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7776du, 5u, 0xff98aedfe9ull, 0x0ull);
    c->eip = 0xa7776du; recomp_jump(c, 0x402651u); return;  /* 00a7776d JMP 0x402651 */
}
void fn_00a77772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77772u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a77772 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a77775u, 5u, 0xff98bc1ae9ull, 0x0ull);
    c->eip = 0xa77775u; recomp_jump(c, 0x403394u); return;  /* 00a77775 JMP 0x403394 */
}
void fn_00a7777a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7777au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a7777a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a7777du, 5u, 0xff99cde7e9ull, 0x0ull);
    c->eip = 0xa7777du; recomp_jump(c, 0x414569u); return;  /* 00a7777d JMP 0x414569 */
}
void fn_00a77782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77782u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a77782 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a77785u, 5u, 0xff98bc0ae9ull, 0x0ull);
    c->eip = 0xa77785u; recomp_jump(c, 0x403394u); return;  /* 00a77785 JMP 0x403394 */
}
void fn_00a7778a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7778au, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a7778a LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a77790u, 5u, 0xff98c18ee9ull, 0x0ull);
    c->eip = 0xa77790u; recomp_jump(c, 0x403923u); return;  /* 00a77790 JMP 0x403923 */
}
void fn_00a77795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77795u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a77795 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a77798u, 5u, 0xff98ae84e9ull, 0x0ull);
    c->eip = 0xa77798u; recomp_jump(c, 0x402621u); return;  /* 00a77798 JMP 0x402621 */
}
void fn_00a7779d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7779du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a7779d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a777a0u, 5u, 0xff98ae89e9ull, 0x0ull);
    c->eip = 0xa777a0u; recomp_jump(c, 0x40262eu); return;  /* 00a777a0 JMP 0x40262e */
}
void fn_00a777a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777a5u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a777a5 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a777a8u, 5u, 0xff98bbe7e9ull, 0x0ull);
    c->eip = 0xa777a8u; recomp_jump(c, 0x403394u); return;  /* 00a777a8 JMP 0x403394 */
}
void fn_00a777ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777adu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a777ad LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a777b3u, 5u, 0xff98c16be9ull, 0x0ull);
    c->eip = 0xa777b3u; recomp_jump(c, 0x403923u); return;  /* 00a777b3 JMP 0x403923 */
}
void fn_00a777b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a777b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a777bbu, 5u, 0xff99cd7de9ull, 0x0ull);
    c->eip = 0xa777bbu; recomp_jump(c, 0x41453du); return;  /* 00a777bb JMP 0x41453d */
}
void fn_00a777c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777c0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a777c0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a777c3u, 5u, 0xff98bbcce9ull, 0x0ull);
    c->eip = 0xa777c3u; recomp_jump(c, 0x403394u); return;  /* 00a777c3 JMP 0x403394 */
}
void fn_00a777c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777c8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a777c8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a777ceu, 5u, 0xff98c150e9ull, 0x0ull);
    c->eip = 0xa777ceu; recomp_jump(c, 0x403923u); return;  /* 00a777ce JMP 0x403923 */
}
void fn_00a777d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777d3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a777d3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a777d6u, 5u, 0xff99cd62e9ull, 0x0ull);
    c->eip = 0xa777d6u; recomp_jump(c, 0x41453du); return;  /* 00a777d6 JMP 0x41453d */
}
void fn_00a777db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777dbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a777db MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a777deu, 5u, 0xff98bbb1e9ull, 0x0ull);
    c->eip = 0xa777deu; recomp_jump(c, 0x403394u); return;  /* 00a777de JMP 0x403394 */
}
void fn_00a777e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777e3u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a777e3 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a777e9u, 5u, 0xff98c135e9ull, 0x0ull);
    c->eip = 0xa777e9u; recomp_jump(c, 0x403923u); return;  /* 00a777e9 JMP 0x403923 */
}
void fn_00a777f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a777f8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a777f8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a777fbu, 5u, 0xff99cdc6e9ull, 0x0ull);
    c->eip = 0xa777fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a777fb JMP 0x4145c6 */
}
void fn_00a77800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77800u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a77800 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77803u, 5u, 0xff98bb8ce9ull, 0x0ull);
    c->eip = 0xa77803u; recomp_jump(c, 0x403394u); return;  /* 00a77803 JMP 0x403394 */
}
void fn_00a77808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77808u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a77808 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a7780bu, 5u, 0xff98c113e9ull, 0x0ull);
    c->eip = 0xa7780bu; recomp_jump(c, 0x403923u); return;  /* 00a7780b JMP 0x403923 */
}
void fn_00a77810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77810u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a77810 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a77813u, 5u, 0xff98c10be9ull, 0x0ull);
    c->eip = 0xa77813u; recomp_jump(c, 0x403923u); return;  /* 00a77813 JMP 0x403923 */
}
void fn_00a77818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77818u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77818 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7781bu, 5u, 0xff99cd1de9ull, 0x0ull);
    c->eip = 0xa7781bu; recomp_jump(c, 0x41453du); return;  /* 00a7781b JMP 0x41453d */
}
void fn_00a77820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77820u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a77820 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a77823u, 5u, 0xff98c0fbe9ull, 0x0ull);
    c->eip = 0xa77823u; recomp_jump(c, 0x403923u); return;  /* 00a77823 JMP 0x403923 */
}
void fn_00a77834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77834u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a77834 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77837u, 5u, 0xff98bb58e9ull, 0x0ull);
    c->eip = 0xa77837u; recomp_jump(c, 0x403394u); return;  /* 00a77837 JMP 0x403394 */
}
void fn_00a77848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77848u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a77848 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a7784bu, 5u, 0xff98add1e9ull, 0x0ull);
    c->eip = 0xa7784bu; recomp_jump(c, 0x402621u); return;  /* 00a7784b JMP 0x402621 */
}
void fn_00a77850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77850u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a77850 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a77853u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a77853 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77856u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a77856 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a77858u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a77866; }  /* 00a77858 JE 0xa77866 */
    s3_instruction(c, 0x00a7785eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a7785e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a77861u, 5u, 0xff98adbbe9ull, 0x0ull);
    c->eip = 0xa77861u; recomp_jump(c, 0x402621u); return;  /* 00a77861 JMP 0x402621 */
L_00a77866: ;
    s3_instruction(c, 0x00a77866u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a77866 RET */
}
void fn_00a77867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77867u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a77867 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a7786au, 5u, 0xff99d466e9ull, 0x0ull);
    c->eip = 0xa7786au; recomp_jump(c, 0x414cd5u); return;  /* 00a7786a JMP 0x414cd5 */
}
void fn_00a7786f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7786fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a7786f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a77872u, 5u, 0xff98bb1de9ull, 0x0ull);
    c->eip = 0xa77872u; recomp_jump(c, 0x403394u); return;  /* 00a77872 JMP 0x403394 */
}
void fn_00a77877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77877u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a77877 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a7787au, 5u, 0xff98c0a4e9ull, 0x0ull);
    c->eip = 0xa7787au; recomp_jump(c, 0x403923u); return;  /* 00a7787a JMP 0x403923 */
}
void fn_00a7787f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7787fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a7787f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a77882u, 5u, 0xff98c09ce9ull, 0x0ull);
    c->eip = 0xa77882u; recomp_jump(c, 0x403923u); return;  /* 00a77882 JMP 0x403923 */
}
void fn_00a77887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a77887u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a77887 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a7788au, 5u, 0xff98bb05e9ull, 0x0ull);
    c->eip = 0xa7788au; recomp_jump(c, 0x403394u); return;  /* 00a7788a JMP 0x403394 */
}
void fn_00a7788f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a7788fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a7788f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a77892u, 5u, 0xff98c08ce9ull, 0x0ull);
    c->eip = 0xa77892u; recomp_jump(c, 0x403923u); return;  /* 00a77892 JMP 0x403923 */
}
