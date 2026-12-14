#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0053df8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053df8du, 1u, 0x56ull, 0x0ull);
    {   /* 0053df8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053df8eu, 1u, 0x57ull, 0x0ull);
    {   /* 0053df8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053df8fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053df8f MOV EDI,ECX */
    s3_instruction(c, 0x0053df91u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0053df91 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053df94u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053df94 MOV ECX,ESI */
    s3_instruction(c, 0x0053df96u, 5u, 0xffec51cbe8ull, 0x0ull);
    {   /* 0053df96 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x53df9bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0053df9bu);
    s3_instruction(c, 0x0053df9bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0053df9b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0053df9eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0053df9e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0053dfa2u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053dfa2 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0053dfa4u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0053dfa4 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0053dfa7u, 3u, 0x44effull, 0x0ull);
    {   /* 0053dfa7 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0053dfaau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0053dfaf; }  /* 0053dfaa JNE 0x53dfaf */
    s3_instruction(c, 0x0053dfacu, 3u, 0x2683ull, 0x0ull);
    {   /* 0053dfac AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053dfaf: ;
    s3_instruction(c, 0x0053dfafu, 1u, 0x5full, 0x0ull);
    {   /* 0053dfaf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053dfb0u, 1u, 0x5eull, 0x0ull);
    {   /* 0053dfb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053dfb1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053dfb1 RET 0x4 */
}
void fn_0053e244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e244u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e244 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e245u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e245 MOV ESI,ECX */
    s3_instruction(c, 0x0053e247u, 5u, 0x7ce8ull, 0x0ull);
    {   /* 0053e247 CALL 0x53e2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e24cu);
        CALL_FN(0053e2c8);
    }
    s3_verify_return(c, 0x0053e24cu);
    s3_instruction(c, 0x0053e24cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0053e24c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e251u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e25f; }  /* 0053e251 JE 0x53e25f */
    s3_instruction(c, 0x0053e253u, 6u, 0xbf6bb00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bb0u);  /* 0053e253 MOV ECX,dword ptr [0xbf6bb0] */
    s3_instruction(c, 0x0053e259u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e259 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e25au, 5u, 0xfffffd2ee8ull, 0x0ull);
    {   /* 0053e25a CALL 0x53df8d */
        c->r[4] -= 4; wr32(c->r[4], 0x53e25fu);
        CALL_FN(0053df8d);
    }
    s3_verify_return(c, 0x0053e25fu);
L_0053e25f: ;
    s3_instruction(c, 0x0053e25fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e25f MOV EAX,ESI */
    s3_instruction(c, 0x0053e261u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e261 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e262u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e262 RET 0x4 */
}
void fn_0053e2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e2c8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0053e2c8 MOV EAX,ECX */
    s3_instruction(c, 0x0053e2cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0053e2ca NEG EAX */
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
    s3_instruction(c, 0x0053e2ccu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0053e2cc LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0053e2cfu, 2u, 0xc01bull, 0x0ull);
    {   /* 0053e2cf SBB EAX,EAX */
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
    s3_instruction(c, 0x0053e2d1u, 2u, 0xc223ull, 0x0ull);
    {   /* 0053e2d1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e2d3u, 6u, 0xaf474400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf4744u));  /* 0053e2d3 MOV dword ptr [EAX],0xaf4744 */
    s3_instruction(c, 0x0053e2d9u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0053e2d9 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0053e2dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e2df RET */
}
