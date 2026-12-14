#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a2b7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b7b8u, 5u, 0x1cce9ull, 0x0ull);
    c->eip = 0xa2b7b8u; recomp_jump(c, 0xa2b989u); return;  /* 00a2b7b8 JMP 0xa2b989 */
}
void fn_00a2b7bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b7bdu, 5u, 0x1fae9ull, 0x0ull);
    c->eip = 0xa2b7bdu; recomp_jump(c, 0xa2b9bcu); return;  /* 00a2b7bd JMP 0xa2b9bc */
}
void fn_00a2b7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b7c2u, 5u, 0x228e9ull, 0x0ull);
    c->eip = 0xa2b7c2u; recomp_jump(c, 0xa2b9efu); return;  /* 00a2b7c2 JMP 0xa2b9ef */
}
void fn_00a2b7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b7c7u, 5u, 0x256e9ull, 0x0ull);
    c->eip = 0xa2b7c7u; recomp_jump(c, 0xa2ba22u); return;  /* 00a2b7c7 JMP 0xa2ba22 */
}
void fn_00a2c283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2c283u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a2c283 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c287u, 6u, 0xbf689c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf689cu);  /* 00a2c287 MOV ECX,dword ptr [0xbf689c] */
    s3_instruction(c, 0x00a2c28du, 5u, 0xafe8ull, 0x0ull);
    {   /* 00a2c28d CALL 0xa2c341 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c292u);
        recomp_call(c, 0xa2c341u);
    }
    s3_verify_return(c, 0x00a2c292u);
    s3_instruction(c, 0x00a2c292u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2c292 RET */
}
void fn_00a2e48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e48au, 6u, 0xb4009801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40098u));  /* 00a2e48a MOV dword ptr [ECX],0xb40098 */
    s3_instruction(c, 0x00a2e490u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e490 RET */
}
void fn_00a30853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30853u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a30853 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a30857u, 6u, 0xbf6a100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a10u);  /* 00a30857 MOV ECX,dword ptr [0xbf6a10] */
    s3_instruction(c, 0x00a3085du, 5u, 0x1e8ull, 0x0ull);
    {   /* 00a3085d CALL 0xa30863 */
        c->r[4] -= 4; wr32(c->r[4], 0xa30862u);
        recomp_call(c, 0xa30863u);
    }
    s3_verify_return(c, 0x00a30862u);
    s3_instruction(c, 0x00a30862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30862 RET */
}
void fn_00a30dcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a30dcfu, 6u, 0xb400a401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb400a4u));  /* 00a30dcf MOV dword ptr [ECX],0xb400a4 */
    s3_instruction(c, 0x00a30dd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a30dd5 RET */
}
void fn_00a3ae6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ae6bu, 5u, 0x8ce9ull, 0x0ull);
    c->eip = 0xa3ae6bu; recomp_jump(c, 0xa3aefcu); return;  /* 00a3ae6b JMP 0xa3aefc */
}
void fn_00a3ae70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ae70u, 5u, 0xbae9ull, 0x0ull);
    c->eip = 0xa3ae70u; recomp_jump(c, 0xa3af2fu); return;  /* 00a3ae70 JMP 0xa3af2f */
}
void fn_00a3ae75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ae75u, 5u, 0xe8e9ull, 0x0ull);
    c->eip = 0xa3ae75u; recomp_jump(c, 0xa3af62u); return;  /* 00a3ae75 JMP 0xa3af62 */
}
void fn_00a45d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45d0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45d0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45d0fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45d0f MOV ESI,ECX */
    s3_instruction(c, 0x00a45d11u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a45d11 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a45d15u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45d22; }  /* 00a45d15 JE 0xa45d22 */
    s3_instruction(c, 0x00a45d17u, 2u, 0x6aull, 0x0ull);
    {   /* 00a45d17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45d19u, 5u, 0x5cde8ull, 0x0ull);
    {   /* 00a45d19 CALL 0xa462eb */
        c->r[4] -= 4; wr32(c->r[4], 0xa45d1eu);
        recomp_call(c, 0xa462ebu);
    }
    s3_verify_return(c, 0x00a45d1eu);
    s3_instruction(c, 0x00a45d1eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a45d1e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a45d22: ;
    s3_instruction(c, 0x00a45d22u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45d22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45d23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a45d23 RET */
}
void fn_00a45d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45d24u, 7u, 0xbebfa02583ull, 0x0ull);
    {   /* 00a45d24 AND dword ptr [0xbebfa0],0x0 */
        uint32_t ad_ = 0xbebfa0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45d2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a45d2b RET */
}
void fn_00a45d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45d2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45d2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45d2du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45d2d MOV ESI,ECX */
    s3_instruction(c, 0x00a45d2fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a45d2f CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a45d33u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45d40; }  /* 00a45d33 JE 0xa45d40 */
    s3_instruction(c, 0x00a45d35u, 2u, 0x6aull, 0x0ull);
    {   /* 00a45d35 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45d37u, 5u, 0x5dde8ull, 0x0ull);
    {   /* 00a45d37 CALL 0xa46319 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45d3cu);
        recomp_call(c, 0xa46319u);
    }
    s3_verify_return(c, 0x00a45d3cu);
    s3_instruction(c, 0x00a45d3cu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a45d3c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a45d40: ;
    s3_instruction(c, 0x00a45d40u, 1u, 0x5eull, 0x0ull);
    {   /* 00a45d40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45d41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a45d41 RET */
}
void fn_00a45d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45d46u, 5u, 0x120ee9ull, 0x0ull);
    c->eip = 0xa45d46u; recomp_jump(c, 0xa46f59u); return;  /* 00a45d46 JMP 0xa46f59 */
}
void fn_00a45d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45d4bu, 5u, 0x12dde9ull, 0x0ull);
    c->eip = 0xa45d4bu; recomp_jump(c, 0xa4702du); return;  /* 00a45d4b JMP 0xa4702d */
}
void fn_00a45ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45ee4u, 6u, 0xb4038401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40384u));  /* 00a45ee4 MOV dword ptr [ECX],0xb40384 */
    s3_instruction(c, 0x00a45eeau, 5u, 0x12bae9ull, 0x0ull);
    c->eip = 0xa45eeau; recomp_jump(c, 0xa471a9u); return;  /* 00a45eea JMP 0xa471a9 */
}
void fn_00a45eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45eefu, 6u, 0xb4038001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40380u));  /* 00a45eef MOV dword ptr [ECX],0xb40380 */
    s3_instruction(c, 0x00a45ef5u, 5u, 0x1327e9ull, 0x0ull);
    c->eip = 0xa45ef5u; recomp_jump(c, 0xa47221u); return;  /* 00a45ef5 JMP 0xa47221 */
}
void fn_00a45f13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45f13u, 6u, 0xb4037001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40370u));  /* 00a45f13 MOV dword ptr [ECX],0xb40370 */
    s3_instruction(c, 0x00a45f19u, 5u, 0x1427e9ull, 0x0ull);
    c->eip = 0xa45f19u; recomp_jump(c, 0xa47345u); return;  /* 00a45f19 JMP 0xa47345 */
}
void fn_00a45f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45f1eu, 5u, 0x1497e9ull, 0x0ull);
    c->eip = 0xa45f1eu; recomp_jump(c, 0xa473bau); return;  /* 00a45f1e JMP 0xa473ba */
}
void fn_00a462ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a462bau, 6u, 0xb4038801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40388u));  /* 00a462ba MOV dword ptr [ECX],0xb40388 */
    s3_instruction(c, 0x00a462c0u, 5u, 0x1192e9ull, 0x0ull);
    c->eip = 0xa462c0u; recomp_jump(c, 0xa47457u); return;  /* 00a462c0 JMP 0xa47457 */
}
void fn_00a465c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a465c6u, 5u, 0xa4628468ull, 0x0ull);
    {   /* 00a465c6 PUSH 0xa46284 */
        uint32_t v_ = 0xa46284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a465cbu, 2u, 0x56aull, 0x0ull);
    {   /* 00a465cb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a465cdu, 2u, 0x1c6aull, 0x0ull);
    {   /* 00a465cd PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a465cfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a465cf ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00a465d2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a465d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a465d3u, 5u, 0x1aac0e8ull, 0x0ull);
    {   /* 00a465d3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa465d8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a465d8u);
    s3_instruction(c, 0x00a465d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a465d8 RET */
}
void fn_00a47536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a47536u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a47536 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4753au, 6u, 0xbf66900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6690u);  /* 00a4753a MOV ECX,dword ptr [0xbf6690] */
    s3_instruction(c, 0x00a47540u, 5u, 0x46e8ull, 0x0ull);
    {   /* 00a47540 CALL 0xa4758b */
        c->r[4] -= 4; wr32(c->r[4], 0xa47545u);
        recomp_call(c, 0xa4758bu);
    }
    s3_verify_return(c, 0x00a47545u);
    s3_instruction(c, 0x00a47545u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a47545 RET */
}
void fn_00a4757b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4757bu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a4757b PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4757fu, 6u, 0xbf668c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf668cu);  /* 00a4757f MOV ECX,dword ptr [0xbf668c] */
    s3_instruction(c, 0x00a47585u, 5u, 0x28e8ull, 0x0ull);
    {   /* 00a47585 CALL 0xa475b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4758au);
        recomp_call(c, 0xa475b2u);
    }
    s3_verify_return(c, 0x00a4758au);
    s3_instruction(c, 0x00a4758au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4758a RET */
}
void fn_00a48b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48b4bu, 6u, 0xb403b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb403b0u));  /* 00a48b4b MOV dword ptr [ECX],0xb403b0 */
    s3_instruction(c, 0x00a48b51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48b51 RET */
}
void fn_00a48c3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48c3au, 6u, 0xb4039001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb40390u));  /* 00a48c3a MOV dword ptr [ECX],0xb40390 */
    s3_instruction(c, 0x00a48c40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48c40 RET */
}
void fn_00a4a3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a3b4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a4a3b4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a3b8u, 6u, 0xbf69d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d8u);  /* 00a4a3b8 MOV ECX,dword ptr [0xbf69d8] */
    s3_instruction(c, 0x00a4a3beu, 5u, 0x1e8ull, 0x0ull);
    {   /* 00a4a3be CALL 0xa4a3c4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a3c3u);
        recomp_call(c, 0xa4a3c4u);
    }
    s3_verify_return(c, 0x00a4a3c3u);
    s3_instruction(c, 0x00a4a3c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a3c3 RET */
}
void fn_00a4a420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a420u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a4a420 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a424u, 6u, 0xbf69d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d4u);  /* 00a4a424 MOV ECX,dword ptr [0xbf69d4] */
    s3_instruction(c, 0x00a4a42au, 5u, 0x1e8ull, 0x0ull);
    {   /* 00a4a42a CALL 0xa4a430 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a42fu);
        recomp_call(c, 0xa4a430u);
    }
    s3_verify_return(c, 0x00a4a42fu);
    s3_instruction(c, 0x00a4a42fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a42f RET */
}
void fn_00a4a48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a48cu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a4a48c PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a490u, 6u, 0xbf66880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6688u);  /* 00a4a490 MOV ECX,dword ptr [0xbf6688] */
    s3_instruction(c, 0x00a4a496u, 5u, 0x1e8ull, 0x0ull);
    {   /* 00a4a496 CALL 0xa4a49c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a49bu);
        recomp_call(c, 0xa4a49cu);
    }
    s3_verify_return(c, 0x00a4a49bu);
    s3_instruction(c, 0x00a4a49bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a49b RET */
}
void fn_00a4a529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a529u, 6u, 0xb403c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb403c0u));  /* 00a4a529 MOV dword ptr [ECX],0xb403c0 */
    s3_instruction(c, 0x00a4a52fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a52f RET */
}
void fn_00a4a6fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a6fbu, 6u, 0xb403cc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb403ccu));  /* 00a4a6fb MOV dword ptr [ECX],0xb403cc */
    s3_instruction(c, 0x00a4a701u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a701 RET */
}
void fn_00a4c01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4c01cu, 7u, 0xbec3a82583ull, 0x0ull);
    {   /* 00a4c01c AND dword ptr [0xbec3a8],0x0 */
        uint32_t ad_ = 0xbec3a8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4c023u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4c023 RET */
}
void fn_00a4f5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4f5acu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4f5ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4f5ad MOV ESI,ECX */
    s3_instruction(c, 0x00a4f5afu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a4f5af CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a4f5b3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4f5c0; }  /* 00a4f5b3 JE 0xa4f5c0 */
    s3_instruction(c, 0x00a4f5b5u, 2u, 0x6aull, 0x0ull);
    {   /* 00a4f5b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4f5b7u, 5u, 0xae8ull, 0x0ull);
    {   /* 00a4f5b7 CALL 0xa4f5c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4f5bcu);
        recomp_call(c, 0xa4f5c6u);
    }
    s3_verify_return(c, 0x00a4f5bcu);
    s3_instruction(c, 0x00a4f5bcu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a4f5bc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4f5c0: ;
    s3_instruction(c, 0x00a4f5c0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4f5c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4f5c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4f5c1 RET */
}
void fn_00a5d667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5d667u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5d667 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5d668u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5d668 MOV EBP,ESP */
    s3_instruction(c, 0x00a5d66au, 1u, 0x51ull, 0x0ull);
    {   /* 00a5d66a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5d66bu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a5d66b MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a5d66eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5d66e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5d671u, 6u, 0xb411bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb411bcu));  /* 00a5d671 MOV dword ptr [EAX],0xb411bc */
    s3_instruction(c, 0x00a5d677u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5d677 MOV ESP,EBP */
    s3_instruction(c, 0x00a5d679u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5d679 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5d67au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5d67a RET */
}
