#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00766e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00766e27u, 1u, 0x56ull, 0x0ull);
    {   /* 00766e27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766e28u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00766e28 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00766e2bu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00766e2b LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00766e2eu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00766e2e NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766e30u, 2u, 0xf61bull, 0x0ull);
    {   /* 00766e30 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766e32u, 1u, 0x57ull, 0x0ull);
    {   /* 00766e32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766e33u, 2u, 0xf023ull, 0x0ull);
    {   /* 00766e33 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766e35u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00766e35 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00766e38u, 1u, 0x57ull, 0x0ull);
    {   /* 00766e38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766e39u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00766e39 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x766e3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00766e3fu);
    s3_instruction(c, 0x00766e3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00766e3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00766e41u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00766e51; }  /* 00766e41 JNE 0x766e51 */
    s3_instruction(c, 0x00766e43u, 1u, 0x57ull, 0x0ull);
    {   /* 00766e43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766e44u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00766e44 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x766e4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00766e4au);
    s3_instruction(c, 0x00766e4au, 1u, 0x56ull, 0x0ull);
    {   /* 00766e4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00766e4bu, 5u, 0xffc9bedee8ull, 0x0ull);
    {   /* 00766e4b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x766e50u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00766e50u);
    s3_instruction(c, 0x00766e50u, 1u, 0x59ull, 0x0ull);
    {   /* 00766e50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00766e51: ;
    s3_instruction(c, 0x00766e51u, 1u, 0x5full, 0x0ull);
    {   /* 00766e51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00766e52u, 1u, 0x5eull, 0x0ull);
    {   /* 00766e52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00766e53u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00766e53 RET 0x4 */
}
void fn_00767a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767a3au, 1u, 0x56ull, 0x0ull);
    {   /* 00767a3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00767a3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a3cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767a3c MOV EDI,ECX */
    s3_instruction(c, 0x00767a3eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767a3e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767a41u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767a41 MOV ECX,ESI */
    s3_instruction(c, 0x00767a43u, 5u, 0xffc9b71ee8ull, 0x0ull);
    {   /* 00767a43 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767a48u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767a48u);
    s3_instruction(c, 0x00767a48u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767a48 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767a4bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767a4b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767a4fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767a4f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767a51u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767a51 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767a54u, 3u, 0x44effull, 0x0ull);
    {   /* 00767a54 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767a57u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767a5c; }  /* 00767a57 JNE 0x767a5c */
    s3_instruction(c, 0x00767a59u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767a59 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767a5c: ;
    s3_instruction(c, 0x00767a5cu, 1u, 0x5full, 0x0ull);
    {   /* 00767a5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767a5du, 1u, 0x5eull, 0x0ull);
    {   /* 00767a5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767a5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767a5e RET 0x4 */
}
void fn_00767a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767a61u, 1u, 0x56ull, 0x0ull);
    {   /* 00767a61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a62u, 1u, 0x57ull, 0x0ull);
    {   /* 00767a62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a63u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767a63 MOV EDI,ECX */
    s3_instruction(c, 0x00767a65u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767a65 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767a68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767a68 MOV ECX,ESI */
    s3_instruction(c, 0x00767a6au, 5u, 0xffc9b6f7e8ull, 0x0ull);
    {   /* 00767a6a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767a6fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767a6fu);
    s3_instruction(c, 0x00767a6fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767a6f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767a72u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767a72 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767a76u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767a76 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767a78u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767a78 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767a7bu, 3u, 0x44effull, 0x0ull);
    {   /* 00767a7b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767a7eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767a83; }  /* 00767a7e JNE 0x767a83 */
    s3_instruction(c, 0x00767a80u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767a80 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767a83: ;
    s3_instruction(c, 0x00767a83u, 1u, 0x5full, 0x0ull);
    {   /* 00767a83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767a84u, 1u, 0x5eull, 0x0ull);
    {   /* 00767a84 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767a85u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767a85 RET 0x4 */
}
void fn_00767a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767a88u, 1u, 0x56ull, 0x0ull);
    {   /* 00767a88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a89u, 1u, 0x57ull, 0x0ull);
    {   /* 00767a89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767a8au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767a8a MOV EDI,ECX */
    s3_instruction(c, 0x00767a8cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767a8c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767a8fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767a8f MOV ECX,ESI */
    s3_instruction(c, 0x00767a91u, 5u, 0xffc9b6d0e8ull, 0x0ull);
    {   /* 00767a91 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767a96u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767a96u);
    s3_instruction(c, 0x00767a96u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767a96 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767a99u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767a99 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767a9du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767a9d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767a9fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767a9f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767aa2u, 3u, 0x44effull, 0x0ull);
    {   /* 00767aa2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767aa5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767aaa; }  /* 00767aa5 JNE 0x767aaa */
    s3_instruction(c, 0x00767aa7u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767aa7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767aaa: ;
    s3_instruction(c, 0x00767aaau, 1u, 0x5full, 0x0ull);
    {   /* 00767aaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767aabu, 1u, 0x5eull, 0x0ull);
    {   /* 00767aab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767aacu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767aac RET 0x4 */
}
void fn_00767aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767aafu, 1u, 0x56ull, 0x0ull);
    {   /* 00767aaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767ab0u, 1u, 0x57ull, 0x0ull);
    {   /* 00767ab0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767ab1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767ab1 MOV EDI,ECX */
    s3_instruction(c, 0x00767ab3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767ab3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767ab6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767ab6 MOV ECX,ESI */
    s3_instruction(c, 0x00767ab8u, 5u, 0xffc9b6a9e8ull, 0x0ull);
    {   /* 00767ab8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767abdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767abdu);
    s3_instruction(c, 0x00767abdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767abd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767ac0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767ac0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767ac4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767ac4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767ac6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767ac6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767ac9u, 3u, 0x44effull, 0x0ull);
    {   /* 00767ac9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767accu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767ad1; }  /* 00767acc JNE 0x767ad1 */
    s3_instruction(c, 0x00767aceu, 3u, 0x2683ull, 0x0ull);
    {   /* 00767ace AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767ad1: ;
    s3_instruction(c, 0x00767ad1u, 1u, 0x5full, 0x0ull);
    {   /* 00767ad1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767ad2u, 1u, 0x5eull, 0x0ull);
    {   /* 00767ad2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767ad3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767ad3 RET 0x4 */
}
void fn_00767ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767ad6u, 1u, 0x56ull, 0x0ull);
    {   /* 00767ad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767ad7u, 1u, 0x57ull, 0x0ull);
    {   /* 00767ad7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767ad8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767ad8 MOV EDI,ECX */
    s3_instruction(c, 0x00767adau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767ada LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767addu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767add MOV ECX,ESI */
    s3_instruction(c, 0x00767adfu, 5u, 0xffc9b682e8ull, 0x0ull);
    {   /* 00767adf CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767ae4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767ae4u);
    s3_instruction(c, 0x00767ae4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767ae4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767ae7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767ae7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767aebu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767aeb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767aedu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767aed MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767af0u, 3u, 0x44effull, 0x0ull);
    {   /* 00767af0 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767af3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767af8; }  /* 00767af3 JNE 0x767af8 */
    s3_instruction(c, 0x00767af5u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767af5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767af8: ;
    s3_instruction(c, 0x00767af8u, 1u, 0x5full, 0x0ull);
    {   /* 00767af8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767af9u, 1u, 0x5eull, 0x0ull);
    {   /* 00767af9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767afau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767afa RET 0x4 */
}
void fn_00767afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767afdu, 1u, 0x56ull, 0x0ull);
    {   /* 00767afd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767afeu, 1u, 0x57ull, 0x0ull);
    {   /* 00767afe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767affu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767aff MOV EDI,ECX */
    s3_instruction(c, 0x00767b01u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767b01 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767b04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767b04 MOV ECX,ESI */
    s3_instruction(c, 0x00767b06u, 5u, 0xffc9b65be8ull, 0x0ull);
    {   /* 00767b06 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767b0bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767b0bu);
    s3_instruction(c, 0x00767b0bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767b0b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767b0eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767b0e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767b12u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767b12 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767b14u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767b14 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767b17u, 3u, 0x44effull, 0x0ull);
    {   /* 00767b17 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767b1au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767b1f; }  /* 00767b1a JNE 0x767b1f */
    s3_instruction(c, 0x00767b1cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00767b1c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767b1f: ;
    s3_instruction(c, 0x00767b1fu, 1u, 0x5full, 0x0ull);
    {   /* 00767b1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767b20u, 1u, 0x5eull, 0x0ull);
    {   /* 00767b20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767b21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767b21 RET 0x4 */
}
void fn_00767b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767b24u, 1u, 0x56ull, 0x0ull);
    {   /* 00767b24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767b25u, 1u, 0x57ull, 0x0ull);
    {   /* 00767b25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767b26u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767b26 MOV EDI,ECX */
    s3_instruction(c, 0x00767b28u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767b28 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767b2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767b2b MOV ECX,ESI */
    s3_instruction(c, 0x00767b2du, 5u, 0xffc9b634e8ull, 0x0ull);
    {   /* 00767b2d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767b32u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767b32u);
    s3_instruction(c, 0x00767b32u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767b32 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767b35u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767b35 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767b39u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767b39 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767b3bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767b3b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767b3eu, 3u, 0x44effull, 0x0ull);
    {   /* 00767b3e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767b41u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767b46; }  /* 00767b41 JNE 0x767b46 */
    s3_instruction(c, 0x00767b43u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767b43 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767b46: ;
    s3_instruction(c, 0x00767b46u, 1u, 0x5full, 0x0ull);
    {   /* 00767b46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767b47u, 1u, 0x5eull, 0x0ull);
    {   /* 00767b47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767b48u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767b48 RET 0x4 */
}
void fn_00767d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767d73u, 1u, 0x56ull, 0x0ull);
    {   /* 00767d73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d74u, 1u, 0x57ull, 0x0ull);
    {   /* 00767d74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d75u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767d75 MOV EDI,ECX */
    s3_instruction(c, 0x00767d77u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767d77 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767d7au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767d7a MOV ECX,ESI */
    s3_instruction(c, 0x00767d7cu, 5u, 0xffc9b3e5e8ull, 0x0ull);
    {   /* 00767d7c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767d81u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767d81u);
    s3_instruction(c, 0x00767d81u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767d81 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767d84u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767d84 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767d88u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767d88 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767d8au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767d8a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767d8du, 3u, 0x44effull, 0x0ull);
    {   /* 00767d8d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767d90u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767d95; }  /* 00767d90 JNE 0x767d95 */
    s3_instruction(c, 0x00767d92u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767d92 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767d95: ;
    s3_instruction(c, 0x00767d95u, 1u, 0x5full, 0x0ull);
    {   /* 00767d95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767d96u, 1u, 0x5eull, 0x0ull);
    {   /* 00767d96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767d97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767d97 RET 0x4 */
}
void fn_00767d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767d9au, 1u, 0x56ull, 0x0ull);
    {   /* 00767d9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d9bu, 1u, 0x57ull, 0x0ull);
    {   /* 00767d9b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767d9cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767d9c MOV EDI,ECX */
    s3_instruction(c, 0x00767d9eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767d9e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767da1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767da1 MOV ECX,ESI */
    s3_instruction(c, 0x00767da3u, 5u, 0xffc9b3bee8ull, 0x0ull);
    {   /* 00767da3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767da8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767da8u);
    s3_instruction(c, 0x00767da8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767da8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767dabu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767dab MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767dafu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767daf MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767db1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767db1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767db4u, 3u, 0x44effull, 0x0ull);
    {   /* 00767db4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767db7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767dbc; }  /* 00767db7 JNE 0x767dbc */
    s3_instruction(c, 0x00767db9u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767db9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767dbc: ;
    s3_instruction(c, 0x00767dbcu, 1u, 0x5full, 0x0ull);
    {   /* 00767dbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767dbdu, 1u, 0x5eull, 0x0ull);
    {   /* 00767dbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767dbeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767dbe RET 0x4 */
}
void fn_00767dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00767dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767dc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00767dc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767dc3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767dc3 MOV EDI,ECX */
    s3_instruction(c, 0x00767dc5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767dc5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767dc8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767dc8 MOV ECX,ESI */
    s3_instruction(c, 0x00767dcau, 5u, 0xffc9b397e8ull, 0x0ull);
    {   /* 00767dca CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767dcfu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767dcfu);
    s3_instruction(c, 0x00767dcfu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767dcf MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767dd2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767dd2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767dd6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767dd6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767dd8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767dd8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767ddbu, 3u, 0x44effull, 0x0ull);
    {   /* 00767ddb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767ddeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767de3; }  /* 00767dde JNE 0x767de3 */
    s3_instruction(c, 0x00767de0u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767de0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767de3: ;
    s3_instruction(c, 0x00767de3u, 1u, 0x5full, 0x0ull);
    {   /* 00767de3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767de4u, 1u, 0x5eull, 0x0ull);
    {   /* 00767de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767de5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767de5 RET 0x4 */
}
void fn_00767de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767de8u, 1u, 0x56ull, 0x0ull);
    {   /* 00767de8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767de9u, 1u, 0x57ull, 0x0ull);
    {   /* 00767de9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767deau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767dea MOV EDI,ECX */
    s3_instruction(c, 0x00767decu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767dec LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767defu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767def MOV ECX,ESI */
    s3_instruction(c, 0x00767df1u, 5u, 0xffc9b370e8ull, 0x0ull);
    {   /* 00767df1 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767df6u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767df6u);
    s3_instruction(c, 0x00767df6u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767df6 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767df9u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767df9 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767dfdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767dfd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767dffu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767dff MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767e02u, 3u, 0x44effull, 0x0ull);
    {   /* 00767e02 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767e05u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767e0a; }  /* 00767e05 JNE 0x767e0a */
    s3_instruction(c, 0x00767e07u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767e07 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767e0a: ;
    s3_instruction(c, 0x00767e0au, 1u, 0x5full, 0x0ull);
    {   /* 00767e0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767e0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00767e0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767e0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767e0c RET 0x4 */
}
void fn_00767e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767e0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00767e0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e10u, 1u, 0x57ull, 0x0ull);
    {   /* 00767e10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e11u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767e11 MOV EDI,ECX */
    s3_instruction(c, 0x00767e13u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767e13 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767e16u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767e16 MOV ECX,ESI */
    s3_instruction(c, 0x00767e18u, 5u, 0xffc9b349e8ull, 0x0ull);
    {   /* 00767e18 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767e1du);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767e1du);
    s3_instruction(c, 0x00767e1du, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767e1d MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767e20u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767e20 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767e24u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767e24 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767e26u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767e26 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767e29u, 3u, 0x44effull, 0x0ull);
    {   /* 00767e29 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767e2cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767e31; }  /* 00767e2c JNE 0x767e31 */
    s3_instruction(c, 0x00767e2eu, 3u, 0x2683ull, 0x0ull);
    {   /* 00767e2e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767e31: ;
    s3_instruction(c, 0x00767e31u, 1u, 0x5full, 0x0ull);
    {   /* 00767e31 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767e32u, 1u, 0x5eull, 0x0ull);
    {   /* 00767e32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767e33u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767e33 RET 0x4 */
}
void fn_00767e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767e36u, 1u, 0x56ull, 0x0ull);
    {   /* 00767e36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e37u, 1u, 0x57ull, 0x0ull);
    {   /* 00767e37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e38u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767e38 MOV EDI,ECX */
    s3_instruction(c, 0x00767e3au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767e3a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767e3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767e3d MOV ECX,ESI */
    s3_instruction(c, 0x00767e3fu, 5u, 0xffc9b322e8ull, 0x0ull);
    {   /* 00767e3f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767e44u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767e44u);
    s3_instruction(c, 0x00767e44u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767e44 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767e47u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767e47 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767e4bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767e4b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767e4du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767e4d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767e50u, 3u, 0x44effull, 0x0ull);
    {   /* 00767e50 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767e53u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767e58; }  /* 00767e53 JNE 0x767e58 */
    s3_instruction(c, 0x00767e55u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767e55 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767e58: ;
    s3_instruction(c, 0x00767e58u, 1u, 0x5full, 0x0ull);
    {   /* 00767e58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767e59u, 1u, 0x5eull, 0x0ull);
    {   /* 00767e59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767e5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767e5a RET 0x4 */
}
void fn_00767e5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767e5du, 1u, 0x56ull, 0x0ull);
    {   /* 00767e5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e5eu, 1u, 0x57ull, 0x0ull);
    {   /* 00767e5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e5fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767e5f MOV EDI,ECX */
    s3_instruction(c, 0x00767e61u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767e61 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767e64u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767e64 MOV ECX,ESI */
    s3_instruction(c, 0x00767e66u, 5u, 0xffc9b2fbe8ull, 0x0ull);
    {   /* 00767e66 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767e6bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767e6bu);
    s3_instruction(c, 0x00767e6bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767e6b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767e6eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767e6e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767e72u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767e72 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767e74u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767e74 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767e77u, 3u, 0x44effull, 0x0ull);
    {   /* 00767e77 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767e7au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767e7f; }  /* 00767e7a JNE 0x767e7f */
    s3_instruction(c, 0x00767e7cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00767e7c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767e7f: ;
    s3_instruction(c, 0x00767e7fu, 1u, 0x5full, 0x0ull);
    {   /* 00767e7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767e80u, 1u, 0x5eull, 0x0ull);
    {   /* 00767e80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767e81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767e81 RET 0x4 */
}
void fn_00767e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00767e84u, 1u, 0x56ull, 0x0ull);
    {   /* 00767e84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e85u, 1u, 0x57ull, 0x0ull);
    {   /* 00767e85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00767e86u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00767e86 MOV EDI,ECX */
    s3_instruction(c, 0x00767e88u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00767e88 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00767e8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00767e8b MOV ECX,ESI */
    s3_instruction(c, 0x00767e8du, 5u, 0xffc9b2d4e8ull, 0x0ull);
    {   /* 00767e8d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x767e92u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00767e92u);
    s3_instruction(c, 0x00767e92u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00767e92 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00767e95u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00767e95 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00767e99u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00767e99 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00767e9bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00767e9b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00767e9eu, 3u, 0x44effull, 0x0ull);
    {   /* 00767e9e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00767ea1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00767ea6; }  /* 00767ea1 JNE 0x767ea6 */
    s3_instruction(c, 0x00767ea3u, 3u, 0x2683ull, 0x0ull);
    {   /* 00767ea3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00767ea6: ;
    s3_instruction(c, 0x00767ea6u, 1u, 0x5full, 0x0ull);
    {   /* 00767ea6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00767ea7u, 1u, 0x5eull, 0x0ull);
    {   /* 00767ea7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00767ea8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00767ea8 RET 0x4 */
}
void fn_007690f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007690f3u, 1u, 0x56ull, 0x0ull);
    {   /* 007690f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007690f4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007690f4 MOV ESI,ECX */
    s3_instruction(c, 0x007690f6u, 5u, 0x221e8ull, 0x0ull);
    {   /* 007690f6 CALL 0x76931c */
        c->r[4] -= 4; wr32(c->r[4], 0x7690fbu);
        CALL_FN(0076931c);
    }
    s3_verify_return(c, 0x007690fbu);
    s3_instruction(c, 0x007690fbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007690fb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769100u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076910e; }  /* 00769100 JE 0x76910e */
    s3_instruction(c, 0x00769102u, 6u, 0xbf679c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf679cu);  /* 00769102 MOV ECX,dword ptr [0xbf679c] */
    s3_instruction(c, 0x00769108u, 1u, 0x56ull, 0x0ull);
    {   /* 00769108 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769109u, 5u, 0xffffec65e8ull, 0x0ull);
    {   /* 00769109 CALL 0x767d73 */
        c->r[4] -= 4; wr32(c->r[4], 0x76910eu);
        CALL_FN(00767d73);
    }
    s3_verify_return(c, 0x0076910eu);
L_0076910e: ;
    s3_instruction(c, 0x0076910eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076910e MOV EAX,ESI */
    s3_instruction(c, 0x00769110u, 1u, 0x5eull, 0x0ull);
    {   /* 00769110 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769111u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769111 RET 0x4 */
}
void fn_007691d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007691d5u, 1u, 0x56ull, 0x0ull);
    {   /* 007691d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007691d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007691d6 MOV ESI,ECX */
    s3_instruction(c, 0x007691d8u, 6u, 0xafe43c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe43cu));  /* 007691d8 MOV dword ptr [ESI],0xafe43c */
    s3_instruction(c, 0x007691deu, 5u, 0x18e8ull, 0x0ull);
    {   /* 007691de CALL 0x7691fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7691e3u);
        CALL_FN(007691fb);
    }
    s3_verify_return(c, 0x007691e3u);
    s3_instruction(c, 0x007691e3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007691e3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007691e8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007691f5; }  /* 007691e8 JE 0x7691f5 */
    s3_instruction(c, 0x007691eau, 1u, 0x56ull, 0x0ull);
    {   /* 007691ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007691ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007691eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007691f0u, 5u, 0xffc99ff8e8ull, 0x0ull);
    {   /* 007691f0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7691f5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007691f5u);
L_007691f5: ;
    s3_instruction(c, 0x007691f5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007691f5 MOV EAX,ESI */
    s3_instruction(c, 0x007691f7u, 1u, 0x5eull, 0x0ull);
    {   /* 007691f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007691f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007691f8 RET 0x4 */
}
void fn_007691fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007691fbu, 1u, 0x56ull, 0x0ull);
    {   /* 007691fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007691fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007691fc MOV ESI,ECX */
    s3_instruction(c, 0x007691feu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007691fe MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769201u, 2u, 0xc085ull, 0x0ull);
    {   /* 00769201 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769203u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769227; }  /* 00769203 JE 0x769227 */
    s3_instruction(c, 0x00769205u, 1u, 0x57ull, 0x0ull);
    {   /* 00769205 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00769206: ;
    s3_instruction(c, 0x00769206u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00769206 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00769209u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00769209 NEG EAX */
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
    s3_instruction(c, 0x0076920bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0076920b SBB EAX,EAX */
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
    s3_instruction(c, 0x0076920du, 2u, 0xc123ull, 0x0ull);
    {   /* 0076920d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076920fu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 0076920f MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00769212u, 1u, 0x50ull, 0x0ull);
    {   /* 00769212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769213u, 5u, 0xffc99b16e8ull, 0x0ull);
    {   /* 00769213 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x769218u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00769218u);
    s3_instruction(c, 0x00769218u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00769218 MOV EAX,EDI */
    s3_instruction(c, 0x0076921au, 3u, 0x10c783ull, 0x0ull);
    {   /* 0076921a ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076921du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076921d NEG EAX */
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
    s3_instruction(c, 0x0076921fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0076921f SBB EAX,EAX */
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
    s3_instruction(c, 0x00769221u, 2u, 0xc723ull, 0x0ull);
    {   /* 00769221 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769223u, 1u, 0x59ull, 0x0ull);
    {   /* 00769223 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00769224u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00769206; }  /* 00769224 JNE 0x769206 */
    s3_instruction(c, 0x00769226u, 1u, 0x5full, 0x0ull);
    {   /* 00769226 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00769227: ;
    s3_instruction(c, 0x00769227u, 4u, 0x106683ull, 0x0ull);
    {   /* 00769227 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076922bu, 4u, 0xc6683ull, 0x0ull);
    {   /* 0076922b AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076922fu, 4u, 0x86683ull, 0x0ull);
    {   /* 0076922f AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769233u, 1u, 0x5eull, 0x0ull);
    {   /* 00769233 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769234u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769234 RET */
}
void fn_00769235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769235u, 1u, 0x56ull, 0x0ull);
    {   /* 00769235 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769236u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769236 MOV ESI,ECX */
    s3_instruction(c, 0x00769238u, 5u, 0x2dce8ull, 0x0ull);
    {   /* 00769238 CALL 0x769519 */
        c->r[4] -= 4; wr32(c->r[4], 0x76923du);
        CALL_FN(00769519);
    }
    s3_verify_return(c, 0x0076923du);
    s3_instruction(c, 0x0076923du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076923d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769242u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769250; }  /* 00769242 JE 0x769250 */
    s3_instruction(c, 0x00769244u, 6u, 0xbf67980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6798u);  /* 00769244 MOV ECX,dword ptr [0xbf6798] */
    s3_instruction(c, 0x0076924au, 1u, 0x56ull, 0x0ull);
    {   /* 0076924a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076924bu, 5u, 0xffffeb4ae8ull, 0x0ull);
    {   /* 0076924b CALL 0x767d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x769250u);
        CALL_FN(00767d9a);
    }
    s3_verify_return(c, 0x00769250u);
L_00769250: ;
    s3_instruction(c, 0x00769250u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769250 MOV EAX,ESI */
    s3_instruction(c, 0x00769252u, 1u, 0x5eull, 0x0ull);
    {   /* 00769252 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769253u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769253 RET 0x4 */
}
void fn_00769256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769256u, 1u, 0x56ull, 0x0ull);
    {   /* 00769256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769257u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769257 MOV ESI,ECX */
    s3_instruction(c, 0x00769259u, 5u, 0x350e8ull, 0x0ull);
    {   /* 00769259 CALL 0x7695ae */
        c->r[4] -= 4; wr32(c->r[4], 0x76925eu);
        CALL_FN(007695ae);
    }
    s3_verify_return(c, 0x0076925eu);
    s3_instruction(c, 0x0076925eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076925e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769263u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769271; }  /* 00769263 JE 0x769271 */
    s3_instruction(c, 0x00769265u, 6u, 0xbf67940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6794u);  /* 00769265 MOV ECX,dword ptr [0xbf6794] */
    s3_instruction(c, 0x0076926bu, 1u, 0x56ull, 0x0ull);
    {   /* 0076926b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076926cu, 5u, 0xffffeb50e8ull, 0x0ull);
    {   /* 0076926c CALL 0x767dc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x769271u);
        CALL_FN(00767dc1);
    }
    s3_verify_return(c, 0x00769271u);
L_00769271: ;
    s3_instruction(c, 0x00769271u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769271 MOV EAX,ESI */
    s3_instruction(c, 0x00769273u, 1u, 0x5eull, 0x0ull);
    {   /* 00769273 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769274u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769274 RET 0x4 */
}
void fn_00769277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769277u, 1u, 0x56ull, 0x0ull);
    {   /* 00769277 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769278u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769278 MOV ESI,ECX */
    s3_instruction(c, 0x0076927au, 5u, 0x37ae8ull, 0x0ull);
    {   /* 0076927a CALL 0x7695f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x76927fu);
        CALL_FN(007695f9);
    }
    s3_verify_return(c, 0x0076927fu);
    s3_instruction(c, 0x0076927fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076927f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769284u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769292; }  /* 00769284 JE 0x769292 */
    s3_instruction(c, 0x00769286u, 6u, 0xbf67900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6790u);  /* 00769286 MOV ECX,dword ptr [0xbf6790] */
    s3_instruction(c, 0x0076928cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076928c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076928du, 5u, 0xffffeb56e8ull, 0x0ull);
    {   /* 0076928d CALL 0x767de8 */
        c->r[4] -= 4; wr32(c->r[4], 0x769292u);
        CALL_FN(00767de8);
    }
    s3_verify_return(c, 0x00769292u);
L_00769292: ;
    s3_instruction(c, 0x00769292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769292 MOV EAX,ESI */
    s3_instruction(c, 0x00769294u, 1u, 0x5eull, 0x0ull);
    {   /* 00769294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769295u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769295 RET 0x4 */
}
void fn_00769298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769298u, 1u, 0x56ull, 0x0ull);
    {   /* 00769298 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769299u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769299 MOV ESI,ECX */
    s3_instruction(c, 0x0076929bu, 5u, 0x3b9e8ull, 0x0ull);
    {   /* 0076929b CALL 0x769659 */
        c->r[4] -= 4; wr32(c->r[4], 0x7692a0u);
        CALL_FN(00769659);
    }
    s3_verify_return(c, 0x007692a0u);
    s3_instruction(c, 0x007692a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007692a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007692a5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007692b3; }  /* 007692a5 JE 0x7692b3 */
    s3_instruction(c, 0x007692a7u, 6u, 0xbf678c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf678cu);  /* 007692a7 MOV ECX,dword ptr [0xbf678c] */
    s3_instruction(c, 0x007692adu, 1u, 0x56ull, 0x0ull);
    {   /* 007692ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692aeu, 5u, 0xffffeb5ce8ull, 0x0ull);
    {   /* 007692ae CALL 0x767e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x7692b3u);
        CALL_FN(00767e0f);
    }
    s3_verify_return(c, 0x007692b3u);
L_007692b3: ;
    s3_instruction(c, 0x007692b3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007692b3 MOV EAX,ESI */
    s3_instruction(c, 0x007692b5u, 1u, 0x5eull, 0x0ull);
    {   /* 007692b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007692b6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007692b6 RET 0x4 */
}
void fn_007692b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007692b9u, 1u, 0x56ull, 0x0ull);
    {   /* 007692b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007692ba MOV ESI,ECX */
    s3_instruction(c, 0x007692bcu, 5u, 0x3f8e8ull, 0x0ull);
    {   /* 007692bc CALL 0x7696b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7692c1u);
        CALL_FN(007696b9);
    }
    s3_verify_return(c, 0x007692c1u);
    s3_instruction(c, 0x007692c1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007692c1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007692c6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007692d4; }  /* 007692c6 JE 0x7692d4 */
    s3_instruction(c, 0x007692c8u, 6u, 0xbf67880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6788u);  /* 007692c8 MOV ECX,dword ptr [0xbf6788] */
    s3_instruction(c, 0x007692ceu, 1u, 0x56ull, 0x0ull);
    {   /* 007692ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692cfu, 5u, 0xffffeb62e8ull, 0x0ull);
    {   /* 007692cf CALL 0x767e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x7692d4u);
        CALL_FN(00767e36);
    }
    s3_verify_return(c, 0x007692d4u);
L_007692d4: ;
    s3_instruction(c, 0x007692d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007692d4 MOV EAX,ESI */
    s3_instruction(c, 0x007692d6u, 1u, 0x5eull, 0x0ull);
    {   /* 007692d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007692d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007692d7 RET 0x4 */
}
void fn_007692da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007692dau, 1u, 0x56ull, 0x0ull);
    {   /* 007692da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007692db MOV ESI,ECX */
    s3_instruction(c, 0x007692ddu, 5u, 0x438e8ull, 0x0ull);
    {   /* 007692dd CALL 0x76971a */
        c->r[4] -= 4; wr32(c->r[4], 0x7692e2u);
        CALL_FN(0076971a);
    }
    s3_verify_return(c, 0x007692e2u);
    s3_instruction(c, 0x007692e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007692e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007692e7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007692f5; }  /* 007692e7 JE 0x7692f5 */
    s3_instruction(c, 0x007692e9u, 6u, 0xbf67840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6784u);  /* 007692e9 MOV ECX,dword ptr [0xbf6784] */
    s3_instruction(c, 0x007692efu, 1u, 0x56ull, 0x0ull);
    {   /* 007692ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692f0u, 5u, 0xffffeb68e8ull, 0x0ull);
    {   /* 007692f0 CALL 0x767e5d */
        c->r[4] -= 4; wr32(c->r[4], 0x7692f5u);
        CALL_FN(00767e5d);
    }
    s3_verify_return(c, 0x007692f5u);
L_007692f5: ;
    s3_instruction(c, 0x007692f5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007692f5 MOV EAX,ESI */
    s3_instruction(c, 0x007692f7u, 1u, 0x5eull, 0x0ull);
    {   /* 007692f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007692f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007692f8 RET 0x4 */
}
void fn_007692fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007692fbu, 1u, 0x56ull, 0x0ull);
    {   /* 007692fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007692fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007692fc MOV ESI,ECX */
    s3_instruction(c, 0x007692feu, 5u, 0x462e8ull, 0x0ull);
    {   /* 007692fe CALL 0x769765 */
        c->r[4] -= 4; wr32(c->r[4], 0x769303u);
        CALL_FN(00769765);
    }
    s3_verify_return(c, 0x00769303u);
    s3_instruction(c, 0x00769303u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769303 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769308u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769316; }  /* 00769308 JE 0x769316 */
    s3_instruction(c, 0x0076930au, 6u, 0xbf67c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c4u);  /* 0076930a MOV ECX,dword ptr [0xbf67c4] */
    s3_instruction(c, 0x00769310u, 1u, 0x56ull, 0x0ull);
    {   /* 00769310 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769311u, 5u, 0xffffeb6ee8ull, 0x0ull);
    {   /* 00769311 CALL 0x767e84 */
        c->r[4] -= 4; wr32(c->r[4], 0x769316u);
        CALL_FN(00767e84);
    }
    s3_verify_return(c, 0x00769316u);
L_00769316: ;
    s3_instruction(c, 0x00769316u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769316 MOV EAX,ESI */
    s3_instruction(c, 0x00769318u, 1u, 0x5eull, 0x0ull);
    {   /* 00769318 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769319u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769319 RET 0x4 */
}
void fn_0076931c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076931cu, 5u, 0xab5044b8ull, 0x0ull);
    c->r[0] = 0xab5044u;  /* 0076931c MOV EAX,0xab5044 */
    s3_instruction(c, 0x00769321u, 5u, 0x2f7872e8ull, 0x0ull);
    {   /* 00769321 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769326u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769326u);
    s3_instruction(c, 0x00769326u, 1u, 0x51ull, 0x0ull);
    {   /* 00769326 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769327u, 1u, 0x56ull, 0x0ull);
    {   /* 00769327 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769328u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769328 MOV ESI,ECX */
    s3_instruction(c, 0x0076932au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076932a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076932du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0076932d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00769330u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00769330 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769337u, 5u, 0x24e8ull, 0x0ull);
    {   /* 00769337 CALL 0x769360 */
        c->r[4] -= 4; wr32(c->r[4], 0x76933cu);
        CALL_FN(00769360);
    }
    s3_verify_return(c, 0x0076933cu);
    s3_instruction(c, 0x0076933cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076933c MOV EAX,ESI */
    s3_instruction(c, 0x0076933eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076933e NEG EAX */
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
    s3_instruction(c, 0x00769340u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00769340 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769343u, 2u, 0xc01bull, 0x0ull);
    {   /* 00769343 SBB EAX,EAX */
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
    s3_instruction(c, 0x00769345u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769345 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769347u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769347 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076934au, 6u, 0xafe3e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe3e4u));  /* 0076934a MOV dword ptr [EAX],0xafe3e4 */
    s3_instruction(c, 0x00769350u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00769350 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00769356u, 1u, 0x5eull, 0x0ull);
    {   /* 00769356 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769357u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769357 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076935eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076935e LEAVE */
    s3_instruction(c, 0x0076935fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076935f RET */
}
void fn_00769360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769360u, 5u, 0xab5176b8ull, 0x0ull);
    c->r[0] = 0xab5176u;  /* 00769360 MOV EAX,0xab5176 */
    s3_instruction(c, 0x00769365u, 5u, 0x2f782ee8ull, 0x0ull);
    {   /* 00769365 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76936au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076936au);
    s3_instruction(c, 0x0076936au, 1u, 0x51ull, 0x0ull);
    {   /* 0076936a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076936bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076936b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076936cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076936c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076936du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076936d MOV ESI,ECX */
    s3_instruction(c, 0x0076936fu, 1u, 0x57ull, 0x0ull);
    {   /* 0076936f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769370u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769370 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00769373u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00769373 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769378u, 2u, 0x36aull, 0x0ull);
    {   /* 00769378 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076937au, 2u, 0x46aull, 0x0ull);
    {   /* 0076937a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076937cu, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 0076937c LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00769382u, 1u, 0x50ull, 0x0ull);
    {   /* 00769382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769383u, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 00769383 MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0076938au, 5u, 0x2f7d09e8ull, 0x0ull);
    {   /* 0076938a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x76938fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0076938fu);
    s3_instruction(c, 0x0076938fu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0076938f LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00769395u, 5u, 0xffc99a00e8ull, 0x0ull);
    {   /* 00769395 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x76939au);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0076939au);
    s3_instruction(c, 0x0076939au, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0076939a LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007693a0u, 5u, 0xffc999f5e8ull, 0x0ull);
    {   /* 007693a0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7693a5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007693a5u);
    s3_instruction(c, 0x007693a5u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007693a5 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007693abu, 5u, 0xffc999eae8ull, 0x0ull);
    {   /* 007693ab CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7693b0u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007693b0u);
    s3_instruction(c, 0x007693b0u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007693b0 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007693b6u, 5u, 0xffc999dfe8ull, 0x0ull);
    {   /* 007693b6 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7693bbu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007693bbu);
    s3_instruction(c, 0x007693bbu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 007693bb MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007693c1u, 6u, 0x94be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x94u);  /* 007693c1 LEA EDI,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007693c7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007693c7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007693c9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007693c9 CMP ECX,EBX */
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
    s3_instruction(c, 0x007693cbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007693d4; }  /* 007693cb JE 0x7693d4 */
    s3_instruction(c, 0x007693cdu, 5u, 0xffc99ad3e8ull, 0x0ull);
    {   /* 007693cd CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7693d2u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007693d2u);
    s3_instruction(c, 0x007693d2u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 007693d2 MOV dword ptr [EDI],EBX */
L_007693d4: ;
    s3_instruction(c, 0x007693d4u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007693d4 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007693dau, 2u, 0xcb3bull, 0x0ull);
    {   /* 007693da CMP ECX,EBX */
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
    s3_instruction(c, 0x007693dcu, 6u, 0x90be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x90u);  /* 007693dc LEA EDI,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007693e2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007693eb; }  /* 007693e2 JE 0x7693eb */
    s3_instruction(c, 0x007693e4u, 5u, 0xffc99abce8ull, 0x0ull);
    {   /* 007693e4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7693e9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007693e9u);
    s3_instruction(c, 0x007693e9u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 007693e9 MOV dword ptr [EDI],EBX */
L_007693eb: ;
    s3_instruction(c, 0x007693ebu, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 007693eb MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007693f1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007693f1 CMP ECX,EBX */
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
    s3_instruction(c, 0x007693f3u, 6u, 0x8cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x8cu);  /* 007693f3 LEA EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007693f9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769402; }  /* 007693f9 JE 0x769402 */
    s3_instruction(c, 0x007693fbu, 5u, 0xffc99aa5e8ull, 0x0ull);
    {   /* 007693fb CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x769400u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00769400u);
    s3_instruction(c, 0x00769400u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00769400 MOV dword ptr [EDI],EBX */
L_00769402: ;
    s3_instruction(c, 0x00769402u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00769402 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00769408u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769408 CMP ECX,EBX */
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
    s3_instruction(c, 0x0076940au, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 0076940a LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00769410u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769419; }  /* 00769410 JE 0x769419 */
    s3_instruction(c, 0x00769412u, 5u, 0xffc99a8ee8ull, 0x0ull);
    {   /* 00769412 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x769417u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00769417u);
    s3_instruction(c, 0x00769417u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00769417 MOV dword ptr [EDI],EBX */
L_00769419: ;
    s3_instruction(c, 0x00769419u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00769419 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0076941fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0076941f CMP ECX,EBX */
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
    s3_instruction(c, 0x00769421u, 6u, 0x84be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x84u);  /* 00769421 LEA EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00769427u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769430; }  /* 00769427 JE 0x769430 */
    s3_instruction(c, 0x00769429u, 5u, 0xffc99a77e8ull, 0x0ull);
    {   /* 00769429 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76942eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0076942eu);
    s3_instruction(c, 0x0076942eu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0076942e MOV dword ptr [EDI],EBX */
L_00769430: ;
    s3_instruction(c, 0x00769430u, 6u, 0x808e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x80u));  /* 00769430 MOV ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00769436u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769436 CMP ECX,EBX */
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
    s3_instruction(c, 0x00769438u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 00769438 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076943eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769447; }  /* 0076943e JE 0x769447 */
    s3_instruction(c, 0x00769440u, 5u, 0xffc99a60e8ull, 0x0ull);
    {   /* 00769440 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x769445u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00769445u);
    s3_instruction(c, 0x00769445u, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00769445 MOV dword ptr [EDI],EBX */
L_00769447: ;
    s3_instruction(c, 0x00769447u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00769447 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076944au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0076944a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0076944eu, 5u, 0xffdab9d4e8ull, 0x0ull);
    {   /* 0076944e CALL 0x514e27 */
        c->r[4] -= 4; wr32(c->r[4], 0x769453u);
        recomp_call(c, 0x514e27u);
    }
    s3_verify_return(c, 0x00769453u);
    s3_instruction(c, 0x00769453u, 3u, 0x784e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 00769453 MOV ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00769456u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769456 CMP ECX,EBX */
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
    s3_instruction(c, 0x00769458u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769462; }  /* 00769458 JE 0x769462 */
    s3_instruction(c, 0x0076945au, 5u, 0xffc99a46e8ull, 0x0ull);
    {   /* 0076945a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76945fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0076945fu);
    s3_instruction(c, 0x0076945fu, 3u, 0x785e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 0076945f MOV dword ptr [ESI + 0x78],EBX */
L_00769462: ;
    s3_instruction(c, 0x00769462u, 3u, 0x744e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x74u));  /* 00769462 MOV ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00769465u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769465 CMP ECX,EBX */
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
    s3_instruction(c, 0x00769467u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769471; }  /* 00769467 JE 0x769471 */
    s3_instruction(c, 0x00769469u, 5u, 0xffc99a37e8ull, 0x0ull);
    {   /* 00769469 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76946eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0076946eu);
    s3_instruction(c, 0x0076946eu, 3u, 0x745e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 0076946e MOV dword ptr [ESI + 0x74],EBX */
L_00769471: ;
    s3_instruction(c, 0x00769471u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 00769471 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00769474u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769474 CMP ECX,EBX */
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
    s3_instruction(c, 0x00769476u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769480; }  /* 00769476 JE 0x769480 */
    s3_instruction(c, 0x00769478u, 5u, 0xffc99a28e8ull, 0x0ull);
    {   /* 00769478 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76947du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0076947du);
    s3_instruction(c, 0x0076947du, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 0076947d MOV dword ptr [ESI + 0x70],EBX */
L_00769480: ;
    s3_instruction(c, 0x00769480u, 3u, 0x6c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x6cu));  /* 00769480 MOV ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00769483u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00769483 CMP ECX,EBX */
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
    s3_instruction(c, 0x00769485u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076948f; }  /* 00769485 JE 0x76948f */
    s3_instruction(c, 0x00769487u, 5u, 0xffc99a19e8ull, 0x0ull);
    {   /* 00769487 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76948cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0076948cu);
    s3_instruction(c, 0x0076948cu, 3u, 0x6c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 0076948c MOV dword ptr [ESI + 0x6c],EBX */
L_0076948f: ;
    s3_instruction(c, 0x0076948fu, 3u, 0x64468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 0076948f MOV EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00769492u, 2u, 0xc33bull, 0x0ull);
    {   /* 00769492 CMP EAX,EBX */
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
    s3_instruction(c, 0x00769494u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00769494 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00769498u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007694a0; }  /* 00769498 JE 0x7694a0 */
    s3_instruction(c, 0x0076949au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076949a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076949cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076949c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076949du, 3u, 0x851ffull, 0x0ull);
    {   /* 0076949d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7694a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007694a0u);
L_007694a0: ;
    s3_instruction(c, 0x007694a0u, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 007694a0 LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x007694a3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007694a3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007694a7u, 5u, 0xa95e8ull, 0x0ull);
    {   /* 007694a7 CALL 0x769f41 */
        c->r[4] -= 4; wr32(c->r[4], 0x7694acu);
        recomp_call(c, 0x769f41u);
    }
    s3_verify_return(c, 0x007694acu);
    s3_instruction(c, 0x007694acu, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 007694ac MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x007694afu, 2u, 0xc33bull, 0x0ull);
    {   /* 007694af CMP EAX,EBX */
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
    s3_instruction(c, 0x007694b1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007694b1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007694b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007694bd; }  /* 007694b5 JE 0x7694bd */
    s3_instruction(c, 0x007694b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007694b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007694b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007694b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007694bau, 3u, 0x851ffull, 0x0ull);
    {   /* 007694ba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7694bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007694bdu);
L_007694bd: ;
    s3_instruction(c, 0x007694bdu, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 007694bd LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x007694c0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007694c0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007694c4u, 5u, 0xa36e8ull, 0x0ull);
    {   /* 007694c4 CALL 0x769eff */
        c->r[4] -= 4; wr32(c->r[4], 0x7694c9u);
        recomp_call(c, 0x769effu);
    }
    s3_verify_return(c, 0x007694c9u);
    s3_instruction(c, 0x007694c9u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 007694c9 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x007694ccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007694cc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007694d0u, 6u, 0xafe43c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafe43cu));  /* 007694d0 MOV dword ptr [ECX],0xafe43c */
    s3_instruction(c, 0x007694d6u, 5u, 0xfffffd20e8ull, 0x0ull);
    {   /* 007694d6 CALL 0x7691fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7694dbu);
        CALL_FN(007691fb);
    }
    s3_verify_return(c, 0x007694dbu);
    s3_instruction(c, 0x007694dbu, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 007694db LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x007694deu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007694de MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007694e2u, 5u, 0x89be8ull, 0x0ull);
    {   /* 007694e2 CALL 0x769d82 */
        c->r[4] -= 4; wr32(c->r[4], 0x7694e7u);
        CALL_FN(00769d82);
    }
    s3_verify_return(c, 0x007694e7u);
    s3_instruction(c, 0x007694e7u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 007694e7 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007694eau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007694ea MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007694eeu, 5u, 0xffcedd52e8ull, 0x0ull);
    {   /* 007694ee CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7694f3u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007694f3u);
    s3_instruction(c, 0x007694f3u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 007694f3 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007694f6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007694f6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007694f9u, 5u, 0xffc9cde1e8ull, 0x0ull);
    {   /* 007694f9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7694feu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007694feu);
    s3_instruction(c, 0x007694feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007694fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769502u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00769502 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00769505u, 5u, 0xffc9cdd5e8ull, 0x0ull);
    {   /* 00769505 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x76950au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0076950au);
    s3_instruction(c, 0x0076950au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076950a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076950du, 1u, 0x5full, 0x0ull);
    {   /* 0076950d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076950eu, 1u, 0x5eull, 0x0ull);
    {   /* 0076950e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076950fu, 1u, 0x5bull, 0x0ull);
    {   /* 0076950f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00769510u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769510 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769517u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769517 LEAVE */
    s3_instruction(c, 0x00769518u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769518 RET */
}
void fn_00769519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769519u, 5u, 0xab519cb8ull, 0x0ull);
    c->r[0] = 0xab519cu;  /* 00769519 MOV EAX,0xab519c */
    s3_instruction(c, 0x0076951eu, 5u, 0x2f7675e8ull, 0x0ull);
    {   /* 0076951e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769523u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769523u);
    s3_instruction(c, 0x00769523u, 1u, 0x51ull, 0x0ull);
    {   /* 00769523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769524u, 1u, 0x56ull, 0x0ull);
    {   /* 00769524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769525u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769525 MOV ESI,ECX */
    s3_instruction(c, 0x00769527u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769527 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076952au, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0076952a LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0076952du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076952d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769534u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00769534 CALL 0x769564 */
        c->r[4] -= 4; wr32(c->r[4], 0x769539u);
        recomp_call(c, 0x769564u);
    }
    s3_verify_return(c, 0x00769539u);
    s3_instruction(c, 0x00769539u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769539 MOV EAX,ESI */
    s3_instruction(c, 0x0076953bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076953b NEG EAX */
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
    s3_instruction(c, 0x0076953du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0076953d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769540u, 2u, 0xc01bull, 0x0ull);
    {   /* 00769540 SBB EAX,EAX */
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
    s3_instruction(c, 0x00769542u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769542 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769544u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769544 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769547u, 6u, 0xafe3f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe3f0u));  /* 00769547 MOV dword ptr [EAX],0xafe3f0 */
    s3_instruction(c, 0x0076954du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0076954d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00769553u, 1u, 0x5eull, 0x0ull);
    {   /* 00769553 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769554u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769554 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076955bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076955b LEAVE */
    s3_instruction(c, 0x0076955cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076955c RET */
}
void fn_007695ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007695aeu, 5u, 0xab51e4b8ull, 0x0ull);
    c->r[0] = 0xab51e4u;  /* 007695ae MOV EAX,0xab51e4 */
    s3_instruction(c, 0x007695b3u, 5u, 0x2f75e0e8ull, 0x0ull);
    {   /* 007695b3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7695b8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007695b8u);
    s3_instruction(c, 0x007695b8u, 1u, 0x51ull, 0x0ull);
    {   /* 007695b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007695b9u, 1u, 0x56ull, 0x0ull);
    {   /* 007695b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007695bau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007695ba MOV ESI,ECX */
    s3_instruction(c, 0x007695bcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007695bc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007695bfu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007695bf LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007695c2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007695c2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007695c9u, 5u, 0xaaae8ull, 0x0ull);
    {   /* 007695c9 CALL 0x76a078 */
        c->r[4] -= 4; wr32(c->r[4], 0x7695ceu);
        recomp_call(c, 0x76a078u);
    }
    s3_verify_return(c, 0x007695ceu);
    s3_instruction(c, 0x007695ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007695ce MOV EAX,ESI */
    s3_instruction(c, 0x007695d0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007695d0 NEG EAX */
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
    s3_instruction(c, 0x007695d2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007695d2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007695d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007695d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007695d7u, 2u, 0xc123ull, 0x0ull);
    {   /* 007695d7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007695d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007695d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007695dcu, 6u, 0xafe3fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe3fcu));  /* 007695dc MOV dword ptr [EAX],0xafe3fc */
    s3_instruction(c, 0x007695e2u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007695e2 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007695e8u, 1u, 0x5eull, 0x0ull);
    {   /* 007695e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007695e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007695e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007695f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007695f0 LEAVE */
    s3_instruction(c, 0x007695f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007695f1 RET */
}
void fn_007695f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007695f9u, 5u, 0xab5214b8ull, 0x0ull);
    c->r[0] = 0xab5214u;  /* 007695f9 MOV EAX,0xab5214 */
    s3_instruction(c, 0x007695feu, 5u, 0x2f7595e8ull, 0x0ull);
    {   /* 007695fe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769603u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769603u);
    s3_instruction(c, 0x00769603u, 1u, 0x51ull, 0x0ull);
    {   /* 00769603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769604u, 1u, 0x51ull, 0x0ull);
    {   /* 00769604 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769605u, 1u, 0x56ull, 0x0ull);
    {   /* 00769605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769606u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769606 MOV ESI,ECX */
    s3_instruction(c, 0x00769608u, 1u, 0x57ull, 0x0ull);
    {   /* 00769608 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769609u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769609 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076960cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076960c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769610u, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 00769610 LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00769613u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00769613 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00769616u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00769616 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00769619u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00769619 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076961du, 5u, 0xffc9ccbde8ull, 0x0ull);
    {   /* 0076961d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x769622u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00769622u);
    s3_instruction(c, 0x00769622u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00769622 MOV ECX,EDI */
    s3_instruction(c, 0x00769624u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00769624 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769628u, 5u, 0xffc9ccb2e8ull, 0x0ull);
    {   /* 00769628 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x76962du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0076962du);
    s3_instruction(c, 0x0076962du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076962d MOV EAX,ESI */
    s3_instruction(c, 0x0076962fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076962f NEG EAX */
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
    s3_instruction(c, 0x00769631u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00769631 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769634u, 2u, 0xc01bull, 0x0ull);
    {   /* 00769634 SBB EAX,EAX */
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
    s3_instruction(c, 0x00769636u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769636 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769638u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769638 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076963bu, 6u, 0xafe40800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe408u));  /* 0076963b MOV dword ptr [EAX],0xafe408 */
    s3_instruction(c, 0x00769641u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00769641 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00769647u, 1u, 0x5full, 0x0ull);
    {   /* 00769647 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769648u, 1u, 0x5eull, 0x0ull);
    {   /* 00769648 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769649u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769649 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769650u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769650 LEAVE */
    s3_instruction(c, 0x00769651u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769651 RET */
}
void fn_00769659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769659u, 5u, 0xab5244b8ull, 0x0ull);
    c->r[0] = 0xab5244u;  /* 00769659 MOV EAX,0xab5244 */
    s3_instruction(c, 0x0076965eu, 5u, 0x2f7535e8ull, 0x0ull);
    {   /* 0076965e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769663u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769663u);
    s3_instruction(c, 0x00769663u, 1u, 0x51ull, 0x0ull);
    {   /* 00769663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769664u, 1u, 0x51ull, 0x0ull);
    {   /* 00769664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769665u, 1u, 0x56ull, 0x0ull);
    {   /* 00769665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769666u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769666 MOV ESI,ECX */
    s3_instruction(c, 0x00769668u, 1u, 0x57ull, 0x0ull);
    {   /* 00769668 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769669u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769669 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076966cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076966c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769670u, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 00769670 LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00769673u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00769673 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00769676u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00769676 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00769679u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00769679 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076967du, 5u, 0xffc9cc5de8ull, 0x0ull);
    {   /* 0076967d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x769682u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00769682u);
    s3_instruction(c, 0x00769682u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00769682 MOV ECX,EDI */
    s3_instruction(c, 0x00769684u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00769684 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769688u, 5u, 0xffc9cc52e8ull, 0x0ull);
    {   /* 00769688 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x76968du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0076968du);
    s3_instruction(c, 0x0076968du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076968d MOV EAX,ESI */
    s3_instruction(c, 0x0076968fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076968f NEG EAX */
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
    s3_instruction(c, 0x00769691u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00769691 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769694u, 2u, 0xc01bull, 0x0ull);
    {   /* 00769694 SBB EAX,EAX */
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
    s3_instruction(c, 0x00769696u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769696 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769698u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769698 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076969bu, 6u, 0xafe41400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe414u));  /* 0076969b MOV dword ptr [EAX],0xafe414 */
    s3_instruction(c, 0x007696a1u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007696a1 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007696a7u, 1u, 0x5full, 0x0ull);
    {   /* 007696a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007696a8u, 1u, 0x5eull, 0x0ull);
    {   /* 007696a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007696a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007696a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007696b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007696b0 LEAVE */
    s3_instruction(c, 0x007696b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007696b1 RET */
}
void fn_007696b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007696b9u, 5u, 0xab5277b8ull, 0x0ull);
    c->r[0] = 0xab5277u;  /* 007696b9 MOV EAX,0xab5277 */
    s3_instruction(c, 0x007696beu, 5u, 0x2f74d5e8ull, 0x0ull);
    {   /* 007696be CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7696c3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007696c3u);
    s3_instruction(c, 0x007696c3u, 1u, 0x51ull, 0x0ull);
    {   /* 007696c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007696c4u, 1u, 0x51ull, 0x0ull);
    {   /* 007696c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007696c5u, 1u, 0x56ull, 0x0ull);
    {   /* 007696c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007696c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007696c6 MOV ESI,ECX */
    s3_instruction(c, 0x007696c8u, 1u, 0x57ull, 0x0ull);
    {   /* 007696c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007696c9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007696c9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007696ccu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007696cc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007696d0u, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 007696d0 LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007696d3u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007696d3 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x007696d6u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 007696d6 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x007696d9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007696d9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007696ddu, 5u, 0xffc9cbfde8ull, 0x0ull);
    {   /* 007696dd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7696e2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007696e2u);
    s3_instruction(c, 0x007696e2u, 3u, 0x104f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10u);  /* 007696e2 LEA ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007696e5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007696e5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007696e9u, 5u, 0xffc9cbf1e8ull, 0x0ull);
    {   /* 007696e9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7696eeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007696eeu);
    s3_instruction(c, 0x007696eeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007696ee MOV EAX,ESI */
    s3_instruction(c, 0x007696f0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007696f0 NEG EAX */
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
    s3_instruction(c, 0x007696f2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007696f2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007696f5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007696f5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007696f7u, 2u, 0xc123ull, 0x0ull);
    {   /* 007696f7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007696f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007696f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007696fcu, 6u, 0xafe42000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe420u));  /* 007696fc MOV dword ptr [EAX],0xafe420 */
    s3_instruction(c, 0x00769702u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00769702 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00769708u, 1u, 0x5full, 0x0ull);
    {   /* 00769708 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769709u, 1u, 0x5eull, 0x0ull);
    {   /* 00769709 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076970au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076970a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769711u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769711 LEAVE */
    s3_instruction(c, 0x00769712u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769712 RET */
}
void fn_0076971a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076971au, 5u, 0xab52a0b8ull, 0x0ull);
    c->r[0] = 0xab52a0u;  /* 0076971a MOV EAX,0xab52a0 */
    s3_instruction(c, 0x0076971fu, 5u, 0x2f7474e8ull, 0x0ull);
    {   /* 0076971f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769724u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769724u);
    s3_instruction(c, 0x00769724u, 1u, 0x51ull, 0x0ull);
    {   /* 00769724 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769725u, 1u, 0x56ull, 0x0ull);
    {   /* 00769725 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769726u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769726 MOV ESI,ECX */
    s3_instruction(c, 0x00769728u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00769728 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076972bu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0076972b LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0076972eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0076972e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00769735u, 5u, 0x97ae8ull, 0x0ull);
    {   /* 00769735 CALL 0x76a0b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76973au);
        recomp_call(c, 0x76a0b4u);
    }
    s3_verify_return(c, 0x0076973au);
    s3_instruction(c, 0x0076973au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076973a MOV EAX,ESI */
    s3_instruction(c, 0x0076973cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076973c NEG EAX */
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
    s3_instruction(c, 0x0076973eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0076973e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00769741u, 2u, 0xc01bull, 0x0ull);
    {   /* 00769741 SBB EAX,EAX */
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
    s3_instruction(c, 0x00769743u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769743 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769745u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769745 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769748u, 6u, 0xafe42c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe42cu));  /* 00769748 MOV dword ptr [EAX],0xafe42c */
    s3_instruction(c, 0x0076974eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0076974e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00769754u, 1u, 0x5eull, 0x0ull);
    {   /* 00769754 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769755u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769755 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076975cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076975c LEAVE */
    s3_instruction(c, 0x0076975du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076975d RET */
}
void fn_00769765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769765u, 1u, 0x56ull, 0x0ull);
    {   /* 00769765 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769766u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769766 MOV ESI,ECX */
    s3_instruction(c, 0x00769768u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00769768 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0076976bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0076976b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076976du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769778; }  /* 0076976d JE 0x769778 */
    s3_instruction(c, 0x0076976fu, 5u, 0xffc99731e8ull, 0x0ull);
    {   /* 0076976f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x769774u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00769774u);
    s3_instruction(c, 0x00769774u, 4u, 0x286683ull, 0x0ull);
    {   /* 00769774 AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769778: ;
    s3_instruction(c, 0x00769778u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769778 MOV EAX,ESI */
    s3_instruction(c, 0x0076977au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076977a NEG EAX */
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
    s3_instruction(c, 0x0076977cu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0076977c LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0076977fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0076977f SBB EAX,EAX */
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
    s3_instruction(c, 0x00769781u, 2u, 0xc123ull, 0x0ull);
    {   /* 00769781 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769783u, 6u, 0xafe43800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe438u));  /* 00769783 MOV dword ptr [EAX],0xafe438 */
    s3_instruction(c, 0x00769789u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00769789 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0076978fu, 1u, 0x5eull, 0x0ull);
    {   /* 0076978f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769790u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769790 RET */
}
void fn_007698eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007698ebu, 1u, 0x56ull, 0x0ull);
    {   /* 007698eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007698ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007698ec MOV ESI,ECX */
    s3_instruction(c, 0x007698eeu, 5u, 0x1bfe8ull, 0x0ull);
    {   /* 007698ee CALL 0x769ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7698f3u);
        CALL_FN(00769ab2);
    }
    s3_verify_return(c, 0x007698f3u);
    s3_instruction(c, 0x007698f3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007698f3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007698f8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769906; }  /* 007698f8 JE 0x769906 */
    s3_instruction(c, 0x007698fau, 6u, 0xbf6b140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b14u);  /* 007698fa MOV ECX,dword ptr [0xbf6b14] */
    s3_instruction(c, 0x00769900u, 1u, 0x56ull, 0x0ull);
    {   /* 00769900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769901u, 5u, 0xffffe134e8ull, 0x0ull);
    {   /* 00769901 CALL 0x767a3a */
        c->r[4] -= 4; wr32(c->r[4], 0x769906u);
        CALL_FN(00767a3a);
    }
    s3_verify_return(c, 0x00769906u);
L_00769906: ;
    s3_instruction(c, 0x00769906u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769906 MOV EAX,ESI */
    s3_instruction(c, 0x00769908u, 1u, 0x5eull, 0x0ull);
    {   /* 00769908 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769909u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769909 RET 0x4 */
}
void fn_0076990c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076990cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076990c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076990du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076990d MOV ESI,ECX */
    s3_instruction(c, 0x0076990fu, 5u, 0x1e5e8ull, 0x0ull);
    {   /* 0076990f CALL 0x769af9 */
        c->r[4] -= 4; wr32(c->r[4], 0x769914u);
        CALL_FN(00769af9);
    }
    s3_verify_return(c, 0x00769914u);
    s3_instruction(c, 0x00769914u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769914 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769919u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769927; }  /* 00769919 JE 0x769927 */
    s3_instruction(c, 0x0076991bu, 6u, 0xbf6b100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b10u);  /* 0076991b MOV ECX,dword ptr [0xbf6b10] */
    s3_instruction(c, 0x00769921u, 1u, 0x56ull, 0x0ull);
    {   /* 00769921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769922u, 5u, 0xffffe13ae8ull, 0x0ull);
    {   /* 00769922 CALL 0x767a61 */
        c->r[4] -= 4; wr32(c->r[4], 0x769927u);
        CALL_FN(00767a61);
    }
    s3_verify_return(c, 0x00769927u);
L_00769927: ;
    s3_instruction(c, 0x00769927u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769927 MOV EAX,ESI */
    s3_instruction(c, 0x00769929u, 1u, 0x5eull, 0x0ull);
    {   /* 00769929 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076992au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076992a RET 0x4 */
}
void fn_0076992d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076992du, 1u, 0x56ull, 0x0ull);
    {   /* 0076992d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076992eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076992e MOV ESI,ECX */
    s3_instruction(c, 0x00769930u, 5u, 0x20be8ull, 0x0ull);
    {   /* 00769930 CALL 0x769b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x769935u);
        CALL_FN(00769b40);
    }
    s3_verify_return(c, 0x00769935u);
    s3_instruction(c, 0x00769935u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769935 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076993au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769948; }  /* 0076993a JE 0x769948 */
    s3_instruction(c, 0x0076993cu, 6u, 0xbf6b0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b0cu);  /* 0076993c MOV ECX,dword ptr [0xbf6b0c] */
    s3_instruction(c, 0x00769942u, 1u, 0x56ull, 0x0ull);
    {   /* 00769942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769943u, 5u, 0xffffe140e8ull, 0x0ull);
    {   /* 00769943 CALL 0x767a88 */
        c->r[4] -= 4; wr32(c->r[4], 0x769948u);
        CALL_FN(00767a88);
    }
    s3_verify_return(c, 0x00769948u);
L_00769948: ;
    s3_instruction(c, 0x00769948u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769948 MOV EAX,ESI */
    s3_instruction(c, 0x0076994au, 1u, 0x5eull, 0x0ull);
    {   /* 0076994a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076994bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076994b RET 0x4 */
}
void fn_0076994e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076994eu, 1u, 0x56ull, 0x0ull);
    {   /* 0076994e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076994fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076994f MOV ESI,ECX */
    s3_instruction(c, 0x00769951u, 5u, 0x231e8ull, 0x0ull);
    {   /* 00769951 CALL 0x769b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x769956u);
        CALL_FN(00769b87);
    }
    s3_verify_return(c, 0x00769956u);
    s3_instruction(c, 0x00769956u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769956 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076995bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769969; }  /* 0076995b JE 0x769969 */
    s3_instruction(c, 0x0076995du, 6u, 0xbf6b080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b08u);  /* 0076995d MOV ECX,dword ptr [0xbf6b08] */
    s3_instruction(c, 0x00769963u, 1u, 0x56ull, 0x0ull);
    {   /* 00769963 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769964u, 5u, 0xffffe146e8ull, 0x0ull);
    {   /* 00769964 CALL 0x767aaf */
        c->r[4] -= 4; wr32(c->r[4], 0x769969u);
        CALL_FN(00767aaf);
    }
    s3_verify_return(c, 0x00769969u);
L_00769969: ;
    s3_instruction(c, 0x00769969u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769969 MOV EAX,ESI */
    s3_instruction(c, 0x0076996bu, 1u, 0x5eull, 0x0ull);
    {   /* 0076996b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076996cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076996c RET 0x4 */
}
void fn_0076996f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076996fu, 1u, 0x56ull, 0x0ull);
    {   /* 0076996f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769970u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769970 MOV ESI,ECX */
    s3_instruction(c, 0x00769972u, 5u, 0x257e8ull, 0x0ull);
    {   /* 00769972 CALL 0x769bce */
        c->r[4] -= 4; wr32(c->r[4], 0x769977u);
        CALL_FN(00769bce);
    }
    s3_verify_return(c, 0x00769977u);
    s3_instruction(c, 0x00769977u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769977 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076997cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076998a; }  /* 0076997c JE 0x76998a */
    s3_instruction(c, 0x0076997eu, 6u, 0xbf6b040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b04u);  /* 0076997e MOV ECX,dword ptr [0xbf6b04] */
    s3_instruction(c, 0x00769984u, 1u, 0x56ull, 0x0ull);
    {   /* 00769984 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769985u, 5u, 0xffffe14ce8ull, 0x0ull);
    {   /* 00769985 CALL 0x767ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76998au);
        CALL_FN(00767ad6);
    }
    s3_verify_return(c, 0x0076998au);
L_0076998a: ;
    s3_instruction(c, 0x0076998au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076998a MOV EAX,ESI */
    s3_instruction(c, 0x0076998cu, 1u, 0x5eull, 0x0ull);
    {   /* 0076998c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076998du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076998d RET 0x4 */
}
void fn_00769990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769990u, 1u, 0x56ull, 0x0ull);
    {   /* 00769990 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769991u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769991 MOV ESI,ECX */
    s3_instruction(c, 0x00769993u, 5u, 0x27de8ull, 0x0ull);
    {   /* 00769993 CALL 0x769c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x769998u);
        CALL_FN(00769c15);
    }
    s3_verify_return(c, 0x00769998u);
    s3_instruction(c, 0x00769998u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769998 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076999du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007699ab; }  /* 0076999d JE 0x7699ab */
    s3_instruction(c, 0x0076999fu, 6u, 0xbf6b000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b00u);  /* 0076999f MOV ECX,dword ptr [0xbf6b00] */
    s3_instruction(c, 0x007699a5u, 1u, 0x56ull, 0x0ull);
    {   /* 007699a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699a6u, 5u, 0xffffe152e8ull, 0x0ull);
    {   /* 007699a6 CALL 0x767afd */
        c->r[4] -= 4; wr32(c->r[4], 0x7699abu);
        CALL_FN(00767afd);
    }
    s3_verify_return(c, 0x007699abu);
L_007699ab: ;
    s3_instruction(c, 0x007699abu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007699ab MOV EAX,ESI */
    s3_instruction(c, 0x007699adu, 1u, 0x5eull, 0x0ull);
    {   /* 007699ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007699aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007699ae RET 0x4 */
}
void fn_007699b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007699b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007699b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007699b2 MOV ESI,ECX */
    s3_instruction(c, 0x007699b4u, 5u, 0x2a3e8ull, 0x0ull);
    {   /* 007699b4 CALL 0x769c5c */
        c->r[4] -= 4; wr32(c->r[4], 0x7699b9u);
        CALL_FN(00769c5c);
    }
    s3_verify_return(c, 0x007699b9u);
    s3_instruction(c, 0x007699b9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007699b9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007699beu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007699cc; }  /* 007699be JE 0x7699cc */
    s3_instruction(c, 0x007699c0u, 6u, 0xbf6afc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6afcu);  /* 007699c0 MOV ECX,dword ptr [0xbf6afc] */
    s3_instruction(c, 0x007699c6u, 1u, 0x56ull, 0x0ull);
    {   /* 007699c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699c7u, 5u, 0xffffe158e8ull, 0x0ull);
    {   /* 007699c7 CALL 0x767b24 */
        c->r[4] -= 4; wr32(c->r[4], 0x7699ccu);
        CALL_FN(00767b24);
    }
    s3_verify_return(c, 0x007699ccu);
L_007699cc: ;
    s3_instruction(c, 0x007699ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007699cc MOV EAX,ESI */
    s3_instruction(c, 0x007699ceu, 1u, 0x5eull, 0x0ull);
    {   /* 007699ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007699cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007699cf RET 0x4 */
}
void fn_007699d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007699d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007699d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007699d3 MOV ESI,ECX */
    s3_instruction(c, 0x007699d5u, 5u, 0x2c9e8ull, 0x0ull);
    {   /* 007699d5 CALL 0x769ca3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7699dau);
        CALL_FN(00769ca3);
    }
    s3_verify_return(c, 0x007699dau);
    s3_instruction(c, 0x007699dau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007699da TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007699dfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007699ec; }  /* 007699df JE 0x7699ec */
    s3_instruction(c, 0x007699e1u, 1u, 0x56ull, 0x0ull);
    {   /* 007699e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007699e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007699e7u, 5u, 0xffc99801e8ull, 0x0ull);
    {   /* 007699e7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7699ecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007699ecu);
L_007699ec: ;
    s3_instruction(c, 0x007699ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007699ec MOV EAX,ESI */
    s3_instruction(c, 0x007699eeu, 1u, 0x5eull, 0x0ull);
    {   /* 007699ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007699efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007699ef RET 0x4 */
}
void fn_007699f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007699f2u, 1u, 0x56ull, 0x0ull);
    {   /* 007699f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007699f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007699f3 MOV ESI,ECX */
    s3_instruction(c, 0x007699f5u, 5u, 0x2b0e8ull, 0x0ull);
    {   /* 007699f5 CALL 0x769caa */
        c->r[4] -= 4; wr32(c->r[4], 0x7699fau);
        CALL_FN(00769caa);
    }
    s3_verify_return(c, 0x007699fau);
    s3_instruction(c, 0x007699fau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007699fa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007699ffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769a0c; }  /* 007699ff JE 0x769a0c */
    s3_instruction(c, 0x00769a01u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769a02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769a07u, 5u, 0xffc997e1e8ull, 0x0ull);
    {   /* 00769a07 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769a0cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769a0cu);
L_00769a0c: ;
    s3_instruction(c, 0x00769a0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769a0c MOV EAX,ESI */
    s3_instruction(c, 0x00769a0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00769a0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769a0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769a0f RET 0x4 */
}
void fn_00769a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769a12u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769a13 MOV ESI,ECX */
    s3_instruction(c, 0x00769a15u, 5u, 0x297e8ull, 0x0ull);
    {   /* 00769a15 CALL 0x769cb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x769a1au);
        CALL_FN(00769cb1);
    }
    s3_verify_return(c, 0x00769a1au);
    s3_instruction(c, 0x00769a1au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769a1a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769a1fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769a2c; }  /* 00769a1f JE 0x769a2c */
    s3_instruction(c, 0x00769a21u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769a22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769a27u, 5u, 0xffc997c1e8ull, 0x0ull);
    {   /* 00769a27 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769a2cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769a2cu);
L_00769a2c: ;
    s3_instruction(c, 0x00769a2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769a2c MOV EAX,ESI */
    s3_instruction(c, 0x00769a2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00769a2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769a2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769a2f RET 0x4 */
}
void fn_00769a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769a32u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769a33 MOV ESI,ECX */
    s3_instruction(c, 0x00769a35u, 5u, 0x27ee8ull, 0x0ull);
    {   /* 00769a35 CALL 0x769cb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x769a3au);
        CALL_FN(00769cb8);
    }
    s3_verify_return(c, 0x00769a3au);
    s3_instruction(c, 0x00769a3au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769a3a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769a3fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769a4c; }  /* 00769a3f JE 0x769a4c */
    s3_instruction(c, 0x00769a41u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769a42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769a47u, 5u, 0xffc997a1e8ull, 0x0ull);
    {   /* 00769a47 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769a4cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769a4cu);
L_00769a4c: ;
    s3_instruction(c, 0x00769a4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769a4c MOV EAX,ESI */
    s3_instruction(c, 0x00769a4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00769a4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769a4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769a4f RET 0x4 */
}
void fn_00769a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769a52u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769a53 MOV ESI,ECX */
    s3_instruction(c, 0x00769a55u, 5u, 0x265e8ull, 0x0ull);
    {   /* 00769a55 CALL 0x769cbf */
        c->r[4] -= 4; wr32(c->r[4], 0x769a5au);
        CALL_FN(00769cbf);
    }
    s3_verify_return(c, 0x00769a5au);
    s3_instruction(c, 0x00769a5au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769a5a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769a5fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769a6c; }  /* 00769a5f JE 0x769a6c */
    s3_instruction(c, 0x00769a61u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a62u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769a62 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769a67u, 5u, 0xffc99781e8ull, 0x0ull);
    {   /* 00769a67 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769a6cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769a6cu);
L_00769a6c: ;
    s3_instruction(c, 0x00769a6cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769a6c MOV EAX,ESI */
    s3_instruction(c, 0x00769a6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00769a6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769a6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769a6f RET 0x4 */
}
void fn_00769a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769a72u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769a73 MOV ESI,ECX */
    s3_instruction(c, 0x00769a75u, 5u, 0x24ce8ull, 0x0ull);
    {   /* 00769a75 CALL 0x769cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x769a7au);
        CALL_FN(00769cc6);
    }
    s3_verify_return(c, 0x00769a7au);
    s3_instruction(c, 0x00769a7au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769a7a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769a7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769a8c; }  /* 00769a7f JE 0x769a8c */
    s3_instruction(c, 0x00769a81u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769a82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769a87u, 5u, 0xffc99761e8ull, 0x0ull);
    {   /* 00769a87 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769a8cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769a8cu);
L_00769a8c: ;
    s3_instruction(c, 0x00769a8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769a8c MOV EAX,ESI */
    s3_instruction(c, 0x00769a8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00769a8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769a8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769a8f RET 0x4 */
}
void fn_00769a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769a92u, 1u, 0x56ull, 0x0ull);
    {   /* 00769a92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769a93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769a93 MOV ESI,ECX */
    s3_instruction(c, 0x00769a95u, 5u, 0x233e8ull, 0x0ull);
    {   /* 00769a95 CALL 0x769ccd */
        c->r[4] -= 4; wr32(c->r[4], 0x769a9au);
        CALL_FN(00769ccd);
    }
    s3_verify_return(c, 0x00769a9au);
    s3_instruction(c, 0x00769a9au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00769a9a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769a9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769aac; }  /* 00769a9f JE 0x769aac */
    s3_instruction(c, 0x00769aa1u, 1u, 0x56ull, 0x0ull);
    {   /* 00769aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769aa2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769aa2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769aa7u, 5u, 0xffc99741e8ull, 0x0ull);
    {   /* 00769aa7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769aacu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769aacu);
L_00769aac: ;
    s3_instruction(c, 0x00769aacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00769aac MOV EAX,ESI */
    s3_instruction(c, 0x00769aaeu, 1u, 0x5eull, 0x0ull);
    {   /* 00769aae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769aafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00769aaf RET 0x4 */
}
void fn_00769ab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769ab2u, 5u, 0xab52b4b8ull, 0x0ull);
    c->r[0] = 0xab52b4u;  /* 00769ab2 MOV EAX,0xab52b4 */
    s3_instruction(c, 0x00769ab7u, 5u, 0x2f70dce8ull, 0x0ull);
    {   /* 00769ab7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769abcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769abcu);
    s3_instruction(c, 0x00769abcu, 1u, 0x51ull, 0x0ull);
    {   /* 00769abc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769abdu, 1u, 0x56ull, 0x0ull);
    {   /* 00769abd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769abeu, 1u, 0x57ull, 0x0ull);
    {   /* 00769abe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769abfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769abf MOV EDI,ECX */
    s3_instruction(c, 0x00769ac1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769ac1 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769ac4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769ac4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769ac8u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769ac8 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769accu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769acc LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769acfu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769ade; }  /* 00769acf JE 0x769ade */
    s3_instruction(c, 0x00769ad1u, 2u, 0x6aull, 0x0ull);
    {   /* 00769ad1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769ad3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769ad3 MOV ECX,ESI */
    s3_instruction(c, 0x00769ad5u, 5u, 0xffffd262e8ull, 0x0ull);
    {   /* 00769ad5 CALL 0x766d3c */
        c->r[4] -= 4; wr32(c->r[4], 0x769adau);
        recomp_call(c, 0x766d3cu);
    }
    s3_verify_return(c, 0x00769adau);
    s3_instruction(c, 0x00769adau, 4u, 0x46683ull, 0x0ull);
    {   /* 00769ada AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769ade: ;
    s3_instruction(c, 0x00769adeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769ade MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769ae1u, 6u, 0xafe38c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe38cu));  /* 00769ae1 MOV dword ptr [EDI],0xafe38c */
    s3_instruction(c, 0x00769ae7u, 1u, 0x5full, 0x0ull);
    {   /* 00769ae7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769ae8u, 1u, 0x5eull, 0x0ull);
    {   /* 00769ae8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769ae9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769ae9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769af0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769af0 LEAVE */
    s3_instruction(c, 0x00769af1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769af1 RET */
}
void fn_00769af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769af9u, 5u, 0xab52c8b8ull, 0x0ull);
    c->r[0] = 0xab52c8u;  /* 00769af9 MOV EAX,0xab52c8 */
    s3_instruction(c, 0x00769afeu, 5u, 0x2f7095e8ull, 0x0ull);
    {   /* 00769afe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769b03u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769b03u);
    s3_instruction(c, 0x00769b03u, 1u, 0x51ull, 0x0ull);
    {   /* 00769b03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00769b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b05u, 1u, 0x57ull, 0x0ull);
    {   /* 00769b05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b06u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769b06 MOV EDI,ECX */
    s3_instruction(c, 0x00769b08u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769b08 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769b0bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769b0b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769b0fu, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769b0f CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769b13u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769b13 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769b16u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769b25; }  /* 00769b16 JE 0x769b25 */
    s3_instruction(c, 0x00769b18u, 2u, 0x6aull, 0x0ull);
    {   /* 00769b18 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769b1a MOV ECX,ESI */
    s3_instruction(c, 0x00769b1cu, 5u, 0xffffd24ae8ull, 0x0ull);
    {   /* 00769b1c CALL 0x766d6b */
        c->r[4] -= 4; wr32(c->r[4], 0x769b21u);
        recomp_call(c, 0x766d6bu);
    }
    s3_verify_return(c, 0x00769b21u);
    s3_instruction(c, 0x00769b21u, 4u, 0x46683ull, 0x0ull);
    {   /* 00769b21 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769b25: ;
    s3_instruction(c, 0x00769b25u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769b25 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769b28u, 6u, 0xafe39407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe394u));  /* 00769b28 MOV dword ptr [EDI],0xafe394 */
    s3_instruction(c, 0x00769b2eu, 1u, 0x5full, 0x0ull);
    {   /* 00769b2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769b2fu, 1u, 0x5eull, 0x0ull);
    {   /* 00769b2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769b30u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769b30 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769b37u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769b37 LEAVE */
    s3_instruction(c, 0x00769b38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769b38 RET */
}
void fn_00769b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769b40u, 5u, 0xab52dcb8ull, 0x0ull);
    c->r[0] = 0xab52dcu;  /* 00769b40 MOV EAX,0xab52dc */
    s3_instruction(c, 0x00769b45u, 5u, 0x2f704ee8ull, 0x0ull);
    {   /* 00769b45 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769b4au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769b4au);
    s3_instruction(c, 0x00769b4au, 1u, 0x51ull, 0x0ull);
    {   /* 00769b4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b4bu, 1u, 0x56ull, 0x0ull);
    {   /* 00769b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b4cu, 1u, 0x57ull, 0x0ull);
    {   /* 00769b4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b4du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769b4d MOV EDI,ECX */
    s3_instruction(c, 0x00769b4fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769b4f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769b52u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769b52 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769b56u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769b56 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769b5au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769b5a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769b5du, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769b6c; }  /* 00769b5d JE 0x769b6c */
    s3_instruction(c, 0x00769b5fu, 2u, 0x6aull, 0x0ull);
    {   /* 00769b5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769b61 MOV ECX,ESI */
    s3_instruction(c, 0x00769b63u, 5u, 0xffffd232e8ull, 0x0ull);
    {   /* 00769b63 CALL 0x766d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x769b68u);
        recomp_call(c, 0x766d9au);
    }
    s3_verify_return(c, 0x00769b68u);
    s3_instruction(c, 0x00769b68u, 4u, 0x46683ull, 0x0ull);
    {   /* 00769b68 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769b6c: ;
    s3_instruction(c, 0x00769b6cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769b6c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769b6fu, 6u, 0xafe39c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe39cu));  /* 00769b6f MOV dword ptr [EDI],0xafe39c */
    s3_instruction(c, 0x00769b75u, 1u, 0x5full, 0x0ull);
    {   /* 00769b75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769b76u, 1u, 0x5eull, 0x0ull);
    {   /* 00769b76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769b77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769b77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769b7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769b7e LEAVE */
    s3_instruction(c, 0x00769b7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769b7f RET */
}
void fn_00769b87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769b87u, 5u, 0xab52f0b8ull, 0x0ull);
    c->r[0] = 0xab52f0u;  /* 00769b87 MOV EAX,0xab52f0 */
    s3_instruction(c, 0x00769b8cu, 5u, 0x2f7007e8ull, 0x0ull);
    {   /* 00769b8c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769b91u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769b91u);
    s3_instruction(c, 0x00769b91u, 1u, 0x51ull, 0x0ull);
    {   /* 00769b91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b92u, 1u, 0x56ull, 0x0ull);
    {   /* 00769b92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b93u, 1u, 0x57ull, 0x0ull);
    {   /* 00769b93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769b94u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769b94 MOV EDI,ECX */
    s3_instruction(c, 0x00769b96u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769b96 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769b99u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769b99 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769b9du, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769b9d CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769ba1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769ba1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769ba4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769bb3; }  /* 00769ba4 JE 0x769bb3 */
    s3_instruction(c, 0x00769ba6u, 2u, 0x6aull, 0x0ull);
    {   /* 00769ba6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769ba8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769ba8 MOV ECX,ESI */
    s3_instruction(c, 0x00769baau, 5u, 0xffffd21ae8ull, 0x0ull);
    {   /* 00769baa CALL 0x766dc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x769bafu);
        recomp_call(c, 0x766dc9u);
    }
    s3_verify_return(c, 0x00769bafu);
    s3_instruction(c, 0x00769bafu, 4u, 0x46683ull, 0x0ull);
    {   /* 00769baf AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769bb3: ;
    s3_instruction(c, 0x00769bb3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769bb3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769bb6u, 6u, 0xafe3a407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe3a4u));  /* 00769bb6 MOV dword ptr [EDI],0xafe3a4 */
    s3_instruction(c, 0x00769bbcu, 1u, 0x5full, 0x0ull);
    {   /* 00769bbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769bbdu, 1u, 0x5eull, 0x0ull);
    {   /* 00769bbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769bbeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769bbe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769bc5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769bc5 LEAVE */
    s3_instruction(c, 0x00769bc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769bc6 RET */
}
void fn_00769bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769bceu, 5u, 0xab5304b8ull, 0x0ull);
    c->r[0] = 0xab5304u;  /* 00769bce MOV EAX,0xab5304 */
    s3_instruction(c, 0x00769bd3u, 5u, 0x2f6fc0e8ull, 0x0ull);
    {   /* 00769bd3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769bd8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769bd8u);
    s3_instruction(c, 0x00769bd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00769bd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769bd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00769bd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769bdau, 1u, 0x57ull, 0x0ull);
    {   /* 00769bda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769bdbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769bdb MOV EDI,ECX */
    s3_instruction(c, 0x00769bddu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769bdd MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769be0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769be0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769be4u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769be4 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769be8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769be8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769bebu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769bfa; }  /* 00769beb JE 0x769bfa */
    s3_instruction(c, 0x00769bedu, 2u, 0x6aull, 0x0ull);
    {   /* 00769bed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769befu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769bef MOV ECX,ESI */
    s3_instruction(c, 0x00769bf1u, 5u, 0xffffd202e8ull, 0x0ull);
    {   /* 00769bf1 CALL 0x766df8 */
        c->r[4] -= 4; wr32(c->r[4], 0x769bf6u);
        recomp_call(c, 0x766df8u);
    }
    s3_verify_return(c, 0x00769bf6u);
    s3_instruction(c, 0x00769bf6u, 4u, 0x46683ull, 0x0ull);
    {   /* 00769bf6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769bfa: ;
    s3_instruction(c, 0x00769bfau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769bfa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769bfdu, 6u, 0xafe3ac07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe3acu));  /* 00769bfd MOV dword ptr [EDI],0xafe3ac */
    s3_instruction(c, 0x00769c03u, 1u, 0x5full, 0x0ull);
    {   /* 00769c03 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769c04u, 1u, 0x5eull, 0x0ull);
    {   /* 00769c04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769c05u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769c05 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769c0cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769c0c LEAVE */
    s3_instruction(c, 0x00769c0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769c0d RET */
}
void fn_00769c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769c15u, 5u, 0xab5318b8ull, 0x0ull);
    c->r[0] = 0xab5318u;  /* 00769c15 MOV EAX,0xab5318 */
    s3_instruction(c, 0x00769c1au, 5u, 0x2f6f79e8ull, 0x0ull);
    {   /* 00769c1a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769c1fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769c1fu);
    s3_instruction(c, 0x00769c1fu, 1u, 0x51ull, 0x0ull);
    {   /* 00769c1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c20u, 1u, 0x56ull, 0x0ull);
    {   /* 00769c20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c21u, 1u, 0x57ull, 0x0ull);
    {   /* 00769c21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c22u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769c22 MOV EDI,ECX */
    s3_instruction(c, 0x00769c24u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769c24 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769c27u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769c27 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769c2bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769c2b CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769c2fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769c2f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769c32u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769c41; }  /* 00769c32 JE 0x769c41 */
    s3_instruction(c, 0x00769c34u, 2u, 0x6aull, 0x0ull);
    {   /* 00769c34 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769c36 MOV ECX,ESI */
    s3_instruction(c, 0x00769c38u, 5u, 0xffffd1eae8ull, 0x0ull);
    {   /* 00769c38 CALL 0x766e27 */
        c->r[4] -= 4; wr32(c->r[4], 0x769c3du);
        CALL_FN(00766e27);
    }
    s3_verify_return(c, 0x00769c3du);
    s3_instruction(c, 0x00769c3du, 4u, 0x46683ull, 0x0ull);
    {   /* 00769c3d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769c41: ;
    s3_instruction(c, 0x00769c41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769c41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769c44u, 6u, 0xafe3b407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe3b4u));  /* 00769c44 MOV dword ptr [EDI],0xafe3b4 */
    s3_instruction(c, 0x00769c4au, 1u, 0x5full, 0x0ull);
    {   /* 00769c4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769c4bu, 1u, 0x5eull, 0x0ull);
    {   /* 00769c4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769c4cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769c4c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769c53u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769c53 LEAVE */
    s3_instruction(c, 0x00769c54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769c54 RET */
}
void fn_00769c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769c5cu, 5u, 0xab532cb8ull, 0x0ull);
    c->r[0] = 0xab532cu;  /* 00769c5c MOV EAX,0xab532c */
    s3_instruction(c, 0x00769c61u, 5u, 0x2f6f32e8ull, 0x0ull);
    {   /* 00769c61 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x769c66u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00769c66u);
    s3_instruction(c, 0x00769c66u, 1u, 0x51ull, 0x0ull);
    {   /* 00769c66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c67u, 1u, 0x56ull, 0x0ull);
    {   /* 00769c67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c68u, 1u, 0x57ull, 0x0ull);
    {   /* 00769c68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c69u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00769c69 MOV EDI,ECX */
    s3_instruction(c, 0x00769c6bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00769c6b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00769c6eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00769c6e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769c72u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00769c72 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00769c76u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00769c76 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00769c79u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769c88; }  /* 00769c79 JE 0x769c88 */
    s3_instruction(c, 0x00769c7bu, 2u, 0x6aull, 0x0ull);
    {   /* 00769c7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769c7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00769c7d MOV ECX,ESI */
    s3_instruction(c, 0x00769c7fu, 5u, 0xffffd1d2e8ull, 0x0ull);
    {   /* 00769c7f CALL 0x766e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x769c84u);
        recomp_call(c, 0x766e56u);
    }
    s3_verify_return(c, 0x00769c84u);
    s3_instruction(c, 0x00769c84u, 4u, 0x46683ull, 0x0ull);
    {   /* 00769c84 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00769c88: ;
    s3_instruction(c, 0x00769c88u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00769c88 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00769c8bu, 6u, 0xafe3bc07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafe3bcu));  /* 00769c8b MOV dword ptr [EDI],0xafe3bc */
    s3_instruction(c, 0x00769c91u, 1u, 0x5full, 0x0ull);
    {   /* 00769c91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769c92u, 1u, 0x5eull, 0x0ull);
    {   /* 00769c92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769c93u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00769c93 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00769c9au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00769c9a LEAVE */
    s3_instruction(c, 0x00769c9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769c9b RET */
}
void fn_00769ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769ca3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769ca3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769ca9 RET */
}
void fn_00769caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769caau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769caa MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769cb0 RET */
}
void fn_00769cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769cb1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769cb1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769cb7 RET */
}
void fn_00769cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769cb8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769cb8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769cbe RET */
}
void fn_00769cbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769cbfu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769cbf MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769cc5 RET */
}
void fn_00769cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769cc6u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769cc6 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769ccc RET */
}
void fn_00769ccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769ccdu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00769ccd MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00769cd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769cd3 RET */
}
void fn_00769d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00769d82u, 1u, 0x56ull, 0x0ull);
    {   /* 00769d82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769d83u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00769d83 MOV ESI,ECX */
    s3_instruction(c, 0x00769d85u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00769d85 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00769d87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00769d87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769d89u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00769dba; }  /* 00769d89 JE 0x769dba */
    s3_instruction(c, 0x00769d8bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00769d8b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00769d8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00769d8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769d8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00769d8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769d90u, 3u, 0x881c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u);  /* 00769d90 LEA EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00769d93u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00769d93 MOV EDI,EAX */
L_00769d95: ;
    s3_instruction(c, 0x00769d95u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00769d95 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769d97u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00769da5; }  /* 00769d97 JAE 0x769da5 */
    s3_instruction(c, 0x00769d99u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00769d99 MOV ECX,EDI */
    s3_instruction(c, 0x00769d9bu, 5u, 0xffced4a5e8ull, 0x0ull);
    {   /* 00769d9b CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x769da0u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00769da0u);
    s3_instruction(c, 0x00769da0u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00769da0 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769da3u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00769d95;  /* 00769da3 JMP 0x769d95 */
L_00769da5: ;
    s3_instruction(c, 0x00769da5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00769da5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00769da7u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00769da7 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00769daau, 1u, 0x50ull, 0x0ull);
    {   /* 00769daa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00769dabu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00769dab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00769db0u, 5u, 0xffc99438e8ull, 0x0ull);
    {   /* 00769db0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x769db5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00769db5u);
    s3_instruction(c, 0x00769db5u, 3u, 0x2683ull, 0x0ull);
    {   /* 00769db5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00769db8u, 1u, 0x5full, 0x0ull);
    {   /* 00769db8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00769db9u, 1u, 0x5bull, 0x0ull);
    {   /* 00769db9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00769dba: ;
    s3_instruction(c, 0x00769dbau, 1u, 0x5eull, 0x0ull);
    {   /* 00769dba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00769dbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00769dbb RET */
}
void fn_0076b236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b236u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b236 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b237u, 1u, 0x57ull, 0x0ull);
    {   /* 0076b237 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b238u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0076b238 MOV EDI,ECX */
    s3_instruction(c, 0x0076b23au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0076b23a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0076b23du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b23d MOV ECX,ESI */
    s3_instruction(c, 0x0076b23fu, 5u, 0xffc97f22e8ull, 0x0ull);
    {   /* 0076b23f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b244u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0076b244u);
    s3_instruction(c, 0x0076b244u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0076b244 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0076b247u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0076b247 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0076b24bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0076b24b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0076b24du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0076b24d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0076b250u, 3u, 0x44effull, 0x0ull);
    {   /* 0076b250 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0076b253u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076b258; }  /* 0076b253 JNE 0x76b258 */
    s3_instruction(c, 0x0076b255u, 3u, 0x2683ull, 0x0ull);
    {   /* 0076b255 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076b258: ;
    s3_instruction(c, 0x0076b258u, 1u, 0x5full, 0x0ull);
    {   /* 0076b258 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076b259u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b259 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b25au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b25a RET 0x4 */
}
void fn_0076b2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b2adu, 1u, 0x56ull, 0x0ull);
    {   /* 0076b2ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b2aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b2ae MOV ESI,ECX */
    s3_instruction(c, 0x0076b2b0u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0076b2b0 CALL 0x76b2ce */
        c->r[4] -= 4; wr32(c->r[4], 0x76b2b5u);
        CALL_FN(0076b2ce);
    }
    s3_verify_return(c, 0x0076b2b5u);
    s3_instruction(c, 0x0076b2b5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076b2b5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b2bau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b2c8; }  /* 0076b2ba JE 0x76b2c8 */
    s3_instruction(c, 0x0076b2bcu, 6u, 0xbf6ac80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac8u);  /* 0076b2bc MOV ECX,dword ptr [0xbf6ac8] */
    s3_instruction(c, 0x0076b2c2u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b2c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b2c3u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 0076b2c3 CALL 0x76b236 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b2c8u);
        CALL_FN(0076b236);
    }
    s3_verify_return(c, 0x0076b2c8u);
L_0076b2c8: ;
    s3_instruction(c, 0x0076b2c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076b2c8 MOV EAX,ESI */
    s3_instruction(c, 0x0076b2cau, 1u, 0x5eull, 0x0ull);
    {   /* 0076b2ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b2cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b2cb RET 0x4 */
}
void fn_0076b2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b2ceu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0076b2ce MOV EAX,ECX */
    s3_instruction(c, 0x0076b2d0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076b2d0 NEG EAX */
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
    s3_instruction(c, 0x0076b2d2u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0076b2d2 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0076b2d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 0076b2d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x0076b2d7u, 2u, 0xc223ull, 0x0ull);
    {   /* 0076b2d7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b2d9u, 6u, 0xafe44800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafe448u));  /* 0076b2d9 MOV dword ptr [EAX],0xafe448 */
    s3_instruction(c, 0x0076b2dfu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0076b2df MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0076b2e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076b2e5 RET */
}
void fn_0076b4c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b4c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b4c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b4c8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b4c8 MOV ESI,ECX */
    s3_instruction(c, 0x0076b4cau, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0076b4ca CALL 0x76b4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x76b4cfu);
        CALL_FN(0076b4eb);
    }
    s3_verify_return(c, 0x0076b4cfu);
    s3_instruction(c, 0x0076b4cfu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076b4cf TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b4d4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b4e4; }  /* 0076b4d4 JE 0x76b4e4 */
    s3_instruction(c, 0x0076b4d6u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0076b4d6 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0076b4d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b4d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b4dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076b4da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076b4dfu, 5u, 0xffc97d09e8ull, 0x0ull);
    {   /* 0076b4df CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x76b4e4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0076b4e4u);
L_0076b4e4: ;
    s3_instruction(c, 0x0076b4e4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0076b4e4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0076b4e7u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b4e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b4e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076b4e8 RET 0x4 */
}
void fn_0076b4eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b4ebu, 5u, 0xab562bb8ull, 0x0ull);
    c->r[0] = 0xab562bu;  /* 0076b4eb MOV EAX,0xab562b */
    s3_instruction(c, 0x0076b4f0u, 5u, 0x2f56a3e8ull, 0x0ull);
    {   /* 0076b4f0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b4f5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076b4f5u);
    s3_instruction(c, 0x0076b4f5u, 1u, 0x51ull, 0x0ull);
    {   /* 0076b4f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b4f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b4f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b4f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b4f7 MOV ESI,ECX */
    s3_instruction(c, 0x0076b4f9u, 7u, 0xafe4a8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafe4a8u));  /* 0076b4f9 MOV dword ptr [ESI + -0x8],0xafe4a8 */
    s3_instruction(c, 0x0076b500u, 7u, 0xafe45cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafe45cu));  /* 0076b500 MOV dword ptr [ESI + -0x4],0xafe45c */
    s3_instruction(c, 0x0076b507u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076b507 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076b50au, 6u, 0xafe45806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe458u));  /* 0076b50a MOV dword ptr [ESI],0xafe458 */
    s3_instruction(c, 0x0076b510u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 0076b510 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0076b516u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076b516 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b518u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0076b518 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076b51fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b527; }  /* 0076b51f JE 0x76b527 */
    s3_instruction(c, 0x0076b521u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076b521 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076b523u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b524u, 3u, 0x851ffull, 0x0ull);
    {   /* 0076b524 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76b527u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076b527u);
L_0076b527: ;
    s3_instruction(c, 0x0076b527u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 0076b527 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0076b52du, 2u, 0xc085ull, 0x0ull);
    {   /* 0076b52d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b52fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076b52f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076b533u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076b53b; }  /* 0076b533 JE 0x76b53b */
    s3_instruction(c, 0x0076b535u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076b535 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076b537u, 1u, 0x50ull, 0x0ull);
    {   /* 0076b537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b538u, 3u, 0x851ffull, 0x0ull);
    {   /* 0076b538 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76b53bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076b53bu);
L_0076b53b: ;
    s3_instruction(c, 0x0076b53bu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 0076b53b LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0076b541u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076b541 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076b545u, 5u, 0xffcbd3dbe8ull, 0x0ull);
    {   /* 0076b545 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b54au);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b54au);
    s3_instruction(c, 0x0076b54au, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0076b54a LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0076b550u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076b550 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076b554u, 5u, 0xffcbd3cce8ull, 0x0ull);
    {   /* 0076b554 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b559u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b559u);
    s3_instruction(c, 0x0076b559u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0076b559 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0076b55fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076b55f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076b563u, 5u, 0xffcbd3bde8ull, 0x0ull);
    {   /* 0076b563 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b568u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b568u);
    s3_instruction(c, 0x0076b568u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0076b568 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0076b56eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076b56e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076b572u, 5u, 0xffcbd3aee8ull, 0x0ull);
    {   /* 0076b572 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b577u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b577u);
    s3_instruction(c, 0x0076b577u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0076b577 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0076b57du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076b57d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076b581u, 5u, 0xffcbd39fe8ull, 0x0ull);
    {   /* 0076b581 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b586u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b586u);
    s3_instruction(c, 0x0076b586u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0076b586 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0076b58cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076b58c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076b590u, 5u, 0xffcbd390e8ull, 0x0ull);
    {   /* 0076b590 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b595u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b595u);
    s3_instruction(c, 0x0076b595u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0076b595 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0076b59bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076b59b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076b59fu, 5u, 0xffcbd381e8ull, 0x0ull);
    {   /* 0076b59f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5a4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076b5a4u);
    s3_instruction(c, 0x0076b5a4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076b5a4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b5a8u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0076b5a8 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0076b5abu, 5u, 0x11d1e8ull, 0x0ull);
    {   /* 0076b5ab CALL 0x76c781 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5b0u);
        recomp_call(c, 0x76c781u);
    }
    s3_verify_return(c, 0x0076b5b0u);
    s3_instruction(c, 0x0076b5b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076b5b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b5b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b5b4 MOV ECX,ESI */
    s3_instruction(c, 0x0076b5b6u, 5u, 0xffd82490e8ull, 0x0ull);
    {   /* 0076b5b6 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x76b5bbu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0076b5bbu);
    s3_instruction(c, 0x0076b5bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076b5bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076b5beu, 1u, 0x5eull, 0x0ull);
    {   /* 0076b5be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b5bfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076b5bf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076b5c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076b5c6 LEAVE */
    s3_instruction(c, 0x0076b5c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076b5c7 RET */
}
void fn_0076b69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b69du, 5u, 0xab5664b8ull, 0x0ull);
    c->r[0] = 0xab5664u;  /* 0076b69d MOV EAX,0xab5664 */
    s3_instruction(c, 0x0076b6a2u, 5u, 0x2f54f1e8ull, 0x0ull);
    {   /* 0076b6a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76b6a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076b6a7u);
    s3_instruction(c, 0x0076b6a7u, 1u, 0x51ull, 0x0ull);
    {   /* 0076b6a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6a8u, 1u, 0x56ull, 0x0ull);
    {   /* 0076b6a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076b6a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076b6a9 MOV ESI,ECX */
    s3_instruction(c, 0x0076b6abu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076b6ab MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076b6aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0076b6ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b6b2u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0076b6b2 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076b6b5u, 5u, 0xffc96fa4e8ull, 0x0ull);
    {   /* 0076b6b5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b6bau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b6bau);
    s3_instruction(c, 0x0076b6bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076b6ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076b6beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076b6be MOV ECX,ESI */
    s3_instruction(c, 0x0076b6c0u, 5u, 0xffc96f99e8ull, 0x0ull);
    {   /* 0076b6c0 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76b6c5u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076b6c5u);
    s3_instruction(c, 0x0076b6c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076b6c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076b6c8u, 1u, 0x5eull, 0x0ull);
    {   /* 0076b6c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076b6c9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076b6c9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076b6d0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076b6d0 LEAVE */
    s3_instruction(c, 0x0076b6d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076b6d1 RET */
}
void fn_0076f613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f613u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f613 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f614u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076f614 MOV ESI,ECX */
    s3_instruction(c, 0x0076f616u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0076f616 CALL 0x76f637 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f61bu);
        CALL_FN(0076f637);
    }
    s3_verify_return(c, 0x0076f61bu);
    s3_instruction(c, 0x0076f61bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0076f61b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f620u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f630; }  /* 0076f620 JE 0x76f630 */
    s3_instruction(c, 0x0076f622u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0076f622 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0076f625u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f626u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076f626 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076f62bu, 5u, 0xffc93bbde8ull, 0x0ull);
    {   /* 0076f62b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x76f630u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0076f630u);
L_0076f630: ;
    s3_instruction(c, 0x0076f630u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0076f630 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0076f633u, 1u, 0x5eull, 0x0ull);
    {   /* 0076f633 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f634u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076f634 RET 0x4 */
}
void fn_0076f637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f637u, 5u, 0xab5b45b8ull, 0x0ull);
    c->r[0] = 0xab5b45u;  /* 0076f637 MOV EAX,0xab5b45 */
    s3_instruction(c, 0x0076f63cu, 5u, 0x2f1557e8ull, 0x0ull);
    {   /* 0076f63c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f641u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f641u);
    s3_instruction(c, 0x0076f641u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f641 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f642u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f642 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f643u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f644u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076f644 MOV ESI,ECX */
    s3_instruction(c, 0x0076f646u, 7u, 0xafe55cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafe55cu));  /* 0076f646 MOV dword ptr [ESI + -0x8],0xafe55c */
    s3_instruction(c, 0x0076f64du, 7u, 0xafe510fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafe510u));  /* 0076f64d MOV dword ptr [ESI + -0x4],0xafe510 */
    s3_instruction(c, 0x0076f654u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f654 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f655u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0076f655 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0076f658u, 6u, 0xafe50c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe50cu));  /* 0076f658 MOV dword ptr [ESI],0xafe50c */
    s3_instruction(c, 0x0076f65eu, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f65e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f660u, 1u, 0x5bull, 0x0ull);
    {   /* 0076f660 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f661u, 6u, 0x7288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x728u);  /* 0076f661 LEA ECX,dword ptr [ESI + 0x728] */
    s3_instruction(c, 0x0076f667u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076f667 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076f66au, 5u, 0x10d9e8ull, 0x0ull);
    {   /* 0076f66a CALL 0x770748 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f66fu);
        CALL_FN(00770748);
    }
    s3_verify_return(c, 0x0076f66fu);
    s3_instruction(c, 0x0076f66fu, 6u, 0x7208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x720u);  /* 0076f66f LEA ECX,dword ptr [ESI + 0x720] */
    s3_instruction(c, 0x0076f675u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076f675 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076f679u, 5u, 0xffcb92a7e8ull, 0x0ull);
    {   /* 0076f679 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f67eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076f67eu);
    s3_instruction(c, 0x0076f67eu, 6u, 0x7188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x718u);  /* 0076f67e LEA ECX,dword ptr [ESI + 0x718] */
    s3_instruction(c, 0x0076f684u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076f684 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076f688u, 5u, 0xffcb9298e8ull, 0x0ull);
    {   /* 0076f688 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f68du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076f68du);
    s3_instruction(c, 0x0076f68du, 6u, 0x7108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x710u);  /* 0076f68d LEA ECX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x0076f693u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076f693 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076f697u, 5u, 0xffcb9289e8ull, 0x0ull);
    {   /* 0076f697 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f69cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076f69cu);
    s3_instruction(c, 0x0076f69cu, 6u, 0x7088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x708u);  /* 0076f69c LEA ECX,dword ptr [ESI + 0x708] */
    s3_instruction(c, 0x0076f6a2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076f6a2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076f6a6u, 5u, 0xffcb927ae8ull, 0x0ull);
    {   /* 0076f6a6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f6abu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0076f6abu);
    s3_instruction(c, 0x0076f6abu, 5u, 0x4284fabfull, 0x0ull);
    c->r[7] = 0x4284fau;  /* 0076f6ab MOV EDI,0x4284fa */
    s3_instruction(c, 0x0076f6b0u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f6b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f6b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6b2u, 2u, 0x86aull, 0x0ull);
    {   /* 0076f6b2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6b4u, 6u, 0x6b8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6b8u);  /* 0076f6b4 LEA EAX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x0076f6bau, 1u, 0x50ull, 0x0ull);
    {   /* 0076f6ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6bbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076f6bb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076f6bfu, 5u, 0x2f19d4e8ull, 0x0ull);
    {   /* 0076f6bf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f6c4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0076f6c4u);
    s3_instruction(c, 0x0076f6c4u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f6c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6c5u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f6c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6c6u, 2u, 0x86aull, 0x0ull);
    {   /* 0076f6c6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6c8u, 6u, 0x668868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x668u);  /* 0076f6c8 LEA EAX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x0076f6ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f6ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6cfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076f6cf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076f6d3u, 5u, 0x2f19c0e8ull, 0x0ull);
    {   /* 0076f6d3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f6d8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0076f6d8u);
    s3_instruction(c, 0x0076f6d8u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f6d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6d9u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f6d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6dau, 2u, 0x86aull, 0x0ull);
    {   /* 0076f6da PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6dcu, 6u, 0x618868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x618u);  /* 0076f6dc LEA EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0076f6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f6e3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076f6e3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076f6e7u, 5u, 0x2f19ace8ull, 0x0ull);
    {   /* 0076f6e7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f6ecu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0076f6ecu);
    s3_instruction(c, 0x0076f6ecu, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 0076f6ec LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0076f6f2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076f6f2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076f6f6u, 5u, 0xffcb9240e8ull, 0x0ull);
    {   /* 0076f6f6 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x76f6fbu);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x0076f6fbu);
    s3_instruction(c, 0x0076f6fbu, 5u, 0x42a54668ull, 0x0ull);
    {   /* 0076f6fb PUSH 0x42a546 */
        uint32_t v_ = 0x42a546u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f700u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f700 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f701u, 2u, 0xc6aull, 0x0ull);
    {   /* 0076f701 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f703u, 6u, 0x594868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x594u);  /* 0076f703 LEA EAX,dword ptr [ESI + 0x594] */
    s3_instruction(c, 0x0076f709u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f70au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076f70a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f70eu, 5u, 0x2f1985e8ull, 0x0ull);
    {   /* 0076f70e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f713u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0076f713u);
    s3_instruction(c, 0x0076f713u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076f713 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f717u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 0076f717 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076f71au, 5u, 0x177484e8ull, 0x0ull);
    {   /* 0076f71a CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f71fu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0076f71fu);
    s3_instruction(c, 0x0076f71fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076f71f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f723u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076f723 MOV ECX,ESI */
    s3_instruction(c, 0x0076f725u, 5u, 0xffd7e321e8ull, 0x0ull);
    {   /* 0076f725 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x76f72au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0076f72au);
    s3_instruction(c, 0x0076f72au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076f72a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076f72du, 1u, 0x5full, 0x0ull);
    {   /* 0076f72d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076f72eu, 1u, 0x5eull, 0x0ull);
    {   /* 0076f72e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076f72fu, 1u, 0x5bull, 0x0ull);
    {   /* 0076f72f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076f730u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076f730 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076f737u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076f737 LEAVE */
    s3_instruction(c, 0x0076f738u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076f738 RET */
}
void fn_0076f739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f739u, 5u, 0xab5c56b8ull, 0x0ull);
    c->r[0] = 0xab5c56u;  /* 0076f739 MOV EAX,0xab5c56 */
    s3_instruction(c, 0x0076f73eu, 5u, 0x2f1455e8ull, 0x0ull);
    {   /* 0076f73e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f743u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076f743u);
    s3_instruction(c, 0x0076f743u, 6u, 0xf0ec81ull, 0x0ull);
    {   /* 0076f743 SUB ESP,0xf0 */
        uint32_t a_ = c->r[4], b_ = 0xf0u;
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
    s3_instruction(c, 0x0076f749u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f749 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f74au, 1u, 0x56ull, 0x0ull);
    {   /* 0076f74a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f74bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076f74b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f74du, 1u, 0x57ull, 0x0ull);
    {   /* 0076f74d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f74eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076f74e MOV ESI,ECX */
    s3_instruction(c, 0x0076f750u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0076f750 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0076f753u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f753 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f755u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076f755 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f757u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0076f757 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076f75au, 1u, 0x53ull, 0x0ull);
    {   /* 0076f75a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f75bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f75b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f75cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076f75c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076f75fu, 5u, 0xffefb75be8ull, 0x0ull);
    {   /* 0076f75f CALL 0x66aebf */
        c->r[4] -= 4; wr32(c->r[4], 0x76f764u);
        recomp_call(c, 0x66aebfu);
    }
    s3_verify_return(c, 0x0076f764u);
    s3_instruction(c, 0x0076f764u, 6u, 0x59c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x59cu);  /* 0076f764 LEA EAX,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x0076f76au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0076f76a ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f76du, 2u, 0xff33ull, 0x0ull);
    {   /* 0076f76d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f76fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0076f76f MOV dword ptr [EBP + -0x14],EAX */
L_0076f772: ;
    s3_instruction(c, 0x0076f772u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0076f772 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076f775u, 3u, 0x734ffull, 0x0ull);
    {   /* 0076f775 PUSH dword ptr [EDI + EAX*0x1] */
        uint32_t v_ = rd32((c->r[7] + c->r[0]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f778u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0076f778 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076f77bu, 5u, 0xffcb9072e8ull, 0x0ull);
    {   /* 0076f77b CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f780u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x0076f780u);
    s3_instruction(c, 0x0076f780u, 4u, 0xcec4583ull, 0x0ull);
    {   /* 0076f780 ADD dword ptr [EBP + -0x14],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x0076f784u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0076f784 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f787u, 3u, 0x28ff83ull, 0x0ull);
    {   /* 0076f787 CMP EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f78au, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0076f772; }  /* 0076f78a JL 0x76f772 */
    s3_instruction(c, 0x0076f78cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0076f78c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0076f792u, 5u, 0xffd595c8e8ull, 0x0ull);
    {   /* 0076f792 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x76f797u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x0076f797u);
    s3_instruction(c, 0x0076f797u, 7u, 0xffffffff688d83ull, 0x0ull);
    {   /* 0076f797 OR dword ptr [EBP + -0x98],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff68u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f79eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076f79e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076f7a1u, 5u, 0x159768ull, 0x0ull);
    {   /* 0076f7a1 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f7a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f7a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f7a7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076f7a7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f7abu, 10u, 0xffffff6085c7ull, 0xff00ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(0xff000000u));  /* 0076f7ab MOV dword ptr [EBP + -0xa0],0xff000000 */
    s3_instruction(c, 0x0076f7b5u, 5u, 0x2f04be8ull, 0x0ull);
    {   /* 0076f7b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f7bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076f7bau);
    s3_instruction(c, 0x0076f7bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f7ba MOV ECX,EAX */
    s3_instruction(c, 0x0076f7bcu, 5u, 0xffc96ad1e8ull, 0x0ull);
    {   /* 0076f7bc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f7c1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0076f7c1u);
    s3_instruction(c, 0x0076f7c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f7c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f7c2u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0076f7c2 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0076f7c8u, 5u, 0xffc934cee8ull, 0x0ull);
    {   /* 0076f7c8 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x76f7cdu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x0076f7cdu);
    s3_instruction(c, 0x0076f7cdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076f7cd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076f7d0u, 5u, 0xffc935c5e8ull, 0x0ull);
    {   /* 0076f7d0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x76f7d5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0076f7d5u);
    s3_instruction(c, 0x0076f7d5u, 2u, 0x16aull, 0x0ull);
    {   /* 0076f7d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f7d7u, 1u, 0x58ull, 0x0ull);
    {   /* 0076f7d7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0076f7d8u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 0076f7d8 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x0076f7deu, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 0076f7de MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x0076f7e4u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0076f7e4 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076f7eau, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0076f7ea MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0076f7efu, 5u, 0xc068ull, 0x0ull);
    {   /* 0076f7ef PUSH 0xc0 */
        uint32_t v_ = 0xc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f7f4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076f7f4 MOV ECX,EDI */
    s3_instruction(c, 0x0076f7f6u, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 0076f7f6 MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x0076f7fcu, 5u, 0xffc93864e8ull, 0x0ull);
    {   /* 0076f7fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f801u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076f801u);
    TAIL_FN(0076f801); return;
}
void fn_0076f801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f801u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0076f801 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0076f804u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f804 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f806u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076f806 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076f80au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f815; }  /* 0076f80a JE 0x76f815 */
    s3_instruction(c, 0x0076f80cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f80c MOV ECX,EAX */
    s3_instruction(c, 0x0076f80eu, 5u, 0xffd5fb31e8ull, 0x0ull);
    {   /* 0076f80e CALL 0x4cf344 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f813u);
        CALL_FN(004cf344);
    }
    s3_verify_return(c, 0x0076f813u);
    s3_instruction(c, 0x0076f813u, 2u, 0x2ebull, 0x0ull);
    goto L_0076f817;  /* 0076f813 JMP 0x76f817 */
L_0076f815: ;
    s3_instruction(c, 0x0076f815u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076f815 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076f817: ;
    s3_instruction(c, 0x0076f817u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f818u, 6u, 0x7308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x730u);  /* 0076f818 LEA ECX,dword ptr [ESI + 0x730] */
    s3_instruction(c, 0x0076f81eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076f81e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f822u, 5u, 0xed8e8ull, 0x0ull);
    {   /* 0076f822 CALL 0x7706ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76f827u);
        CALL_FN(007706ff);
    }
    s3_verify_return(c, 0x0076f827u);
    s3_instruction(c, 0x0076f827u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076f827 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076f82du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076f82d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076f82fu, 6u, 0xffffff44958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff44u);  /* 0076f82f LEA EDX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0076f835u, 1u, 0x52ull, 0x0ull);
    {   /* 0076f835 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f836u, 2u, 0xd6aull, 0x0ull);
    {   /* 0076f836 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f838u, 2u, 0x7a6aull, 0x0ull);
    {   /* 0076f838 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f83au, 2u, 0x2e6aull, 0x0ull);
    {   /* 0076f83a PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f83cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0076f83c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f83eu, 5u, 0x40968ull, 0x0ull);
    {   /* 0076f83e PUSH 0x409 */
        uint32_t v_ = 0x409u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f843u, 1u, 0x56ull, 0x0ull);
    {   /* 0076f843 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f844u, 3u, 0x850ffull, 0x0ull);
    {   /* 0076f844 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76f847u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076f847u);
    s3_instruction(c, 0x0076f847u, 2u, 0x686aull, 0x0ull);
    {   /* 0076f847 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f849u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076f849 MOV ECX,EDI */
    s3_instruction(c, 0x0076f84bu, 5u, 0xffc93815e8ull, 0x0ull);
    {   /* 0076f84b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f850u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076f850u);
    s3_instruction(c, 0x0076f850u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0076f850 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0076f853u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f853 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f855u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076f855 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076f859u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f864; }  /* 0076f859 JE 0x76f864 */
    s3_instruction(c, 0x0076f85bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f85b MOV ECX,EAX */
    s3_instruction(c, 0x0076f85du, 5u, 0xffd6dc9de8ull, 0x0ull);
    {   /* 0076f85d CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76f862u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x0076f862u);
    s3_instruction(c, 0x0076f862u, 2u, 0x2ebull, 0x0ull);
    goto L_0076f866;  /* 0076f862 JMP 0x76f866 */
L_0076f864: ;
    s3_instruction(c, 0x0076f864u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076f864 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076f866: ;
    s3_instruction(c, 0x0076f866u, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 0076f866 LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0076f86cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f86c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f86du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076f86d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076f871u, 5u, 0xffcb8cd7e8ull, 0x0ull);
    {   /* 0076f871 CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x76f876u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x0076f876u);
    s3_instruction(c, 0x0076f876u, 6u, 0x61c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x61cu));  /* 0076f876 MOV ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0076f87cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076f87c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076f87eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f87e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f87fu, 5u, 0x8268ull, 0x0ull);
    {   /* 0076f87f PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f884u, 2u, 0x416aull, 0x0ull);
    {   /* 0076f884 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f886u, 2u, 0xb6aull, 0x0ull);
    {   /* 0076f886 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f888u, 2u, 0x66aull, 0x0ull);
    {   /* 0076f888 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f88au, 5u, 0x40868ull, 0x0ull);
    {   /* 0076f88a PUSH 0x408 */
        uint32_t v_ = 0x408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f88fu, 1u, 0x56ull, 0x0ull);
    {   /* 0076f88f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f890u, 3u, 0x850ffull, 0x0ull);
    {   /* 0076f890 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76f893u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076f893u);
    s3_instruction(c, 0x0076f893u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0076f893 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0076f898u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f898 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f899u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0076f899 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0076f89fu, 5u, 0xffc936e1e8ull, 0x0ull);
    {   /* 0076f89f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8a4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076f8a4u);
    s3_instruction(c, 0x0076f8a4u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f8a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8a5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0076f8a5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0076f8a8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076f8a8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076f8acu, 5u, 0xffc936d4e8ull, 0x0ull);
    {   /* 0076f8ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076f8b1u);
    s3_instruction(c, 0x0076f8b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f8b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8b2u, 1u, 0x53ull, 0x0ull);
    {   /* 0076f8b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8b3u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0076f8b3 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0076f8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8bau, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0076f8ba LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0076f8bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f8bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8beu, 1u, 0x51ull, 0x0ull);
    {   /* 0076f8be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8bfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076f8bf MOV EAX,ESP */
    TAIL_FN(0076f8c1); return;
}
void fn_0076f8c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f8c1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076f8c1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076f8c4u, 5u, 0x101468ull, 0x0ull);
    {   /* 0076f8c4 PUSH 0x1014 */
        uint32_t v_ = 0x1014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f8c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8cau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076f8ca MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076f8ceu, 5u, 0x2ef32e8ull, 0x0ull);
    {   /* 0076f8ce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8d3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076f8d3u);
    s3_instruction(c, 0x0076f8d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f8d3 MOV ECX,EAX */
    s3_instruction(c, 0x0076f8d5u, 5u, 0xffc969b8e8ull, 0x0ull);
    {   /* 0076f8d5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8dau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0076f8dau);
    s3_instruction(c, 0x0076f8dau, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0076f8da LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0076f8e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f8e1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076f8e1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076f8e5u, 5u, 0xffc96b88e8ull, 0x0ull);
    {   /* 0076f8e5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8eau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0076f8eau);
    s3_instruction(c, 0x0076f8eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f8ea MOV ECX,EAX */
    s3_instruction(c, 0x0076f8ecu, 5u, 0xffc92d8fe8ull, 0x0ull);
    {   /* 0076f8ec CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8f1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0076f8f1u);
    s3_instruction(c, 0x0076f8f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f8f1 MOV ECX,EAX */
    s3_instruction(c, 0x0076f8f3u, 5u, 0xffc9419be8ull, 0x0ull);
    {   /* 0076f8f3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f8f8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0076f8f8u);
    s3_instruction(c, 0x0076f8f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f8f8 MOV ECX,EAX */
    s3_instruction(c, 0x0076f8fau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076f8fa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076f8feu, 5u, 0xffc939afe8ull, 0x0ull);
    {   /* 0076f8fe CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f903u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076f903u);
    s3_instruction(c, 0x0076f903u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f903 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f905u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0076f905 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0076f908u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0076f908 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0076f90bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f92a; }  /* 0076f90b JE 0x76f92a */
    s3_instruction(c, 0x0076f90du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076f90d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076f910u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f911u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0076f911 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076f914u, 5u, 0xffc95994e8ull, 0x0ull);
    {   /* 0076f914 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76f919u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076f919u);
    s3_instruction(c, 0x0076f919u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f919 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f91bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f92a; }  /* 0076f91b JGE 0x76f92a */
    s3_instruction(c, 0x0076f91du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076f91d CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f922u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076f92a; }  /* 0076f922 JE 0x76f92a */
    s3_instruction(c, 0x0076f924u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f925u, 5u, 0x2f04bae8ull, 0x0ull);
    {   /* 0076f925 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f92au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076f92au);
L_0076f92a: ;
    s3_instruction(c, 0x0076f92au, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 0076f92a LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0076f930u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f931u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076f931 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076f935u, 5u, 0xffc92fe3e8ull, 0x0ull);
    {   /* 0076f935 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76f93au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076f93au);
    s3_instruction(c, 0x0076f93au, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f93a CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f93cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076f93c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076f93du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f945; }  /* 0076f93d JGE 0x76f945 */
    s3_instruction(c, 0x0076f93fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f93f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f940u, 5u, 0x2f049fe8ull, 0x0ull);
    {   /* 0076f940 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f945u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076f945u);
L_0076f945: ;
    s3_instruction(c, 0x0076f945u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0076f945 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0076f948u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f949u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0076f949 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0076f94du, 5u, 0xffc92fcbe8ull, 0x0ull);
    {   /* 0076f94d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76f952u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076f952u);
    s3_instruction(c, 0x0076f952u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f952 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f954u, 1u, 0x59ull, 0x0ull);
    {   /* 0076f954 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076f955u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f95d; }  /* 0076f955 JGE 0x76f95d */
    s3_instruction(c, 0x0076f957u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f958u, 5u, 0x2f0487e8ull, 0x0ull);
    {   /* 0076f958 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f95du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076f95du);
L_0076f95d: ;
    s3_instruction(c, 0x0076f95du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0076f95d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0076f963u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f964u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076f964 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076f968u, 5u, 0xffc92fb0e8ull, 0x0ull);
    {   /* 0076f968 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76f96du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076f96du);
    s3_instruction(c, 0x0076f96du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f96d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f96fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076f96f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076f970u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076f978; }  /* 0076f970 JGE 0x76f978 */
    s3_instruction(c, 0x0076f972u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f973u, 5u, 0x2f046ce8ull, 0x0ull);
    {   /* 0076f973 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f978u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076f978u);
L_0076f978: ;
    s3_instruction(c, 0x0076f978u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f978 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f979u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0076f979 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0076f97cu, 5u, 0xffc93604e8ull, 0x0ull);
    {   /* 0076f97c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f981u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076f981u);
    TAIL_FN(0076f981); return;
}
void fn_0076f981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076f981u, 1u, 0x57ull, 0x0ull);
    {   /* 0076f981 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f982u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0076f982 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0076f985u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0076f985 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0076f989u, 5u, 0xffc935f7e8ull, 0x0ull);
    {   /* 0076f989 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f98eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076f98eu);
    s3_instruction(c, 0x0076f98eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f98e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f98fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076f98f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f990u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0076f990 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0076f993u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f994u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0076f994 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0076f997u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f998u, 1u, 0x51ull, 0x0ull);
    {   /* 0076f998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f999u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076f999 MOV EAX,ESP */
    s3_instruction(c, 0x0076f99bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076f99b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076f99eu, 5u, 0x101568ull, 0x0ull);
    {   /* 0076f99e PUSH 0x1015 */
        uint32_t v_ = 0x1015u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f9a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0076f9a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f9a4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0076f9a4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0076f9a8u, 5u, 0x2ee58e8ull, 0x0ull);
    {   /* 0076f9a8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9adu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076f9adu);
    s3_instruction(c, 0x0076f9adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f9ad MOV ECX,EAX */
    s3_instruction(c, 0x0076f9afu, 5u, 0xffc968dee8ull, 0x0ull);
    {   /* 0076f9af CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9b4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0076f9b4u);
    s3_instruction(c, 0x0076f9b4u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 0076f9b4 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x0076f9bau, 1u, 0x50ull, 0x0ull);
    {   /* 0076f9ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f9bbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0076f9bb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0076f9bfu, 5u, 0xffc96aaee8ull, 0x0ull);
    {   /* 0076f9bf CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9c4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0076f9c4u);
    s3_instruction(c, 0x0076f9c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f9c4 MOV ECX,EAX */
    s3_instruction(c, 0x0076f9c6u, 5u, 0xffc92cb5e8ull, 0x0ull);
    {   /* 0076f9c6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9cbu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0076f9cbu);
    s3_instruction(c, 0x0076f9cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f9cb MOV ECX,EAX */
    s3_instruction(c, 0x0076f9cdu, 5u, 0xffc940c1e8ull, 0x0ull);
    {   /* 0076f9cd CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9d2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0076f9d2u);
    s3_instruction(c, 0x0076f9d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076f9d2 MOV ECX,EAX */
    s3_instruction(c, 0x0076f9d4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076f9d4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076f9d8u, 5u, 0xffc938d5e8ull, 0x0ull);
    {   /* 0076f9d8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9ddu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076f9ddu);
    s3_instruction(c, 0x0076f9ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f9dd CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f9dfu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0076f9df MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0076f9e2u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0076f9e2 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0076f9e5u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fa04; }  /* 0076f9e5 JE 0x76fa04 */
    s3_instruction(c, 0x0076f9e7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0076f9e7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0076f9eau, 1u, 0x50ull, 0x0ull);
    {   /* 0076f9ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f9ebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076f9eb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076f9eeu, 5u, 0xffc958bae8ull, 0x0ull);
    {   /* 0076f9ee CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76f9f3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076f9f3u);
    s3_instruction(c, 0x0076f9f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076f9f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076f9f5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fa04; }  /* 0076f9f5 JGE 0x76fa04 */
    s3_instruction(c, 0x0076f9f7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076f9f7 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076f9fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fa04; }  /* 0076f9fc JE 0x76fa04 */
    s3_instruction(c, 0x0076f9feu, 1u, 0x50ull, 0x0ull);
    {   /* 0076f9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076f9ffu, 5u, 0x2f03e0e8ull, 0x0ull);
    {   /* 0076f9ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fa04u);
L_0076fa04: ;
    s3_instruction(c, 0x0076fa04u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 0076fa04 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x0076fa0au, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa0bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0076fa0b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0076fa0fu, 5u, 0xffc92f09e8ull, 0x0ull);
    {   /* 0076fa0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076fa14u);
    s3_instruction(c, 0x0076fa14u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fa14 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fa16u, 1u, 0x59ull, 0x0ull);
    {   /* 0076fa16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fa17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fa1f; }  /* 0076fa17 JGE 0x76fa1f */
    s3_instruction(c, 0x0076fa19u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa1au, 5u, 0x2f03c5e8ull, 0x0ull);
    {   /* 0076fa1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fa1fu);
L_0076fa1f: ;
    s3_instruction(c, 0x0076fa1fu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0076fa1f LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0076fa22u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa23u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0076fa23 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0076fa27u, 5u, 0xffc92ef1e8ull, 0x0ull);
    {   /* 0076fa27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076fa2cu);
    s3_instruction(c, 0x0076fa2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fa2c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fa2eu, 1u, 0x59ull, 0x0ull);
    {   /* 0076fa2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fa2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fa37; }  /* 0076fa2f JGE 0x76fa37 */
    s3_instruction(c, 0x0076fa31u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa32u, 5u, 0x2f03ade8ull, 0x0ull);
    {   /* 0076fa32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fa37u);
L_0076fa37: ;
    s3_instruction(c, 0x0076fa37u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0076fa37 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0076fa3au, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa3bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0076fa3b MOV byte ptr [EBP + -0x4],0x11 */
    TAIL_FN(0076fa3f); return;
}
static void body_0076fa3f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x76fa52u: goto L_0076fa52;
    default: break;
    }
    s3_instruction(c, 0x0076fa3fu, 5u, 0xffc92ed9e8ull, 0x0ull);
    {   /* 0076fa3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076fa44u);
    s3_instruction(c, 0x0076fa44u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fa44 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fa46u, 1u, 0x59ull, 0x0ull);
    {   /* 0076fa46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fa47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fa4f; }  /* 0076fa47 JGE 0x76fa4f */
    s3_instruction(c, 0x0076fa49u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa4au, 5u, 0x2f0395e8ull, 0x0ull);
    {   /* 0076fa4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fa4fu);
L_0076fa4f: ;
    s3_instruction(c, 0x0076fa4fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0076fa4f MOV dword ptr [EBP + -0x14],EBX */
L_0076fa52: ;
    s3_instruction(c, 0x0076fa52u, 2u, 0x206aull, 0x0ull);
    {   /* 0076fa52 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa54u, 1u, 0x58ull, 0x0ull);
    {   /* 0076fa54 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0076fa55u, 5u, 0x2f1736e8ull, 0x0ull);
    {   /* 0076fa55 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa5au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0076fa5au);
    s3_instruction(c, 0x0076fa5au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076fa5a MOV EAX,ESP */
    s3_instruction(c, 0x0076fa5cu, 1u, 0x53ull, 0x0ull);
    {   /* 0076fa5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa5du, 1u, 0x53ull, 0x0ull);
    {   /* 0076fa5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa5fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0076fa5f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa62u, 5u, 0xffcb8c3be8ull, 0x0ull);
    {   /* 0076fa62 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa67u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0076fa67u);
    s3_instruction(c, 0x0076fa67u, 1u, 0x59ull, 0x0ull);
    {   /* 0076fa67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fa68u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076fa68 MOV ECX,ESP */
    s3_instruction(c, 0x0076fa6au, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0076fa6a MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0076fa6du, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa6eu, 5u, 0xffcb606ae8ull, 0x0ull);
    {   /* 0076fa6e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa73u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0076fa73u);
    s3_instruction(c, 0x0076fa73u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 0076fa73 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0076fa79u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fa79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa7au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0076fa7a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076fa7du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0076fa7d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0076fa81u, 5u, 0xffc92bb5e8ull, 0x0ull);
    {   /* 0076fa81 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa86u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076fa86u);
    s3_instruction(c, 0x0076fa86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fa86 MOV ECX,EAX */
    s3_instruction(c, 0x0076fa88u, 5u, 0xffc93ea8e8ull, 0x0ull);
    {   /* 0076fa88 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa8du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076fa8du);
    s3_instruction(c, 0x0076fa8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fa8d MOV ECX,EAX */
    s3_instruction(c, 0x0076fa8fu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0076fa8f MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0076fa93u, 5u, 0xffc9381ae8ull, 0x0ull);
    {   /* 0076fa93 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fa98u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076fa98u);
    s3_instruction(c, 0x0076fa98u, 2u, 0x206aull, 0x0ull);
    {   /* 0076fa98 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fa9au, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0076fa9a MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0076fa9du, 1u, 0x58ull, 0x0ull);
    {   /* 0076fa9d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0076fa9eu, 5u, 0x2f16ede8ull, 0x0ull);
    {   /* 0076fa9e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x76faa3u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0076faa3u);
    s3_instruction(c, 0x0076faa3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076faa3 MOV EAX,ESP */
    s3_instruction(c, 0x0076faa5u, 1u, 0x53ull, 0x0ull);
    {   /* 0076faa5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faa6u, 1u, 0x53ull, 0x0ull);
    {   /* 0076faa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0076faa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faa8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0076faa8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faabu, 5u, 0xffcb8bf2e8ull, 0x0ull);
    {   /* 0076faab CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fab0u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0076fab0u);
    s3_instruction(c, 0x0076fab0u, 1u, 0x59ull, 0x0ull);
    {   /* 0076fab0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fab1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076fab1 MOV ECX,ESP */
    s3_instruction(c, 0x0076fab3u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0076fab3 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0076fab6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fab7u, 5u, 0xffcb6021e8ull, 0x0ull);
    {   /* 0076fab7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x76fabcu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0076fabcu);
    s3_instruction(c, 0x0076fabcu, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 0076fabc LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0076fac2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fac3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076fac3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076fac6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0076fac6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0076facau, 5u, 0xffc92b6ce8ull, 0x0ull);
    {   /* 0076faca CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76facfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076facfu);
    s3_instruction(c, 0x0076facfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076facf MOV ECX,EAX */
    s3_instruction(c, 0x0076fad1u, 5u, 0xffc93e5fe8ull, 0x0ull);
    {   /* 0076fad1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fad6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076fad6u);
    s3_instruction(c, 0x0076fad6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fad6 MOV ECX,EAX */
    s3_instruction(c, 0x0076fad8u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0076fad8 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0076fadcu, 5u, 0xffc937d1e8ull, 0x0ull);
    {   /* 0076fadc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fae1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076fae1u);
    s3_instruction(c, 0x0076fae1u, 2u, 0x16aull, 0x0ull);
    {   /* 0076fae1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fae3u, 1u, 0x5full, 0x0ull);
    {   /* 0076fae3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076fae4u, 1u, 0x57ull, 0x0ull);
    {   /* 0076fae4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fae5u, 1u, 0x51ull, 0x0ull);
    {   /* 0076fae5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fae6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0076fae6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0076fae9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0076fae9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0076faecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076faec MOV ECX,ESP */
    s3_instruction(c, 0x0076faeeu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0076faee MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0076faf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076faf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faf2u, 5u, 0xffcb92d5e8ull, 0x0ull);
    {   /* 0076faf2 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x76faf7u);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x0076faf7u);
    s3_instruction(c, 0x0076faf7u, 1u, 0x51ull, 0x0ull);
    {   /* 0076faf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076faf8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076faf8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fafbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076fafb MOV ECX,ESP */
    TAIL_FN2(0076fafd); return;
}
void fn_0076fa3f(X86 *RECOMP_CTX c) { body_0076fa3f(c, 0u); }
void fn_0076fa52(X86 *RECOMP_CTX c) { body_0076fa3f(c, 0x76fa52u); }
void fn_0076fafd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fafdu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0076fafd MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0076fb00u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb01u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0076fb01 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0076fb05u, 5u, 0xffcb92c2e8ull, 0x0ull);
    {   /* 0076fb05 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb0au);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x0076fb0au);
    s3_instruction(c, 0x0076fb0au, 6u, 0x6188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x618u);  /* 0076fb0a LEA ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0076fb10u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0076fb10 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0076fb14u, 5u, 0xffcb8a30e8ull, 0x0ull);
    {   /* 0076fb14 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb19u);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x0076fb19u);
    s3_instruction(c, 0x0076fb19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fb19 MOV ECX,EAX */
    s3_instruction(c, 0x0076fb1bu, 5u, 0xffd6e5c2e8ull, 0x0ull);
    {   /* 0076fb1b CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb20u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x0076fb20u);
    s3_instruction(c, 0x0076fb20u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 0076fb20 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x0076fb26u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb27u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0076fb27 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0076fb2bu, 5u, 0xffc92dede8ull, 0x0ull);
    {   /* 0076fb2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076fb30u);
    s3_instruction(c, 0x0076fb30u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fb30 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fb32u, 1u, 0x59ull, 0x0ull);
    {   /* 0076fb32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fb33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fb3b; }  /* 0076fb33 JGE 0x76fb3b */
    s3_instruction(c, 0x0076fb35u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb36u, 5u, 0x2f02a9e8ull, 0x0ull);
    {   /* 0076fb36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fb3bu);
L_0076fb3b: ;
    s3_instruction(c, 0x0076fb3bu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 0076fb3b LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x0076fb41u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb42u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0076fb42 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0076fb46u, 5u, 0xffc92dd2e8ull, 0x0ull);
    {   /* 0076fb46 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb4bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076fb4bu);
    s3_instruction(c, 0x0076fb4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fb4b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fb4du, 1u, 0x59ull, 0x0ull);
    {   /* 0076fb4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076fb4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076fb56; }  /* 0076fb4e JGE 0x76fb56 */
    s3_instruction(c, 0x0076fb50u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb51u, 5u, 0x2f028ee8ull, 0x0ull);
    {   /* 0076fb51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076fb56u);
L_0076fb56: ;
    s3_instruction(c, 0x0076fb56u, 3u, 0xec45ffull, 0x0ull);
    {   /* 0076fb56 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0076fb59u, 4u, 0x3ec7d83ull, 0x0ull);
    {   /* 0076fb59 CMP dword ptr [EBP + -0x14],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fb5du, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(0076fa52); return; }  /* 0076fb5d JL 0x76fa52 */
    s3_instruction(c, 0x0076fb63u, 6u, 0x614b6ffull, 0x0ull);
    {   /* 0076fb63 PUSH dword ptr [ESI + 0x614] */
        uint32_t v_ = rd32((c->r[6] + 0x614u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb69u, 6u, 0x61c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x61cu));  /* 0076fb69 MOV ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0076fb6fu, 5u, 0xffd6e92de8ull, 0x0ull);
    {   /* 0076fb6f CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb74u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x0076fb74u);
    s3_instruction(c, 0x0076fb74u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0076fb74 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0076fb77u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0076fb77 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x0076fb7au, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0076fb7a MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0076fb7du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0076fb7d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0076fb80u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076fb80 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fb83u, 5u, 0x101668ull, 0x0ull);
    {   /* 0076fb83 PUSH 0x1016 */
        uint32_t v_ = 0x1016u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb88u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb89u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fb89 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fb8du, 5u, 0x2ec73e8ull, 0x0ull);
    {   /* 0076fb8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076fb92u);
    s3_instruction(c, 0x0076fb92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fb92 MOV ECX,EAX */
    s3_instruction(c, 0x0076fb94u, 5u, 0xffc966dde8ull, 0x0ull);
    {   /* 0076fb94 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fb99u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076fb99u);
    s3_instruction(c, 0x0076fb99u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fb99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fb9au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076fb9a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076fb9du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0076fb9d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0076fba1u, 5u, 0xffcad3ede8ull, 0x0ull);
    {   /* 0076fba1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fba6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076fba6u);
    s3_instruction(c, 0x0076fba6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076fba6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fba9u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fba9 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fbadu, 5u, 0xffc92aace8ull, 0x0ull);
    {   /* 0076fbad CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fbb2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076fbb2u);
    s3_instruction(c, 0x0076fbb2u, 5u, 0x5a4bfull, 0x0ull);
    c->r[7] = 0x5a4u;  /* 0076fbb2 MOV EDI,0x5a4 */
    s3_instruction(c, 0x0076fbb7u, 1u, 0x57ull, 0x0ull);
    {   /* 0076fbb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbb8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076fbb8 MOV ECX,0xbf0b00 */
    TAIL_FN(0076fbbd); return;
}
void fn_0076fbbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fbbdu, 5u, 0xffc934a3e8ull, 0x0ull);
    {   /* 0076fbbd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fbc2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076fbc2u);
    s3_instruction(c, 0x0076fbc2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076fbc2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076fbc5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fbc5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fbc7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0076fbc7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0076fbcbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fbd6; }  /* 0076fbcb JE 0x76fbd6 */
    s3_instruction(c, 0x0076fbcdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fbcd MOV ECX,EAX */
    s3_instruction(c, 0x0076fbcfu, 5u, 0xffcb5d10e8ull, 0x0ull);
    {   /* 0076fbcf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fbd4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076fbd4u);
    s3_instruction(c, 0x0076fbd4u, 2u, 0x2ebull, 0x0ull);
    goto L_0076fbd8;  /* 0076fbd4 JMP 0x76fbd8 */
L_0076fbd6: ;
    s3_instruction(c, 0x0076fbd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076fbd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076fbd8: ;
    s3_instruction(c, 0x0076fbd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fbd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbd9u, 6u, 0x7108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x710u);  /* 0076fbd9 LEA ECX,dword ptr [ESI + 0x710] */
    s3_instruction(c, 0x0076fbdfu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fbdf MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fbe3u, 5u, 0xffcb8917e8ull, 0x0ull);
    {   /* 0076fbe3 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76fbe8u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076fbe8u);
    s3_instruction(c, 0x0076fbe8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0076fbe8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076fbebu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0076fbeb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fbedu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076fbed LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076fbf0u, 1u, 0x51ull, 0x0ull);
    {   /* 0076fbf0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbf1u, 1u, 0x53ull, 0x0ull);
    {   /* 0076fbf1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbf2u, 5u, 0xc168ull, 0x0ull);
    {   /* 0076fbf2 PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbf7u, 2u, 0x376aull, 0x0ull);
    {   /* 0076fbf7 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbf9u, 5u, 0x40668ull, 0x0ull);
    {   /* 0076fbf9 PUSH 0x406 */
        uint32_t v_ = 0x406u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbfeu, 1u, 0x56ull, 0x0ull);
    {   /* 0076fbfe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fbffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fbff MOV ECX,EAX */
    s3_instruction(c, 0x0076fc01u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0076fc01 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fc04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fc04u);
    s3_instruction(c, 0x0076fc04u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076fc04 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fc07u, 5u, 0x101768ull, 0x0ull);
    {   /* 0076fc07 PUSH 0x1017 */
        uint32_t v_ = 0x1017u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fc0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc0du, 5u, 0x2ebf3e8ull, 0x0ull);
    {   /* 0076fc0d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc12u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076fc12u);
    s3_instruction(c, 0x0076fc12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fc12 MOV ECX,EAX */
    s3_instruction(c, 0x0076fc14u, 5u, 0xffc9665de8ull, 0x0ull);
    {   /* 0076fc14 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc19u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076fc19u);
    s3_instruction(c, 0x0076fc19u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fc19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc1au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076fc1a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076fc1du, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0076fc1d MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0076fc21u, 5u, 0xffcad36de8ull, 0x0ull);
    {   /* 0076fc21 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc26u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076fc26u);
    s3_instruction(c, 0x0076fc26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076fc26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fc29u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fc29 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fc2du, 5u, 0xffc92a2ce8ull, 0x0ull);
    {   /* 0076fc2d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc32u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076fc32u);
    s3_instruction(c, 0x0076fc32u, 1u, 0x57ull, 0x0ull);
    {   /* 0076fc32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc33u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076fc33 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076fc38u, 5u, 0xffc93428e8ull, 0x0ull);
    {   /* 0076fc38 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc3du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076fc3du);
    s3_instruction(c, 0x0076fc3du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076fc3d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076fc40u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fc40 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fc42u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0076fc42 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0076fc46u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fc51; }  /* 0076fc46 JE 0x76fc51 */
    s3_instruction(c, 0x0076fc48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fc48 MOV ECX,EAX */
    s3_instruction(c, 0x0076fc4au, 5u, 0xffcb5c95e8ull, 0x0ull);
    {   /* 0076fc4a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc4fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076fc4fu);
    s3_instruction(c, 0x0076fc4fu, 2u, 0x2ebull, 0x0ull);
    goto L_0076fc53;  /* 0076fc4f JMP 0x76fc53 */
L_0076fc51: ;
    s3_instruction(c, 0x0076fc51u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076fc51 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076fc53: ;
    s3_instruction(c, 0x0076fc53u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fc53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc54u, 6u, 0x7188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x718u);  /* 0076fc54 LEA ECX,dword ptr [ESI + 0x718] */
    s3_instruction(c, 0x0076fc5au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fc5a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fc5eu, 5u, 0xffcb889ce8ull, 0x0ull);
    {   /* 0076fc5e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc63u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076fc63u);
    s3_instruction(c, 0x0076fc63u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0076fc63 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076fc66u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0076fc66 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fc68u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076fc68 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076fc6bu, 1u, 0x51ull, 0x0ull);
    {   /* 0076fc6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0076fc6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc6du, 5u, 0xc168ull, 0x0ull);
    {   /* 0076fc6d PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc72u, 2u, 0x5e6aull, 0x0ull);
    {   /* 0076fc72 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc74u, 5u, 0x40768ull, 0x0ull);
    {   /* 0076fc74 PUSH 0x407 */
        uint32_t v_ = 0x407u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc79u, 1u, 0x56ull, 0x0ull);
    {   /* 0076fc79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fc7a MOV ECX,EAX */
    TAIL_FN(0076fc7c); return;
}
void fn_0076fc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fc7cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0076fc7c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fc7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fc7fu);
    s3_instruction(c, 0x0076fc7fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076fc7f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fc82u, 5u, 0x101868ull, 0x0ull);
    {   /* 0076fc82 PUSH 0x1018 */
        uint32_t v_ = 0x1018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc87u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fc87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc88u, 5u, 0x2eb78e8ull, 0x0ull);
    {   /* 0076fc88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076fc8du);
    s3_instruction(c, 0x0076fc8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fc8d MOV ECX,EAX */
    s3_instruction(c, 0x0076fc8fu, 5u, 0xffc965e2e8ull, 0x0ull);
    {   /* 0076fc8f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fc94u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076fc94u);
    s3_instruction(c, 0x0076fc94u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fc94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fc95u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076fc95 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076fc98u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0076fc98 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0076fc9cu, 5u, 0xffcad2f2e8ull, 0x0ull);
    {   /* 0076fc9c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fca1u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076fca1u);
    s3_instruction(c, 0x0076fca1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076fca1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fca4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fca4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fca8u, 5u, 0xffc929b1e8ull, 0x0ull);
    {   /* 0076fca8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fcadu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076fcadu);
    s3_instruction(c, 0x0076fcadu, 1u, 0x57ull, 0x0ull);
    {   /* 0076fcad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcaeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076fcae MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076fcb3u, 5u, 0xffc933ade8ull, 0x0ull);
    {   /* 0076fcb3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fcb8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076fcb8u);
    s3_instruction(c, 0x0076fcb8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076fcb8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076fcbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fcbb CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fcbdu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0076fcbd MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0076fcc1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fccc; }  /* 0076fcc1 JE 0x76fccc */
    s3_instruction(c, 0x0076fcc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fcc3 MOV ECX,EAX */
    s3_instruction(c, 0x0076fcc5u, 5u, 0xffcb5c1ae8ull, 0x0ull);
    {   /* 0076fcc5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fccau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076fccau);
    s3_instruction(c, 0x0076fccau, 2u, 0x2ebull, 0x0ull);
    goto L_0076fcce;  /* 0076fcca JMP 0x76fcce */
L_0076fccc: ;
    s3_instruction(c, 0x0076fcccu, 2u, 0xc033ull, 0x0ull);
    {   /* 0076fccc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076fcce: ;
    s3_instruction(c, 0x0076fcceu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fcce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fccfu, 6u, 0x7208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x720u);  /* 0076fccf LEA ECX,dword ptr [ESI + 0x720] */
    s3_instruction(c, 0x0076fcd5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fcd5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fcd9u, 5u, 0xffcb8821e8ull, 0x0ull);
    {   /* 0076fcd9 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76fcdeu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076fcdeu);
    s3_instruction(c, 0x0076fcdeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0076fcde MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076fce1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0076fce1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fce3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076fce3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076fce6u, 1u, 0x51ull, 0x0ull);
    {   /* 0076fce6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fce7u, 1u, 0x53ull, 0x0ull);
    {   /* 0076fce7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fce8u, 5u, 0xe768ull, 0x0ull);
    {   /* 0076fce8 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcedu, 2u, 0x106aull, 0x0ull);
    {   /* 0076fced PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcefu, 2u, 0x16aull, 0x0ull);
    {   /* 0076fcef PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcf1u, 1u, 0x56ull, 0x0ull);
    {   /* 0076fcf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fcf2 MOV ECX,EAX */
    s3_instruction(c, 0x0076fcf4u, 3u, 0x2052ffull, 0x0ull);
    {   /* 0076fcf4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fcf7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fcf7u);
    s3_instruction(c, 0x0076fcf7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076fcf7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fcfau, 5u, 0x101968ull, 0x0ull);
    {   /* 0076fcfa PUSH 0x1019 */
        uint32_t v_ = 0x1019u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fcffu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd00u, 5u, 0x2eb00e8ull, 0x0ull);
    {   /* 0076fd00 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd05u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076fd05u);
    s3_instruction(c, 0x0076fd05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fd05 MOV ECX,EAX */
    s3_instruction(c, 0x0076fd07u, 5u, 0xffc9656ae8ull, 0x0ull);
    {   /* 0076fd07 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd0cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076fd0cu);
    s3_instruction(c, 0x0076fd0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fd0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd0du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076fd0d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076fd10u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0076fd10 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0076fd14u, 5u, 0xffcad27ae8ull, 0x0ull);
    {   /* 0076fd14 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd19u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076fd19u);
    s3_instruction(c, 0x0076fd19u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076fd19 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076fd1cu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fd1c MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fd20u, 5u, 0xffc92939e8ull, 0x0ull);
    {   /* 0076fd20 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd25u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076fd25u);
    s3_instruction(c, 0x0076fd25u, 1u, 0x57ull, 0x0ull);
    {   /* 0076fd25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd26u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0076fd26 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0076fd2bu, 5u, 0xffc93335e8ull, 0x0ull);
    {   /* 0076fd2b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd30u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076fd30u);
    s3_instruction(c, 0x0076fd30u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076fd30 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076fd33u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fd33 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fd35u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0076fd35 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0076fd39u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0076fd44); return; }  /* 0076fd39 JE 0x76fd44 */
    TAIL_FN(0076fd3b); return;
}
static void body_0076fd3b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x76fd46u: goto L_0076fd46;
    default: break;
    }
    s3_instruction(c, 0x0076fd3bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fd3b MOV ECX,EAX */
    s3_instruction(c, 0x0076fd3du, 5u, 0xffcb5ba2e8ull, 0x0ull);
    {   /* 0076fd3d CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd42u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076fd42u);
    s3_instruction(c, 0x0076fd42u, 2u, 0x2ebull, 0x0ull);
    goto L_0076fd46;  /* 0076fd42 JMP 0x76fd46 */
L_0076fd46: ;
    s3_instruction(c, 0x0076fd46u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fd46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd47u, 6u, 0x7288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x728u);  /* 0076fd47 LEA ECX,dword ptr [ESI + 0x728] */
    s3_instruction(c, 0x0076fd4du, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076fd4d MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076fd51u, 5u, 0xffcb87a9e8ull, 0x0ull);
    {   /* 0076fd51 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd56u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076fd56u);
    s3_instruction(c, 0x0076fd56u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0076fd56 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076fd59u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0076fd59 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fd5bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0076fd5b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076fd5eu, 1u, 0x51ull, 0x0ull);
    {   /* 0076fd5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd5fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076fd5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd60u, 5u, 0xe768ull, 0x0ull);
    {   /* 0076fd60 PUSH 0xe7 */
        uint32_t v_ = 0xe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd65u, 2u, 0x4a6aull, 0x0ull);
    {   /* 0076fd65 PUSH 0x4a */
        uint32_t v_ = 0x4au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd67u, 2u, 0x26aull, 0x0ull);
    {   /* 0076fd67 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd69u, 1u, 0x56ull, 0x0ull);
    {   /* 0076fd69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd6au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076fd6a MOV ECX,EAX */
    s3_instruction(c, 0x0076fd6cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0076fd6c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fd6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fd6fu);
    s3_instruction(c, 0x0076fd6fu, 6u, 0x734b6ffull, 0x0ull);
    {   /* 0076fd6f PUSH dword ptr [ESI + 0x734] */
        uint32_t v_ = rd32((c->r[6] + 0x734u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076fd75 MOV ECX,ESI */
    s3_instruction(c, 0x0076fd77u, 5u, 0x270e69e8ull, 0x0ull);
    {   /* 0076fd77 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd7cu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x0076fd7cu);
    s3_instruction(c, 0x0076fd7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076fd7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076fd7fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0076fd7f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0076fd83u, 5u, 0xffc928d6e8ull, 0x0ull);
    {   /* 0076fd83 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fd88u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076fd88u);
    s3_instruction(c, 0x0076fd88u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0076fd88 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076fd8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fd8b CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fd8du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076fd8d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076fd91u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fd99; }  /* 0076fd91 JE 0x76fd99 */
    s3_instruction(c, 0x0076fd93u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076fd93 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fd95u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fd95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fd96u, 3u, 0x851ffull, 0x0ull);
    {   /* 0076fd96 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fd99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fd99u);
L_0076fd99: ;
    s3_instruction(c, 0x0076fd99u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0076fd99 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076fd9cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076fd9c CMP EAX,EBX */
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
    s3_instruction(c, 0x0076fd9eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076fd9e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076fda2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fdaa; }  /* 0076fda2 JE 0x76fdaa */
    s3_instruction(c, 0x0076fda4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076fda4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076fda6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fda6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fda7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0076fda7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fdaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fdaau);
L_0076fdaa: ;
    s3_instruction(c, 0x0076fdaau, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0076fdaa LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0076fdb0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076fdb0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076fdb3u, 5u, 0xffd01d9ee8ull, 0x0ull);
    {   /* 0076fdb3 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fdb8u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x0076fdb8u);
    s3_instruction(c, 0x0076fdb8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076fdb8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fdbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076fdbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076fdbfu, 5u, 0xffce7481e8ull, 0x0ull);
    {   /* 0076fdbf CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fdc4u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0076fdc4u);
    s3_instruction(c, 0x0076fdc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076fdc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076fdc7u, 6u, 0xfffffef8a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffef8u);  /* 0076fdc7 LEA ESP,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0076fdcdu, 1u, 0x5full, 0x0ull);
    {   /* 0076fdcd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076fdceu, 1u, 0x5eull, 0x0ull);
    {   /* 0076fdce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076fdcfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076fdcf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076fdd6u, 1u, 0x5bull, 0x0ull);
    {   /* 0076fdd6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076fdd7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076fdd7 LEAVE */
    s3_instruction(c, 0x0076fdd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076fdd8 RET 0x4 */
}
void fn_0076fd3b(X86 *RECOMP_CTX c) { body_0076fd3b(c, 0u); }
void fn_0076fd46(X86 *RECOMP_CTX c) { body_0076fd3b(c, 0x76fd46u); }
void fn_0076fd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fd44u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076fd44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0076fd46); return;
}
void fn_0076fddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fddbu, 1u, 0x55ull, 0x0ull);
    {   /* 0076fddb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fddcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076fddc MOV EBP,ESP */
    s3_instruction(c, 0x0076fddeu, 7u, 0x408087d81ull, 0x0ull);
    {   /* 0076fdde CMP dword ptr [EBP + 0x8],0x408 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x408u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fde5u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076fdfa; }  /* 0076fde5 JNE 0x76fdfa */
    s3_instruction(c, 0x0076fde7u, 7u, 0x1f40c7d81ull, 0x0ull);
    {   /* 0076fde7 CMP dword ptr [EBP + 0xc],0x1f4 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fdeeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076fdfa; }  /* 0076fdee JNE 0x76fdfa */
    s3_instruction(c, 0x0076fdf0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0076fdf0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fdf3u, 5u, 0x1eee8ull, 0x0ull);
    {   /* 0076fdf3 CALL 0x76ffe6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fdf8u);
        CALL_FN(0076ffe6);
    }
    s3_verify_return(c, 0x0076fdf8u);
    s3_instruction(c, 0x0076fdf8u, 2u, 0xeebull, 0x0ull);
    goto L_0076fe08;  /* 0076fdf8 JMP 0x76fe08 */
L_0076fdfa: ;
    s3_instruction(c, 0x0076fdfau, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0076fdfa CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fdfeu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076fe08; }  /* 0076fdfe JNE 0x76fe08 */
    s3_instruction(c, 0x0076fe00u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076fe00 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fe03u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076fe03 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076fe05u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076fe05 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76fe08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076fe08u);
L_0076fe08: ;
    s3_instruction(c, 0x0076fe08u, 1u, 0x5dull, 0x0ull);
    {   /* 0076fe08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0076fe09u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0076fe09 RET 0xc */
}
void fn_0076fe0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076fe0cu, 1u, 0x55ull, 0x0ull);
    {   /* 0076fe0c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fe0du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0076fe0d MOV EBP,ESP */
    s3_instruction(c, 0x0076fe0fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076fe0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fe10u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0076fe10 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076fe13u, 6u, 0x3e8fb81ull, 0x0ull);
    {   /* 0076fe13 CMP EBX,0x3e8 */
        uint32_t a_ = c->r[3], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe19u, 1u, 0x56ull, 0x0ull);
    {   /* 0076fe19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fe1au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076fe1a MOV ESI,ECX */
    s3_instruction(c, 0x0076fe1cu, 2u, 0x5572ull, 0x0ull);
    if (c->eflags_cf) { goto L_0076fe73; }  /* 0076fe1c JB 0x76fe73 */
    s3_instruction(c, 0x0076fe1eu, 6u, 0x3f1fb81ull, 0x0ull);
    {   /* 0076fe1e CMP EBX,0x3f1 */
        uint32_t a_ = c->r[3], b_ = 0x3f1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe24u, 2u, 0x4d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076fe73; }  /* 0076fe24 JA 0x76fe73 */
    s3_instruction(c, 0x0076fe26u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fe26 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe2cu, 5u, 0xffd5f90de8ull, 0x0ull);
    {   /* 0076fe2c CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fe31u);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076fe31u);
    s3_instruction(c, 0x0076fe31u, 6u, 0x734868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x734u));  /* 0076fe31 MOV EAX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe37u, 7u, 0x88a083ull, 0x0ull);
    {   /* 0076fe37 AND dword ptr [EAX + 0x88],0x0 */
        uint32_t ad_ = (c->r[0] + 0x88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe3eu, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fe3e MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe44u, 3u, 0x48c380ull, 0x0ull);
    {   /* 0076fe44 ADD BL,0x48 */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe47u, 1u, 0x53ull, 0x0ull);
    {   /* 0076fe47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fe48u, 5u, 0xffd5f834e8ull, 0x0ull);
    {   /* 0076fe48 CALL 0x4cf681 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fe4du);
        CALL_FN(004cf681);
    }
    s3_verify_return(c, 0x0076fe4du);
    s3_instruction(c, 0x0076fe4du, 6u, 0x734868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x734u));  /* 0076fe4d MOV EAX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe53u, 10u, 0x10000008880c7ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(0x1u));  /* 0076fe53 MOV dword ptr [EAX + 0x88],0x1 */
    s3_instruction(c, 0x0076fe5du, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fe5d MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe63u, 5u, 0xffd5f8d6e8ull, 0x0ull);
    {   /* 0076fe63 CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fe68u);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076fe68u);
L_0076fe68: ;
    s3_instruction(c, 0x0076fe68u, 6u, 0x734b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x734u));  /* 0076fe68 MOV ESI,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe6eu, 5u, 0x9fe9ull, 0x0ull);
    goto L_0076ff12;  /* 0076fe6e JMP 0x76ff12 */
L_0076fe73: ;
    s3_instruction(c, 0x0076fe73u, 6u, 0x3f2fb81ull, 0x0ull);
    {   /* 0076fe73 CMP EBX,0x3f2 */
        uint32_t a_ = c->r[3], b_ = 0x3f2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe79u, 5u, 0x405b8ull, 0x0ull);
    c->r[0] = 0x405u;  /* 0076fe79 MOV EAX,0x405 */
    s3_instruction(c, 0x0076fe7eu, 2u, 0x7372ull, 0x0ull);
    if (c->eflags_cf) { goto L_0076fef3; }  /* 0076fe7e JB 0x76fef3 */
    s3_instruction(c, 0x0076fe80u, 2u, 0xd83bull, 0x0ull);
    {   /* 0076fe80 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe82u, 2u, 0x6f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076fef3; }  /* 0076fe82 JA 0x76fef3 */
    s3_instruction(c, 0x0076fe84u, 6u, 0x3fbfb81ull, 0x0ull);
    {   /* 0076fe84 CMP EBX,0x3fb */
        uint32_t a_ = c->r[3], b_ = 0x3fbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe8au, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076feff; }  /* 0076fe8a JE 0x76feff */
    s3_instruction(c, 0x0076fe8cu, 2u, 0xd83bull, 0x0ull);
    {   /* 0076fe8c CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fe8eu, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076feff; }  /* 0076fe8e JE 0x76feff */
    s3_instruction(c, 0x0076fe90u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fe90 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fe96u, 5u, 0xffd5f83be8ull, 0x0ull);
    {   /* 0076fe96 CALL 0x4cf6d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fe9bu);
        CALL_FN(004cf6d6);
    }
    s3_verify_return(c, 0x0076fe9bu);
    s3_instruction(c, 0x0076fe9bu, 3u, 0x84588ull, 0x0ull);
    wr8((c->r[5] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 0076fe9b MOV byte ptr [EBP + 0x8],AL */
    s3_instruction(c, 0x0076fe9eu, 6u, 0x3fcfb81ull, 0x0ull);
    {   /* 0076fe9e CMP EBX,0x3fc */
        uint32_t a_ = c->r[3], b_ = 0x3fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fea4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076fea4 MOV ECX,ESI */
    s3_instruction(c, 0x0076fea6u, 2u, 0xc01bull, 0x0ull);
    {   /* 0076fea6 SBB EAX,EAX */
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
    s3_instruction(c, 0x0076fea8u, 1u, 0x40ull, 0x0ull);
    {   /* 0076fea8 INC EAX */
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
    s3_instruction(c, 0x0076fea9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076fea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076feaau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0076feaa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076feadu, 1u, 0x50ull, 0x0ull);
    {   /* 0076fead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076feaeu, 1u, 0x53ull, 0x0ull);
    {   /* 0076feae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076feafu, 5u, 0x423e8ull, 0x0ull);
    {   /* 0076feaf CALL 0x7702d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76feb4u);
        CALL_FN(007702d7);
    }
    s3_verify_return(c, 0x0076feb4u);
    s3_instruction(c, 0x0076feb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076feb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076feb6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076fec3; }  /* 0076feb6 JE 0x76fec3 */
    s3_instruction(c, 0x0076feb8u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076feb8 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076febeu, 5u, 0xffd5f87be8ull, 0x0ull);
    {   /* 0076febe CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fec3u);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076fec3u);
L_0076fec3: ;
    s3_instruction(c, 0x0076fec3u, 6u, 0x734868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x734u));  /* 0076fec3 MOV EAX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fec9u, 7u, 0x88a083ull, 0x0ull);
    {   /* 0076fec9 AND dword ptr [EAX + 0x88],0x0 */
        uint32_t ad_ = (c->r[0] + 0x88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fed0u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076fed0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076fed3u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fed3 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fed9u, 5u, 0xffd5f7a3e8ull, 0x0ull);
    {   /* 0076fed9 CALL 0x4cf681 */
        c->r[4] -= 4; wr32(c->r[4], 0x76fedeu);
        CALL_FN(004cf681);
    }
    s3_verify_return(c, 0x0076fedeu);
    s3_instruction(c, 0x0076fedeu, 6u, 0x734868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x734u));  /* 0076fede MOV EAX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fee4u, 10u, 0x10000008880c7ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(0x1u));  /* 0076fee4 MOV dword ptr [EAX + 0x88],0x1 */
    s3_instruction(c, 0x0076feeeu, 5u, 0xffffff75e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076fe68;  /* 0076feee JMP 0x76fe68 */
L_0076fef3: ;
    s3_instruction(c, 0x0076fef3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0076fef3 MOV ECX,EBX */
    s3_instruction(c, 0x0076fef5u, 1u, 0x49ull, 0x0ull);
    {   /* 0076fef5 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fef6u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ff6f; }  /* 0076fef6 JE 0x76ff6f */
    s3_instruction(c, 0x0076fef8u, 2u, 0xc82bull, 0x0ull);
    {   /* 0076fef8 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0076fefau, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ff2b; }  /* 0076fefa JE 0x76ff2b */
    s3_instruction(c, 0x0076fefcu, 1u, 0x49ull, 0x0ull);
    {   /* 0076fefc DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076fefdu, 2u, 0x6175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076ff60; }  /* 0076fefd JNE 0x76ff60 */
L_0076feff: ;
    s3_instruction(c, 0x0076feffu, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076feff MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076ff05u, 6u, 0x734c681ull, 0x0ull);
    {   /* 0076ff05 ADD ESI,0x734 */
        uint32_t a_ = c->r[6], b_ = 0x734u;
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
    s3_instruction(c, 0x0076ff0bu, 5u, 0xffd5f82ee8ull, 0x0ull);
    {   /* 0076ff0b CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff10u);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076ff10u);
    s3_instruction(c, 0x0076ff10u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0076ff10 MOV ESI,dword ptr [ESI] */
L_0076ff12: ;
    s3_instruction(c, 0x0076ff12u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0076ff12 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0076ff18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0076ff18 MOV EAX,ESI */
    s3_instruction(c, 0x0076ff1au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0076ff1a ADD ESI,0x4 */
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
    s3_instruction(c, 0x0076ff1du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076ff1d NEG EAX */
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
    s3_instruction(c, 0x0076ff1fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0076ff1f SBB EAX,EAX */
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
    s3_instruction(c, 0x0076ff21u, 2u, 0xc623ull, 0x0ull);
    {   /* 0076ff21 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff23u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ff23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff24u, 5u, 0x27333be8ull, 0x0ull);
    {   /* 0076ff24 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff29u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0076ff29u);
    s3_instruction(c, 0x0076ff29u, 2u, 0x58ebull, 0x0ull);
    goto L_0076ff83;  /* 0076ff29 JMP 0x76ff83 */
L_0076ff2b: ;
    s3_instruction(c, 0x0076ff2bu, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076ff2b MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076ff31u, 1u, 0x57ull, 0x0ull);
    {   /* 0076ff31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff32u, 6u, 0x734be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x734u);  /* 0076ff32 LEA EDI,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076ff38u, 2u, 0x6aull, 0x0ull);
    {   /* 0076ff38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff3au, 5u, 0xffd5abf9e8ull, 0x0ull);
    {   /* 0076ff3a CALL 0x4cab38 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff3fu);
        recomp_call(c, 0x4cab38u);
    }
    s3_verify_return(c, 0x0076ff3fu);
    s3_instruction(c, 0x0076ff3fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0076ff3f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0076ff41u, 5u, 0xffd5f7f8e8ull, 0x0ull);
    {   /* 0076ff41 CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff46u);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076ff46u);
    s3_instruction(c, 0x0076ff46u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0076ff46 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0076ff48u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0076ff48 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0076ff4eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0076ff4e MOV EAX,EDI */
    s3_instruction(c, 0x0076ff50u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0076ff50 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff53u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0076ff53 NEG EAX */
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
    s3_instruction(c, 0x0076ff55u, 2u, 0xc01bull, 0x0ull);
    {   /* 0076ff55 SBB EAX,EAX */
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
    s3_instruction(c, 0x0076ff57u, 2u, 0xc723ull, 0x0ull);
    {   /* 0076ff57 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff59u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ff59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff5au, 5u, 0x273305e8ull, 0x0ull);
    {   /* 0076ff5a CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff5fu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0076ff5fu);
    s3_instruction(c, 0x0076ff5fu, 1u, 0x5full, 0x0ull);
    {   /* 0076ff5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0076ff60: ;
    s3_instruction(c, 0x0076ff60u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 0076ff60 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff63u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ff7a; }  /* 0076ff63 JE 0x76ff7a */
    s3_instruction(c, 0x0076ff65u, 3u, 0x2fb83ull, 0x0ull);
    {   /* 0076ff65 CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff68u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076ff83; }  /* 0076ff68 JNE 0x76ff83 */
    s3_instruction(c, 0x0076ff6au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0076ff6a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0076ff6cu, 1u, 0x53ull, 0x0ull);
    {   /* 0076ff6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ff6du, 2u, 0xfebull, 0x0ull);
    goto L_0076ff7e;  /* 0076ff6d JMP 0x76ff7e */
L_0076ff6f: ;
    s3_instruction(c, 0x0076ff6fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076ff6f MOV ECX,ESI */
    s3_instruction(c, 0x0076ff71u, 5u, 0x3f6e8ull, 0x0ull);
    {   /* 0076ff71 CALL 0x77036c */
        c->r[4] -= 4; wr32(c->r[4], 0x76ff76u);
        CALL_FN(0077036c);
    }
    s3_verify_return(c, 0x0076ff76u);
    s3_instruction(c, 0x0076ff76u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076ff76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ff78u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ff83; }  /* 0076ff78 JE 0x76ff83 */
L_0076ff7a: ;
    s3_instruction(c, 0x0076ff7au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0076ff7a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0076ff7cu, 2u, 0x16aull, 0x0ull);
    {   /* 0076ff7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076ff7e: ;
    s3_instruction(c, 0x0076ff7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076ff7e MOV ECX,ESI */
    s3_instruction(c, 0x0076ff80u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0076ff80 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x76ff83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076ff83u);
L_0076ff83: ;
    s3_instruction(c, 0x0076ff83u, 1u, 0x5eull, 0x0ull);
    {   /* 0076ff83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076ff84u, 1u, 0x5bull, 0x0ull);
    {   /* 0076ff84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076ff85u, 1u, 0x5dull, 0x0ull);
    {   /* 0076ff85 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0076ff86u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076ff86 RET 0x4 */
}
void fn_0076ffb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076ffb9u, 1u, 0x56ull, 0x0ull);
    {   /* 0076ffb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ffbau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076ffba MOV ESI,ECX */
    s3_instruction(c, 0x0076ffbcu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0076ffbc CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x76ffc2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076ffc2u);
    s3_instruction(c, 0x0076ffc2u, 6u, 0x5988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x598u));  /* 0076ffc2 MOV ECX,dword ptr [ESI + 0x598] */
    s3_instruction(c, 0x0076ffc8u, 2u, 0xc985ull, 0x0ull);
    {   /* 0076ffc8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ffcau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ffdd; }  /* 0076ffca JE 0x76ffdd */
    s3_instruction(c, 0x0076ffccu, 2u, 0xc12bull, 0x0ull);
    {   /* 0076ffcc SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0076ffceu, 2u, 0xc085ull, 0x0ull);
    {   /* 0076ffce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ffd0u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0076ffdd; }  /* 0076ffd0 JLE 0x76ffdd */
    s3_instruction(c, 0x0076ffd2u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 0076ffd2 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0076ffd8u, 5u, 0x176e46e8ull, 0x0ull);
    {   /* 0076ffd8 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ffddu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0076ffddu);
L_0076ffdd: ;
    s3_instruction(c, 0x0076ffddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076ffdd MOV ECX,ESI */
    s3_instruction(c, 0x0076ffdfu, 5u, 0x27069ae8ull, 0x0ull);
    {   /* 0076ffdf CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x76ffe4u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x0076ffe4u);
    s3_instruction(c, 0x0076ffe4u, 1u, 0x5eull, 0x0ull);
    {   /* 0076ffe4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076ffe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076ffe5 RET */
}
void fn_0076ffe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076ffe6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0076ffe6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0076ffeau, 1u, 0x56ull, 0x0ull);
    {   /* 0076ffea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ffebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076ffeb MOV ESI,ECX */
    s3_instruction(c, 0x0076ffedu, 6u, 0x6148689ull, 0x0ull);
    wr32((c->r[6] + 0x614u), (uint32_t)(c->r[0]));  /* 0076ffed MOV dword ptr [ESI + 0x614],EAX */
    s3_instruction(c, 0x0076fff3u, 6u, 0x7348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x734u));  /* 0076fff3 MOV ECX,dword ptr [ESI + 0x734] */
    s3_instruction(c, 0x0076fff9u, 5u, 0xffd5f740e8ull, 0x0ull);
    {   /* 0076fff9 CALL 0x4cf73e */
        c->r[4] -= 4; wr32(c->r[4], 0x76fffeu);
        recomp_call(c, 0x4cf73eu);
    }
    s3_verify_return(c, 0x0076fffeu);
    s3_instruction(c, 0x0076fffeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076fffe MOV ECX,ESI */
    s3_instruction(c, 0x00770000u, 5u, 0x4e8ull, 0x0ull);
    {   /* 00770000 CALL 0x770009 */
        c->r[4] -= 4; wr32(c->r[4], 0x770005u);
        CALL_FN(00770009);
    }
    s3_verify_return(c, 0x00770005u);
    s3_instruction(c, 0x00770005u, 1u, 0x5eull, 0x0ull);
    {   /* 00770005 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00770006u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00770006 RET 0x4 */
}
