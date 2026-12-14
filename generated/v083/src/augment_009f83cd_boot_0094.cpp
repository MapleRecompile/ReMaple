#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009447ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009447eau, 1u, 0x56ull, 0x0ull);
    {   /* 009447ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009447ebu, 1u, 0x57ull, 0x0ull);
    {   /* 009447eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009447ecu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009447ec MOV EDI,ECX */
    s3_instruction(c, 0x009447eeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009447ee LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009447f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009447f1 MOV ECX,ESI */
    s3_instruction(c, 0x009447f3u, 5u, 0xffabe96ee8ull, 0x0ull);
    {   /* 009447f3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9447f8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009447f8u);
    s3_instruction(c, 0x009447f8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009447f8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009447fbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009447fb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009447ffu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009447ff MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00944801u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00944801 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00944804u, 3u, 0x44effull, 0x0ull);
    {   /* 00944804 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00944807u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094480c; }  /* 00944807 JNE 0x94480c */
    s3_instruction(c, 0x00944809u, 3u, 0x2683ull, 0x0ull);
    {   /* 00944809 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094480c: ;
    s3_instruction(c, 0x0094480cu, 1u, 0x5full, 0x0ull);
    {   /* 0094480c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094480du, 1u, 0x5eull, 0x0ull);
    {   /* 0094480d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094480eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094480e RET 0x4 */
}
void fn_00944811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944811u, 1u, 0x56ull, 0x0ull);
    {   /* 00944811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944812u, 1u, 0x57ull, 0x0ull);
    {   /* 00944812 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944813u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00944813 MOV EDI,ECX */
    s3_instruction(c, 0x00944815u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00944815 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00944818u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00944818 MOV ECX,ESI */
    s3_instruction(c, 0x0094481au, 5u, 0xffabe947e8ull, 0x0ull);
    {   /* 0094481a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x94481fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0094481fu);
    s3_instruction(c, 0x0094481fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0094481f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00944822u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00944822 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00944826u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00944826 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00944828u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00944828 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0094482bu, 3u, 0x44effull, 0x0ull);
    {   /* 0094482b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0094482eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00944833; }  /* 0094482e JNE 0x944833 */
    s3_instruction(c, 0x00944830u, 3u, 0x2683ull, 0x0ull);
    {   /* 00944830 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00944833: ;
    s3_instruction(c, 0x00944833u, 1u, 0x5full, 0x0ull);
    {   /* 00944833 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944834u, 1u, 0x5eull, 0x0ull);
    {   /* 00944834 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944835u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00944835 RET 0x4 */
}
void fn_00944a2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00944a2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00944a2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944a2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00944a2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00944a2du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00944a2d MOV EDI,ECX */
    s3_instruction(c, 0x00944a2fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00944a2f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00944a32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00944a32 MOV ECX,ESI */
    s3_instruction(c, 0x00944a34u, 5u, 0xffabe72de8ull, 0x0ull);
    {   /* 00944a34 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x944a39u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00944a39u);
    s3_instruction(c, 0x00944a39u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00944a39 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00944a3cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00944a3c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00944a40u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00944a40 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00944a42u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00944a42 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00944a45u, 3u, 0x44effull, 0x0ull);
    {   /* 00944a45 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00944a48u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00944a4d; }  /* 00944a48 JNE 0x944a4d */
    s3_instruction(c, 0x00944a4au, 3u, 0x2683ull, 0x0ull);
    {   /* 00944a4a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00944a4d: ;
    s3_instruction(c, 0x00944a4du, 1u, 0x5full, 0x0ull);
    {   /* 00944a4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00944a4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00944a4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00944a4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00944a4f RET 0x4 */
}
void fn_0094631a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094631au, 1u, 0x56ull, 0x0ull);
    {   /* 0094631a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094631bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0094631b MOV ESI,ECX */
    s3_instruction(c, 0x0094631du, 5u, 0x19e8ull, 0x0ull);
    {   /* 0094631d CALL 0x94633b */
        c->r[4] -= 4; wr32(c->r[4], 0x946322u);
        CALL_FN(0094633b);
    }
    s3_verify_return(c, 0x00946322u);
    s3_instruction(c, 0x00946322u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00946322 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946327u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00946335; }  /* 00946327 JE 0x946335 */
    s3_instruction(c, 0x00946329u, 6u, 0xbf66cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66ccu);  /* 00946329 MOV ECX,dword ptr [0xbf66cc] */
    s3_instruction(c, 0x0094632fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094632f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946330u, 5u, 0xffffe6f6e8ull, 0x0ull);
    {   /* 00946330 CALL 0x944a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x946335u);
        CALL_FN(00944a2b);
    }
    s3_verify_return(c, 0x00946335u);
L_00946335: ;
    s3_instruction(c, 0x00946335u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00946335 MOV EAX,ESI */
    s3_instruction(c, 0x00946337u, 1u, 0x5eull, 0x0ull);
    {   /* 00946337 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00946338u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00946338 RET 0x4 */
}
void fn_0094633b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094633bu, 5u, 0xaddbbcb8ull, 0x0ull);
    c->r[0] = 0xaddbbcu;  /* 0094633b MOV EAX,0xaddbbc */
    s3_instruction(c, 0x00946340u, 5u, 0x11a853e8ull, 0x0ull);
    {   /* 00946340 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x946345u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00946345u);
    s3_instruction(c, 0x00946345u, 1u, 0x51ull, 0x0ull);
    {   /* 00946345 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946346u, 1u, 0x56ull, 0x0ull);
    {   /* 00946346 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946347u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00946347 MOV ESI,ECX */
    s3_instruction(c, 0x00946349u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00946349 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0094634cu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0094634c LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0094634fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0094634f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00946356u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00946356 CALL 0x946386 */
        c->r[4] -= 4; wr32(c->r[4], 0x94635bu);
        CALL_FN(00946386);
    }
    s3_verify_return(c, 0x0094635bu);
    s3_instruction(c, 0x0094635bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094635b MOV EAX,ESI */
    s3_instruction(c, 0x0094635du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094635d NEG EAX */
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
    s3_instruction(c, 0x0094635fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0094635f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00946362u, 2u, 0xc01bull, 0x0ull);
    {   /* 00946362 SBB EAX,EAX */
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
    s3_instruction(c, 0x00946364u, 2u, 0xc123ull, 0x0ull);
    {   /* 00946364 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946366u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00946366 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00946369u, 6u, 0xb3d15400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d154u));  /* 00946369 MOV dword ptr [EAX],0xb3d154 */
    s3_instruction(c, 0x0094636fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0094636f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00946375u, 1u, 0x5eull, 0x0ull);
    {   /* 00946375 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00946376u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00946376 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094637du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094637d LEAVE */
    s3_instruction(c, 0x0094637eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094637e RET */
}
void fn_00946386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946386u, 1u, 0x56ull, 0x0ull);
    {   /* 00946386 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946387u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00946387 MOV ESI,ECX */
    s3_instruction(c, 0x00946389u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00946389 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0094638cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0094638c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094638eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00946399; }  /* 0094638e JE 0x946399 */
    s3_instruction(c, 0x00946390u, 5u, 0xffabcb10e8ull, 0x0ull);
    {   /* 00946390 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x946395u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00946395u);
    s3_instruction(c, 0x00946395u, 4u, 0x106683ull, 0x0ull);
    {   /* 00946395 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00946399: ;
    s3_instruction(c, 0x00946399u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00946399 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0094639cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0094639c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094639eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009463a9; }  /* 0094639e JE 0x9463a9 */
    s3_instruction(c, 0x009463a0u, 5u, 0xffabcb00e8ull, 0x0ull);
    {   /* 009463a0 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9463a5u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009463a5u);
    s3_instruction(c, 0x009463a5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 009463a5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009463a9: ;
    s3_instruction(c, 0x009463a9u, 1u, 0x5eull, 0x0ull);
    {   /* 009463a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009463aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009463aa RET */
}
void fn_009463ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009463abu, 1u, 0x56ull, 0x0ull);
    {   /* 009463ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463acu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009463ac MOV ESI,ECX */
    s3_instruction(c, 0x009463aeu, 5u, 0x5ae8ull, 0x0ull);
    {   /* 009463ae CALL 0x94640d */
        c->r[4] -= 4; wr32(c->r[4], 0x9463b3u);
        CALL_FN(0094640d);
    }
    s3_verify_return(c, 0x009463b3u);
    s3_instruction(c, 0x009463b3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009463b3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009463b8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009463c6; }  /* 009463b8 JE 0x9463c6 */
    s3_instruction(c, 0x009463bau, 6u, 0xbf6adc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6adcu);  /* 009463ba MOV ECX,dword ptr [0xbf6adc] */
    s3_instruction(c, 0x009463c0u, 1u, 0x56ull, 0x0ull);
    {   /* 009463c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463c1u, 5u, 0xffffe424e8ull, 0x0ull);
    {   /* 009463c1 CALL 0x9447ea */
        c->r[4] -= 4; wr32(c->r[4], 0x9463c6u);
        CALL_FN(009447ea);
    }
    s3_verify_return(c, 0x009463c6u);
L_009463c6: ;
    s3_instruction(c, 0x009463c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009463c6 MOV EAX,ESI */
    s3_instruction(c, 0x009463c8u, 1u, 0x5eull, 0x0ull);
    {   /* 009463c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009463c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009463c9 RET 0x4 */
}
void fn_009463cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009463ccu, 1u, 0x56ull, 0x0ull);
    {   /* 009463cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009463cd MOV ESI,ECX */
    s3_instruction(c, 0x009463cfu, 5u, 0x40e8ull, 0x0ull);
    {   /* 009463cf CALL 0x946414 */
        c->r[4] -= 4; wr32(c->r[4], 0x9463d4u);
        CALL_FN(00946414);
    }
    s3_verify_return(c, 0x009463d4u);
    s3_instruction(c, 0x009463d4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009463d4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009463d9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009463e7; }  /* 009463d9 JE 0x9463e7 */
    s3_instruction(c, 0x009463dbu, 6u, 0xbf69ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69ecu);  /* 009463db MOV ECX,dword ptr [0xbf69ec] */
    s3_instruction(c, 0x009463e1u, 1u, 0x56ull, 0x0ull);
    {   /* 009463e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463e2u, 5u, 0xffffe42ae8ull, 0x0ull);
    {   /* 009463e2 CALL 0x944811 */
        c->r[4] -= 4; wr32(c->r[4], 0x9463e7u);
        CALL_FN(00944811);
    }
    s3_verify_return(c, 0x009463e7u);
L_009463e7: ;
    s3_instruction(c, 0x009463e7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009463e7 MOV EAX,ESI */
    s3_instruction(c, 0x009463e9u, 1u, 0x5eull, 0x0ull);
    {   /* 009463e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009463eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009463ea RET 0x4 */
}
void fn_009463ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009463edu, 1u, 0x56ull, 0x0ull);
    {   /* 009463ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009463ee MOV ESI,ECX */
    s3_instruction(c, 0x009463f0u, 5u, 0x56e8ull, 0x0ull);
    {   /* 009463f0 CALL 0x94644b */
        c->r[4] -= 4; wr32(c->r[4], 0x9463f5u);
        CALL_FN(0094644b);
    }
    s3_verify_return(c, 0x009463f5u);
    s3_instruction(c, 0x009463f5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009463f5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009463fau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00946407; }  /* 009463fa JE 0x946407 */
    s3_instruction(c, 0x009463fcu, 1u, 0x56ull, 0x0ull);
    {   /* 009463fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009463fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009463fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00946402u, 5u, 0xffabcde6e8ull, 0x0ull);
    {   /* 00946402 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x946407u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00946407u);
L_00946407: ;
    s3_instruction(c, 0x00946407u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00946407 MOV EAX,ESI */
    s3_instruction(c, 0x00946409u, 1u, 0x5eull, 0x0ull);
    {   /* 00946409 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094640au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094640a RET 0x4 */
}
void fn_0094640d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094640du, 6u, 0xb3d11401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3d114u));  /* 0094640d MOV dword ptr [ECX],0xb3d114 */
    s3_instruction(c, 0x00946413u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00946413 RET */
}
void fn_00946414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00946414u, 5u, 0xaddbd0b8ull, 0x0ull);
    c->r[0] = 0xaddbd0u;  /* 00946414 MOV EAX,0xaddbd0 */
    s3_instruction(c, 0x00946419u, 5u, 0x11a77ae8ull, 0x0ull);
    {   /* 00946419 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x94641eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0094641eu);
    s3_instruction(c, 0x0094641eu, 1u, 0x51ull, 0x0ull);
    {   /* 0094641e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094641fu, 1u, 0x56ull, 0x0ull);
    {   /* 0094641f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00946420u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00946420 MOV ESI,ECX */
    s3_instruction(c, 0x00946422u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00946422 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00946425u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00946425 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00946429u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00946429 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0094642cu, 5u, 0xffd2c19be8ull, 0x0ull);
    {   /* 0094642c CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x946431u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x00946431u);
    s3_instruction(c, 0x00946431u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00946431 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00946434u, 6u, 0xb3d11c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3d11cu));  /* 00946434 MOV dword ptr [ESI],0xb3d11c */
    s3_instruction(c, 0x0094643au, 1u, 0x5eull, 0x0ull);
    {   /* 0094643a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094643bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094643b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00946442u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00946442 LEAVE */
    s3_instruction(c, 0x00946443u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00946443 RET */
}
void fn_0094644b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094644bu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0094644b MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00946451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00946451 RET */
}
void fn_00948548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948548u, 1u, 0x56ull, 0x0ull);
    {   /* 00948548 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948549u, 1u, 0x57ull, 0x0ull);
    {   /* 00948549 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094854au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0094854a MOV EDI,ECX */
    s3_instruction(c, 0x0094854cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0094854c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0094854fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0094854f MOV ECX,ESI */
    s3_instruction(c, 0x00948551u, 5u, 0xffabac10e8ull, 0x0ull);
    {   /* 00948551 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x948556u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00948556u);
    s3_instruction(c, 0x00948556u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00948556 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00948559u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00948559 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0094855du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0094855d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0094855fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0094855f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00948562u, 3u, 0x44effull, 0x0ull);
    {   /* 00948562 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00948565u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0094856a; }  /* 00948565 JNE 0x94856a */
    s3_instruction(c, 0x00948567u, 3u, 0x2683ull, 0x0ull);
    {   /* 00948567 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0094856a: ;
    s3_instruction(c, 0x0094856au, 1u, 0x5full, 0x0ull);
    {   /* 0094856a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0094856bu, 1u, 0x5eull, 0x0ull);
    {   /* 0094856b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094856cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0094856c RET 0x4 */
}
void fn_009485b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009485b4u, 1u, 0x56ull, 0x0ull);
    {   /* 009485b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009485b5u, 1u, 0x57ull, 0x0ull);
    {   /* 009485b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009485b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009485b6 MOV EDI,ECX */
    s3_instruction(c, 0x009485b8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 009485b8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x009485bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009485bb MOV ECX,ESI */
    s3_instruction(c, 0x009485bdu, 5u, 0xffababa4e8ull, 0x0ull);
    {   /* 009485bd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9485c2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009485c2u);
    s3_instruction(c, 0x009485c2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 009485c2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x009485c5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 009485c5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009485c9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009485c9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009485cbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 009485cb MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x009485ceu, 3u, 0x44effull, 0x0ull);
    {   /* 009485ce DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009485d1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009485d6; }  /* 009485d1 JNE 0x9485d6 */
    s3_instruction(c, 0x009485d3u, 3u, 0x2683ull, 0x0ull);
    {   /* 009485d3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009485d6: ;
    s3_instruction(c, 0x009485d6u, 1u, 0x5full, 0x0ull);
    {   /* 009485d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009485d7u, 1u, 0x5eull, 0x0ull);
    {   /* 009485d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009485d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009485d8 RET 0x4 */
}
void fn_00948620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948620u, 1u, 0x56ull, 0x0ull);
    {   /* 00948620 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948621u, 1u, 0x57ull, 0x0ull);
    {   /* 00948621 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948622u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00948622 MOV EDI,ECX */
    s3_instruction(c, 0x00948624u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00948624 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00948627u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00948627 MOV ECX,ESI */
    s3_instruction(c, 0x00948629u, 5u, 0xffabab38e8ull, 0x0ull);
    {   /* 00948629 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x94862eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0094862eu);
    s3_instruction(c, 0x0094862eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0094862e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00948631u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00948631 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00948635u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00948635 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00948637u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00948637 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0094863au, 3u, 0x44effull, 0x0ull);
    {   /* 0094863a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0094863du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00948642; }  /* 0094863d JNE 0x948642 */
    s3_instruction(c, 0x0094863fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0094863f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00948642: ;
    s3_instruction(c, 0x00948642u, 1u, 0x5full, 0x0ull);
    {   /* 00948642 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00948643u, 1u, 0x5eull, 0x0ull);
    {   /* 00948643 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948644u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00948644 RET 0x4 */
}
void fn_00948743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948743u, 1u, 0x56ull, 0x0ull);
    {   /* 00948743 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948744u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948744 MOV ESI,ECX */
    s3_instruction(c, 0x00948746u, 5u, 0x5be8ull, 0x0ull);
    {   /* 00948746 CALL 0x9487a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x94874bu);
        CALL_FN(009487a6);
    }
    s3_verify_return(c, 0x0094874bu);
    s3_instruction(c, 0x0094874bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0094874b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948750u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094875e; }  /* 00948750 JE 0x94875e */
    s3_instruction(c, 0x00948752u, 6u, 0xbf69bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69bcu);  /* 00948752 MOV ECX,dword ptr [0xbf69bc] */
    s3_instruction(c, 0x00948758u, 1u, 0x56ull, 0x0ull);
    {   /* 00948758 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948759u, 5u, 0xfffffdeae8ull, 0x0ull);
    {   /* 00948759 CALL 0x948548 */
        c->r[4] -= 4; wr32(c->r[4], 0x94875eu);
        CALL_FN(00948548);
    }
    s3_verify_return(c, 0x0094875eu);
L_0094875e: ;
    s3_instruction(c, 0x0094875eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094875e MOV EAX,ESI */
    s3_instruction(c, 0x00948760u, 1u, 0x5eull, 0x0ull);
    {   /* 00948760 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948761u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00948761 RET 0x4 */
}
void fn_00948764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948764u, 1u, 0x56ull, 0x0ull);
    {   /* 00948764 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948765u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948765 MOV ESI,ECX */
    s3_instruction(c, 0x00948767u, 5u, 0x85e8ull, 0x0ull);
    {   /* 00948767 CALL 0x9487f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x94876cu);
        CALL_FN(009487f1);
    }
    s3_verify_return(c, 0x0094876cu);
    s3_instruction(c, 0x0094876cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0094876c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948771u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0094877f; }  /* 00948771 JE 0x94877f */
    s3_instruction(c, 0x00948773u, 6u, 0xbf69b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b8u);  /* 00948773 MOV ECX,dword ptr [0xbf69b8] */
    s3_instruction(c, 0x00948779u, 1u, 0x56ull, 0x0ull);
    {   /* 00948779 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094877au, 5u, 0xfffffe35e8ull, 0x0ull);
    {   /* 0094877a CALL 0x9485b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x94877fu);
        CALL_FN(009485b4);
    }
    s3_verify_return(c, 0x0094877fu);
L_0094877f: ;
    s3_instruction(c, 0x0094877fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094877f MOV EAX,ESI */
    s3_instruction(c, 0x00948781u, 1u, 0x5eull, 0x0ull);
    {   /* 00948781 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948782u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00948782 RET 0x4 */
}
void fn_00948785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948785u, 1u, 0x56ull, 0x0ull);
    {   /* 00948785 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948786u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948786 MOV ESI,ECX */
    s3_instruction(c, 0x00948788u, 5u, 0xafe8ull, 0x0ull);
    {   /* 00948788 CALL 0x94883c */
        c->r[4] -= 4; wr32(c->r[4], 0x94878du);
        CALL_FN(0094883c);
    }
    s3_verify_return(c, 0x0094878du);
    s3_instruction(c, 0x0094878du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0094878d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948792u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009487a0; }  /* 00948792 JE 0x9487a0 */
    s3_instruction(c, 0x00948794u, 6u, 0xbf69b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b4u);  /* 00948794 MOV ECX,dword ptr [0xbf69b4] */
    s3_instruction(c, 0x0094879au, 1u, 0x56ull, 0x0ull);
    {   /* 0094879a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0094879bu, 5u, 0xfffffe80e8ull, 0x0ull);
    {   /* 0094879b CALL 0x948620 */
        c->r[4] -= 4; wr32(c->r[4], 0x9487a0u);
        CALL_FN(00948620);
    }
    s3_verify_return(c, 0x009487a0u);
L_009487a0: ;
    s3_instruction(c, 0x009487a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009487a0 MOV EAX,ESI */
    s3_instruction(c, 0x009487a2u, 1u, 0x5eull, 0x0ull);
    {   /* 009487a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009487a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009487a3 RET 0x4 */
}
void fn_009487a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009487a6u, 5u, 0xaddc70b8ull, 0x0ull);
    c->r[0] = 0xaddc70u;  /* 009487a6 MOV EAX,0xaddc70 */
    s3_instruction(c, 0x009487abu, 5u, 0x1183e8e8ull, 0x0ull);
    {   /* 009487ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9487b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009487b0u);
    s3_instruction(c, 0x009487b0u, 1u, 0x51ull, 0x0ull);
    {   /* 009487b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009487b1u, 1u, 0x56ull, 0x0ull);
    {   /* 009487b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009487b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009487b2 MOV ESI,ECX */
    s3_instruction(c, 0x009487b4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009487b4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009487b7u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 009487b7 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009487bau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009487ba MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009487c1u, 5u, 0xffd29e06e8ull, 0x0ull);
    {   /* 009487c1 CALL 0x6725cc */
        c->r[4] -= 4; wr32(c->r[4], 0x9487c6u);
        recomp_call(c, 0x6725ccu);
    }
    s3_verify_return(c, 0x009487c6u);
    s3_instruction(c, 0x009487c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009487c6 MOV EAX,ESI */
    s3_instruction(c, 0x009487c8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009487c8 NEG EAX */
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
    s3_instruction(c, 0x009487cau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 009487ca LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009487cdu, 2u, 0xc01bull, 0x0ull);
    {   /* 009487cd SBB EAX,EAX */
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
    s3_instruction(c, 0x009487cfu, 2u, 0xc123ull, 0x0ull);
    {   /* 009487cf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009487d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009487d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009487d4u, 6u, 0xb3d16000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d160u));  /* 009487d4 MOV dword ptr [EAX],0xb3d160 */
    s3_instruction(c, 0x009487dau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 009487da MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x009487e0u, 1u, 0x5eull, 0x0ull);
    {   /* 009487e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009487e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009487e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009487e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009487e8 LEAVE */
    s3_instruction(c, 0x009487e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009487e9 RET */
}
void fn_009487f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009487f1u, 5u, 0xaddc98b8ull, 0x0ull);
    c->r[0] = 0xaddc98u;  /* 009487f1 MOV EAX,0xaddc98 */
    s3_instruction(c, 0x009487f6u, 5u, 0x11839de8ull, 0x0ull);
    {   /* 009487f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9487fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009487fbu);
    s3_instruction(c, 0x009487fbu, 1u, 0x51ull, 0x0ull);
    {   /* 009487fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009487fcu, 1u, 0x56ull, 0x0ull);
    {   /* 009487fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009487fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009487fd MOV ESI,ECX */
    s3_instruction(c, 0x009487ffu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009487ff MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00948802u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00948802 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00948805u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00948805 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0094880cu, 5u, 0xffffb413e8ull, 0x0ull);
    {   /* 0094880c CALL 0x943c24 */
        c->r[4] -= 4; wr32(c->r[4], 0x948811u);
        recomp_call(c, 0x943c24u);
    }
    s3_verify_return(c, 0x00948811u);
    s3_instruction(c, 0x00948811u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00948811 MOV EAX,ESI */
    s3_instruction(c, 0x00948813u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00948813 NEG EAX */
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
    s3_instruction(c, 0x00948815u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00948815 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00948818u, 2u, 0xc01bull, 0x0ull);
    {   /* 00948818 SBB EAX,EAX */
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
    s3_instruction(c, 0x0094881au, 2u, 0xc123ull, 0x0ull);
    {   /* 0094881a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094881cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0094881c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094881fu, 6u, 0xb3d16c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d16cu));  /* 0094881f MOV dword ptr [EAX],0xb3d16c */
    s3_instruction(c, 0x00948825u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00948825 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0094882bu, 1u, 0x5eull, 0x0ull);
    {   /* 0094882b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0094882cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0094882c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00948833u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00948833 LEAVE */
    s3_instruction(c, 0x00948834u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948834 RET */
}
void fn_0094883c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0094883cu, 5u, 0xaddcc0b8ull, 0x0ull);
    c->r[0] = 0xaddcc0u;  /* 0094883c MOV EAX,0xaddcc0 */
    s3_instruction(c, 0x00948841u, 5u, 0x118352e8ull, 0x0ull);
    {   /* 00948841 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x948846u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00948846u);
    s3_instruction(c, 0x00948846u, 1u, 0x51ull, 0x0ull);
    {   /* 00948846 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948847u, 1u, 0x56ull, 0x0ull);
    {   /* 00948847 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948848u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00948848 MOV ESI,ECX */
    s3_instruction(c, 0x0094884au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0094884a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0094884du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0094884d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00948850u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00948850 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00948857u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00948857 CALL 0x948887 */
        c->r[4] -= 4; wr32(c->r[4], 0x94885cu);
        CALL_FN(00948887);
    }
    s3_verify_return(c, 0x0094885cu);
    s3_instruction(c, 0x0094885cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0094885c MOV EAX,ESI */
    s3_instruction(c, 0x0094885eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0094885e NEG EAX */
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
    s3_instruction(c, 0x00948860u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00948860 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00948863u, 2u, 0xc01bull, 0x0ull);
    {   /* 00948863 SBB EAX,EAX */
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
    s3_instruction(c, 0x00948865u, 2u, 0xc123ull, 0x0ull);
    {   /* 00948865 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00948867u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00948867 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0094886au, 6u, 0xb3d17800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3d178u));  /* 0094886a MOV dword ptr [EAX],0xb3d178 */
    s3_instruction(c, 0x00948870u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00948870 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00948876u, 1u, 0x5eull, 0x0ull);
    {   /* 00948876 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00948877u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00948877 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0094887eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0094887e LEAVE */
    s3_instruction(c, 0x0094887fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094887f RET */
}
void fn_00948887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00948887u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 00948887 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0094888au, 2u, 0xc085ull, 0x0ull);
    {   /* 0094888a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0094888cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00948894; }  /* 0094888c JE 0x948894 */
    s3_instruction(c, 0x0094888eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0094888e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00948890u, 1u, 0x50ull, 0x0ull);
    {   /* 00948890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00948891u, 3u, 0x851ffull, 0x0ull);
    {   /* 00948891 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x948894u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00948894u);
L_00948894: ;
    s3_instruction(c, 0x00948894u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00948894 RET */
}
