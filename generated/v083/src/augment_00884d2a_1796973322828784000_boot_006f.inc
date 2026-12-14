#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f3fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3fc5u, 5u, 0xbedc94b8ull, 0x0ull);
    c->r[0] = 0xbedc94u;  /* 006f3fc5 MOV EAX,0xbedc94 */
    s3_instruction(c, 0x006f3fcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f3fca RET */
}
void fn_006f3fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3fcbu, 5u, 0xbedc94b8ull, 0x0ull);
    c->r[0] = 0xbedc94u;  /* 006f3fcb MOV EAX,0xbedc94 */
    s3_instruction(c, 0x006f3fd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f3fd0 MOV ECX,EAX */
    s3_instruction(c, 0x006f3fd2u, 2u, 0xc985ull, 0x0ull);
    {   /* 006f3fd2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3fd4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3fe2; }  /* 006f3fd4 JE 0x6f3fe2 */
L_006f3fd6: ;
    s3_instruction(c, 0x006f3fd6u, 4u, 0x424443bull, 0x0ull);
    {   /* 006f3fd6 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x006f3fdau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3fe7; }  /* 006f3fda JE 0x6f3fe7 */
    s3_instruction(c, 0x006f3fdcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f3fdc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f3fdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f3fde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3fe0u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f3fd6; }  /* 006f3fe0 JNE 0x6f3fd6 */
L_006f3fe2: ;
    s3_instruction(c, 0x006f3fe2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f3fe2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f3fe4: ;
    s3_instruction(c, 0x006f3fe4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f3fe4 RET 0x4 */
L_006f3fe7: ;
    s3_instruction(c, 0x006f3fe7u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3fe7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3fe9u, 1u, 0x58ull, 0x0ull);
    {   /* 006f3fe9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006f3feau, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006f3fe4;  /* 006f3fea JMP 0x6f3fe4 */
}
void fn_006fb291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb291u, 5u, 0xaacfbcb8ull, 0x0ull);
    c->r[0] = 0xaacfbcu;  /* 006fb291 MOV EAX,0xaacfbc */
    s3_instruction(c, 0x006fb296u, 5u, 0x3658fde8ull, 0x0ull);
    {   /* 006fb296 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb29bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fb29bu);
    s3_instruction(c, 0x006fb29bu, 1u, 0x51ull, 0x0ull);
    {   /* 006fb29b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb29cu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 006fb29c TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2a0u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb2a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb2a1u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb2a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb2a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fb2a2 MOV ESI,ECX */
    s3_instruction(c, 0x006fb2a4u, 6u, 0xa1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb34b; }  /* 006fb2a4 JNE 0x6fb34b */
    s3_instruction(c, 0x006fb2aau, 4u, 0xd087d83ull, 0x0ull);
    {   /* 006fb2aa CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2aeu, 6u, 0x97850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb34b; }  /* 006fb2ae JNE 0x6fb34b */
    s3_instruction(c, 0x006fb2b4u, 6u, 0x2448e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x244u));  /* 006fb2b4 MOV ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x006fb2bau, 2u, 0xc985ull, 0x0ull);
    {   /* 006fb2ba TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2bcu, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006fb358); return; }  /* 006fb2bc JE 0x6fb358 */
    s3_instruction(c, 0x006fb2c2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006fb2c2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb2c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb2c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb2c6u, 5u, 0xffd76088e8ull, 0x0ull);
    {   /* 006fb2c6 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb2cbu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006fb2cbu);
    s3_instruction(c, 0x006fb2cbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fb2cb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb2cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fb2cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2cfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb2da; }  /* 006fb2cf JE 0x6fb2da */
    s3_instruction(c, 0x006fb2d1u, 3u, 0x3880ull, 0x0ull);
    {   /* 006fb2d1 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2d4u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb2da; }  /* 006fb2d4 JE 0x6fb2da */
    s3_instruction(c, 0x006fb2d6u, 2u, 0xff33ull, 0x0ull);
    {   /* 006fb2d6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2d8u, 2u, 0x3ebull, 0x0ull);
    goto L_006fb2dd;  /* 006fb2d8 JMP 0x6fb2dd */
L_006fb2da: ;
    s3_instruction(c, 0x006fb2dau, 2u, 0x16aull, 0x0ull);
    {   /* 006fb2da PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb2dcu, 1u, 0x5full, 0x0ull);
    {   /* 006fb2dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006fb2dd: ;
    s3_instruction(c, 0x006fb2ddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006fb2dd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006fb2e0u, 5u, 0xffd0affae8ull, 0x0ull);
    {   /* 006fb2e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb2e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fb2e5u);
    s3_instruction(c, 0x006fb2e5u, 2u, 0xff85ull, 0x0ull);
    {   /* 006fb2e5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb2e7u, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(006fb358); return; }  /* 006fb2e7 JNE 0x6fb358 */
    s3_instruction(c, 0x006fb2e9u, 6u, 0x2448e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x244u));  /* 006fb2e9 MOV ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x006fb2efu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006fb2ef LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fb2f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb2f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb2f3u, 5u, 0xffd7605be8ull, 0x0ull);
    {   /* 006fb2f3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb2f8u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x006fb2f8u);
    s3_instruction(c, 0x006fb2f8u, 6u, 0x2448e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x244u));  /* 006fb2f8 MOV ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x006fb2feu, 3u, 0xfc7d21ull, 0x0ull);
    {   /* 006fb2fe AND dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb301u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb301 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb302u, 5u, 0xffdd120be8ull, 0x0ull);
    {   /* 006fb302 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb307u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x006fb307u);
    s3_instruction(c, 0x006fb307u, 1u, 0x51ull, 0x0ull);
    {   /* 006fb307 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb308u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006fb308 MOV ECX,ESP */
    s3_instruction(c, 0x006fb30au, 2u, 0x3921ull, 0x0ull);
    {   /* 006fb30a AND dword ptr [ECX],EDI */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb30cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006fb30c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fb30fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006fb30f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006fb312u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb313u, 5u, 0xffd1ceb1e8ull, 0x0ull);
    {   /* 006fb313 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb318u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006fb318u);
    s3_instruction(c, 0x006fb318u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 006fb318 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x006fb31bu, 5u, 0xfff64118e8ull, 0x0ull);
    {   /* 006fb31b CALL 0x65f438 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb320u);
        recomp_call(c, 0x65f438u);
    }
    s3_verify_return(c, 0x006fb320u);
    s3_instruction(c, 0x006fb320u, 6u, 0x244b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x244u));  /* 006fb320 MOV ESI,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x006fb326u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 006fb326 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x006fb32cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006fb32c MOV EAX,ESI */
    s3_instruction(c, 0x006fb32eu, 3u, 0x4c683ull, 0x0ull);
    {   /* 006fb32e ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb331u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006fb331 NEG EAX */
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
    s3_instruction(c, 0x006fb333u, 2u, 0xc01bull, 0x0ull);
    {   /* 006fb333 SBB EAX,EAX */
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
    s3_instruction(c, 0x006fb335u, 2u, 0xc623ull, 0x0ull);
    {   /* 006fb335 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb337u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb338u, 5u, 0x2e7f27e8ull, 0x0ull);
    {   /* 006fb338 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb33du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x006fb33du);
    s3_instruction(c, 0x006fb33du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006fb33d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb341u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006fb341 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006fb344u, 5u, 0xffd0af96e8ull, 0x0ull);
    {   /* 006fb344 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb349u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006fb349u);
    s3_instruction(c, 0x006fb349u, 2u, 0xdebull, 0x0ull);
    TAIL_FN(006fb358); return;  /* 006fb349 JMP 0x6fb358 */
L_006fb34b: ;
    s3_instruction(c, 0x006fb34bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006fb34b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb34eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fb34e MOV ECX,ESI */
    TAIL_FN(006fb350); return;
}
static void body_006fb350(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6fb358u: goto L_006fb358;
    default: break;
    }
    s3_instruction(c, 0x006fb350u, 3u, 0x875ffull, 0x0ull);
    {   /* 006fb350 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb353u, 5u, 0xffdf29c9e8ull, 0x0ull);
    {   /* 006fb353 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb358u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x006fb358u);
L_006fb358: ;
    s3_instruction(c, 0x006fb358u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fb358 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fb35bu, 1u, 0x5full, 0x0ull);
    {   /* 006fb35b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fb35cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fb35c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fb363u, 1u, 0x5eull, 0x0ull);
    {   /* 006fb363 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb364u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fb364 LEAVE */
    s3_instruction(c, 0x006fb365u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fb365 RET 0x8 */
}
void fn_006fb350(X86 *RECOMP_CTX c) { body_006fb350(c, 0u); }
void fn_006fb358(X86 *RECOMP_CTX c) { body_006fb350(c, 0x6fb358u); }
void fn_006fb864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb864u, 1u, 0x56ull, 0x0ull);
    {   /* 006fb864 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb865u, 1u, 0x57ull, 0x0ull);
    {   /* 006fb865 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb866u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 006fb866 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006fb86au, 1u, 0x57ull, 0x0ull);
    {   /* 006fb86a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb86bu, 4u, 0x102474ffull, 0x0ull);
    {   /* 006fb86b PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb86fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fb86f MOV ESI,ECX */
    s3_instruction(c, 0x006fb871u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 006fb871 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x006fb874u, 5u, 0x2585e8ull, 0x0ull);
    {   /* 006fb874 CALL 0x6fddfe */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb879u);
        recomp_call(c, 0x6fddfeu);
    }
    s3_verify_return(c, 0x006fb879u);
    s3_instruction(c, 0x006fb879u, 2u, 0xc933ull, 0x0ull);
    {   /* 006fb879 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb87bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006fb87b CMP EAX,ECX */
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
    s3_instruction(c, 0x006fb87du, 2u, 0x4e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fb8cd; }  /* 006fb87d JL 0x6fb8cd */
    s3_instruction(c, 0x006fb87fu, 6u, 0x190968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x190u));  /* 006fb87f MOV EDX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x006fb885u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 006fb885 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x006fb888u, 3u, 0x82048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] * 4u);  /* 006fb888 LEA EAX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x006fb88bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006fb88b CMP EAX,ECX */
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
    s3_instruction(c, 0x006fb88du, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb8cd; }  /* 006fb88d JE 0x6fb8cd */
    s3_instruction(c, 0x006fb88fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 006fb88f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x006fb891u, 2u, 0xd13bull, 0x0ull);
    {   /* 006fb891 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fb893u, 2u, 0x387cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006fb8cd; }  /* 006fb893 JL 0x6fb8cd */
    s3_instruction(c, 0x006fb895u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fb89c; }  /* 006fb895 JNE 0x6fb89c */
    s3_instruction(c, 0x006fb897u, 3u, 0x104839ull, 0x0ull);
    {   /* 006fb897 CMP dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x006fb89au, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fb8cd; }  /* 006fb89a JE 0x6fb8cd */
L_006fb89c: ;
    s3_instruction(c, 0x006fb89cu, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 006fb89c MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006fb89fu, 1u, 0x51ull, 0x0ull);
    {   /* 006fb89f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a0u, 1u, 0x51ull, 0x0ull);
    {   /* 006fb8a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a1u, 1u, 0x51ull, 0x0ull);
    {   /* 006fb8a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a2u, 1u, 0x51ull, 0x0ull);
    {   /* 006fb8a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 006fb8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb8a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8a5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fb8a5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fb8a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fb8a7 MOV ECX,ESI */
    s3_instruction(c, 0x006fb8a9u, 3u, 0x3050ffull, 0x0ull);
    {   /* 006fb8a9 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb8acu);
    s3_instruction(c, 0x006fb8acu, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 006fb8ac LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x006fb8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8b1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006fb8b1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006fb8b3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fb8b3 MOV ECX,ESI */
    s3_instruction(c, 0x006fb8b5u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 006fb8b5 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006fb8b8u);
    s3_instruction(c, 0x006fb8b8u, 4u, 0x28244403ull, 0x0ull);
    {   /* 006fb8b8 ADD EAX,dword ptr [ESP + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x28u));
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
    s3_instruction(c, 0x006fb8bcu, 6u, 0x2508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x250u);  /* 006fb8bc LEA ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fb8c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006fb8c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8c3u, 5u, 0x1fa258e8ull, 0x0ull);
    {   /* 006fb8c3 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8c8u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x006fb8c8u);
    s3_instruction(c, 0x006fb8c8u, 2u, 0x16aull, 0x0ull);
    {   /* 006fb8c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8cau, 1u, 0x58ull, 0x0ull);
    {   /* 006fb8ca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006fb8cbu, 2u, 0xdebull, 0x0ull);
    goto L_006fb8da;  /* 006fb8cb JMP 0x6fb8da */
L_006fb8cd: ;
    s3_instruction(c, 0x006fb8cdu, 6u, 0x2508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x250u);  /* 006fb8cd LEA ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fb8d3u, 5u, 0x1eb54be8ull, 0x0ull);
    {   /* 006fb8d3 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8d8u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x006fb8d8u);
    s3_instruction(c, 0x006fb8d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fb8d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006fb8da: ;
    s3_instruction(c, 0x006fb8dau, 1u, 0x5full, 0x0ull);
    {   /* 006fb8da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fb8dbu, 1u, 0x5eull, 0x0ull);
    {   /* 006fb8db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb8dcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006fb8dc RET 0x8 */
}
void fn_006fb8df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fb8dfu, 1u, 0x56ull, 0x0ull);
    {   /* 006fb8df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8e0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006fb8e0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fb8e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fb8e4 MOV ESI,ECX */
    s3_instruction(c, 0x006fb8e6u, 5u, 0x2e48dde8ull, 0x0ull);
    {   /* 006fb8e6 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8ebu);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x006fb8ebu);
    s3_instruction(c, 0x006fb8ebu, 6u, 0x2508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x250u);  /* 006fb8eb LEA ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x006fb8f1u, 5u, 0x1eb52de8ull, 0x0ull);
    {   /* 006fb8f1 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fb8f6u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x006fb8f6u);
    s3_instruction(c, 0x006fb8f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006fb8f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fb8f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006fb8f7 RET 0x4 */
}
