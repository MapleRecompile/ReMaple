#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b0e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b0e5bu, 1u, 0x56ull, 0x0ull);
    {   /* 009b0e5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b0e5cu, 1u, 0x57ull, 0x0ull);
    {   /* 009b0e5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b0e5du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009b0e5d MOV EDI,ECX */
    s3_instruction(c, 0x009b0e5fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009b0e5f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009b0e62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b0e62 MOV ECX,ESI */
    s3_instruction(c, 0x009b0e64u, 5u, 0xffa522fde8ull, 0x0ull);
    {   /* 009b0e64 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b0e69u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009b0e69u);
    s3_instruction(c, 0x009b0e69u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009b0e69 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009b0e6cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009b0e6c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009b0e70u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009b0e70 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009b0e72u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 009b0e72 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x009b0e75u, 3u, 0x44effull, 0x0ull);
    {   /* 009b0e75 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009b0e78u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009b0e7d; }  /* 009b0e78 JNE 0x9b0e7d */
    s3_instruction(c, 0x009b0e7au, 3u, 0x2683ull, 0x0ull);
    {   /* 009b0e7a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b0e7d: ;
    s3_instruction(c, 0x009b0e7du, 1u, 0x5full, 0x0ull);
    {   /* 009b0e7d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b0e7eu, 1u, 0x5eull, 0x0ull);
    {   /* 009b0e7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b0e7fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009b0e7f RET 0x4 */
}
void fn_009b0ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b0ed2u, 1u, 0x56ull, 0x0ull);
    {   /* 009b0ed2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b0ed3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b0ed3 MOV ESI,ECX */
    s3_instruction(c, 0x009b0ed5u, 5u, 0x19e8ull, 0x0ull);
    {   /* 009b0ed5 CALL 0x9b0ef3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b0edau);
        CALL_FN(009b0ef3);
    }
    s3_verify_return(c, 0x009b0edau);
    s3_instruction(c, 0x009b0edau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009b0eda TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b0edfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b0eed; }  /* 009b0edf JE 0x9b0eed */
    s3_instruction(c, 0x009b0ee1u, 6u, 0xbf69940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6994u);  /* 009b0ee1 MOV ECX,dword ptr [0xbf6994] */
    s3_instruction(c, 0x009b0ee7u, 1u, 0x56ull, 0x0ull);
    {   /* 009b0ee7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b0ee8u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 009b0ee8 CALL 0x9b0e5b */
        c->r[4] -= 4; wr32(c->r[4], 0x9b0eedu);
        CALL_FN(009b0e5b);
    }
    s3_verify_return(c, 0x009b0eedu);
L_009b0eed: ;
    s3_instruction(c, 0x009b0eedu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b0eed MOV EAX,ESI */
    s3_instruction(c, 0x009b0eefu, 1u, 0x5eull, 0x0ull);
    {   /* 009b0eef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b0ef0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009b0ef0 RET 0x4 */
}
void fn_009b0ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b0ef3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009b0ef3 MOV EAX,ECX */
    s3_instruction(c, 0x009b0ef5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009b0ef5 NEG EAX */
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
    s3_instruction(c, 0x009b0ef7u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 009b0ef7 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x009b0efau, 2u, 0xc01bull, 0x0ull);
    {   /* 009b0efa SBB EAX,EAX */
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
    s3_instruction(c, 0x009b0efcu, 2u, 0xc223ull, 0x0ull);
    {   /* 009b0efc AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b0efeu, 6u, 0xb3e1f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3e1f4u));  /* 009b0efe MOV dword ptr [EAX],0xb3e1f4 */
    s3_instruction(c, 0x009b0f04u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 009b0f04 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x009b0f0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b0f0a RET */
}
void fn_009b1183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b1183u, 1u, 0x56ull, 0x0ull);
    {   /* 009b1183 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b1184u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b1184 MOV ESI,ECX */
    s3_instruction(c, 0x009b1186u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009b1186 CALL 0x9b11a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b118bu);
        CALL_FN(009b11a3);
    }
    s3_verify_return(c, 0x009b118bu);
    s3_instruction(c, 0x009b118bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009b118b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b1190u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b119d; }  /* 009b1190 JE 0x9b119d */
    s3_instruction(c, 0x009b1192u, 1u, 0x56ull, 0x0ull);
    {   /* 009b1192 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b1193u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009b1193 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009b1198u, 5u, 0xffa52050e8ull, 0x0ull);
    {   /* 009b1198 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9b119du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009b119du);
L_009b119d: ;
    s3_instruction(c, 0x009b119du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b119d MOV EAX,ESI */
    s3_instruction(c, 0x009b119fu, 1u, 0x5eull, 0x0ull);
    {   /* 009b119f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b11a0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009b11a0 RET 0x4 */
}
void fn_009b11a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b11a3u, 5u, 0xae56cbb8ull, 0x0ull);
    c->r[0] = 0xae56cbu;  /* 009b11a3 MOV EAX,0xae56cb */
    s3_instruction(c, 0x009b11a8u, 5u, 0xaf9ebe8ull, 0x0ull);
    {   /* 009b11a8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b11adu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009b11adu);
    s3_instruction(c, 0x009b11adu, 1u, 0x51ull, 0x0ull);
    {   /* 009b11ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b11aeu, 1u, 0x53ull, 0x0ull);
    {   /* 009b11ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b11afu, 1u, 0x56ull, 0x0ull);
    {   /* 009b11af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b11b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b11b0 MOV ESI,ECX */
    s3_instruction(c, 0x009b11b2u, 1u, 0x57ull, 0x0ull);
    {   /* 009b11b2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b11b3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009b11b3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009b11b6u, 6u, 0xb3e2a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e2a8u));  /* 009b11b6 MOV dword ptr [ESI],0xb3e2a8 */
    s3_instruction(c, 0x009b11bcu, 7u, 0xb3e1f80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3e1f8u));  /* 009b11bc MOV dword ptr [ESI + 0xc],0xb3e1f8 */
    s3_instruction(c, 0x009b11c3u, 6u, 0x1ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1acu);  /* 009b11c3 LEA ECX,dword ptr [ESI + 0x1ac] */
    s3_instruction(c, 0x009b11c9u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 009b11c9 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009b11d0u, 5u, 0xffcd912be8ull, 0x0ull);
    {   /* 009b11d0 CALL 0x68a300 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b11d5u);
        CALL_FN(0068a300);
    }
    s3_verify_return(c, 0x009b11d5u);
    s3_instruction(c, 0x009b11d5u, 6u, 0x1a4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a4u);  /* 009b11d5 LEA EDI,dword ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x009b11dbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009b11db XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b11ddu, 3u, 0x45f39ull, 0x0ull);
    {   /* 009b11dd CMP dword ptr [EDI + 0x4],EBX */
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
    s3_instruction(c, 0x009b11e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009b11e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009b11e4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b11f1; }  /* 009b11e4 JE 0x9b11f1 */
    s3_instruction(c, 0x009b11e6u, 1u, 0x53ull, 0x0ull);
    {   /* 009b11e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b11e7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009b11e7 MOV ECX,EDI */
    s3_instruction(c, 0x009b11e9u, 5u, 0xffb4fc30e8ull, 0x0ull);
    {   /* 009b11e9 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x9b11eeu);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x009b11eeu);
    s3_instruction(c, 0x009b11eeu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009b11ee MOV dword ptr [EDI + 0x4],EBX */
L_009b11f1: ;
    s3_instruction(c, 0x009b11f1u, 6u, 0x1209e39ull, 0x0ull);
    {   /* 009b11f1 CMP dword ptr [ESI + 0x120],EBX */
        uint32_t ad_ = (c->r[6] + 0x120u);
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
    s3_instruction(c, 0x009b11f7u, 6u, 0x11cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x11cu);  /* 009b11f7 LEA EDI,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x009b11fdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009b11fd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009b1201u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b120e; }  /* 009b1201 JE 0x9b120e */
    s3_instruction(c, 0x009b1203u, 1u, 0x53ull, 0x0ull);
    {   /* 009b1203 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b1204u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009b1204 MOV ECX,EDI */
    s3_instruction(c, 0x009b1206u, 5u, 0xffb5785ce8ull, 0x0ull);
    {   /* 009b1206 CALL 0x508a67 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b120bu);
        recomp_call(c, 0x508a67u);
    }
    s3_verify_return(c, 0x009b120bu);
    s3_instruction(c, 0x009b120bu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009b120b MOV dword ptr [EDI + 0x4],EBX */
L_009b120e: ;
    s3_instruction(c, 0x009b120eu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 009b120e MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x009b1211u, 2u, 0xc33bull, 0x0ull);
    {   /* 009b1211 CMP EAX,EBX */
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
    s3_instruction(c, 0x009b1213u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009b1213 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009b1216u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b121e; }  /* 009b1216 JE 0x9b121e */
    s3_instruction(c, 0x009b1218u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009b1218 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009b121au, 1u, 0x50ull, 0x0ull);
    {   /* 009b121a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b121bu, 3u, 0x851ffull, 0x0ull);
    {   /* 009b121b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b121eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b121eu);
L_009b121e: ;
    s3_instruction(c, 0x009b121eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009b121e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b1221u, 1u, 0x5full, 0x0ull);
    {   /* 009b1221 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b1222u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009b1222 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009b1228u, 1u, 0x5eull, 0x0ull);
    {   /* 009b1228 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b1229u, 1u, 0x5bull, 0x0ull);
    {   /* 009b1229 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009b122au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009b122a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009b1231u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b1231 LEAVE */
    s3_instruction(c, 0x009b1232u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b1232 RET */
}
void fn_009b762e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b762eu, 1u, 0x56ull, 0x0ull);
    {   /* 009b762e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b762fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b762f MOV ESI,ECX */
    s3_instruction(c, 0x009b7631u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009b7631 CALL 0x9b764e */
        c->r[4] -= 4; wr32(c->r[4], 0x9b7636u);
        CALL_FN(009b764e);
    }
    s3_verify_return(c, 0x009b7636u);
    s3_instruction(c, 0x009b7636u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009b7636 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b763bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b7648; }  /* 009b763b JE 0x9b7648 */
    s3_instruction(c, 0x009b763du, 1u, 0x56ull, 0x0ull);
    {   /* 009b763d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b763eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009b763e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009b7643u, 5u, 0xffa4bba5e8ull, 0x0ull);
    {   /* 009b7643 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9b7648u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009b7648u);
L_009b7648: ;
    s3_instruction(c, 0x009b7648u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009b7648 MOV EAX,ESI */
    s3_instruction(c, 0x009b764au, 1u, 0x5eull, 0x0ull);
    {   /* 009b764a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b764bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009b764b RET 0x4 */
}
void fn_009b764e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b764eu, 6u, 0xb3e47001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e470u));  /* 009b764e MOV dword ptr [ECX],0xb3e470 */
    s3_instruction(c, 0x009b7654u, 7u, 0xb3e3c00c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e3c0u));  /* 009b7654 MOV dword ptr [ECX + 0xc],0xb3e3c0 */
    s3_instruction(c, 0x009b765bu, 5u, 0xffff9b43e9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009b765b JMP 0x9b11a3 */
}
void fn_009ba8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ba8d3u, 1u, 0x56ull, 0x0ull);
    {   /* 009ba8d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba8d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ba8d4 MOV ESI,ECX */
    s3_instruction(c, 0x009ba8d6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009ba8d6 CALL 0x9ba8f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba8dbu);
        CALL_FN(009ba8f3);
    }
    s3_verify_return(c, 0x009ba8dbu);
    s3_instruction(c, 0x009ba8dbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009ba8db TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ba8e0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ba8ed; }  /* 009ba8e0 JE 0x9ba8ed */
    s3_instruction(c, 0x009ba8e2u, 1u, 0x56ull, 0x0ull);
    {   /* 009ba8e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ba8e3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009ba8e3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009ba8e8u, 5u, 0xffa48900e8ull, 0x0ull);
    {   /* 009ba8e8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9ba8edu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009ba8edu);
L_009ba8ed: ;
    s3_instruction(c, 0x009ba8edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ba8ed MOV EAX,ESI */
    s3_instruction(c, 0x009ba8efu, 1u, 0x5eull, 0x0ull);
    {   /* 009ba8ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ba8f0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ba8f0 RET 0x4 */
}
void fn_009ba8f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ba8f3u, 6u, 0xb3e57801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e578u));  /* 009ba8f3 MOV dword ptr [ECX],0xb3e578 */
    s3_instruction(c, 0x009ba8f9u, 7u, 0xb3e4c80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e4c8u));  /* 009ba8f9 MOV dword ptr [ECX + 0xc],0xb3e4c8 */
    s3_instruction(c, 0x009ba900u, 5u, 0xffff689ee9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009ba900 JMP 0x9b11a3 */
}
void fn_009bbc92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbc92u, 1u, 0x56ull, 0x0ull);
    {   /* 009bbc92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbc93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bbc93 MOV ESI,ECX */
    s3_instruction(c, 0x009bbc95u, 5u, 0x18e8ull, 0x0ull);
    {   /* 009bbc95 CALL 0x9bbcb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbc9au);
        CALL_FN(009bbcb2);
    }
    s3_verify_return(c, 0x009bbc9au);
    s3_instruction(c, 0x009bbc9au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009bbc9a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbc9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bbcac; }  /* 009bbc9f JE 0x9bbcac */
    s3_instruction(c, 0x009bbca1u, 1u, 0x56ull, 0x0ull);
    {   /* 009bbca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbca2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009bbca2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009bbca7u, 5u, 0xffa47541e8ull, 0x0ull);
    {   /* 009bbca7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbcacu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009bbcacu);
L_009bbcac: ;
    s3_instruction(c, 0x009bbcacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009bbcac MOV EAX,ESI */
    s3_instruction(c, 0x009bbcaeu, 1u, 0x5eull, 0x0ull);
    {   /* 009bbcae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bbcafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009bbcaf RET 0x4 */
}
void fn_009bbcb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbcb2u, 6u, 0xb3e67801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3e678u));  /* 009bbcb2 MOV dword ptr [ECX],0xb3e678 */
    s3_instruction(c, 0x009bbcb8u, 7u, 0xb3e5c80c41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0xb3e5c8u));  /* 009bbcb8 MOV dword ptr [ECX + 0xc],0xb3e5c8 */
    s3_instruction(c, 0x009bbcbfu, 5u, 0xffff54dfe9ull, 0x0ull);
    TAIL_FN(009b11a3); return;  /* 009bbcbf JMP 0x9b11a3 */
}
