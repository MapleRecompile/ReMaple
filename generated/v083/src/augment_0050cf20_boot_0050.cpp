#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00508bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508bffu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00508bff TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508c04u, 1u, 0x56ull, 0x0ull);
    {   /* 00508c04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508c05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508c05 MOV ESI,ECX */
    s3_instruction(c, 0x00508c07u, 6u, 0xaf377006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3770u));  /* 00508c07 MOV dword ptr [ESI],0xaf3770 */
    s3_instruction(c, 0x00508c0du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508c1b; }  /* 00508c0d JE 0x508c1b */
    s3_instruction(c, 0x00508c0fu, 6u, 0xbf686c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf686cu);  /* 00508c0f MOV ECX,dword ptr [0xbf686c] */
    s3_instruction(c, 0x00508c15u, 1u, 0x56ull, 0x0ull);
    {   /* 00508c15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508c16u, 5u, 0x773e8ull, 0x0ull);
    {   /* 00508c16 CALL 0x50938e */
        c->r[4] -= 4; wr32(c->r[4], 0x508c1bu);
        recomp_call(c, 0x50938eu);
    }
    s3_verify_return(c, 0x00508c1bu);
L_00508c1b: ;
    s3_instruction(c, 0x00508c1bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508c1b MOV EAX,ESI */
    s3_instruction(c, 0x00508c1du, 1u, 0x5eull, 0x0ull);
    {   /* 00508c1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508c1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508c1e RET 0x4 */
}
void fn_00508f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00508f78u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00508f78 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00508f7du, 1u, 0x56ull, 0x0ull);
    {   /* 00508f7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508f7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00508f7e MOV ESI,ECX */
    s3_instruction(c, 0x00508f80u, 6u, 0xaf377806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3778u));  /* 00508f80 MOV dword ptr [ESI],0xaf3778 */
    s3_instruction(c, 0x00508f86u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00508f94; }  /* 00508f86 JE 0x508f94 */
    s3_instruction(c, 0x00508f88u, 6u, 0xbf68b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b8u);  /* 00508f88 MOV ECX,dword ptr [0xbf68b8] */
    s3_instruction(c, 0x00508f8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00508f8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508f8fu, 5u, 0x421e8ull, 0x0ull);
    {   /* 00508f8f CALL 0x5093b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x508f94u);
        CALL_FN(005093b5);
    }
    s3_verify_return(c, 0x00508f94u);
L_00508f94: ;
    s3_instruction(c, 0x00508f94u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00508f94 MOV EAX,ESI */
    s3_instruction(c, 0x00508f96u, 1u, 0x5eull, 0x0ull);
    {   /* 00508f96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00508f97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00508f97 RET 0x4 */
}
void fn_005093b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005093b5u, 1u, 0x56ull, 0x0ull);
    {   /* 005093b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005093b6u, 1u, 0x57ull, 0x0ull);
    {   /* 005093b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005093b7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005093b7 MOV EDI,ECX */
    s3_instruction(c, 0x005093b9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005093b9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005093bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005093bc MOV ECX,ESI */
    s3_instruction(c, 0x005093beu, 5u, 0xffef9da3e8ull, 0x0ull);
    {   /* 005093be CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5093c3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005093c3u);
    s3_instruction(c, 0x005093c3u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005093c3 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005093c6u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005093c6 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005093cau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005093ca MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005093ccu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005093cc MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005093cfu, 3u, 0x44effull, 0x0ull);
    {   /* 005093cf DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005093d2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005093d7; }  /* 005093d2 JNE 0x5093d7 */
    s3_instruction(c, 0x005093d4u, 3u, 0x2683ull, 0x0ull);
    {   /* 005093d4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005093d7: ;
    s3_instruction(c, 0x005093d7u, 1u, 0x5full, 0x0ull);
    {   /* 005093d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005093d8u, 1u, 0x5eull, 0x0ull);
    {   /* 005093d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005093d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005093d9 RET 0x4 */
}
void fn_00509421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00509421u, 1u, 0x56ull, 0x0ull);
    {   /* 00509421 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509422u, 1u, 0x57ull, 0x0ull);
    {   /* 00509422 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00509423u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00509423 MOV EDI,ECX */
    s3_instruction(c, 0x00509425u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00509425 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00509428u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00509428 MOV ECX,ESI */
    s3_instruction(c, 0x0050942au, 5u, 0xffef9d37e8ull, 0x0ull);
    {   /* 0050942a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50942fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050942fu);
    s3_instruction(c, 0x0050942fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050942f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00509432u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00509432 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00509436u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00509436 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00509438u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00509438 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0050943bu, 3u, 0x44effull, 0x0ull);
    {   /* 0050943b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0050943eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00509443; }  /* 0050943e JNE 0x509443 */
    s3_instruction(c, 0x00509440u, 3u, 0x2683ull, 0x0ull);
    {   /* 00509440 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00509443: ;
    s3_instruction(c, 0x00509443u, 1u, 0x5full, 0x0ull);
    {   /* 00509443 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00509444u, 1u, 0x5eull, 0x0ull);
    {   /* 00509444 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00509445u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00509445 RET 0x4 */
}
void fn_0050ac06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ac06u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0050ac06 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ac0bu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ac0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ac0cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ac0c MOV ESI,ECX */
    s3_instruction(c, 0x0050ac0eu, 6u, 0xaf378c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf378cu));  /* 0050ac0e MOV dword ptr [ESI],0xaf378c */
    s3_instruction(c, 0x0050ac14u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ac22; }  /* 0050ac14 JE 0x50ac22 */
    s3_instruction(c, 0x0050ac16u, 6u, 0xbf68680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6868u);  /* 0050ac16 MOV ECX,dword ptr [0xbf6868] */
    s3_instruction(c, 0x0050ac1cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ac1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ac1du, 5u, 0xffffe7ffe8ull, 0x0ull);
    {   /* 0050ac1d CALL 0x509421 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ac22u);
        CALL_FN(00509421);
    }
    s3_verify_return(c, 0x0050ac22u);
L_0050ac22: ;
    s3_instruction(c, 0x0050ac22u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ac22 MOV EAX,ESI */
    s3_instruction(c, 0x0050ac24u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ac24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ac25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ac25 RET 0x4 */
}
void fn_0050ac28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ac28u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ac28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ac29u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ac29 MOV ESI,ECX */
    s3_instruction(c, 0x0050ac2bu, 5u, 0x78e8ull, 0x0ull);
    {   /* 0050ac2b CALL 0x50aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ac30u);
        CALL_FN(0050aca8);
    }
    s3_verify_return(c, 0x0050ac30u);
    s3_instruction(c, 0x0050ac30u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050ac30 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ac35u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ac43; }  /* 0050ac35 JE 0x50ac43 */
    s3_instruction(c, 0x0050ac37u, 6u, 0xbf68680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6868u);  /* 0050ac37 MOV ECX,dword ptr [0xbf6868] */
    s3_instruction(c, 0x0050ac3du, 1u, 0x56ull, 0x0ull);
    {   /* 0050ac3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ac3eu, 5u, 0xffffe7dee8ull, 0x0ull);
    {   /* 0050ac3e CALL 0x509421 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ac43u);
        CALL_FN(00509421);
    }
    s3_verify_return(c, 0x0050ac43u);
L_0050ac43: ;
    s3_instruction(c, 0x0050ac43u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ac43 MOV EAX,ESI */
    s3_instruction(c, 0x0050ac45u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ac45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ac46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ac46 RET 0x4 */
}
void fn_0050aca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050aca8u, 5u, 0xa88384b8ull, 0x0ull);
    c->r[0] = 0xa88384u;  /* 0050aca8 MOV EAX,0xa88384 */
    s3_instruction(c, 0x0050acadu, 5u, 0x555ee6e8ull, 0x0ull);
    {   /* 0050acad CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50acb2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050acb2u);
    s3_instruction(c, 0x0050acb2u, 1u, 0x51ull, 0x0ull);
    {   /* 0050acb2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050acb3u, 1u, 0x56ull, 0x0ull);
    {   /* 0050acb3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050acb4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050acb4 MOV ESI,ECX */
    s3_instruction(c, 0x0050acb6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050acb6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050acb9u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0050acb9 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0050acbcu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0050acbc MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050acc3u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0050acc3 CALL 0x50acec */
        c->r[4] -= 4; wr32(c->r[4], 0x50acc8u);
        CALL_FN(0050acec);
    }
    s3_verify_return(c, 0x0050acc8u);
    s3_instruction(c, 0x0050acc8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050acc8 MOV EAX,ESI */
    s3_instruction(c, 0x0050accau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050acca NEG EAX */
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
    s3_instruction(c, 0x0050acccu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0050accc LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0050accfu, 2u, 0xc01bull, 0x0ull);
    {   /* 0050accf SBB EAX,EAX */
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
    s3_instruction(c, 0x0050acd1u, 2u, 0xc123ull, 0x0ull);
    {   /* 0050acd1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050acd3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050acd3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050acd6u, 6u, 0xaf378c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf378cu));  /* 0050acd6 MOV dword ptr [EAX],0xaf378c */
    s3_instruction(c, 0x0050acdcu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0050acdc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0050ace2u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ace2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ace3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050ace3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050aceau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050acea LEAVE */
    s3_instruction(c, 0x0050acebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050aceb RET */
}
void fn_0050acec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050acecu, 5u, 0xa883aeb8ull, 0x0ull);
    c->r[0] = 0xa883aeu;  /* 0050acec MOV EAX,0xa883ae */
    s3_instruction(c, 0x0050acf1u, 5u, 0x555ea2e8ull, 0x0ull);
    {   /* 0050acf1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50acf6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050acf6u);
    s3_instruction(c, 0x0050acf6u, 1u, 0x51ull, 0x0ull);
    {   /* 0050acf6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050acf7u, 1u, 0x56ull, 0x0ull);
    {   /* 0050acf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050acf8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050acf8 MOV ESI,ECX */
    s3_instruction(c, 0x0050acfau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050acfa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050acfdu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 0050acfd LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x0050ad00u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0050ad00 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0050ad07u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0050ad07 CALL 0x50ad46 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad0cu);
        CALL_FN(0050ad46);
    }
    s3_verify_return(c, 0x0050ad0cu);
    s3_instruction(c, 0x0050ad0cu, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 0050ad0c MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0050ad0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050ad0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad11u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0050ad11 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050ad15u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ad1d; }  /* 0050ad15 JE 0x50ad1d */
    s3_instruction(c, 0x0050ad17u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050ad17 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050ad19u, 1u, 0x50ull, 0x0ull);
    {   /* 0050ad19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad1au, 3u, 0x851ffull, 0x0ull);
    {   /* 0050ad1a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50ad1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050ad1du);
L_0050ad1d: ;
    s3_instruction(c, 0x0050ad1du, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 0050ad1d MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0050ad20u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050ad20 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad24u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050ad24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ad2e; }  /* 0050ad26 JE 0x50ad2e */
    s3_instruction(c, 0x0050ad28u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050ad28 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050ad2au, 1u, 0x50ull, 0x0ull);
    {   /* 0050ad2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad2bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0050ad2b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50ad2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050ad2eu);
L_0050ad2e: ;
    s3_instruction(c, 0x0050ad2eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0050ad2e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050ad32 MOV ECX,ESI */
    s3_instruction(c, 0x0050ad34u, 5u, 0xde8ull, 0x0ull);
    {   /* 0050ad34 CALL 0x50ad46 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad39u);
        CALL_FN(0050ad46);
    }
    s3_verify_return(c, 0x0050ad39u);
    s3_instruction(c, 0x0050ad39u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050ad39 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050ad3cu, 1u, 0x5eull, 0x0ull);
    {   /* 0050ad3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ad3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050ad3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050ad44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050ad44 LEAVE */
    s3_instruction(c, 0x0050ad45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ad45 RET */
}
void fn_0050ad46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ad46u, 5u, 0xa883c0b8ull, 0x0ull);
    c->r[0] = 0xa883c0u;  /* 0050ad46 MOV EAX,0xa883c0 */
    s3_instruction(c, 0x0050ad4bu, 5u, 0x555e48e8ull, 0x0ull);
    {   /* 0050ad4b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad50u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050ad50u);
    s3_instruction(c, 0x0050ad50u, 1u, 0x51ull, 0x0ull);
    {   /* 0050ad50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad51u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ad51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ad52 MOV ESI,ECX */
    s3_instruction(c, 0x0050ad54u, 1u, 0x57ull, 0x0ull);
    {   /* 0050ad54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad55u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050ad55 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050ad58u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0050ad58 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0050ad5bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050ad5b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050ad5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad61u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0050ad61 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0050ad66u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ad70; }  /* 0050ad66 JE 0x50ad70 */
    s3_instruction(c, 0x0050ad68u, 1u, 0x50ull, 0x0ull);
    {   /* 0050ad68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0050ad69 MOV ECX,EDI */
    s3_instruction(c, 0x0050ad6bu, 5u, 0xffef847de8ull, 0x0ull);
    {   /* 0050ad6b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad70u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050ad70u);
L_0050ad70: ;
    s3_instruction(c, 0x0050ad70u, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0050ad70 MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0050ad73u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0050ad73 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad77u, 2u, 0xf685ull, 0x0ull);
    {   /* 0050ad77 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ad79u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ad83; }  /* 0050ad79 JE 0x50ad83 */
    s3_instruction(c, 0x0050ad7bu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ad7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ad7cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0050ad7c MOV ECX,EDI */
    s3_instruction(c, 0x0050ad7eu, 5u, 0xffef846ae8ull, 0x0ull);
    {   /* 0050ad7e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50ad83u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050ad83u);
L_0050ad83: ;
    s3_instruction(c, 0x0050ad83u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050ad83 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050ad86u, 1u, 0x5full, 0x0ull);
    {   /* 0050ad86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050ad87u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ad87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ad88u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050ad88 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050ad8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050ad8f LEAVE */
    s3_instruction(c, 0x0050ad90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ad90 RET */
}
void fn_0050adb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050adb2u, 1u, 0x56ull, 0x0ull);
    {   /* 0050adb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050adb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050adb3 MOV ESI,ECX */
    s3_instruction(c, 0x0050adb5u, 5u, 0xa0e8ull, 0x0ull);
    {   /* 0050adb5 CALL 0x50ae5a */
        c->r[4] -= 4; wr32(c->r[4], 0x50adbau);
        CALL_FN(0050ae5a);
    }
    s3_verify_return(c, 0x0050adbau);
    s3_instruction(c, 0x0050adbau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050adba TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050adbfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050adcd; }  /* 0050adbf JE 0x50adcd */
    s3_instruction(c, 0x0050adc1u, 6u, 0xbf68b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b8u);  /* 0050adc1 MOV ECX,dword ptr [0xbf68b8] */
    s3_instruction(c, 0x0050adc7u, 1u, 0x56ull, 0x0ull);
    {   /* 0050adc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050adc8u, 5u, 0xffffe5e8e8ull, 0x0ull);
    {   /* 0050adc8 CALL 0x5093b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x50adcdu);
        CALL_FN(005093b5);
    }
    s3_verify_return(c, 0x0050adcdu);
L_0050adcd: ;
    s3_instruction(c, 0x0050adcdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050adcd MOV EAX,ESI */
    s3_instruction(c, 0x0050adcfu, 1u, 0x5eull, 0x0ull);
    {   /* 0050adcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050add0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050add0 RET 0x4 */
}
void fn_0050ae5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ae5au, 6u, 0xaf377801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3778u));  /* 0050ae5a MOV dword ptr [ECX],0xaf3778 */
    s3_instruction(c, 0x0050ae60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050ae60 RET */
}
void fn_0050cc2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cc2bu, 1u, 0x56ull, 0x0ull);
    {   /* 0050cc2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc2cu, 1u, 0x57ull, 0x0ull);
    {   /* 0050cc2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc2du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cc2d MOV EDI,ECX */
    s3_instruction(c, 0x0050cc2fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050cc2f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050cc32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cc32 MOV ECX,ESI */
    s3_instruction(c, 0x0050cc34u, 5u, 0xffef652de8ull, 0x0ull);
    {   /* 0050cc34 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cc39u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050cc39u);
    s3_instruction(c, 0x0050cc39u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050cc39 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0050cc3cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0050cc3c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0050cc40u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0050cc40 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0050cc42u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0050cc42 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0050cc45u, 3u, 0x44effull, 0x0ull);
    {   /* 0050cc45 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0050cc48u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050cc4d; }  /* 0050cc48 JNE 0x50cc4d */
    s3_instruction(c, 0x0050cc4au, 3u, 0x2683ull, 0x0ull);
    {   /* 0050cc4a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050cc4d: ;
    s3_instruction(c, 0x0050cc4du, 1u, 0x5full, 0x0ull);
    {   /* 0050cc4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050cc4eu, 1u, 0x5eull, 0x0ull);
    {   /* 0050cc4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cc4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cc4f RET 0x4 */
}
void fn_0050cc97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cc97u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cc97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc98u, 1u, 0x57ull, 0x0ull);
    {   /* 0050cc98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cc99u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cc99 MOV EDI,ECX */
    s3_instruction(c, 0x0050cc9bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050cc9b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050cc9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cc9e MOV ECX,ESI */
    s3_instruction(c, 0x0050cca0u, 5u, 0xffef64c1e8ull, 0x0ull);
    {   /* 0050cca0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cca5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050cca5u);
    s3_instruction(c, 0x0050cca5u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050cca5 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0050cca8u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0050cca8 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0050ccacu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0050ccac MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0050ccaeu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0050ccae MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0050ccb1u, 3u, 0x44effull, 0x0ull);
    {   /* 0050ccb1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0050ccb4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050ccb9; }  /* 0050ccb4 JNE 0x50ccb9 */
    s3_instruction(c, 0x0050ccb6u, 3u, 0x2683ull, 0x0ull);
    {   /* 0050ccb6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050ccb9: ;
    s3_instruction(c, 0x0050ccb9u, 1u, 0x5full, 0x0ull);
    {   /* 0050ccb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050ccbau, 1u, 0x5eull, 0x0ull);
    {   /* 0050ccba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ccbbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ccbb RET 0x4 */
}
void fn_0050cd03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cd03u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cd03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd04u, 1u, 0x57ull, 0x0ull);
    {   /* 0050cd04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd05u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cd05 MOV EDI,ECX */
    s3_instruction(c, 0x0050cd07u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050cd07 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050cd0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cd0a MOV ECX,ESI */
    s3_instruction(c, 0x0050cd0cu, 5u, 0xffef6455e8ull, 0x0ull);
    {   /* 0050cd0c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd11u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050cd11u);
    s3_instruction(c, 0x0050cd11u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050cd11 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0050cd14u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0050cd14 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0050cd18u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0050cd18 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0050cd1au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0050cd1a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0050cd1du, 3u, 0x44effull, 0x0ull);
    {   /* 0050cd1d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0050cd20u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050cd25; }  /* 0050cd20 JNE 0x50cd25 */
    s3_instruction(c, 0x0050cd22u, 3u, 0x2683ull, 0x0ull);
    {   /* 0050cd22 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050cd25: ;
    s3_instruction(c, 0x0050cd25u, 1u, 0x5full, 0x0ull);
    {   /* 0050cd25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050cd26u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cd26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cd27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cd27 RET 0x4 */
}
void fn_0050cd6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cd6fu, 1u, 0x56ull, 0x0ull);
    {   /* 0050cd6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd70u, 1u, 0x57ull, 0x0ull);
    {   /* 0050cd70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cd71u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cd71 MOV EDI,ECX */
    s3_instruction(c, 0x0050cd73u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0050cd73 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050cd76u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cd76 MOV ECX,ESI */
    s3_instruction(c, 0x0050cd78u, 5u, 0xffef63e9e8ull, 0x0ull);
    {   /* 0050cd78 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cd7du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0050cd7du);
    s3_instruction(c, 0x0050cd7du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0050cd7d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0050cd80u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0050cd80 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0050cd84u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0050cd84 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0050cd86u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0050cd86 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0050cd89u, 3u, 0x44effull, 0x0ull);
    {   /* 0050cd89 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0050cd8cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050cd91; }  /* 0050cd8c JNE 0x50cd91 */
    s3_instruction(c, 0x0050cd8eu, 3u, 0x2683ull, 0x0ull);
    {   /* 0050cd8e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050cd91: ;
    s3_instruction(c, 0x0050cd91u, 1u, 0x5full, 0x0ull);
    {   /* 0050cd91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050cd92u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cd92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cd93u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cd93 RET 0x4 */
}
void fn_0050cdc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cdc8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0050cdc8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cdcdu, 1u, 0x56ull, 0x0ull);
    {   /* 0050cdcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cdceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cdce MOV ESI,ECX */
    s3_instruction(c, 0x0050cdd0u, 6u, 0xaf37a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37a0u));  /* 0050cdd0 MOV dword ptr [ESI],0xaf37a0 */
    s3_instruction(c, 0x0050cdd6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cde4; }  /* 0050cdd6 JE 0x50cde4 */
    s3_instruction(c, 0x0050cdd8u, 6u, 0xbf68640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6864u);  /* 0050cdd8 MOV ECX,dword ptr [0xbf6864] */
    s3_instruction(c, 0x0050cddeu, 1u, 0x56ull, 0x0ull);
    {   /* 0050cdde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cddfu, 5u, 0xfffffe47e8ull, 0x0ull);
    {   /* 0050cddf CALL 0x50cc2b */
        c->r[4] -= 4; wr32(c->r[4], 0x50cde4u);
        CALL_FN(0050cc2b);
    }
    s3_verify_return(c, 0x0050cde4u);
L_0050cde4: ;
    s3_instruction(c, 0x0050cde4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cde4 MOV EAX,ESI */
    s3_instruction(c, 0x0050cde6u, 1u, 0x5eull, 0x0ull);
    {   /* 0050cde6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cde7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cde7 RET 0x4 */
}
void fn_0050ce18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ce18u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0050ce18 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ce1du, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce1eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ce1e MOV ESI,ECX */
    s3_instruction(c, 0x0050ce20u, 6u, 0xaf37ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37acu));  /* 0050ce20 MOV dword ptr [ESI],0xaf37ac */
    s3_instruction(c, 0x0050ce26u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ce34; }  /* 0050ce26 JE 0x50ce34 */
    s3_instruction(c, 0x0050ce28u, 6u, 0xbf69a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a4u);  /* 0050ce28 MOV ECX,dword ptr [0xbf69a4] */
    s3_instruction(c, 0x0050ce2eu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce2fu, 5u, 0xfffffe63e8ull, 0x0ull);
    {   /* 0050ce2f CALL 0x50cc97 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ce34u);
        CALL_FN(0050cc97);
    }
    s3_verify_return(c, 0x0050ce34u);
L_0050ce34: ;
    s3_instruction(c, 0x0050ce34u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ce34 MOV EAX,ESI */
    s3_instruction(c, 0x0050ce36u, 1u, 0x5eull, 0x0ull);
    {   /* 0050ce36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ce37u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ce37 RET 0x4 */
}
void fn_0050ce6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ce6cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0050ce6c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ce71u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce72u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050ce72 MOV ESI,ECX */
    s3_instruction(c, 0x0050ce74u, 6u, 0xaf37b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37b8u));  /* 0050ce74 MOV dword ptr [ESI],0xaf37b8 */
    s3_instruction(c, 0x0050ce7au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ce88; }  /* 0050ce7a JE 0x50ce88 */
    s3_instruction(c, 0x0050ce7cu, 6u, 0xbf69d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d0u);  /* 0050ce7c MOV ECX,dword ptr [0xbf69d0] */
    s3_instruction(c, 0x0050ce82u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ce82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ce83u, 5u, 0xfffffe7be8ull, 0x0ull);
    {   /* 0050ce83 CALL 0x50cd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ce88u);
        CALL_FN(0050cd03);
    }
    s3_verify_return(c, 0x0050ce88u);
L_0050ce88: ;
    s3_instruction(c, 0x0050ce88u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ce88 MOV EAX,ESI */
    s3_instruction(c, 0x0050ce8au, 1u, 0x5eull, 0x0ull);
    {   /* 0050ce8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050ce8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050ce8b RET 0x4 */
}
void fn_0050cebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cebcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0050cebc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cec1u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cec1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cec2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cec2 MOV ESI,ECX */
    s3_instruction(c, 0x0050cec4u, 6u, 0xaf37c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37c4u));  /* 0050cec4 MOV dword ptr [ESI],0xaf37c4 */
    s3_instruction(c, 0x0050cecau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050ced8; }  /* 0050ceca JE 0x50ced8 */
    s3_instruction(c, 0x0050ceccu, 6u, 0xbf68600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6860u);  /* 0050cecc MOV ECX,dword ptr [0xbf6860] */
    s3_instruction(c, 0x0050ced2u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ced2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ced3u, 5u, 0xfffffe97e8ull, 0x0ull);
    {   /* 0050ced3 CALL 0x50cd6f */
        c->r[4] -= 4; wr32(c->r[4], 0x50ced8u);
        CALL_FN(0050cd6f);
    }
    s3_verify_return(c, 0x0050ced8u);
L_0050ced8: ;
    s3_instruction(c, 0x0050ced8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050ced8 MOV EAX,ESI */
    s3_instruction(c, 0x0050cedau, 1u, 0x5eull, 0x0ull);
    {   /* 0050ceda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cedbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cedb RET 0x4 */
}
void fn_0050cede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cedeu, 1u, 0x56ull, 0x0ull);
    {   /* 0050cede PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cedfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cedf MOV ESI,ECX */
    s3_instruction(c, 0x0050cee1u, 5u, 0x7ce8ull, 0x0ull);
    {   /* 0050cee1 CALL 0x50cf62 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cee6u);
        CALL_FN(0050cf62);
    }
    s3_verify_return(c, 0x0050cee6u);
    s3_instruction(c, 0x0050cee6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cee6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ceebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cef9; }  /* 0050ceeb JE 0x50cef9 */
    s3_instruction(c, 0x0050ceedu, 6u, 0xbf68640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6864u);  /* 0050ceed MOV ECX,dword ptr [0xbf6864] */
    s3_instruction(c, 0x0050cef3u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cef3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cef4u, 5u, 0xfffffd32e8ull, 0x0ull);
    {   /* 0050cef4 CALL 0x50cc2b */
        c->r[4] -= 4; wr32(c->r[4], 0x50cef9u);
        CALL_FN(0050cc2b);
    }
    s3_verify_return(c, 0x0050cef9u);
L_0050cef9: ;
    s3_instruction(c, 0x0050cef9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cef9 MOV EAX,ESI */
    s3_instruction(c, 0x0050cefbu, 1u, 0x5eull, 0x0ull);
    {   /* 0050cefb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cefcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cefc RET 0x4 */
}
void fn_0050ceff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050ceffu, 1u, 0x56ull, 0x0ull);
    {   /* 0050ceff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cf00 MOV ESI,ECX */
    s3_instruction(c, 0x0050cf02u, 5u, 0xb6e8ull, 0x0ull);
    {   /* 0050cf02 CALL 0x50cfbd */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf07u);
        CALL_FN(0050cfbd);
    }
    s3_verify_return(c, 0x0050cf07u);
    s3_instruction(c, 0x0050cf07u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cf07 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cf0cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cf1a; }  /* 0050cf0c JE 0x50cf1a */
    s3_instruction(c, 0x0050cf0eu, 6u, 0xbf69a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a4u);  /* 0050cf0e MOV ECX,dword ptr [0xbf69a4] */
    s3_instruction(c, 0x0050cf14u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf15u, 5u, 0xfffffd7de8ull, 0x0ull);
    {   /* 0050cf15 CALL 0x50cc97 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf1au);
        CALL_FN(0050cc97);
    }
    s3_verify_return(c, 0x0050cf1au);
L_0050cf1a: ;
    s3_instruction(c, 0x0050cf1au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cf1a MOV EAX,ESI */
    s3_instruction(c, 0x0050cf1cu, 1u, 0x5eull, 0x0ull);
    {   /* 0050cf1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cf1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cf1d RET 0x4 */
}
void fn_0050cf20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cf20u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cf21 MOV ESI,ECX */
    s3_instruction(c, 0x0050cf23u, 5u, 0xade8ull, 0x0ull);
    {   /* 0050cf23 CALL 0x50cfd5 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf28u);
        CALL_FN(0050cfd5);
    }
    s3_verify_return(c, 0x0050cf28u);
    s3_instruction(c, 0x0050cf28u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cf28 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cf2du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cf3b; }  /* 0050cf2d JE 0x50cf3b */
    s3_instruction(c, 0x0050cf2fu, 6u, 0xbf69d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d0u);  /* 0050cf2f MOV ECX,dword ptr [0xbf69d0] */
    s3_instruction(c, 0x0050cf35u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf36u, 5u, 0xfffffdc8e8ull, 0x0ull);
    {   /* 0050cf36 CALL 0x50cd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf3bu);
        CALL_FN(0050cd03);
    }
    s3_verify_return(c, 0x0050cf3bu);
L_0050cf3b: ;
    s3_instruction(c, 0x0050cf3bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cf3b MOV EAX,ESI */
    s3_instruction(c, 0x0050cf3du, 1u, 0x5eull, 0x0ull);
    {   /* 0050cf3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cf3eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cf3e RET 0x4 */
}
void fn_0050cf41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cf41u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf42u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050cf42 MOV ESI,ECX */
    s3_instruction(c, 0x0050cf44u, 5u, 0xe7e8ull, 0x0ull);
    {   /* 0050cf44 CALL 0x50d030 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf49u);
        CALL_FN(0050d030);
    }
    s3_verify_return(c, 0x0050cf49u);
    s3_instruction(c, 0x0050cf49u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050cf49 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cf4eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cf5c; }  /* 0050cf4e JE 0x50cf5c */
    s3_instruction(c, 0x0050cf50u, 6u, 0xbf68600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6860u);  /* 0050cf50 MOV ECX,dword ptr [0xbf6860] */
    s3_instruction(c, 0x0050cf56u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf57u, 5u, 0xfffffe13e8ull, 0x0ull);
    {   /* 0050cf57 CALL 0x50cd6f */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf5cu);
        CALL_FN(0050cd6f);
    }
    s3_verify_return(c, 0x0050cf5cu);
L_0050cf5c: ;
    s3_instruction(c, 0x0050cf5cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050cf5c MOV EAX,ESI */
    s3_instruction(c, 0x0050cf5eu, 1u, 0x5eull, 0x0ull);
    {   /* 0050cf5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cf5fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050cf5f RET 0x4 */
}
void fn_0050cf62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cf62u, 5u, 0xa88488b8ull, 0x0ull);
    c->r[0] = 0xa88488u;  /* 0050cf62 MOV EAX,0xa88488 */
    s3_instruction(c, 0x0050cf67u, 5u, 0x553c2ce8ull, 0x0ull);
    {   /* 0050cf67 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf6cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050cf6cu);
    s3_instruction(c, 0x0050cf6cu, 1u, 0x51ull, 0x0ull);
    {   /* 0050cf6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf6du, 1u, 0x56ull, 0x0ull);
    {   /* 0050cf6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf6eu, 1u, 0x57ull, 0x0ull);
    {   /* 0050cf6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf6fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cf6f MOV EDI,ECX */
    s3_instruction(c, 0x0050cf71u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0050cf71 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0050cf74u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0050cf74 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0050cf78u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0050cf78 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0050cf7bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0050cf7b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050cf82u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050cf91; }  /* 0050cf82 JE 0x50cf91 */
    s3_instruction(c, 0x0050cf84u, 2u, 0x6aull, 0x0ull);
    {   /* 0050cf84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cf86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cf86 MOV ECX,ESI */
    s3_instruction(c, 0x0050cf88u, 5u, 0xffffba72e8ull, 0x0ull);
    {   /* 0050cf88 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x50cf8du);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x0050cf8du);
    s3_instruction(c, 0x0050cf8du, 4u, 0x46683ull, 0x0ull);
    {   /* 0050cf8d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050cf91: ;
    s3_instruction(c, 0x0050cf91u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0050cf91 MOV EAX,EDI */
    s3_instruction(c, 0x0050cf93u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050cf93 NEG EAX */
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
    s3_instruction(c, 0x0050cf95u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0050cf95 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050cf98u, 2u, 0xc01bull, 0x0ull);
    {   /* 0050cf98 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050cf9au, 2u, 0xc123ull, 0x0ull);
    {   /* 0050cf9a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cf9cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050cf9c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050cf9fu, 6u, 0xaf37a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf37a0u));  /* 0050cf9f MOV dword ptr [EAX],0xaf37a0 */
    s3_instruction(c, 0x0050cfa5u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0050cfa5 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0050cfabu, 1u, 0x5full, 0x0ull);
    {   /* 0050cfab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050cfacu, 1u, 0x5eull, 0x0ull);
    {   /* 0050cfac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050cfadu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050cfad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050cfb4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050cfb4 LEAVE */
    s3_instruction(c, 0x0050cfb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cfb5 RET */
}
void fn_0050cfbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cfbdu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0050cfbd MOV EAX,ECX */
    s3_instruction(c, 0x0050cfbfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050cfbf NEG EAX */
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
    s3_instruction(c, 0x0050cfc1u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0050cfc1 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0050cfc4u, 2u, 0xc01bull, 0x0ull);
    {   /* 0050cfc4 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050cfc6u, 2u, 0xc223ull, 0x0ull);
    {   /* 0050cfc6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050cfc8u, 6u, 0xaf37ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf37acu));  /* 0050cfc8 MOV dword ptr [EAX],0xaf37ac */
    s3_instruction(c, 0x0050cfceu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0050cfce MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0050cfd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050cfd4 RET */
}
void fn_0050cfd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050cfd5u, 5u, 0xa884b0b8ull, 0x0ull);
    c->r[0] = 0xa884b0u;  /* 0050cfd5 MOV EAX,0xa884b0 */
    s3_instruction(c, 0x0050cfdau, 5u, 0x553bb9e8ull, 0x0ull);
    {   /* 0050cfda CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50cfdfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050cfdfu);
    s3_instruction(c, 0x0050cfdfu, 1u, 0x51ull, 0x0ull);
    {   /* 0050cfdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cfe0u, 1u, 0x56ull, 0x0ull);
    {   /* 0050cfe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cfe1u, 1u, 0x57ull, 0x0ull);
    {   /* 0050cfe1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cfe2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0050cfe2 MOV EDI,ECX */
    s3_instruction(c, 0x0050cfe4u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0050cfe4 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0050cfe7u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0050cfe7 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0050cfebu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0050cfeb LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0050cfeeu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0050cfee MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050cff5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d004; }  /* 0050cff5 JE 0x50d004 */
    s3_instruction(c, 0x0050cff7u, 2u, 0x6aull, 0x0ull);
    {   /* 0050cff7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050cff9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050cff9 MOV ECX,ESI */
    s3_instruction(c, 0x0050cffbu, 5u, 0xffffba67e8ull, 0x0ull);
    {   /* 0050cffb CALL 0x508a67 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d000u);
        recomp_call(c, 0x508a67u);
    }
    s3_verify_return(c, 0x0050d000u);
    s3_instruction(c, 0x0050d000u, 4u, 0x46683ull, 0x0ull);
    {   /* 0050d000 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d004: ;
    s3_instruction(c, 0x0050d004u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0050d004 MOV EAX,EDI */
    s3_instruction(c, 0x0050d006u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050d006 NEG EAX */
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
    s3_instruction(c, 0x0050d008u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0050d008 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0050d00bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0050d00b SBB EAX,EAX */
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
    s3_instruction(c, 0x0050d00du, 2u, 0xc123ull, 0x0ull);
    {   /* 0050d00d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d00fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050d00f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050d012u, 6u, 0xaf37b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf37b8u));  /* 0050d012 MOV dword ptr [EAX],0xaf37b8 */
    s3_instruction(c, 0x0050d018u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0050d018 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0050d01eu, 1u, 0x5full, 0x0ull);
    {   /* 0050d01e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050d01fu, 1u, 0x5eull, 0x0ull);
    {   /* 0050d01f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d020u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050d020 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050d027u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d027 LEAVE */
    s3_instruction(c, 0x0050d028u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d028 RET */
}
void fn_0050d030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d030u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0050d030 MOV EAX,ECX */
    s3_instruction(c, 0x0050d032u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0050d032 NEG EAX */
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
    s3_instruction(c, 0x0050d034u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0050d034 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0050d037u, 2u, 0xc01bull, 0x0ull);
    {   /* 0050d037 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050d039u, 2u, 0xc223ull, 0x0ull);
    {   /* 0050d039 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d03bu, 6u, 0xaf37c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf37c4u));  /* 0050d03b MOV dword ptr [EAX],0xaf37c4 */
    s3_instruction(c, 0x0050d041u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0050d041 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0050d047u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d047 RET */
}
void fn_0050d18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d18cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0050d18c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0050d18fu, 5u, 0xfffffdade9ull, 0x0ull);
    TAIL_FN(0050cf41); return;  /* 0050d18f JMP 0x50cf41 */
}
void fn_0050d194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d194u, 3u, 0xce983ull, 0x0ull);
    {   /* 0050d194 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0050d197u, 5u, 0xfffffd42e9ull, 0x0ull);
    TAIL_FN(0050cede); return;  /* 0050d197 JMP 0x50cede */
}
void fn_0050d19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d19cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0050d19c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0050d19fu, 5u, 0xfffffd5be9ull, 0x0ull);
    TAIL_FN(0050ceff); return;  /* 0050d19f JMP 0x50ceff */
}
void fn_0050d1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d1a4u, 3u, 0xce983ull, 0x0ull);
    {   /* 0050d1a4 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0050d1a7u, 5u, 0xfffffd74e9ull, 0x0ull);
    TAIL_FN(0050cf20); return;  /* 0050d1a7 JMP 0x50cf20 */
}
void fn_0050d1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d1acu, 3u, 0xce983ull, 0x0ull);
    {   /* 0050d1ac SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0050d1afu, 5u, 0xffffda74e9ull, 0x0ull);
    TAIL_FN(0050ac28); return;  /* 0050d1af JMP 0x50ac28 */
}
void fn_0050d435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d435u, 2u, 0x66aull, 0x0ull);
    {   /* 0050d435 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d437u, 1u, 0x58ull, 0x0ull);
    {   /* 0050d437 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0050d438u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d438 RET */
}
void fn_0050d439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d439u, 2u, 0xc033ull, 0x0ull);
    {   /* 0050d439 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d43bu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0050d43b RET 0x10 */
}
void fn_0050d43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d43eu, 1u, 0x55ull, 0x0ull);
    {   /* 0050d43e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d43fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0050d43f MOV EBP,ESP */
    s3_instruction(c, 0x0050d441u, 1u, 0x51ull, 0x0ull);
    {   /* 0050d441 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d442u, 6u, 0xb8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0050d442 MOV EAX,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x0050d448u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050d448 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d44cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0050d44c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d44eu, 1u, 0x56ull, 0x0ull);
    {   /* 0050d44e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d44fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0050d44f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0050d452u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0050d452 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0050d455u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d461; }  /* 0050d455 JE 0x50d461 */
    s3_instruction(c, 0x0050d457u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0050d457 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0050d45au, 1u, 0x50ull, 0x0ull);
    {   /* 0050d45a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d45bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0050d45b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x50d461u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050d461u);
L_0050d461: ;
    s3_instruction(c, 0x0050d461u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050d461 MOV EAX,ESI */
    s3_instruction(c, 0x0050d463u, 1u, 0x5eull, 0x0ull);
    {   /* 0050d463 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d464u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d464 LEAVE */
    s3_instruction(c, 0x0050d465u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050d465 RET 0x4 */
}
void fn_0050d468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d468u, 6u, 0xbc818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xbcu);  /* 0050d468 LEA EAX,dword ptr [ECX + 0xbc] */
    s3_instruction(c, 0x0050d46eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d46e RET */
}
void fn_0050d46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d46fu, 6u, 0xbc818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xbcu);  /* 0050d46f LEA EAX,dword ptr [ECX + 0xbc] */
    s3_instruction(c, 0x0050d475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d475 RET */
}
void fn_0050d476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d476u, 2u, 0xc033ull, 0x0ull);
    {   /* 0050d476 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d478u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d478 RET */
}
void fn_0050d479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d479u, 5u, 0xbed6d0b8ull, 0x0ull);
    c->r[0] = 0xbed6d0u;  /* 0050d479 MOV EAX,0xbed6d0 */
    s3_instruction(c, 0x0050d47eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d47e RET */
}
void fn_0050d47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d47fu, 5u, 0xbed6d0b8ull, 0x0ull);
    c->r[0] = 0xbed6d0u;  /* 0050d47f MOV EAX,0xbed6d0 */
    s3_instruction(c, 0x0050d484u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050d484 MOV ECX,EAX */
    s3_instruction(c, 0x0050d486u, 2u, 0xc985ull, 0x0ull);
    {   /* 0050d486 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d488u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d496; }  /* 0050d488 JE 0x50d496 */
L_0050d48a: ;
    s3_instruction(c, 0x0050d48au, 4u, 0x424443bull, 0x0ull);
    {   /* 0050d48a CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0050d48eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d49b; }  /* 0050d48e JE 0x50d49b */
    s3_instruction(c, 0x0050d490u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0050d490 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d492u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050d492 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d494u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0050d48a; }  /* 0050d494 JNE 0x50d48a */
L_0050d496: ;
    s3_instruction(c, 0x0050d496u, 2u, 0xc033ull, 0x0ull);
    {   /* 0050d496 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d498: ;
    s3_instruction(c, 0x0050d498u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050d498 RET 0x4 */
L_0050d49b: ;
    s3_instruction(c, 0x0050d49bu, 2u, 0x16aull, 0x0ull);
    {   /* 0050d49b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d49du, 1u, 0x58ull, 0x0ull);
    {   /* 0050d49d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0050d49eu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0050d498;  /* 0050d49e JMP 0x50d498 */
}
void fn_0050d4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d4a0u, 1u, 0x56ull, 0x0ull);
    {   /* 0050d4a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d4a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050d4a1 MOV ESI,ECX */
    s3_instruction(c, 0x0050d4a3u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0050d4a3 CALL 0x50d4c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d4a8u);
        CALL_FN(0050d4c4);
    }
    s3_verify_return(c, 0x0050d4a8u);
    s3_instruction(c, 0x0050d4a8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050d4a8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d4adu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d4bd; }  /* 0050d4ad JE 0x50d4bd */
    s3_instruction(c, 0x0050d4afu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0050d4af LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0050d4b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0050d4b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d4b3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0050d4b3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0050d4b8u, 5u, 0xffef5d30e8ull, 0x0ull);
    {   /* 0050d4b8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50d4bdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050d4bdu);
L_0050d4bd: ;
    s3_instruction(c, 0x0050d4bdu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0050d4bd LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0050d4c0u, 1u, 0x5eull, 0x0ull);
    {   /* 0050d4c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d4c1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050d4c1 RET 0x4 */
}
void fn_0050d4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050d4c4u, 5u, 0xa885bcb8ull, 0x0ull);
    c->r[0] = 0xa885bcu;  /* 0050d4c4 MOV EAX,0xa885bc */
    s3_instruction(c, 0x0050d4c9u, 5u, 0x5536cae8ull, 0x0ull);
    {   /* 0050d4c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d4ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050d4ceu);
    s3_instruction(c, 0x0050d4ceu, 1u, 0x51ull, 0x0ull);
    {   /* 0050d4ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d4cfu, 1u, 0x56ull, 0x0ull);
    {   /* 0050d4cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d4d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050d4d0 MOV ESI,ECX */
    s3_instruction(c, 0x0050d4d2u, 7u, 0xaf37f8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf37f8u));  /* 0050d4d2 MOV dword ptr [ESI + -0x8],0xaf37f8 */
    s3_instruction(c, 0x0050d4d9u, 7u, 0xaf37d4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf37d4u));  /* 0050d4d9 MOV dword ptr [ESI + -0x4],0xaf37d4 */
    s3_instruction(c, 0x0050d4e0u, 1u, 0x57ull, 0x0ull);
    {   /* 0050d4e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d4e1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0050d4e1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0050d4e4u, 6u, 0xaf37d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf37d0u));  /* 0050d4e4 MOV dword ptr [ESI],0xaf37d0 */
    s3_instruction(c, 0x0050d4eau, 7u, 0xb4be83ull, 0x0ull);
    {   /* 0050d4ea CMP dword ptr [ESI + 0xb4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xb4u);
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
    s3_instruction(c, 0x0050d4f1u, 6u, 0xb0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xb0u);  /* 0050d4f1 LEA EDI,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0050d4f7u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0050d4f7 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0050d4feu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d50d; }  /* 0050d4fe JE 0x50d50d */
    s3_instruction(c, 0x0050d500u, 2u, 0x6aull, 0x0ull);
    {   /* 0050d500 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d502u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0050d502 MOV ECX,EDI */
    s3_instruction(c, 0x0050d504u, 5u, 0xffff3915e8ull, 0x0ull);
    {   /* 0050d504 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x50d509u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x0050d509u);
    s3_instruction(c, 0x0050d509u, 4u, 0x46783ull, 0x0ull);
    {   /* 0050d509 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0050d50d: ;
    s3_instruction(c, 0x0050d50du, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0050d50d LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0050d513u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0050d513 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0050d517u, 5u, 0x9d8e8ull, 0x0ull);
    {   /* 0050d517 CALL 0x50def4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50d51cu);
        recomp_call(c, 0x50def4u);
    }
    s3_verify_return(c, 0x0050d51cu);
    s3_instruction(c, 0x0050d51cu, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0050d51c MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0050d522u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050d522 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d524u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0050d524 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0050d528u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d530; }  /* 0050d528 JE 0x50d530 */
    s3_instruction(c, 0x0050d52au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050d52a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d52cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050d52c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d52du, 3u, 0x851ffull, 0x0ull);
    {   /* 0050d52d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50d530u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050d530u);
L_0050d530: ;
    s3_instruction(c, 0x0050d530u, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 0050d530 MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0050d536u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050d536 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d538u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0050d538 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050d53cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050d544; }  /* 0050d53c JE 0x50d544 */
    s3_instruction(c, 0x0050d53eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050d53e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050d540u, 1u, 0x50ull, 0x0ull);
    {   /* 0050d540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050d541u, 3u, 0x851ffull, 0x0ull);
    {   /* 0050d541 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50d544u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050d544u);
L_0050d544: ;
    s3_instruction(c, 0x0050d544u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0050d544 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d548u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0050d548 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0050d54eu, 5u, 0xffef8d8ce8ull, 0x0ull);
    {   /* 0050d54e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x50d553u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0050d553u);
    s3_instruction(c, 0x0050d553u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0050d553 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050d557u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0050d557 MOV ECX,ESI */
    s3_instruction(c, 0x0050d559u, 5u, 0xe2d70e8ull, 0x0ull);
    {   /* 0050d559 CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x50d55eu);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x0050d55eu);
    s3_instruction(c, 0x0050d55eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050d55e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050d561u, 1u, 0x5full, 0x0ull);
    {   /* 0050d561 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050d562u, 1u, 0x5eull, 0x0ull);
    {   /* 0050d562 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050d563u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050d563 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050d56au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050d56a LEAVE */
    s3_instruction(c, 0x0050d56bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050d56b RET */
}
void fn_0050dc72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050dc72u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0050dc72 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0050dc76u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0050dc76 MOV EDX,EAX */
    s3_instruction(c, 0x0050dc78u, 3u, 0xcc083ull, 0x0ull);
    {   /* 0050dc78 ADD EAX,0xc */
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
    s3_instruction(c, 0x0050dc7bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0050dc7b NEG EDX */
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
    s3_instruction(c, 0x0050dc7du, 2u, 0xd21bull, 0x0ull);
    {   /* 0050dc7d SBB EDX,EDX */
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
    s3_instruction(c, 0x0050dc7fu, 2u, 0xd023ull, 0x0ull);
    {   /* 0050dc7f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dc81u, 6u, 0x9c913bull, 0x0ull);
    {   /* 0050dc81 CMP EDX,dword ptr [ECX + 0x9c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x9cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dc87u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050dc91; }  /* 0050dc87 JNE 0x50dc91 */
    s3_instruction(c, 0x0050dc89u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0050dc89 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x0050dc8cu, 5u, 0xffffff78e8ull, 0x0ull);
    {   /* 0050dc8c CALL 0x50dc09 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dc91u);
        recomp_call(c, 0x50dc09u);
    }
    s3_verify_return(c, 0x0050dc91u);
L_0050dc91: ;
    s3_instruction(c, 0x0050dc91u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050dc91 RET 0x4 */
}
void fn_0050dc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050dc94u, 5u, 0xa88690b8ull, 0x0ull);
    c->r[0] = 0xa88690u;  /* 0050dc94 MOV EAX,0xa88690 */
    s3_instruction(c, 0x0050dc99u, 5u, 0x552efae8ull, 0x0ull);
    {   /* 0050dc99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dc9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0050dc9eu);
    s3_instruction(c, 0x0050dc9eu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0050dc9e SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0050dca1u, 1u, 0x53ull, 0x0ull);
    {   /* 0050dca1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dca2u, 1u, 0x56ull, 0x0ull);
    {   /* 0050dca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dca3u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0050dca3 MOV EBX,ECX */
    s3_instruction(c, 0x0050dca5u, 1u, 0x57ull, 0x0ull);
    {   /* 0050dca5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dca6u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 0050dca6 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x0050dcabu, 5u, 0xfff0893ce8ull, 0x0ull);
    {   /* 0050dcab CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x50dcb0u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0050dcb0u);
    s3_instruction(c, 0x0050dcb0u, 2u, 0x326aull, 0x0ull);
    {   /* 0050dcb0 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dcb2u, 2u, 0xd233ull, 0x0ull);
    {   /* 0050dcb2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcb4u, 1u, 0x59ull, 0x0ull);
    {   /* 0050dcb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050dcb5u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x50dcb5u);  /* 0050dcb5 DIV ECX */
    s3_instruction(c, 0x0050dcb7u, 6u, 0xb48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb4u));  /* 0050dcb7 MOV ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x0050dcbdu, 2u, 0xc985ull, 0x0ull);
    {   /* 0050dcbd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcbfu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050dcc4; }  /* 0050dcbf JE 0x50dcc4 */
    s3_instruction(c, 0x0050dcc1u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0050dcc1 MOV ECX,dword ptr [ECX + -0x4] */
L_0050dcc4: ;
    s3_instruction(c, 0x0050dcc4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0050dcc4 MOV EAX,EDX */
    s3_instruction(c, 0x0050dcc6u, 2u, 0xd233ull, 0x0ull);
    {   /* 0050dcc6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcc8u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x50dcc8u);  /* 0050dcc8 DIV ECX */
    s3_instruction(c, 0x0050dccau, 7u, 0xe2000000b08383ull, 0x0ull);
    {   /* 0050dcca ADD dword ptr [EBX + 0xb0],-0x1e */
        uint32_t ad_ = (c->r[3] + 0xb0u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcd1u, 6u, 0xb0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb0u));  /* 0050dcd1 MOV EAX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x0050dcd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050dcd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcd9u, 6u, 0xa49389ull, 0x0ull);
    wr32((c->r[3] + 0xa4u), (uint32_t)(c->r[2]));  /* 0050dcd9 MOV dword ptr [EBX + 0xa4],EDX */
    s3_instruction(c, 0x0050dcdfu, 6u, 0xba8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0050dd9f; }  /* 0050dcdf JG 0x50dd9f */
    s3_instruction(c, 0x0050dce5u, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 0050dce5 MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x0050dcebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050dceb MOV ECX,EAX */
    s3_instruction(c, 0x0050dcedu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0050dced ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0050dcf0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0050dcf0 NEG ECX */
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
    s3_instruction(c, 0x0050dcf2u, 2u, 0xc91bull, 0x0ull);
    {   /* 0050dcf2 SBB ECX,ECX */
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
    s3_instruction(c, 0x0050dcf4u, 2u, 0xc823ull, 0x0ull);
    {   /* 0050dcf4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dcf6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0050dcf6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0050dcf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0050dcf9 MOV ECX,EAX */
    s3_instruction(c, 0x0050dcfbu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0050dcfb ADD EAX,0x10 */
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
    s3_instruction(c, 0x0050dcfeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0050dcfe NEG ECX */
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
    s3_instruction(c, 0x0050dd00u, 2u, 0xc91bull, 0x0ull);
    {   /* 0050dd00 SBB ECX,ECX */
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
    s3_instruction(c, 0x0050dd02u, 2u, 0xc823ull, 0x0ull);
    {   /* 0050dd02 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd04u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0050dd04 MOV EAX,ECX */
    s3_instruction(c, 0x0050dd06u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050dd06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd08u, 6u, 0xac8b89ull, 0x0ull);
    wr32((c->r[3] + 0xacu), (uint32_t)(c->r[1]));  /* 0050dd08 MOV dword ptr [EBX + 0xac],ECX */
    s3_instruction(c, 0x0050dd0eu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050dd20; }  /* 0050dd0e JNE 0x50dd20 */
    s3_instruction(c, 0x0050dd10u, 7u, 0xff000000a88b83ull, 0x0ull);
    {   /* 0050dd10 OR dword ptr [EBX + 0xa8],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0xa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd17u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0050dd17 MOV ECX,EBX */
    s3_instruction(c, 0x0050dd19u, 5u, 0xfffffc5de8ull, 0x0ull);
    {   /* 0050dd19 CALL 0x50d97b */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd1eu);
        recomp_call(c, 0x50d97bu);
    }
    s3_verify_return(c, 0x0050dd1eu);
    s3_instruction(c, 0x0050dd1eu, 2u, 0x7febull, 0x0ull);
    goto L_0050dd9f;  /* 0050dd1e JMP 0x50dd9f */
L_0050dd20: ;
    s3_instruction(c, 0x0050dd20u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0050dd20 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0050dd23u, 2u, 0x36aull, 0x0ull);
    {   /* 0050dd23 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd25u, 2u, 0x16aull, 0x0ull);
    {   /* 0050dd25 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd27u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0050dd27 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050dd2au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0050dd2a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0050dd2du, 5u, 0xffef5279e8ull, 0x0ull);
    {   /* 0050dd2d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd32u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0050dd32u);
    s3_instruction(c, 0x0050dd32u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0050dd32 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd36u, 7u, 0x9cbb83ull, 0x0ull);
    {   /* 0050dd36 CMP dword ptr [EBX + 0x9c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x9cu);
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
    s3_instruction(c, 0x0050dd3du, 6u, 0x9cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x9cu);  /* 0050dd3d LEA ESI,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0050dd43u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050dd4f; }  /* 0050dd43 JNE 0x50dd4f */
    s3_instruction(c, 0x0050dd45u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050dd45 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd4au, 5u, 0x552095e8ull, 0x0ull);
    {   /* 0050dd4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050dd4fu);
L_0050dd4f: ;
    s3_instruction(c, 0x0050dd4fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0050dd4f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0050dd51u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050dd51 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050dd53u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050dd53 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0050dd56u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050dd56 MOV EDI,ESP */
    s3_instruction(c, 0x0050dd58u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 0050dd58 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050dd5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050dd5b MOVSD */
    s3_instruction(c, 0x0050dd5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050dd5c MOVSD */
    s3_instruction(c, 0x0050dd5du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050dd5d MOVSD */
    s3_instruction(c, 0x0050dd5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0050dd5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd5fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0050dd5f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0050dd62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050dd62 MOVSD */
    s3_instruction(c, 0x0050dd63u, 6u, 0x10c91ffull, 0x0ull);
    {   /* 0050dd63 CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50dd69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050dd69u);
    s3_instruction(c, 0x0050dd69u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050dd69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd6bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050dd7b; }  /* 0050dd6b JGE 0x50dd7b */
    s3_instruction(c, 0x0050dd6du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0050dd6d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd72u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0050dd72 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd75u, 1u, 0x50ull, 0x0ull);
    {   /* 0050dd75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd76u, 5u, 0x552077e8ull, 0x0ull);
    {   /* 0050dd76 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd7bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050dd7bu);
L_0050dd7b: ;
    s3_instruction(c, 0x0050dd7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0050dd7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd7fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0050dd7f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0050dd82u, 1u, 0x50ull, 0x0ull);
    {   /* 0050dd82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd83u, 5u, 0xffef4b95e8ull, 0x0ull);
    {   /* 0050dd83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050dd88u);
    s3_instruction(c, 0x0050dd88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050dd88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050dd8au, 1u, 0x59ull, 0x0ull);
    {   /* 0050dd8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050dd8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050dd93; }  /* 0050dd8b JGE 0x50dd93 */
    s3_instruction(c, 0x0050dd8du, 1u, 0x50ull, 0x0ull);
    {   /* 0050dd8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dd8eu, 5u, 0x552051e8ull, 0x0ull);
    {   /* 0050dd8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dd93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050dd93u);
L_0050dd93: ;
    s3_instruction(c, 0x0050dd93u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0050dd93 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0050dd96u, 3u, 0x40408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 0050dd96 MOV EAX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x0050dd99u, 6u, 0xb08389ull, 0x0ull);
    wr32((c->r[3] + 0xb0u), (uint32_t)(c->r[0]));  /* 0050dd99 MOV dword ptr [EBX + 0xb0],EAX */
L_0050dd9f: ;
    s3_instruction(c, 0x0050dd9fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0050dd9f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0050dda2u, 1u, 0x50ull, 0x0ull);
    {   /* 0050dda2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dda3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0050dda3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x50dda9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050dda9u);
    s3_instruction(c, 0x0050dda9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0050dda9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0050ddacu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0050ddac PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0050ddb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddb2u, 5u, 0xffef4dd5e8ull, 0x0ull);
    {   /* 0050ddb2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x50ddb7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0050ddb7u);
    s3_instruction(c, 0x0050ddb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0050ddb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ddb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0050ddb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050ddbau, 1u, 0x59ull, 0x0ull);
    {   /* 0050ddba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050ddbbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050ddc3; }  /* 0050ddbb JGE 0x50ddc3 */
    s3_instruction(c, 0x0050ddbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0050ddbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddbeu, 5u, 0x552021e8ull, 0x0ull);
    {   /* 0050ddbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50ddc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050ddc3u);
L_0050ddc3: ;
    s3_instruction(c, 0x0050ddc3u, 7u, 0xa0bb83ull, 0x0ull);
    {   /* 0050ddc3 CMP dword ptr [EBX + 0xa0],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa0u);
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
    s3_instruction(c, 0x0050ddcau, 6u, 0xa0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xa0u);  /* 0050ddca LEA ESI,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x0050ddd0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0050ddd0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0050ddd7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050dde3; }  /* 0050ddd7 JNE 0x50dde3 */
    s3_instruction(c, 0x0050ddd9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0050ddd9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050dddeu, 5u, 0x552001e8ull, 0x0ull);
    {   /* 0050ddde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50dde3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050dde3u);
L_0050dde3: ;
    s3_instruction(c, 0x0050dde3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0050dde3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0050dde5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0050dde5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0050dde8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0050dde8 MOV EDI,ESP */
    s3_instruction(c, 0x0050ddeau, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0050ddea LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0050ddedu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050dded MOVSD */
    s3_instruction(c, 0x0050ddeeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0050ddee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0050ddf0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050ddf0 MOVSD */
    s3_instruction(c, 0x0050ddf1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050ddf1 MOVSD */
    s3_instruction(c, 0x0050ddf2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0050ddf2 MOVSD */
    s3_instruction(c, 0x0050ddf3u, 2u, 0xf633ull, 0x0ull);
    {   /* 0050ddf3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050ddf5u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddf7u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddf8u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddf9u, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddfau, 1u, 0x56ull, 0x0ull);
    {   /* 0050ddfa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050ddfbu, 6u, 0xc4938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0xc4u);  /* 0050ddfb LEA EDX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x0050de01u, 1u, 0x52ull, 0x0ull);
    {   /* 0050de01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de02u, 6u, 0xc0c381ull, 0x0ull);
    {   /* 0050de02 ADD EBX,0xc0 */
        uint32_t a_ = c->r[3], b_ = 0xc0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050de08u, 1u, 0x53ull, 0x0ull);
    {   /* 0050de08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de09u, 1u, 0x50ull, 0x0ull);
    {   /* 0050de09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de0au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0050de0a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0050de0du, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0050de0d CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x50de13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0050de13u);
    s3_instruction(c, 0x0050de13u, 2u, 0xc63bull, 0x0ull);
    {   /* 0050de13 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050de15u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050de25; }  /* 0050de15 JGE 0x50de25 */
    s3_instruction(c, 0x0050de17u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0050de17 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de1cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0050de1c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de1fu, 1u, 0x50ull, 0x0ull);
    {   /* 0050de1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de20u, 5u, 0x551fcde8ull, 0x0ull);
    {   /* 0050de20 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x50de25u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0050de25u);
L_0050de25: ;
    s3_instruction(c, 0x0050de25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0050de25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050de29u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0050de29 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0050de2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0050de2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de2du, 5u, 0xffef4aebe8ull, 0x0ull);
    {   /* 0050de2d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x50de32u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0050de32u);
    s3_instruction(c, 0x0050de32u, 2u, 0xc63bull, 0x0ull);
    {   /* 0050de32 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050de34u, 1u, 0x59ull, 0x0ull);
    {   /* 0050de34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050de35u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0050de3d; }  /* 0050de35 JGE 0x50de3d */
    s3_instruction(c, 0x0050de37u, 1u, 0x50ull, 0x0ull);
    {   /* 0050de37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050de38u, 5u, 0x551fa7e8ull, 0x0ull);
    {   /* 0050de38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x50de3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0050de3du);
L_0050de3d: ;
    s3_instruction(c, 0x0050de3du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0050de3d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0050de40u, 1u, 0x5full, 0x0ull);
    {   /* 0050de40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0050de41u, 1u, 0x5eull, 0x0ull);
    {   /* 0050de41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050de42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0050de42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0050de49u, 1u, 0x5bull, 0x0ull);
    {   /* 0050de49 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0050de4au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0050de4a LEAVE */
    s3_instruction(c, 0x0050de4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050de4b RET */
}
