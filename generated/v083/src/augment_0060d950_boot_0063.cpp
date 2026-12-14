#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00639588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00639588u, 5u, 0xbedad4b8ull, 0x0ull);
    c->r[0] = 0xbedad4u;  /* 00639588 MOV EAX,0xbedad4 */
    s3_instruction(c, 0x0063958du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063958d RET */
}
void fn_0063958e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063958eu, 5u, 0xbedad4b8ull, 0x0ull);
    c->r[0] = 0xbedad4u;  /* 0063958e MOV EAX,0xbedad4 */
    s3_instruction(c, 0x00639593u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639593 MOV ECX,EAX */
    s3_instruction(c, 0x00639595u, 2u, 0xc985ull, 0x0ull);
    {   /* 00639595 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639597u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006395a5; }  /* 00639597 JE 0x6395a5 */
L_00639599: ;
    s3_instruction(c, 0x00639599u, 4u, 0x424443bull, 0x0ull);
    {   /* 00639599 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0063959du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006395aa; }  /* 0063959d JE 0x6395aa */
    s3_instruction(c, 0x0063959fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0063959f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006395a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006395a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006395a3u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00639599; }  /* 006395a3 JNE 0x639599 */
L_006395a5: ;
    s3_instruction(c, 0x006395a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006395a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006395a7: ;
    s3_instruction(c, 0x006395a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006395a7 RET 0x4 */
L_006395aa: ;
    s3_instruction(c, 0x006395aau, 2u, 0x16aull, 0x0ull);
    {   /* 006395aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395acu, 1u, 0x58ull, 0x0ull);
    {   /* 006395ac POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006395adu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006395a7;  /* 006395ad JMP 0x6395a7 */
}
void fn_006395af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006395afu, 1u, 0x56ull, 0x0ull);
    {   /* 006395af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006395b0 MOV ESI,ECX */
    s3_instruction(c, 0x006395b2u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 006395b2 CALL 0x6395d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6395b7u);
        recomp_call(c, 0x6395d3u);
    }
    s3_verify_return(c, 0x006395b7u);
    s3_instruction(c, 0x006395b7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006395b7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006395bcu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006395cc; }  /* 006395bc JE 0x6395cc */
    s3_instruction(c, 0x006395beu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 006395be LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x006395c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006395c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006395c2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006395c2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006395c7u, 5u, 0xffdc9c21e8ull, 0x0ull);
    {   /* 006395c7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6395ccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006395ccu);
L_006395cc: ;
    s3_instruction(c, 0x006395ccu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 006395cc LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x006395cfu, 1u, 0x5eull, 0x0ull);
    {   /* 006395cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006395d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006395d0 RET 0x4 */
}
void fn_006399ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006399efu, 5u, 0xa9d1b8b8ull, 0x0ull);
    c->r[0] = 0xa9d1b8u;  /* 006399ef MOV EAX,0xa9d1b8 */
    s3_instruction(c, 0x006399f4u, 5u, 0x42719fe8ull, 0x0ull);
    {   /* 006399f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6399f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006399f9u);
    s3_instruction(c, 0x006399f9u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006399f9 SUB ESP,0xc */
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
    s3_instruction(c, 0x006399fcu, 6u, 0xbedacc05ffull, 0x0ull);
    {   /* 006399fc INC dword ptr [0xbedacc] */
        uint32_t ad_ = 0xbedaccu;
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a02u, 5u, 0xbedacca1ull, 0x0ull);
    c->r[0] = rd32(0xbedaccu);  /* 00639a02 MOV EAX,dword ptr [0xbedacc] */
    s3_instruction(c, 0x00639a07u, 1u, 0x53ull, 0x0ull);
    {   /* 00639a07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a08u, 1u, 0x56ull, 0x0ull);
    {   /* 00639a08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a09u, 1u, 0x57ull, 0x0ull);
    {   /* 00639a09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a0au, 2u, 0x46aull, 0x0ull);
    {   /* 00639a0a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a0cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00639a0c MOV EDI,ECX */
    s3_instruction(c, 0x00639a0eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00639a0e CDQ */
    s3_instruction(c, 0x00639a0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00639a0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639a10u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x639a10u);  /* 00639a10 IDIV ECX */
    s3_instruction(c, 0x00639a12u, 2u, 0xd285ull, 0x0ull);
    {   /* 00639a12 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a14u, 6u, 0xb5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00639acf; }  /* 00639a14 JNE 0x639acf */
    s3_instruction(c, 0x00639a1au, 3u, 0x70778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x70u));  /* 00639a1a MOV ESI,dword ptr [EDI + 0x70] */
L_00639a1d: ;
    s3_instruction(c, 0x00639a1du, 2u, 0xf685ull, 0x0ull);
    {   /* 00639a1d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a1fu, 6u, 0xaa840full, 0x0ull);
    if (c->eflags_zf) { goto L_00639acf; }  /* 00639a1f JE 0x639acf */
    s3_instruction(c, 0x00639a25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639a25 MOV ECX,ESI */
    s3_instruction(c, 0x00639a27u, 2u, 0x198bull, 0x0ull);
    c->r[3] = rd32(c->r[1]);  /* 00639a27 MOV EBX,dword ptr [ECX] */
    s3_instruction(c, 0x00639a29u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00639a29 MOV EAX,ESI */
    s3_instruction(c, 0x00639a2bu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00639a2b MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00639a2eu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00639a2e ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00639a31u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00639a31 NEG EAX */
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
    s3_instruction(c, 0x00639a33u, 2u, 0xc01bull, 0x0ull);
    {   /* 00639a33 SBB EAX,EAX */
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
    s3_instruction(c, 0x00639a35u, 2u, 0xc623ull, 0x0ull);
    {   /* 00639a35 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a37u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00639a37 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00639a3au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00639a3a MOV EDX,EAX */
    s3_instruction(c, 0x00639a3cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00639a3c ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00639a3fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00639a3f NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a41u, 2u, 0xd21bull, 0x0ull);
    {   /* 00639a41 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a43u, 2u, 0xd023ull, 0x0ull);
    {   /* 00639a43 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a45u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00639a45 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a47u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00639a47 MOV ESI,EDX */
    s3_instruction(c, 0x00639a49u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00639a49 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00639a4cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639a54; }  /* 00639a4c JE 0x639a54 */
    s3_instruction(c, 0x00639a4eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00639a4e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00639a50u, 1u, 0x53ull, 0x0ull);
    {   /* 00639a50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a51u, 3u, 0x450ffull, 0x0ull);
    {   /* 00639a51 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x639a54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639a54u);
L_00639a54: ;
    s3_instruction(c, 0x00639a54u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00639a54 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a58u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00639a58 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a5au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639a66; }  /* 00639a5a JNE 0x639a66 */
    s3_instruction(c, 0x00639a5cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00639a5c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a61u, 5u, 0x42637ee8ull, 0x0ull);
    {   /* 00639a61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639a66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639a66u);
L_00639a66: ;
    s3_instruction(c, 0x00639a66u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00639a66 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639a69u, 1u, 0x50ull, 0x0ull);
    {   /* 00639a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a6au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00639a6a MOV ECX,EBX */
    s3_instruction(c, 0x00639a6cu, 5u, 0xffdda955e8ull, 0x0ull);
    {   /* 00639a6c CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x639a71u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00639a71u);
    s3_instruction(c, 0x00639a71u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00639a71 MOV EBX,EAX */
    s3_instruction(c, 0x00639a73u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00639a73 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00639a76u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00639a76 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00639a7au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639a86; }  /* 00639a7a JNE 0x639a86 */
    s3_instruction(c, 0x00639a7cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00639a7c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639a81u, 5u, 0x42635ee8ull, 0x0ull);
    {   /* 00639a81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639a86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639a86u);
L_00639a86: ;
    s3_instruction(c, 0x00639a86u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00639a86 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00639a88u, 5u, 0xffdca22ae8ull, 0x0ull);
    {   /* 00639a88 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x639a8du);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00639a8du);
    s3_instruction(c, 0x00639a8du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00639a8d MOV EBX,EAX */
    s3_instruction(c, 0x00639a8fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00639a8f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639a92u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 00639a92 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a94u, 2u, 0xdb1aull, 0x0ull);
    {   /* 00639a94 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a96u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00639a96 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a9au, 2u, 0xc3feull, 0x0ull);
    {   /* 00639a9a INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00639a9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639a9eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639aa6; }  /* 00639a9e JE 0x639aa6 */
    s3_instruction(c, 0x00639aa0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639aa0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00639aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00639aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639aa3u, 3u, 0x851ffull, 0x0ull);
    {   /* 00639aa3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639aa6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639aa6u);
L_00639aa6: ;
    s3_instruction(c, 0x00639aa6u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00639aa6 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639aa8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639ab5; }  /* 00639aa8 JE 0x639ab5 */
    s3_instruction(c, 0x00639aaau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00639aaa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639aadu, 3u, 0x644f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x64u);  /* 00639aad LEA ECX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x00639ab0u, 5u, 0xffe785b8e8ull, 0x0ull);
    {   /* 00639ab0 CALL 0x4b206d */
        c->r[4] -= 4; wr32(c->r[4], 0x639ab5u);
        recomp_call(c, 0x4b206du);
    }
    s3_verify_return(c, 0x00639ab5u);
L_00639ab5: ;
    s3_instruction(c, 0x00639ab5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00639ab5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00639ab8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00639ab8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639abcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00639abc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639abeu, 6u, 0xffffff59840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00639a1d; }  /* 00639abe JE 0x639a1d */
    s3_instruction(c, 0x00639ac4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639ac4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00639ac6u, 1u, 0x50ull, 0x0ull);
    {   /* 00639ac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ac7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00639ac7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639acau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639acau);
    s3_instruction(c, 0x00639acau, 5u, 0xffffff4ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00639a1d;  /* 00639aca JMP 0x639a1d */
L_00639acf: ;
    s3_instruction(c, 0x00639acfu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00639acf CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x639ad5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639ad5u);
    s3_instruction(c, 0x00639ad5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00639ad5 MOV EBX,EAX */
    s3_instruction(c, 0x00639ad7u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00639ad7 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00639adcu, 7u, 0x30b0b883ull, 0x0ull);
    {   /* 00639adc CMP dword ptr [EAX + 0x30b0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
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
    s3_instruction(c, 0x00639ae3u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639afb; }  /* 00639ae3 JNE 0x639afb */
    s3_instruction(c, 0x00639ae5u, 4u, 0x187f83ull, 0x0ull);
    {   /* 00639ae5 CMP dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x00639ae9u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639afb; }  /* 00639ae9 JE 0x639afb */
    s3_instruction(c, 0x00639aebu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00639aeb MOV EAX,EBX */
    s3_instruction(c, 0x00639aedu, 3u, 0x1c472bull, 0x0ull);
    {   /* 00639aed SUB EAX,dword ptr [EDI + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x1cu));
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
    s3_instruction(c, 0x00639af0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00639af0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639af2u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00639afb; }  /* 00639af2 JLE 0x639afb */
    s3_instruction(c, 0x00639af4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00639af4 MOV ECX,EDI */
    s3_instruction(c, 0x00639af6u, 5u, 0x82b7e8ull, 0x0ull);
    {   /* 00639af6 CALL 0x641db2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639afbu);
        CALL_FN(00641db2);
    }
    s3_verify_return(c, 0x00639afbu);
L_00639afb: ;
    s3_instruction(c, 0x00639afbu, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 00639afb MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x00639b01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00639b01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639b03u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639b2e; }  /* 00639b03 JE 0x639b2e */
    s3_instruction(c, 0x00639b05u, 6u, 0x10c9f39ull, 0x0ull);
    {   /* 00639b05 CMP dword ptr [EDI + 0x10c],EBX */
        uint32_t ad_ = (c->r[7] + 0x10cu);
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
    s3_instruction(c, 0x00639b0bu, 6u, 0x10cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10cu);  /* 00639b0b LEA ESI,dword ptr [EDI + 0x10c] */
    s3_instruction(c, 0x00639b11u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639b2e; }  /* 00639b11 JGE 0x639b2e */
    s3_instruction(c, 0x00639b13u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00639b13 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00639b19u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00639b19 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00639b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b1fu, 5u, 0x139860e8ull, 0x0ull);
    {   /* 00639b1f CALL 0x773384 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b24u);
        recomp_call(c, 0x773384u);
    }
    s3_verify_return(c, 0x00639b24u);
    s3_instruction(c, 0x00639b24u, 3u, 0x2683ull, 0x0ull);
    {   /* 00639b24 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639b27u, 7u, 0x110a783ull, 0x0ull);
    {   /* 00639b27 AND dword ptr [EDI + 0x110],0x0 */
        uint32_t ad_ = (c->r[7] + 0x110u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00639b2e: ;
    s3_instruction(c, 0x00639b2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00639b2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00639b31u, 1u, 0x5full, 0x0ull);
    {   /* 00639b31 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00639b32u, 1u, 0x5eull, 0x0ull);
    {   /* 00639b32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00639b33u, 1u, 0x5bull, 0x0ull);
    {   /* 00639b33 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00639b34u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00639b34 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00639b3bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00639b3b LEAVE */
    s3_instruction(c, 0x00639b3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00639b3c RET */
}
