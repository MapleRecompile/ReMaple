#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006a00a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a00a5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a00a5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a00a9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a00a9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a00adu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a00ba; }  /* 006a00ad JNE 0x6a00ba */
    s3_instruction(c, 0x006a00afu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a00af PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a00b3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a00b3 CALL 0x6a00c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a00b8u);
        recomp_call(c, 0x6a00c2u);
    }
    s3_verify_return(c, 0x006a00b8u);
    s3_instruction(c, 0x006a00b8u, 2u, 0x5ebull, 0x0ull);
    goto L_006a00bf;  /* 006a00b8 JMP 0x6a00bf */
L_006a00ba: ;
    s3_instruction(c, 0x006a00bau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a00ba CALL 0x6a0058 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a00bfu);
        recomp_call(c, 0x6a0058u);
    }
    s3_verify_return(c, 0x006a00bfu);
L_006a00bf: ;
    s3_instruction(c, 0x006a00bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a00bf RET 0x8 */
}
void fn_006a01a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a01a2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a01a2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a01a6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a01a6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a01aau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a01aa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a01aeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a01b7; }  /* 006a01ae JNE 0x6a01b7 */
    s3_instruction(c, 0x006a01b0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a01b0 CALL 0x6a014f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a01b5u);
        recomp_call(c, 0x6a014fu);
    }
    s3_verify_return(c, 0x006a01b5u);
    s3_instruction(c, 0x006a01b5u, 2u, 0x6ebull, 0x0ull);
    goto L_006a01bd;  /* 006a01b5 JMP 0x6a01bd */
L_006a01b7: ;
    s3_instruction(c, 0x006a01b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006a01b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a01b8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a01b8 CALL 0x6a01c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a01bdu);
        recomp_call(c, 0x6a01c0u);
    }
    s3_verify_return(c, 0x006a01bdu);
L_006a01bd: ;
    s3_instruction(c, 0x006a01bdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a01bd RET 0x8 */
}
void fn_006a03f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a03f1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a03f1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a03f5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a03f5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a03f9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0406; }  /* 006a03f9 JNE 0x6a0406 */
    s3_instruction(c, 0x006a03fbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a03fb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a03ffu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a03ff CALL 0x6a040e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0404u);
        recomp_call(c, 0x6a040eu);
    }
    s3_verify_return(c, 0x006a0404u);
    s3_instruction(c, 0x006a0404u, 2u, 0x5ebull, 0x0ull);
    goto L_006a040b;  /* 006a0404 JMP 0x6a040b */
L_006a0406: ;
    s3_instruction(c, 0x006a0406u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a0406 CALL 0x6a03a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a040bu);
        recomp_call(c, 0x6a03a4u);
    }
    s3_verify_return(c, 0x006a040bu);
L_006a040b: ;
    s3_instruction(c, 0x006a040bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a040b RET 0x8 */
}
void fn_006a04e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a04e0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a04e0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a04e4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a04e4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a04e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a04e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a04ecu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a04f5; }  /* 006a04ec JNE 0x6a04f5 */
    s3_instruction(c, 0x006a04eeu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a04ee CALL 0x6a048d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a04f3u);
        recomp_call(c, 0x6a048du);
    }
    s3_verify_return(c, 0x006a04f3u);
    s3_instruction(c, 0x006a04f3u, 2u, 0x6ebull, 0x0ull);
    goto L_006a04fb;  /* 006a04f3 JMP 0x6a04fb */
L_006a04f5: ;
    s3_instruction(c, 0x006a04f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006a04f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a04f6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a04f6 CALL 0x6a04fe */
        c->r[4] -= 4; wr32(c->r[4], 0x6a04fbu);
        recomp_call(c, 0x6a04feu);
    }
    s3_verify_return(c, 0x006a04fbu);
L_006a04fb: ;
    s3_instruction(c, 0x006a04fbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a04fb RET 0x8 */
}
void fn_006a06b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a06b9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a06b9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a06bdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a06bd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a06c1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a06ce; }  /* 006a06c1 JNE 0x6a06ce */
    s3_instruction(c, 0x006a06c3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a06c3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a06c7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a06c7 CALL 0x6a06d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a06ccu);
        recomp_call(c, 0x6a06d6u);
    }
    s3_verify_return(c, 0x006a06ccu);
    s3_instruction(c, 0x006a06ccu, 2u, 0x5ebull, 0x0ull);
    goto L_006a06d3;  /* 006a06cc JMP 0x6a06d3 */
L_006a06ce: ;
    s3_instruction(c, 0x006a06ceu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a06ce CALL 0x6a066c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a06d3u);
        recomp_call(c, 0x6a066cu);
    }
    s3_verify_return(c, 0x006a06d3u);
L_006a06d3: ;
    s3_instruction(c, 0x006a06d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a06d3 RET 0x8 */
}
void fn_006a0759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0759u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a0759 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a075du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a075d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0761u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0761 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0765u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a076e; }  /* 006a0765 JNE 0x6a076e */
    s3_instruction(c, 0x006a0767u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a0767 CALL 0x6a0706 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a076cu);
        recomp_call(c, 0x6a0706u);
    }
    s3_verify_return(c, 0x006a076cu);
    s3_instruction(c, 0x006a076cu, 2u, 0x6ebull, 0x0ull);
    goto L_006a0774;  /* 006a076c JMP 0x6a0774 */
L_006a076e: ;
    s3_instruction(c, 0x006a076eu, 1u, 0x50ull, 0x0ull);
    {   /* 006a076e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a076fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a076f CALL 0x6a0777 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0774u);
        recomp_call(c, 0x6a0777u);
    }
    s3_verify_return(c, 0x006a0774u);
L_006a0774: ;
    s3_instruction(c, 0x006a0774u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0774 RET 0x8 */
}
void fn_006a08a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a08a3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a08a3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a08a7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a08a7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a08abu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a08b8; }  /* 006a08ab JNE 0x6a08b8 */
    s3_instruction(c, 0x006a08adu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a08ad PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a08b1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a08b1 CALL 0x6a08c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a08b6u);
        recomp_call(c, 0x6a08c0u);
    }
    s3_verify_return(c, 0x006a08b6u);
    s3_instruction(c, 0x006a08b6u, 2u, 0x5ebull, 0x0ull);
    goto L_006a08bd;  /* 006a08b6 JMP 0x6a08bd */
L_006a08b8: ;
    s3_instruction(c, 0x006a08b8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a08b8 CALL 0x6a0856 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a08bdu);
        recomp_call(c, 0x6a0856u);
    }
    s3_verify_return(c, 0x006a08bdu);
L_006a08bd: ;
    s3_instruction(c, 0x006a08bdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a08bd RET 0x8 */
}
void fn_006a0943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0943u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a0943 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a0947u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a0947 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a094bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a094b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a094fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0958; }  /* 006a094f JNE 0x6a0958 */
    s3_instruction(c, 0x006a0951u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a0951 CALL 0x6a08f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0956u);
        recomp_call(c, 0x6a08f0u);
    }
    s3_verify_return(c, 0x006a0956u);
    s3_instruction(c, 0x006a0956u, 2u, 0x6ebull, 0x0ull);
    goto L_006a095e;  /* 006a0956 JMP 0x6a095e */
L_006a0958: ;
    s3_instruction(c, 0x006a0958u, 1u, 0x50ull, 0x0ull);
    {   /* 006a0958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0959u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a0959 CALL 0x6a0961 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a095eu);
        recomp_call(c, 0x6a0961u);
    }
    s3_verify_return(c, 0x006a095eu);
L_006a095e: ;
    s3_instruction(c, 0x006a095eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a095e RET 0x8 */
}
void fn_006a0a8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0a8du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a0a8d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0a91u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0a91 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0a95u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0aa2; }  /* 006a0a95 JNE 0x6a0aa2 */
    s3_instruction(c, 0x006a0a97u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0a97 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0a9bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a0a9b CALL 0x6a0aaa */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0aa0u);
        recomp_call(c, 0x6a0aaau);
    }
    s3_verify_return(c, 0x006a0aa0u);
    s3_instruction(c, 0x006a0aa0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a0aa7;  /* 006a0aa0 JMP 0x6a0aa7 */
L_006a0aa2: ;
    s3_instruction(c, 0x006a0aa2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a0aa2 CALL 0x6a0a40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0aa7u);
        recomp_call(c, 0x6a0a40u);
    }
    s3_verify_return(c, 0x006a0aa7u);
L_006a0aa7: ;
    s3_instruction(c, 0x006a0aa7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0aa7 RET 0x8 */
}
void fn_006a0b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0b2du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a0b2d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a0b31u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a0b31 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0b35u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0b35 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0b39u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0b42; }  /* 006a0b39 JNE 0x6a0b42 */
    s3_instruction(c, 0x006a0b3bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a0b3b CALL 0x6a0ada */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0b40u);
        recomp_call(c, 0x6a0adau);
    }
    s3_verify_return(c, 0x006a0b40u);
    s3_instruction(c, 0x006a0b40u, 2u, 0x6ebull, 0x0ull);
    goto L_006a0b48;  /* 006a0b40 JMP 0x6a0b48 */
L_006a0b42: ;
    s3_instruction(c, 0x006a0b42u, 1u, 0x50ull, 0x0ull);
    {   /* 006a0b42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0b43u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a0b43 CALL 0x6a0b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0b48u);
        recomp_call(c, 0x6a0b4bu);
    }
    s3_verify_return(c, 0x006a0b48u);
L_006a0b48: ;
    s3_instruction(c, 0x006a0b48u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0b48 RET 0x8 */
}
void fn_006a0d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0d10u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a0d10 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0d14u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0d14 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0d18u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0d25; }  /* 006a0d18 JNE 0x6a0d25 */
    s3_instruction(c, 0x006a0d1au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0d1a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0d1eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a0d1e CALL 0x6a0d2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0d23u);
        recomp_call(c, 0x6a0d2du);
    }
    s3_verify_return(c, 0x006a0d23u);
    s3_instruction(c, 0x006a0d23u, 2u, 0x5ebull, 0x0ull);
    goto L_006a0d2a;  /* 006a0d23 JMP 0x6a0d2a */
L_006a0d25: ;
    s3_instruction(c, 0x006a0d25u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a0d25 CALL 0x6a0cc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0d2au);
        recomp_call(c, 0x6a0cc3u);
    }
    s3_verify_return(c, 0x006a0d2au);
L_006a0d2a: ;
    s3_instruction(c, 0x006a0d2au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0d2a RET 0x8 */
}
void fn_006a0db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0db0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a0db0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a0db4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a0db4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0db8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0db8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0dbcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0dc5; }  /* 006a0dbc JNE 0x6a0dc5 */
    s3_instruction(c, 0x006a0dbeu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a0dbe CALL 0x6a0d5d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0dc3u);
        recomp_call(c, 0x6a0d5du);
    }
    s3_verify_return(c, 0x006a0dc3u);
    s3_instruction(c, 0x006a0dc3u, 2u, 0x6ebull, 0x0ull);
    goto L_006a0dcb;  /* 006a0dc3 JMP 0x6a0dcb */
L_006a0dc5: ;
    s3_instruction(c, 0x006a0dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 006a0dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0dc6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a0dc6 CALL 0x6a0dce */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0dcbu);
        recomp_call(c, 0x6a0dceu);
    }
    s3_verify_return(c, 0x006a0dcbu);
L_006a0dcb: ;
    s3_instruction(c, 0x006a0dcbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0dcb RET 0x8 */
}
void fn_006a0f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0f00u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a0f00 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0f04u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0f04 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0f08u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0f15; }  /* 006a0f08 JNE 0x6a0f15 */
    s3_instruction(c, 0x006a0f0au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0f0a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0f0eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a0f0e CALL 0x6a0f1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0f13u);
        recomp_call(c, 0x6a0f1du);
    }
    s3_verify_return(c, 0x006a0f13u);
    s3_instruction(c, 0x006a0f13u, 2u, 0x5ebull, 0x0ull);
    goto L_006a0f1a;  /* 006a0f13 JMP 0x6a0f1a */
L_006a0f15: ;
    s3_instruction(c, 0x006a0f15u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a0f15 CALL 0x6a0eb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0f1au);
        recomp_call(c, 0x6a0eb3u);
    }
    s3_verify_return(c, 0x006a0f1au);
L_006a0f1a: ;
    s3_instruction(c, 0x006a0f1au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0f1a RET 0x8 */
}
void fn_006a0fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a0fa0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a0fa0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a0fa4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a0fa4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a0fa8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a0fa8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0facu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a0fb5; }  /* 006a0fac JNE 0x6a0fb5 */
    s3_instruction(c, 0x006a0faeu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a0fae CALL 0x6a0f4d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0fb3u);
        recomp_call(c, 0x6a0f4du);
    }
    s3_verify_return(c, 0x006a0fb3u);
    s3_instruction(c, 0x006a0fb3u, 2u, 0x6ebull, 0x0ull);
    goto L_006a0fbb;  /* 006a0fb3 JMP 0x6a0fbb */
L_006a0fb5: ;
    s3_instruction(c, 0x006a0fb5u, 1u, 0x50ull, 0x0ull);
    {   /* 006a0fb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a0fb6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a0fb6 CALL 0x6a0fbe */
        c->r[4] -= 4; wr32(c->r[4], 0x6a0fbbu);
        recomp_call(c, 0x6a0fbeu);
    }
    s3_verify_return(c, 0x006a0fbbu);
L_006a0fbb: ;
    s3_instruction(c, 0x006a0fbbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a0fbb RET 0x8 */
}
void fn_006a1120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1120u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1120 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1124u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1124 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1128u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1135; }  /* 006a1128 JNE 0x6a1135 */
    s3_instruction(c, 0x006a112au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a112a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a112eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a112e CALL 0x6a113d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1133u);
        recomp_call(c, 0x6a113du);
    }
    s3_verify_return(c, 0x006a1133u);
    s3_instruction(c, 0x006a1133u, 2u, 0x5ebull, 0x0ull);
    goto L_006a113a;  /* 006a1133 JMP 0x6a113a */
L_006a1135: ;
    s3_instruction(c, 0x006a1135u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a1135 CALL 0x6a10d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a113au);
        recomp_call(c, 0x6a10d3u);
    }
    s3_verify_return(c, 0x006a113au);
L_006a113a: ;
    s3_instruction(c, 0x006a113au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a113a RET 0x8 */
}
void fn_006a11d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a11d2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a11d2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a11d6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a11d6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a11dau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a11da PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a11deu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a11e7; }  /* 006a11de JNE 0x6a11e7 */
    s3_instruction(c, 0x006a11e0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a11e0 CALL 0x6a117f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a11e5u);
        recomp_call(c, 0x6a117fu);
    }
    s3_verify_return(c, 0x006a11e5u);
    s3_instruction(c, 0x006a11e5u, 2u, 0x6ebull, 0x0ull);
    goto L_006a11ed;  /* 006a11e5 JMP 0x6a11ed */
L_006a11e7: ;
    s3_instruction(c, 0x006a11e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006a11e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a11e8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a11e8 CALL 0x6a11f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a11edu);
        recomp_call(c, 0x6a11f0u);
    }
    s3_verify_return(c, 0x006a11edu);
L_006a11ed: ;
    s3_instruction(c, 0x006a11edu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a11ed RET 0x8 */
}
void fn_006a1393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1393u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1393 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1397u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1397 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a139bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a13a8; }  /* 006a139b JNE 0x6a13a8 */
    s3_instruction(c, 0x006a139du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a139d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a13a1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a13a1 CALL 0x6a13b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a13a6u);
        recomp_call(c, 0x6a13b0u);
    }
    s3_verify_return(c, 0x006a13a6u);
    s3_instruction(c, 0x006a13a6u, 2u, 0x5ebull, 0x0ull);
    goto L_006a13ad;  /* 006a13a6 JMP 0x6a13ad */
L_006a13a8: ;
    s3_instruction(c, 0x006a13a8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a13a8 CALL 0x6a1346 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a13adu);
        recomp_call(c, 0x6a1346u);
    }
    s3_verify_return(c, 0x006a13adu);
L_006a13ad: ;
    s3_instruction(c, 0x006a13adu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a13ad RET 0x8 */
}
void fn_006a1482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1482u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a1482 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a1486u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a1486 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a148au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a148a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a148eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1497; }  /* 006a148e JNE 0x6a1497 */
    s3_instruction(c, 0x006a1490u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a1490 CALL 0x6a142f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1495u);
        recomp_call(c, 0x6a142fu);
    }
    s3_verify_return(c, 0x006a1495u);
    s3_instruction(c, 0x006a1495u, 2u, 0x6ebull, 0x0ull);
    goto L_006a149d;  /* 006a1495 JMP 0x6a149d */
L_006a1497: ;
    s3_instruction(c, 0x006a1497u, 1u, 0x50ull, 0x0ull);
    {   /* 006a1497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1498u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a1498 CALL 0x6a14a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a149du);
        recomp_call(c, 0x6a14a0u);
    }
    s3_verify_return(c, 0x006a149du);
L_006a149d: ;
    s3_instruction(c, 0x006a149du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a149d RET 0x8 */
}
void fn_006a1696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1696u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1696 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a169au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a169a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a169eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a16ab; }  /* 006a169e JNE 0x6a16ab */
    s3_instruction(c, 0x006a16a0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a16a0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a16a4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a16a4 CALL 0x6a16b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a16a9u);
        recomp_call(c, 0x6a16b3u);
    }
    s3_verify_return(c, 0x006a16a9u);
    s3_instruction(c, 0x006a16a9u, 2u, 0x5ebull, 0x0ull);
    goto L_006a16b0;  /* 006a16a9 JMP 0x6a16b0 */
L_006a16ab: ;
    s3_instruction(c, 0x006a16abu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a16ab CALL 0x6a1649 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a16b0u);
        recomp_call(c, 0x6a1649u);
    }
    s3_verify_return(c, 0x006a16b0u);
L_006a16b0: ;
    s3_instruction(c, 0x006a16b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a16b0 RET 0x8 */
}
void fn_006a175d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a175du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a175d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a1761u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a1761 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1765u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1765 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1769u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1772; }  /* 006a1769 JNE 0x6a1772 */
    s3_instruction(c, 0x006a176bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a176b CALL 0x6a170a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1770u);
        recomp_call(c, 0x6a170au);
    }
    s3_verify_return(c, 0x006a1770u);
    s3_instruction(c, 0x006a1770u, 2u, 0x6ebull, 0x0ull);
    goto L_006a1778;  /* 006a1770 JMP 0x6a1778 */
L_006a1772: ;
    s3_instruction(c, 0x006a1772u, 1u, 0x50ull, 0x0ull);
    {   /* 006a1772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1773u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a1773 CALL 0x6a177b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1778u);
        recomp_call(c, 0x6a177bu);
    }
    s3_verify_return(c, 0x006a1778u);
L_006a1778: ;
    s3_instruction(c, 0x006a1778u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1778 RET 0x8 */
}
void fn_006a18e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a18e4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a18e4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a18e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a18e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a18ecu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a18f9; }  /* 006a18ec JNE 0x6a18f9 */
    s3_instruction(c, 0x006a18eeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a18ee PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a18f2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a18f2 CALL 0x6a1901 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a18f7u);
        recomp_call(c, 0x6a1901u);
    }
    s3_verify_return(c, 0x006a18f7u);
    s3_instruction(c, 0x006a18f7u, 2u, 0x5ebull, 0x0ull);
    goto L_006a18fe;  /* 006a18f7 JMP 0x6a18fe */
L_006a18f9: ;
    s3_instruction(c, 0x006a18f9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a18f9 CALL 0x6a1897 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a18feu);
        recomp_call(c, 0x6a1897u);
    }
    s3_verify_return(c, 0x006a18feu);
L_006a18fe: ;
    s3_instruction(c, 0x006a18feu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a18fe RET 0x8 */
}
void fn_006a1995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1995u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a1995 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a1999u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a1999 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a199du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a199d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a19a1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a19aa; }  /* 006a19a1 JNE 0x6a19aa */
    s3_instruction(c, 0x006a19a3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a19a3 CALL 0x6a1942 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a19a8u);
        recomp_call(c, 0x6a1942u);
    }
    s3_verify_return(c, 0x006a19a8u);
    s3_instruction(c, 0x006a19a8u, 2u, 0x6ebull, 0x0ull);
    goto L_006a19b0;  /* 006a19a8 JMP 0x6a19b0 */
L_006a19aa: ;
    s3_instruction(c, 0x006a19aau, 1u, 0x50ull, 0x0ull);
    {   /* 006a19aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a19abu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a19ab CALL 0x6a19b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a19b0u);
        recomp_call(c, 0x6a19b3u);
    }
    s3_verify_return(c, 0x006a19b0u);
L_006a19b0: ;
    s3_instruction(c, 0x006a19b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a19b0 RET 0x8 */
}
void fn_006a1ab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1ab9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1ab9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1abdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1abd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1ac1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1ace; }  /* 006a1ac1 JNE 0x6a1ace */
    s3_instruction(c, 0x006a1ac3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1ac3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1ac7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a1ac7 CALL 0x6a1ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1accu);
        recomp_call(c, 0x6a1ad6u);
    }
    s3_verify_return(c, 0x006a1accu);
    s3_instruction(c, 0x006a1accu, 2u, 0x5ebull, 0x0ull);
    goto L_006a1ad3;  /* 006a1acc JMP 0x6a1ad3 */
L_006a1ace: ;
    s3_instruction(c, 0x006a1aceu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a1ace CALL 0x6a1a6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1ad3u);
        recomp_call(c, 0x6a1a6cu);
    }
    s3_verify_return(c, 0x006a1ad3u);
L_006a1ad3: ;
    s3_instruction(c, 0x006a1ad3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1ad3 RET 0x8 */
}
void fn_006a1b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1b58u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a1b58 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a1b5cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a1b5c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1b60u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1b60 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1b64u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1b6d; }  /* 006a1b64 JNE 0x6a1b6d */
    s3_instruction(c, 0x006a1b66u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a1b66 CALL 0x6a1b05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1b6bu);
        recomp_call(c, 0x6a1b05u);
    }
    s3_verify_return(c, 0x006a1b6bu);
    s3_instruction(c, 0x006a1b6bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a1b73;  /* 006a1b6b JMP 0x6a1b73 */
L_006a1b6d: ;
    s3_instruction(c, 0x006a1b6du, 1u, 0x50ull, 0x0ull);
    {   /* 006a1b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1b6eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a1b6e CALL 0x6a1b76 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1b73u);
        recomp_call(c, 0x6a1b76u);
    }
    s3_verify_return(c, 0x006a1b73u);
L_006a1b73: ;
    s3_instruction(c, 0x006a1b73u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1b73 RET 0x8 */
}
void fn_006a1cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1cd5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1cd5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1cd9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1cd9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1cddu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1cea; }  /* 006a1cdd JNE 0x6a1cea */
    s3_instruction(c, 0x006a1cdfu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1cdf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1ce3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a1ce3 CALL 0x6a1cf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1ce8u);
        recomp_call(c, 0x6a1cf2u);
    }
    s3_verify_return(c, 0x006a1ce8u);
    s3_instruction(c, 0x006a1ce8u, 2u, 0x5ebull, 0x0ull);
    goto L_006a1cef;  /* 006a1ce8 JMP 0x6a1cef */
L_006a1cea: ;
    s3_instruction(c, 0x006a1ceau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a1cea CALL 0x6a1c88 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1cefu);
        recomp_call(c, 0x6a1c88u);
    }
    s3_verify_return(c, 0x006a1cefu);
L_006a1cef: ;
    s3_instruction(c, 0x006a1cefu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1cef RET 0x8 */
}
void fn_006a1da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1da8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a1da8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a1dacu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a1dac CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1db0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1db0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1db4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1dbd; }  /* 006a1db4 JNE 0x6a1dbd */
    s3_instruction(c, 0x006a1db6u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a1db6 CALL 0x6a1d55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1dbbu);
        recomp_call(c, 0x6a1d55u);
    }
    s3_verify_return(c, 0x006a1dbbu);
    s3_instruction(c, 0x006a1dbbu, 2u, 0x6ebull, 0x0ull);
    goto L_006a1dc3;  /* 006a1dbb JMP 0x6a1dc3 */
L_006a1dbd: ;
    s3_instruction(c, 0x006a1dbdu, 1u, 0x50ull, 0x0ull);
    {   /* 006a1dbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1dbeu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a1dbe CALL 0x6a1dc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1dc3u);
        recomp_call(c, 0x6a1dc6u);
    }
    s3_verify_return(c, 0x006a1dc3u);
L_006a1dc3: ;
    s3_instruction(c, 0x006a1dc3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1dc3 RET 0x8 */
}
void fn_006a1f81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a1f81u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a1f81 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a1f85u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1f85 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1f89u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a1f96; }  /* 006a1f89 JNE 0x6a1f96 */
    s3_instruction(c, 0x006a1f8bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a1f8b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a1f8fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a1f8f CALL 0x6a1f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1f94u);
        recomp_call(c, 0x6a1f9eu);
    }
    s3_verify_return(c, 0x006a1f94u);
    s3_instruction(c, 0x006a1f94u, 2u, 0x5ebull, 0x0ull);
    goto L_006a1f9b;  /* 006a1f94 JMP 0x6a1f9b */
L_006a1f96: ;
    s3_instruction(c, 0x006a1f96u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a1f96 CALL 0x6a1f34 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a1f9bu);
        recomp_call(c, 0x6a1f34u);
    }
    s3_verify_return(c, 0x006a1f9bu);
L_006a1f9b: ;
    s3_instruction(c, 0x006a1f9bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a1f9b RET 0x8 */
}
void fn_006a2054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2054u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a2054 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a2058u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a2058 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a205cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a205c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2060u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2069; }  /* 006a2060 JNE 0x6a2069 */
    s3_instruction(c, 0x006a2062u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a2062 CALL 0x6a2001 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2067u);
        recomp_call(c, 0x6a2001u);
    }
    s3_verify_return(c, 0x006a2067u);
    s3_instruction(c, 0x006a2067u, 2u, 0x6ebull, 0x0ull);
    goto L_006a206f;  /* 006a2067 JMP 0x6a206f */
L_006a2069: ;
    s3_instruction(c, 0x006a2069u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a206au, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a206a CALL 0x6a2072 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a206fu);
        recomp_call(c, 0x6a2072u);
    }
    s3_verify_return(c, 0x006a206fu);
L_006a206f: ;
    s3_instruction(c, 0x006a206fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a206f RET 0x8 */
}
void fn_006a21de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a21deu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a21de CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a21e2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a21e2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a21e6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a21f3; }  /* 006a21e6 JNE 0x6a21f3 */
    s3_instruction(c, 0x006a21e8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a21e8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a21ecu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a21ec CALL 0x6a21fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a21f1u);
        recomp_call(c, 0x6a21fbu);
    }
    s3_verify_return(c, 0x006a21f1u);
    s3_instruction(c, 0x006a21f1u, 2u, 0x5ebull, 0x0ull);
    goto L_006a21f8;  /* 006a21f1 JMP 0x6a21f8 */
L_006a21f3: ;
    s3_instruction(c, 0x006a21f3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a21f3 CALL 0x6a2191 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a21f8u);
        recomp_call(c, 0x6a2191u);
    }
    s3_verify_return(c, 0x006a21f8u);
L_006a21f8: ;
    s3_instruction(c, 0x006a21f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a21f8 RET 0x8 */
}
void fn_006a2281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2281u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a2281 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a2285u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a2285 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2289u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2289 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a228du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2296; }  /* 006a228d JNE 0x6a2296 */
    s3_instruction(c, 0x006a228fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a228f CALL 0x6a222e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2294u);
        recomp_call(c, 0x6a222eu);
    }
    s3_verify_return(c, 0x006a2294u);
    s3_instruction(c, 0x006a2294u, 2u, 0x6ebull, 0x0ull);
    goto L_006a229c;  /* 006a2294 JMP 0x6a229c */
L_006a2296: ;
    s3_instruction(c, 0x006a2296u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2297u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2297 CALL 0x6a229f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a229cu);
        recomp_call(c, 0x6a229fu);
    }
    s3_verify_return(c, 0x006a229cu);
L_006a229c: ;
    s3_instruction(c, 0x006a229cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a229c RET 0x8 */
}
void fn_006a239c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a239cu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a239c CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a23a0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a23a0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a23a4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a23b1; }  /* 006a23a4 JNE 0x6a23b1 */
    s3_instruction(c, 0x006a23a6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a23a6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a23aau, 5u, 0xae8ull, 0x0ull);
    {   /* 006a23aa CALL 0x6a23b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a23afu);
        recomp_call(c, 0x6a23b9u);
    }
    s3_verify_return(c, 0x006a23afu);
    s3_instruction(c, 0x006a23afu, 2u, 0x5ebull, 0x0ull);
    goto L_006a23b6;  /* 006a23af JMP 0x6a23b6 */
L_006a23b1: ;
    s3_instruction(c, 0x006a23b1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a23b1 CALL 0x6a234f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a23b6u);
        recomp_call(c, 0x6a234fu);
    }
    s3_verify_return(c, 0x006a23b6u);
L_006a23b6: ;
    s3_instruction(c, 0x006a23b6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a23b6 RET 0x8 */
}
void fn_006a243b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a243bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a243b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a243fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a243f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2443u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2443 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2447u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2450; }  /* 006a2447 JNE 0x6a2450 */
    s3_instruction(c, 0x006a2449u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a2449 CALL 0x6a23e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a244eu);
        recomp_call(c, 0x6a23e8u);
    }
    s3_verify_return(c, 0x006a244eu);
    s3_instruction(c, 0x006a244eu, 2u, 0x6ebull, 0x0ull);
    goto L_006a2456;  /* 006a244e JMP 0x6a2456 */
L_006a2450: ;
    s3_instruction(c, 0x006a2450u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2451u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2451 CALL 0x6a2459 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2456u);
        recomp_call(c, 0x6a2459u);
    }
    s3_verify_return(c, 0x006a2456u);
L_006a2456: ;
    s3_instruction(c, 0x006a2456u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2456 RET 0x8 */
}
void fn_006a254d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a254du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a254d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2551u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2551 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2555u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2562; }  /* 006a2555 JNE 0x6a2562 */
    s3_instruction(c, 0x006a2557u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2557 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a255bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a255b CALL 0x6a256a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2560u);
        recomp_call(c, 0x6a256au);
    }
    s3_verify_return(c, 0x006a2560u);
    s3_instruction(c, 0x006a2560u, 2u, 0x5ebull, 0x0ull);
    goto L_006a2567;  /* 006a2560 JMP 0x6a2567 */
L_006a2562: ;
    s3_instruction(c, 0x006a2562u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a2562 CALL 0x6a2500 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2567u);
        recomp_call(c, 0x6a2500u);
    }
    s3_verify_return(c, 0x006a2567u);
L_006a2567: ;
    s3_instruction(c, 0x006a2567u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2567 RET 0x8 */
}
void fn_006a25ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a25ecu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a25ec MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a25f0u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a25f0 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a25f4u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a25f4 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a25f8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2601; }  /* 006a25f8 JNE 0x6a2601 */
    s3_instruction(c, 0x006a25fau, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a25fa CALL 0x6a2599 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a25ffu);
        recomp_call(c, 0x6a2599u);
    }
    s3_verify_return(c, 0x006a25ffu);
    s3_instruction(c, 0x006a25ffu, 2u, 0x6ebull, 0x0ull);
    goto L_006a2607;  /* 006a25ff JMP 0x6a2607 */
L_006a2601: ;
    s3_instruction(c, 0x006a2601u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2602u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2602 CALL 0x6a260a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2607u);
        recomp_call(c, 0x6a260au);
    }
    s3_verify_return(c, 0x006a2607u);
L_006a2607: ;
    s3_instruction(c, 0x006a2607u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2607 RET 0x8 */
}
void fn_006a26fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a26feu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a26fe CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2702u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2702 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2706u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2713; }  /* 006a2706 JNE 0x6a2713 */
    s3_instruction(c, 0x006a2708u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2708 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a270cu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a270c CALL 0x6a271b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2711u);
        recomp_call(c, 0x6a271bu);
    }
    s3_verify_return(c, 0x006a2711u);
    s3_instruction(c, 0x006a2711u, 2u, 0x5ebull, 0x0ull);
    goto L_006a2718;  /* 006a2711 JMP 0x6a2718 */
L_006a2713: ;
    s3_instruction(c, 0x006a2713u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a2713 CALL 0x6a26b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2718u);
        recomp_call(c, 0x6a26b1u);
    }
    s3_verify_return(c, 0x006a2718u);
L_006a2718: ;
    s3_instruction(c, 0x006a2718u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2718 RET 0x8 */
}
void fn_006a279d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a279du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a279d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a27a1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a27a1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a27a5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a27a5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a27a9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a27b2; }  /* 006a27a9 JNE 0x6a27b2 */
    s3_instruction(c, 0x006a27abu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a27ab CALL 0x6a274a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a27b0u);
        recomp_call(c, 0x6a274au);
    }
    s3_verify_return(c, 0x006a27b0u);
    s3_instruction(c, 0x006a27b0u, 2u, 0x6ebull, 0x0ull);
    goto L_006a27b8;  /* 006a27b0 JMP 0x6a27b8 */
L_006a27b2: ;
    s3_instruction(c, 0x006a27b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006a27b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a27b3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a27b3 CALL 0x6a27bb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a27b8u);
        recomp_call(c, 0x6a27bbu);
    }
    s3_verify_return(c, 0x006a27b8u);
L_006a27b8: ;
    s3_instruction(c, 0x006a27b8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a27b8 RET 0x8 */
}
void fn_006a28af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a28afu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a28af CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a28b3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a28b3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a28b7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a28c4; }  /* 006a28b7 JNE 0x6a28c4 */
    s3_instruction(c, 0x006a28b9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a28b9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a28bdu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a28bd CALL 0x6a28cc */
        c->r[4] -= 4; wr32(c->r[4], 0x6a28c2u);
        recomp_call(c, 0x6a28ccu);
    }
    s3_verify_return(c, 0x006a28c2u);
    s3_instruction(c, 0x006a28c2u, 2u, 0x5ebull, 0x0ull);
    goto L_006a28c9;  /* 006a28c2 JMP 0x6a28c9 */
L_006a28c4: ;
    s3_instruction(c, 0x006a28c4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a28c4 CALL 0x6a2862 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a28c9u);
        recomp_call(c, 0x6a2862u);
    }
    s3_verify_return(c, 0x006a28c9u);
L_006a28c9: ;
    s3_instruction(c, 0x006a28c9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a28c9 RET 0x8 */
}
void fn_006a294e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a294eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a294e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a2952u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a2952 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2956u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2956 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a295au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2963; }  /* 006a295a JNE 0x6a2963 */
    s3_instruction(c, 0x006a295cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a295c CALL 0x6a28fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2961u);
        recomp_call(c, 0x6a28fbu);
    }
    s3_verify_return(c, 0x006a2961u);
    s3_instruction(c, 0x006a2961u, 2u, 0x6ebull, 0x0ull);
    goto L_006a2969;  /* 006a2961 JMP 0x6a2969 */
L_006a2963: ;
    s3_instruction(c, 0x006a2963u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2964u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2964 CALL 0x6a296c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2969u);
        recomp_call(c, 0x6a296cu);
    }
    s3_verify_return(c, 0x006a2969u);
L_006a2969: ;
    s3_instruction(c, 0x006a2969u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2969 RET 0x8 */
}
void fn_006a2ad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2ad3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a2ad3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2ad7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2ad7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2adbu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2ae8; }  /* 006a2adb JNE 0x6a2ae8 */
    s3_instruction(c, 0x006a2addu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2add PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2ae1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a2ae1 CALL 0x6a2af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2ae6u);
        recomp_call(c, 0x6a2af0u);
    }
    s3_verify_return(c, 0x006a2ae6u);
    s3_instruction(c, 0x006a2ae6u, 2u, 0x5ebull, 0x0ull);
    goto L_006a2aed;  /* 006a2ae6 JMP 0x6a2aed */
L_006a2ae8: ;
    s3_instruction(c, 0x006a2ae8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a2ae8 CALL 0x6a2a86 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2aedu);
        recomp_call(c, 0x6a2a86u);
    }
    s3_verify_return(c, 0x006a2aedu);
L_006a2aed: ;
    s3_instruction(c, 0x006a2aedu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2aed RET 0x8 */
}
void fn_006a2b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2b7fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a2b7f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a2b83u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a2b83 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2b87u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2b87 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2b8bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2b94; }  /* 006a2b8b JNE 0x6a2b94 */
    s3_instruction(c, 0x006a2b8du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a2b8d CALL 0x6a2b2c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2b92u);
        recomp_call(c, 0x6a2b2cu);
    }
    s3_verify_return(c, 0x006a2b92u);
    s3_instruction(c, 0x006a2b92u, 2u, 0x6ebull, 0x0ull);
    goto L_006a2b9a;  /* 006a2b92 JMP 0x6a2b9a */
L_006a2b94: ;
    s3_instruction(c, 0x006a2b94u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2b94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2b95u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2b95 CALL 0x6a2b9d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2b9au);
        recomp_call(c, 0x6a2b9du);
    }
    s3_verify_return(c, 0x006a2b9au);
L_006a2b9a: ;
    s3_instruction(c, 0x006a2b9au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2b9a RET 0x8 */
}
void fn_006a2d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2d13u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a2d13 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2d17u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2d17 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2d1bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2d28; }  /* 006a2d1b JNE 0x6a2d28 */
    s3_instruction(c, 0x006a2d1du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2d1d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2d21u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a2d21 CALL 0x6a2d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2d26u);
        recomp_call(c, 0x6a2d30u);
    }
    s3_verify_return(c, 0x006a2d26u);
    s3_instruction(c, 0x006a2d26u, 2u, 0x5ebull, 0x0ull);
    goto L_006a2d2d;  /* 006a2d26 JMP 0x6a2d2d */
L_006a2d28: ;
    s3_instruction(c, 0x006a2d28u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a2d28 CALL 0x6a2cc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2d2du);
        recomp_call(c, 0x6a2cc6u);
    }
    s3_verify_return(c, 0x006a2d2du);
L_006a2d2d: ;
    s3_instruction(c, 0x006a2d2du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2d2d RET 0x8 */
}
void fn_006a2dbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2dbfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a2dbf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a2dc3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a2dc3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2dc7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2dc7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2dcbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2dd4; }  /* 006a2dcb JNE 0x6a2dd4 */
    s3_instruction(c, 0x006a2dcdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a2dcd CALL 0x6a2d6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2dd2u);
        recomp_call(c, 0x6a2d6cu);
    }
    s3_verify_return(c, 0x006a2dd2u);
    s3_instruction(c, 0x006a2dd2u, 2u, 0x6ebull, 0x0ull);
    goto L_006a2dda;  /* 006a2dd2 JMP 0x6a2dda */
L_006a2dd4: ;
    s3_instruction(c, 0x006a2dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 006a2dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2dd5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a2dd5 CALL 0x6a2ddd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2ddau);
        recomp_call(c, 0x6a2dddu);
    }
    s3_verify_return(c, 0x006a2ddau);
L_006a2dda: ;
    s3_instruction(c, 0x006a2ddau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2dda RET 0x8 */
}
void fn_006a2f53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2f53u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a2f53 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a2f57u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2f57 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2f5bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a2f68; }  /* 006a2f5b JNE 0x6a2f68 */
    s3_instruction(c, 0x006a2f5du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a2f5d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a2f61u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a2f61 CALL 0x6a2f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2f66u);
        recomp_call(c, 0x6a2f70u);
    }
    s3_verify_return(c, 0x006a2f66u);
    s3_instruction(c, 0x006a2f66u, 2u, 0x5ebull, 0x0ull);
    goto L_006a2f6d;  /* 006a2f66 JMP 0x6a2f6d */
L_006a2f68: ;
    s3_instruction(c, 0x006a2f68u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a2f68 CALL 0x6a2f06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a2f6du);
        recomp_call(c, 0x6a2f06u);
    }
    s3_verify_return(c, 0x006a2f6du);
L_006a2f6d: ;
    s3_instruction(c, 0x006a2f6du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a2f6d RET 0x8 */
}
void fn_006a2fff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a2fffu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a2fff MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3003u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3003 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3007u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3007 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a300bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3014; }  /* 006a300b JNE 0x6a3014 */
    s3_instruction(c, 0x006a300du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a300d CALL 0x6a2fac */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3012u);
        recomp_call(c, 0x6a2facu);
    }
    s3_verify_return(c, 0x006a3012u);
    s3_instruction(c, 0x006a3012u, 2u, 0x6ebull, 0x0ull);
    goto L_006a301a;  /* 006a3012 JMP 0x6a301a */
L_006a3014: ;
    s3_instruction(c, 0x006a3014u, 1u, 0x50ull, 0x0ull);
    {   /* 006a3014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3015u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3015 CALL 0x6a301d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a301au);
        recomp_call(c, 0x6a301du);
    }
    s3_verify_return(c, 0x006a301au);
L_006a301a: ;
    s3_instruction(c, 0x006a301au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a301a RET 0x8 */
}
void fn_006a3177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3177u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3177 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a317bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a317b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a317fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a318c; }  /* 006a317f JNE 0x6a318c */
    s3_instruction(c, 0x006a3181u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3181 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3185u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a3185 CALL 0x6a3194 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a318au);
        recomp_call(c, 0x6a3194u);
    }
    s3_verify_return(c, 0x006a318au);
    s3_instruction(c, 0x006a318au, 2u, 0x5ebull, 0x0ull);
    goto L_006a3191;  /* 006a318a JMP 0x6a3191 */
L_006a318c: ;
    s3_instruction(c, 0x006a318cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a318c CALL 0x6a312a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3191u);
        recomp_call(c, 0x6a312au);
    }
    s3_verify_return(c, 0x006a3191u);
L_006a3191: ;
    s3_instruction(c, 0x006a3191u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3191 RET 0x8 */
}
void fn_006a3222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3222u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3222 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3226u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3226 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a322au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a322a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a322eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3237; }  /* 006a322e JNE 0x6a3237 */
    s3_instruction(c, 0x006a3230u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3230 CALL 0x6a31cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3235u);
        recomp_call(c, 0x6a31cfu);
    }
    s3_verify_return(c, 0x006a3235u);
    s3_instruction(c, 0x006a3235u, 2u, 0x6ebull, 0x0ull);
    goto L_006a323d;  /* 006a3235 JMP 0x6a323d */
L_006a3237: ;
    s3_instruction(c, 0x006a3237u, 1u, 0x50ull, 0x0ull);
    {   /* 006a3237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3238u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3238 CALL 0x6a3240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a323du);
        recomp_call(c, 0x6a3240u);
    }
    s3_verify_return(c, 0x006a323du);
L_006a323d: ;
    s3_instruction(c, 0x006a323du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a323d RET 0x8 */
}
void fn_006a3398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3398u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3398 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a339cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a339c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a33a0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a33ad; }  /* 006a33a0 JNE 0x6a33ad */
    s3_instruction(c, 0x006a33a2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a33a2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a33a6u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a33a6 CALL 0x6a33b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a33abu);
        recomp_call(c, 0x6a33b5u);
    }
    s3_verify_return(c, 0x006a33abu);
    s3_instruction(c, 0x006a33abu, 2u, 0x5ebull, 0x0ull);
    goto L_006a33b2;  /* 006a33ab JMP 0x6a33b2 */
L_006a33ad: ;
    s3_instruction(c, 0x006a33adu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a33ad CALL 0x6a334b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a33b2u);
        recomp_call(c, 0x6a334bu);
    }
    s3_verify_return(c, 0x006a33b2u);
L_006a33b2: ;
    s3_instruction(c, 0x006a33b2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a33b2 RET 0x8 */
}
void fn_006a3466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3466u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3466 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a346au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a346a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a346eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a346e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3472u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a347b; }  /* 006a3472 JNE 0x6a347b */
    s3_instruction(c, 0x006a3474u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3474 CALL 0x6a3413 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3479u);
        recomp_call(c, 0x6a3413u);
    }
    s3_verify_return(c, 0x006a3479u);
    s3_instruction(c, 0x006a3479u, 2u, 0x6ebull, 0x0ull);
    goto L_006a3481;  /* 006a3479 JMP 0x6a3481 */
L_006a347b: ;
    s3_instruction(c, 0x006a347bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a347b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a347cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a347c CALL 0x6a3484 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3481u);
        recomp_call(c, 0x6a3484u);
    }
    s3_verify_return(c, 0x006a3481u);
L_006a3481: ;
    s3_instruction(c, 0x006a3481u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3481 RET 0x8 */
}
void fn_006a3623(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3623u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3623 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3627u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3627 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a362bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3638; }  /* 006a362b JNE 0x6a3638 */
    s3_instruction(c, 0x006a362du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a362d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3631u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a3631 CALL 0x6a3640 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3636u);
        recomp_call(c, 0x6a3640u);
    }
    s3_verify_return(c, 0x006a3636u);
    s3_instruction(c, 0x006a3636u, 2u, 0x5ebull, 0x0ull);
    goto L_006a363d;  /* 006a3636 JMP 0x6a363d */
L_006a3638: ;
    s3_instruction(c, 0x006a3638u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a3638 CALL 0x6a35d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a363du);
        recomp_call(c, 0x6a35d6u);
    }
    s3_verify_return(c, 0x006a363du);
L_006a363d: ;
    s3_instruction(c, 0x006a363du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a363d RET 0x8 */
}
void fn_006a36c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a36c3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a36c3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a36c7u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a36c7 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a36cbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a36cb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a36cfu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a36d8; }  /* 006a36cf JNE 0x6a36d8 */
    s3_instruction(c, 0x006a36d1u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a36d1 CALL 0x6a3670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a36d6u);
        recomp_call(c, 0x6a3670u);
    }
    s3_verify_return(c, 0x006a36d6u);
    s3_instruction(c, 0x006a36d6u, 2u, 0x6ebull, 0x0ull);
    goto L_006a36de;  /* 006a36d6 JMP 0x6a36de */
L_006a36d8: ;
    s3_instruction(c, 0x006a36d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006a36d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a36d9u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a36d9 CALL 0x6a36e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a36deu);
        recomp_call(c, 0x6a36e1u);
    }
    s3_verify_return(c, 0x006a36deu);
L_006a36de: ;
    s3_instruction(c, 0x006a36deu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a36de RET 0x8 */
}
void fn_006a37cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a37cfu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a37cf CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a37d3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a37d3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a37d7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a37e4; }  /* 006a37d7 JNE 0x6a37e4 */
    s3_instruction(c, 0x006a37d9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a37d9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a37ddu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a37dd CALL 0x6a37ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6a37e2u);
        recomp_call(c, 0x6a37ecu);
    }
    s3_verify_return(c, 0x006a37e2u);
    s3_instruction(c, 0x006a37e2u, 2u, 0x5ebull, 0x0ull);
    goto L_006a37e9;  /* 006a37e2 JMP 0x6a37e9 */
L_006a37e4: ;
    s3_instruction(c, 0x006a37e4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a37e4 CALL 0x6a3782 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a37e9u);
        recomp_call(c, 0x6a3782u);
    }
    s3_verify_return(c, 0x006a37e9u);
L_006a37e9: ;
    s3_instruction(c, 0x006a37e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a37e9 RET 0x8 */
}
void fn_006a3866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3866u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3866 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a386au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a386a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a386eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a386e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3872u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a387b; }  /* 006a3872 JNE 0x6a387b */
    s3_instruction(c, 0x006a3874u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3874 CALL 0x6a3813 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3879u);
        recomp_call(c, 0x6a3813u);
    }
    s3_verify_return(c, 0x006a3879u);
    s3_instruction(c, 0x006a3879u, 2u, 0x6ebull, 0x0ull);
    goto L_006a3881;  /* 006a3879 JMP 0x6a3881 */
L_006a387b: ;
    s3_instruction(c, 0x006a387bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a387b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a387cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a387c CALL 0x6a3884 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3881u);
        recomp_call(c, 0x6a3884u);
    }
    s3_verify_return(c, 0x006a3881u);
L_006a3881: ;
    s3_instruction(c, 0x006a3881u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3881 RET 0x8 */
}
void fn_006a39a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a39a8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a39a8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a39acu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a39ac PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a39b0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a39bd; }  /* 006a39b0 JNE 0x6a39bd */
    s3_instruction(c, 0x006a39b2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a39b2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a39b6u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a39b6 CALL 0x6a39c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a39bbu);
        recomp_call(c, 0x6a39c5u);
    }
    s3_verify_return(c, 0x006a39bbu);
    s3_instruction(c, 0x006a39bbu, 2u, 0x5ebull, 0x0ull);
    goto L_006a39c2;  /* 006a39bb JMP 0x6a39c2 */
L_006a39bd: ;
    s3_instruction(c, 0x006a39bdu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a39bd CALL 0x6a395b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a39c2u);
        recomp_call(c, 0x6a395bu);
    }
    s3_verify_return(c, 0x006a39c2u);
L_006a39c2: ;
    s3_instruction(c, 0x006a39c2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a39c2 RET 0x8 */
}
void fn_006a3a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3a50u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3a50 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3a54u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3a54 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3a58u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3a58 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3a5cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3a65; }  /* 006a3a5c JNE 0x6a3a65 */
    s3_instruction(c, 0x006a3a5eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3a5e CALL 0x6a39fd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3a63u);
        recomp_call(c, 0x6a39fdu);
    }
    s3_verify_return(c, 0x006a3a63u);
    s3_instruction(c, 0x006a3a63u, 2u, 0x6ebull, 0x0ull);
    goto L_006a3a6b;  /* 006a3a63 JMP 0x6a3a6b */
L_006a3a65: ;
    s3_instruction(c, 0x006a3a65u, 1u, 0x50ull, 0x0ull);
    {   /* 006a3a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3a66u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3a66 CALL 0x6a3a6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3a6bu);
        recomp_call(c, 0x6a3a6eu);
    }
    s3_verify_return(c, 0x006a3a6bu);
L_006a3a6b: ;
    s3_instruction(c, 0x006a3a6bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3a6b RET 0x8 */
}
void fn_006a3b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3b68u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3b68 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3b6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3b6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3b70u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3b7d; }  /* 006a3b70 JNE 0x6a3b7d */
    s3_instruction(c, 0x006a3b72u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3b72 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3b76u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a3b76 CALL 0x6a3b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3b7bu);
        recomp_call(c, 0x6a3b85u);
    }
    s3_verify_return(c, 0x006a3b7bu);
    s3_instruction(c, 0x006a3b7bu, 2u, 0x5ebull, 0x0ull);
    goto L_006a3b82;  /* 006a3b7b JMP 0x6a3b82 */
L_006a3b7d: ;
    s3_instruction(c, 0x006a3b7du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a3b7d CALL 0x6a3b1b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3b82u);
        recomp_call(c, 0x6a3b1bu);
    }
    s3_verify_return(c, 0x006a3b82u);
L_006a3b82: ;
    s3_instruction(c, 0x006a3b82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3b82 RET 0x8 */
}
void fn_006a3c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3c07u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3c07 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3c0bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3c0b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3c0fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3c0f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3c13u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3c1c; }  /* 006a3c13 JNE 0x6a3c1c */
    s3_instruction(c, 0x006a3c15u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3c15 CALL 0x6a3bb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3c1au);
        recomp_call(c, 0x6a3bb4u);
    }
    s3_verify_return(c, 0x006a3c1au);
    s3_instruction(c, 0x006a3c1au, 2u, 0x6ebull, 0x0ull);
    goto L_006a3c22;  /* 006a3c1a JMP 0x6a3c22 */
L_006a3c1c: ;
    s3_instruction(c, 0x006a3c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 006a3c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3c1du, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3c1d CALL 0x6a3c25 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3c22u);
        recomp_call(c, 0x6a3c25u);
    }
    s3_verify_return(c, 0x006a3c22u);
L_006a3c22: ;
    s3_instruction(c, 0x006a3c22u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3c22 RET 0x8 */
}
void fn_006a3d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3d52u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3d52 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3d56u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3d56 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3d5au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3d67; }  /* 006a3d5a JNE 0x6a3d67 */
    s3_instruction(c, 0x006a3d5cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3d5c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3d60u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a3d60 CALL 0x6a3d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3d65u);
        recomp_call(c, 0x6a3d6fu);
    }
    s3_verify_return(c, 0x006a3d65u);
    s3_instruction(c, 0x006a3d65u, 2u, 0x5ebull, 0x0ull);
    goto L_006a3d6c;  /* 006a3d65 JMP 0x6a3d6c */
L_006a3d67: ;
    s3_instruction(c, 0x006a3d67u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a3d67 CALL 0x6a3d05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3d6cu);
        recomp_call(c, 0x6a3d05u);
    }
    s3_verify_return(c, 0x006a3d6cu);
L_006a3d6c: ;
    s3_instruction(c, 0x006a3d6cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3d6c RET 0x8 */
}
void fn_006a3de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3de6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3de6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3deau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3dea CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3deeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3dee PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3df2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3dfb; }  /* 006a3df2 JNE 0x6a3dfb */
    s3_instruction(c, 0x006a3df4u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3df4 CALL 0x6a3d93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3df9u);
        recomp_call(c, 0x6a3d93u);
    }
    s3_verify_return(c, 0x006a3df9u);
    s3_instruction(c, 0x006a3df9u, 2u, 0x6ebull, 0x0ull);
    goto L_006a3e01;  /* 006a3df9 JMP 0x6a3e01 */
L_006a3dfb: ;
    s3_instruction(c, 0x006a3dfbu, 1u, 0x50ull, 0x0ull);
    {   /* 006a3dfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3dfcu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3dfc CALL 0x6a3e04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3e01u);
        recomp_call(c, 0x6a3e04u);
    }
    s3_verify_return(c, 0x006a3e01u);
L_006a3e01: ;
    s3_instruction(c, 0x006a3e01u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3e01 RET 0x8 */
}
void fn_006a3ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3ee6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a3ee6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3eeau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3eea PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3eeeu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3efb; }  /* 006a3eee JNE 0x6a3efb */
    s3_instruction(c, 0x006a3ef0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3ef0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3ef4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a3ef4 CALL 0x6a3f03 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3ef9u);
        recomp_call(c, 0x6a3f03u);
    }
    s3_verify_return(c, 0x006a3ef9u);
    s3_instruction(c, 0x006a3ef9u, 2u, 0x5ebull, 0x0ull);
    goto L_006a3f00;  /* 006a3ef9 JMP 0x6a3f00 */
L_006a3efb: ;
    s3_instruction(c, 0x006a3efbu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a3efb CALL 0x6a3e99 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3f00u);
        recomp_call(c, 0x6a3e99u);
    }
    s3_verify_return(c, 0x006a3f00u);
L_006a3f00: ;
    s3_instruction(c, 0x006a3f00u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3f00 RET 0x8 */
}
void fn_006a3f79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a3f79u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a3f79 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a3f7du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a3f7d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a3f81u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a3f81 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3f85u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a3f8e; }  /* 006a3f85 JNE 0x6a3f8e */
    s3_instruction(c, 0x006a3f87u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a3f87 CALL 0x6a3f26 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3f8cu);
        recomp_call(c, 0x6a3f26u);
    }
    s3_verify_return(c, 0x006a3f8cu);
    s3_instruction(c, 0x006a3f8cu, 2u, 0x6ebull, 0x0ull);
    goto L_006a3f94;  /* 006a3f8c JMP 0x6a3f94 */
L_006a3f8e: ;
    s3_instruction(c, 0x006a3f8eu, 1u, 0x50ull, 0x0ull);
    {   /* 006a3f8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a3f8fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a3f8f CALL 0x6a3f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a3f94u);
        recomp_call(c, 0x6a3f97u);
    }
    s3_verify_return(c, 0x006a3f94u);
L_006a3f94: ;
    s3_instruction(c, 0x006a3f94u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a3f94 RET 0x8 */
}
void fn_006a4b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4b00u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a4b00 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4b04u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4b04 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4b08u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4b15; }  /* 006a4b08 JNE 0x6a4b15 */
    s3_instruction(c, 0x006a4b0au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4b0a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4b0eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a4b0e CALL 0x6a4b1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b13u);
        recomp_call(c, 0x6a4b1du);
    }
    s3_verify_return(c, 0x006a4b13u);
    s3_instruction(c, 0x006a4b13u, 2u, 0x5ebull, 0x0ull);
    goto L_006a4b1a;  /* 006a4b13 JMP 0x6a4b1a */
L_006a4b15: ;
    s3_instruction(c, 0x006a4b15u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a4b15 CALL 0x6a4ab3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4b1au);
        recomp_call(c, 0x6a4ab3u);
    }
    s3_verify_return(c, 0x006a4b1au);
L_006a4b1a: ;
    s3_instruction(c, 0x006a4b1au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4b1a RET 0x8 */
}
void fn_006a4bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4bb2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a4bb2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a4bb6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a4bb6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4bbau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4bba PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4bbeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4bc7; }  /* 006a4bbe JNE 0x6a4bc7 */
    s3_instruction(c, 0x006a4bc0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a4bc0 CALL 0x6a4b5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4bc5u);
        recomp_call(c, 0x6a4b5fu);
    }
    s3_verify_return(c, 0x006a4bc5u);
    s3_instruction(c, 0x006a4bc5u, 2u, 0x6ebull, 0x0ull);
    goto L_006a4bcd;  /* 006a4bc5 JMP 0x6a4bcd */
L_006a4bc7: ;
    s3_instruction(c, 0x006a4bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 006a4bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4bc8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a4bc8 CALL 0x6a4bd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4bcdu);
        recomp_call(c, 0x6a4bd0u);
    }
    s3_verify_return(c, 0x006a4bcdu);
L_006a4bcd: ;
    s3_instruction(c, 0x006a4bcdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4bcd RET 0x8 */
}
void fn_006a4cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4cddu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a4cdd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4ce1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4ce1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4ce5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4cf2; }  /* 006a4ce5 JNE 0x6a4cf2 */
    s3_instruction(c, 0x006a4ce7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4ce7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4cebu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a4ceb CALL 0x6a4cfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4cf0u);
        recomp_call(c, 0x6a4cfau);
    }
    s3_verify_return(c, 0x006a4cf0u);
    s3_instruction(c, 0x006a4cf0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a4cf7;  /* 006a4cf0 JMP 0x6a4cf7 */
L_006a4cf2: ;
    s3_instruction(c, 0x006a4cf2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a4cf2 CALL 0x6a4c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4cf7u);
        recomp_call(c, 0x6a4c90u);
    }
    s3_verify_return(c, 0x006a4cf7u);
L_006a4cf7: ;
    s3_instruction(c, 0x006a4cf7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4cf7 RET 0x8 */
}
void fn_006a4d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4d82u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a4d82 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a4d86u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a4d86 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4d8au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4d8a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4d8eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4d97; }  /* 006a4d8e JNE 0x6a4d97 */
    s3_instruction(c, 0x006a4d90u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a4d90 CALL 0x6a4d2f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4d95u);
        recomp_call(c, 0x6a4d2fu);
    }
    s3_verify_return(c, 0x006a4d95u);
    s3_instruction(c, 0x006a4d95u, 2u, 0x6ebull, 0x0ull);
    goto L_006a4d9d;  /* 006a4d95 JMP 0x6a4d9d */
L_006a4d97: ;
    s3_instruction(c, 0x006a4d97u, 1u, 0x50ull, 0x0ull);
    {   /* 006a4d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4d98u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a4d98 CALL 0x6a4da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4d9du);
        recomp_call(c, 0x6a4da0u);
    }
    s3_verify_return(c, 0x006a4d9du);
L_006a4d9d: ;
    s3_instruction(c, 0x006a4d9du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4d9d RET 0x8 */
}
void fn_006a4e8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4e8fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a4e8f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4e93u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4e93 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4e97u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4ea4; }  /* 006a4e97 JNE 0x6a4ea4 */
    s3_instruction(c, 0x006a4e99u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4e99 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4e9du, 5u, 0xae8ull, 0x0ull);
    {   /* 006a4e9d CALL 0x6a4eac */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4ea2u);
        recomp_call(c, 0x6a4eacu);
    }
    s3_verify_return(c, 0x006a4ea2u);
    s3_instruction(c, 0x006a4ea2u, 2u, 0x5ebull, 0x0ull);
    goto L_006a4ea9;  /* 006a4ea2 JMP 0x6a4ea9 */
L_006a4ea4: ;
    s3_instruction(c, 0x006a4ea4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a4ea4 CALL 0x6a4e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4ea9u);
        recomp_call(c, 0x6a4e42u);
    }
    s3_verify_return(c, 0x006a4ea9u);
L_006a4ea9: ;
    s3_instruction(c, 0x006a4ea9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4ea9 RET 0x8 */
}
void fn_006a4f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4f28u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a4f28 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a4f2cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a4f2c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4f30u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4f30 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4f34u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4f3d; }  /* 006a4f34 JNE 0x6a4f3d */
    s3_instruction(c, 0x006a4f36u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a4f36 CALL 0x6a4ed5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4f3bu);
        recomp_call(c, 0x6a4ed5u);
    }
    s3_verify_return(c, 0x006a4f3bu);
    s3_instruction(c, 0x006a4f3bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a4f43;  /* 006a4f3b JMP 0x6a4f43 */
L_006a4f3d: ;
    s3_instruction(c, 0x006a4f3du, 1u, 0x50ull, 0x0ull);
    {   /* 006a4f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4f3eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a4f3e CALL 0x6a4f46 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4f43u);
        recomp_call(c, 0x6a4f46u);
    }
    s3_verify_return(c, 0x006a4f43u);
L_006a4f43: ;
    s3_instruction(c, 0x006a4f43u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4f43 RET 0x8 */
}
void fn_006a5057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5057u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5057 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a505bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a505b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a505fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a506c; }  /* 006a505f JNE 0x6a506c */
    s3_instruction(c, 0x006a5061u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5061 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5065u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5065 CALL 0x6a5074 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a506au);
        recomp_call(c, 0x6a5074u);
    }
    s3_verify_return(c, 0x006a506au);
    s3_instruction(c, 0x006a506au, 2u, 0x5ebull, 0x0ull);
    goto L_006a5071;  /* 006a506a JMP 0x6a5071 */
L_006a506c: ;
    s3_instruction(c, 0x006a506cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a506c CALL 0x6a500a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5071u);
        recomp_call(c, 0x6a500au);
    }
    s3_verify_return(c, 0x006a5071u);
L_006a5071: ;
    s3_instruction(c, 0x006a5071u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5071 RET 0x8 */
}
void fn_006a5119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5119u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a5119 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a511du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a511d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5121u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5121 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5125u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a512e; }  /* 006a5125 JNE 0x6a512e */
    s3_instruction(c, 0x006a5127u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5127 CALL 0x6a50c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a512cu);
        recomp_call(c, 0x6a50c6u);
    }
    s3_verify_return(c, 0x006a512cu);
    s3_instruction(c, 0x006a512cu, 2u, 0x6ebull, 0x0ull);
    goto L_006a5134;  /* 006a512c JMP 0x6a5134 */
L_006a512e: ;
    s3_instruction(c, 0x006a512eu, 1u, 0x50ull, 0x0ull);
    {   /* 006a512e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a512fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a512f CALL 0x6a5137 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5134u);
        recomp_call(c, 0x6a5137u);
    }
    s3_verify_return(c, 0x006a5134u);
L_006a5134: ;
    s3_instruction(c, 0x006a5134u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5134 RET 0x8 */
}
void fn_006a5244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5244u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5244 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5248u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5248 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a524cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5259; }  /* 006a524c JNE 0x6a5259 */
    s3_instruction(c, 0x006a524eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a524e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5252u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5252 CALL 0x6a5261 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5257u);
        recomp_call(c, 0x6a5261u);
    }
    s3_verify_return(c, 0x006a5257u);
    s3_instruction(c, 0x006a5257u, 2u, 0x5ebull, 0x0ull);
    goto L_006a525e;  /* 006a5257 JMP 0x6a525e */
L_006a5259: ;
    s3_instruction(c, 0x006a5259u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5259 CALL 0x6a51f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a525eu);
        recomp_call(c, 0x6a51f7u);
    }
    s3_verify_return(c, 0x006a525eu);
L_006a525e: ;
    s3_instruction(c, 0x006a525eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a525e RET 0x8 */
}
void fn_006a52dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a52ddu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a52dd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a52e1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a52e1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a52e5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a52e5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a52e9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a52f2; }  /* 006a52e9 JNE 0x6a52f2 */
    s3_instruction(c, 0x006a52ebu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a52eb CALL 0x6a528a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a52f0u);
        recomp_call(c, 0x6a528au);
    }
    s3_verify_return(c, 0x006a52f0u);
    s3_instruction(c, 0x006a52f0u, 2u, 0x6ebull, 0x0ull);
    goto L_006a52f8;  /* 006a52f0 JMP 0x6a52f8 */
L_006a52f2: ;
    s3_instruction(c, 0x006a52f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006a52f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a52f3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a52f3 CALL 0x6a52fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a52f8u);
        recomp_call(c, 0x6a52fbu);
    }
    s3_verify_return(c, 0x006a52f8u);
L_006a52f8: ;
    s3_instruction(c, 0x006a52f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a52f8 RET 0x8 */
}
void fn_006a53d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a53d9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a53d9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a53ddu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a53dd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a53e1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a53ee; }  /* 006a53e1 JNE 0x6a53ee */
    s3_instruction(c, 0x006a53e3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a53e3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a53e7u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a53e7 CALL 0x6a53f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a53ecu);
        recomp_call(c, 0x6a53f6u);
    }
    s3_verify_return(c, 0x006a53ecu);
    s3_instruction(c, 0x006a53ecu, 2u, 0x5ebull, 0x0ull);
    goto L_006a53f3;  /* 006a53ec JMP 0x6a53f3 */
L_006a53ee: ;
    s3_instruction(c, 0x006a53eeu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a53ee CALL 0x6a538c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a53f3u);
        recomp_call(c, 0x6a538cu);
    }
    s3_verify_return(c, 0x006a53f3u);
L_006a53f3: ;
    s3_instruction(c, 0x006a53f3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a53f3 RET 0x8 */
}
void fn_006a545c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a545cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a545c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a5460u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a5460 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5464u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5464 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5468u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5471; }  /* 006a5468 JNE 0x6a5471 */
    s3_instruction(c, 0x006a546au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a546a CALL 0x6a5409 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a546fu);
        recomp_call(c, 0x6a5409u);
    }
    s3_verify_return(c, 0x006a546fu);
    s3_instruction(c, 0x006a546fu, 2u, 0x6ebull, 0x0ull);
    goto L_006a5477;  /* 006a546f JMP 0x6a5477 */
L_006a5471: ;
    s3_instruction(c, 0x006a5471u, 1u, 0x50ull, 0x0ull);
    {   /* 006a5471 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5472u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a5472 CALL 0x6a547a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5477u);
        recomp_call(c, 0x6a547au);
    }
    s3_verify_return(c, 0x006a5477u);
L_006a5477: ;
    s3_instruction(c, 0x006a5477u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5477 RET 0x8 */
}
void fn_006a5559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5559u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5559 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a555du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a555d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5561u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a556e; }  /* 006a5561 JNE 0x6a556e */
    s3_instruction(c, 0x006a5563u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5563 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5567u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5567 CALL 0x6a5576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a556cu);
        recomp_call(c, 0x6a5576u);
    }
    s3_verify_return(c, 0x006a556cu);
    s3_instruction(c, 0x006a556cu, 2u, 0x5ebull, 0x0ull);
    goto L_006a5573;  /* 006a556c JMP 0x6a5573 */
L_006a556e: ;
    s3_instruction(c, 0x006a556eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a556e CALL 0x6a550c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5573u);
        recomp_call(c, 0x6a550cu);
    }
    s3_verify_return(c, 0x006a5573u);
L_006a5573: ;
    s3_instruction(c, 0x006a5573u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5573 RET 0x8 */
}
void fn_006a55f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a55f3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a55f3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a55f7u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a55f7 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a55fbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a55fb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a55ffu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5608; }  /* 006a55ff JNE 0x6a5608 */
    s3_instruction(c, 0x006a5601u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5601 CALL 0x6a55a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5606u);
        recomp_call(c, 0x6a55a0u);
    }
    s3_verify_return(c, 0x006a5606u);
    s3_instruction(c, 0x006a5606u, 2u, 0x6ebull, 0x0ull);
    goto L_006a560e;  /* 006a5606 JMP 0x6a560e */
L_006a5608: ;
    s3_instruction(c, 0x006a5608u, 1u, 0x50ull, 0x0ull);
    {   /* 006a5608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5609u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a5609 CALL 0x6a5611 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a560eu);
        recomp_call(c, 0x6a5611u);
    }
    s3_verify_return(c, 0x006a560eu);
L_006a560e: ;
    s3_instruction(c, 0x006a560eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a560e RET 0x8 */
}
void fn_006a5753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5753u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5753 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5757u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5757 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a575bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5768; }  /* 006a575b JNE 0x6a5768 */
    s3_instruction(c, 0x006a575du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a575d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5761u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5761 CALL 0x6a5770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5766u);
        recomp_call(c, 0x6a5770u);
    }
    s3_verify_return(c, 0x006a5766u);
    s3_instruction(c, 0x006a5766u, 2u, 0x5ebull, 0x0ull);
    goto L_006a576d;  /* 006a5766 JMP 0x6a576d */
L_006a5768: ;
    s3_instruction(c, 0x006a5768u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5768 CALL 0x6a5706 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a576du);
        recomp_call(c, 0x6a5706u);
    }
    s3_verify_return(c, 0x006a576du);
L_006a576d: ;
    s3_instruction(c, 0x006a576du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a576d RET 0x8 */
}
void fn_006a5815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5815u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a5815 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a5819u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a5819 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a581du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a581d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5821u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a582a; }  /* 006a5821 JNE 0x6a582a */
    s3_instruction(c, 0x006a5823u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5823 CALL 0x6a57c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5828u);
        recomp_call(c, 0x6a57c2u);
    }
    s3_verify_return(c, 0x006a5828u);
    s3_instruction(c, 0x006a5828u, 2u, 0x6ebull, 0x0ull);
    goto L_006a5830;  /* 006a5828 JMP 0x6a5830 */
L_006a582a: ;
    s3_instruction(c, 0x006a582au, 1u, 0x50ull, 0x0ull);
    {   /* 006a582a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a582bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a582b CALL 0x6a5833 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5830u);
        recomp_call(c, 0x6a5833u);
    }
    s3_verify_return(c, 0x006a5830u);
L_006a5830: ;
    s3_instruction(c, 0x006a5830u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5830 RET 0x8 */
}
void fn_006a59f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a59f8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a59f8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a59fcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a59fc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5a00u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5a0d; }  /* 006a5a00 JNE 0x6a5a0d */
    s3_instruction(c, 0x006a5a02u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5a02 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5a06u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5a06 CALL 0x6a5a15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5a0bu);
        recomp_call(c, 0x6a5a15u);
    }
    s3_verify_return(c, 0x006a5a0bu);
    s3_instruction(c, 0x006a5a0bu, 2u, 0x5ebull, 0x0ull);
    goto L_006a5a12;  /* 006a5a0b JMP 0x6a5a12 */
L_006a5a0d: ;
    s3_instruction(c, 0x006a5a0du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5a0d CALL 0x6a59ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5a12u);
        recomp_call(c, 0x6a59abu);
    }
    s3_verify_return(c, 0x006a5a12u);
L_006a5a12: ;
    s3_instruction(c, 0x006a5a12u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5a12 RET 0x8 */
}
void fn_006a5abf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5abfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a5abf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a5ac3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a5ac3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5ac7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5ac7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5acbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5ad4; }  /* 006a5acb JNE 0x6a5ad4 */
    s3_instruction(c, 0x006a5acdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5acd CALL 0x6a5a6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5ad2u);
        recomp_call(c, 0x6a5a6cu);
    }
    s3_verify_return(c, 0x006a5ad2u);
    s3_instruction(c, 0x006a5ad2u, 2u, 0x6ebull, 0x0ull);
    goto L_006a5ada;  /* 006a5ad2 JMP 0x6a5ada */
L_006a5ad4: ;
    s3_instruction(c, 0x006a5ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 006a5ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5ad5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a5ad5 CALL 0x6a5add */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5adau);
        recomp_call(c, 0x6a5addu);
    }
    s3_verify_return(c, 0x006a5adau);
L_006a5ada: ;
    s3_instruction(c, 0x006a5adau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5ada RET 0x8 */
}
void fn_006a5bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5bf3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5bf3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5bf7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5bf7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5bfbu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5c08; }  /* 006a5bfb JNE 0x6a5c08 */
    s3_instruction(c, 0x006a5bfdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5bfd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5c01u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5c01 CALL 0x6a5c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5c06u);
        recomp_call(c, 0x6a5c10u);
    }
    s3_verify_return(c, 0x006a5c06u);
    s3_instruction(c, 0x006a5c06u, 2u, 0x5ebull, 0x0ull);
    goto L_006a5c0d;  /* 006a5c06 JMP 0x6a5c0d */
L_006a5c08: ;
    s3_instruction(c, 0x006a5c08u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5c08 CALL 0x6a5ba6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5c0du);
        recomp_call(c, 0x6a5ba6u);
    }
    s3_verify_return(c, 0x006a5c0du);
L_006a5c0d: ;
    s3_instruction(c, 0x006a5c0du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5c0d RET 0x8 */
}
void fn_006a5c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5c89u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a5c89 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a5c8du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a5c8d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5c91u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5c91 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5c95u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5c9e; }  /* 006a5c95 JNE 0x6a5c9e */
    s3_instruction(c, 0x006a5c97u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5c97 CALL 0x6a5c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5c9cu);
        recomp_call(c, 0x6a5c36u);
    }
    s3_verify_return(c, 0x006a5c9cu);
    s3_instruction(c, 0x006a5c9cu, 2u, 0x6ebull, 0x0ull);
    goto L_006a5ca4;  /* 006a5c9c JMP 0x6a5ca4 */
L_006a5c9e: ;
    s3_instruction(c, 0x006a5c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 006a5c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5c9fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a5c9f CALL 0x6a5ca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5ca4u);
        recomp_call(c, 0x6a5ca7u);
    }
    s3_verify_return(c, 0x006a5ca4u);
L_006a5ca4: ;
    s3_instruction(c, 0x006a5ca4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5ca4 RET 0x8 */
}
void fn_006a5ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5dddu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5ddd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5de1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5de1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5de5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5df2; }  /* 006a5de5 JNE 0x6a5df2 */
    s3_instruction(c, 0x006a5de7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5de7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5debu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5deb CALL 0x6a5dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5df0u);
        recomp_call(c, 0x6a5dfau);
    }
    s3_verify_return(c, 0x006a5df0u);
    s3_instruction(c, 0x006a5df0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a5df7;  /* 006a5df0 JMP 0x6a5df7 */
L_006a5df2: ;
    s3_instruction(c, 0x006a5df2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5df2 CALL 0x6a5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5df7u);
        recomp_call(c, 0x6a5d90u);
    }
    s3_verify_return(c, 0x006a5df7u);
L_006a5df7: ;
    s3_instruction(c, 0x006a5df7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5df7 RET 0x8 */
}
void fn_006a5e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5e97u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a5e97 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a5e9bu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a5e9b CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5e9fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5e9f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5ea3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5eac; }  /* 006a5ea3 JNE 0x6a5eac */
    s3_instruction(c, 0x006a5ea5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a5ea5 CALL 0x6a5e44 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5eaau);
        recomp_call(c, 0x6a5e44u);
    }
    s3_verify_return(c, 0x006a5eaau);
    s3_instruction(c, 0x006a5eaau, 2u, 0x6ebull, 0x0ull);
    goto L_006a5eb2;  /* 006a5eaa JMP 0x6a5eb2 */
L_006a5eac: ;
    s3_instruction(c, 0x006a5eacu, 1u, 0x50ull, 0x0ull);
    {   /* 006a5eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5eadu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a5ead CALL 0x6a5eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5eb2u);
        recomp_call(c, 0x6a5eb5u);
    }
    s3_verify_return(c, 0x006a5eb2u);
L_006a5eb2: ;
    s3_instruction(c, 0x006a5eb2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5eb2 RET 0x8 */
}
void fn_006a5fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a5fccu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a5fcc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a5fd0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5fd0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5fd4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a5fe1; }  /* 006a5fd4 JNE 0x6a5fe1 */
    s3_instruction(c, 0x006a5fd6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a5fd6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a5fdau, 5u, 0xae8ull, 0x0ull);
    {   /* 006a5fda CALL 0x6a5fe9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5fdfu);
        recomp_call(c, 0x6a5fe9u);
    }
    s3_verify_return(c, 0x006a5fdfu);
    s3_instruction(c, 0x006a5fdfu, 2u, 0x5ebull, 0x0ull);
    goto L_006a5fe6;  /* 006a5fdf JMP 0x6a5fe6 */
L_006a5fe1: ;
    s3_instruction(c, 0x006a5fe1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a5fe1 CALL 0x6a5f7f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a5fe6u);
        recomp_call(c, 0x6a5f7fu);
    }
    s3_verify_return(c, 0x006a5fe6u);
L_006a5fe6: ;
    s3_instruction(c, 0x006a5fe6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a5fe6 RET 0x8 */
}
void fn_006a6071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6071u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a6071 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a6075u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a6075 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6079u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6079 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a607du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6086; }  /* 006a607d JNE 0x6a6086 */
    s3_instruction(c, 0x006a607fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a607f CALL 0x6a601e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6084u);
        recomp_call(c, 0x6a601eu);
    }
    s3_verify_return(c, 0x006a6084u);
    s3_instruction(c, 0x006a6084u, 2u, 0x6ebull, 0x0ull);
    goto L_006a608c;  /* 006a6084 JMP 0x6a608c */
L_006a6086: ;
    s3_instruction(c, 0x006a6086u, 1u, 0x50ull, 0x0ull);
    {   /* 006a6086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6087u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a6087 CALL 0x6a608f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a608cu);
        recomp_call(c, 0x6a608fu);
    }
    s3_verify_return(c, 0x006a608cu);
L_006a608c: ;
    s3_instruction(c, 0x006a608cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a608c RET 0x8 */
}
void fn_006a61ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a61ceu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a61ce CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a61d2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a61d2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a61d6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a61e3; }  /* 006a61d6 JNE 0x6a61e3 */
    s3_instruction(c, 0x006a61d8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a61d8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a61dcu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a61dc CALL 0x6a61eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a61e1u);
        recomp_call(c, 0x6a61ebu);
    }
    s3_verify_return(c, 0x006a61e1u);
    s3_instruction(c, 0x006a61e1u, 2u, 0x5ebull, 0x0ull);
    goto L_006a61e8;  /* 006a61e1 JMP 0x6a61e8 */
L_006a61e3: ;
    s3_instruction(c, 0x006a61e3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a61e3 CALL 0x6a6181 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a61e8u);
        recomp_call(c, 0x6a6181u);
    }
    s3_verify_return(c, 0x006a61e8u);
L_006a61e8: ;
    s3_instruction(c, 0x006a61e8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a61e8 RET 0x8 */
}
void fn_006a62a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a62a4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a62a4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a62a8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a62a8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a62acu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a62ac PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a62b0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a62b9; }  /* 006a62b0 JNE 0x6a62b9 */
    s3_instruction(c, 0x006a62b2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a62b2 CALL 0x6a6251 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a62b7u);
        recomp_call(c, 0x6a6251u);
    }
    s3_verify_return(c, 0x006a62b7u);
    s3_instruction(c, 0x006a62b7u, 2u, 0x6ebull, 0x0ull);
    goto L_006a62bf;  /* 006a62b7 JMP 0x6a62bf */
L_006a62b9: ;
    s3_instruction(c, 0x006a62b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006a62b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a62bau, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a62ba CALL 0x6a62c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a62bfu);
        recomp_call(c, 0x6a62c2u);
    }
    s3_verify_return(c, 0x006a62bfu);
L_006a62bf: ;
    s3_instruction(c, 0x006a62bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a62bf RET 0x8 */
}
void fn_006a6493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6493u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a6493 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6497u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6497 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a649bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a64a8; }  /* 006a649b JNE 0x6a64a8 */
    s3_instruction(c, 0x006a649du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a649d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a64a1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a64a1 CALL 0x6a64b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a64a6u);
        recomp_call(c, 0x6a64b0u);
    }
    s3_verify_return(c, 0x006a64a6u);
    s3_instruction(c, 0x006a64a6u, 2u, 0x5ebull, 0x0ull);
    goto L_006a64ad;  /* 006a64a6 JMP 0x6a64ad */
L_006a64a8: ;
    s3_instruction(c, 0x006a64a8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a64a8 CALL 0x6a6446 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a64adu);
        recomp_call(c, 0x6a6446u);
    }
    s3_verify_return(c, 0x006a64adu);
L_006a64ad: ;
    s3_instruction(c, 0x006a64adu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a64ad RET 0x8 */
}
void fn_006a6542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6542u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a6542 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a6546u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a6546 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a654au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a654a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a654eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6557; }  /* 006a654e JNE 0x6a6557 */
    s3_instruction(c, 0x006a6550u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a6550 CALL 0x6a64ef */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6555u);
        recomp_call(c, 0x6a64efu);
    }
    s3_verify_return(c, 0x006a6555u);
    s3_instruction(c, 0x006a6555u, 2u, 0x6ebull, 0x0ull);
    goto L_006a655d;  /* 006a6555 JMP 0x6a655d */
L_006a6557: ;
    s3_instruction(c, 0x006a6557u, 1u, 0x50ull, 0x0ull);
    {   /* 006a6557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6558u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a6558 CALL 0x6a6560 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a655du);
        recomp_call(c, 0x6a6560u);
    }
    s3_verify_return(c, 0x006a655du);
L_006a655d: ;
    s3_instruction(c, 0x006a655du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a655d RET 0x8 */
}
void fn_006a665f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a665fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a665f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6663u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6663 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6667u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6674; }  /* 006a6667 JNE 0x6a6674 */
    s3_instruction(c, 0x006a6669u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6669 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a666du, 5u, 0xae8ull, 0x0ull);
    {   /* 006a666d CALL 0x6a667c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6672u);
        recomp_call(c, 0x6a667cu);
    }
    s3_verify_return(c, 0x006a6672u);
    s3_instruction(c, 0x006a6672u, 2u, 0x5ebull, 0x0ull);
    goto L_006a6679;  /* 006a6672 JMP 0x6a6679 */
L_006a6674: ;
    s3_instruction(c, 0x006a6674u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a6674 CALL 0x6a6612 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6679u);
        recomp_call(c, 0x6a6612u);
    }
    s3_verify_return(c, 0x006a6679u);
L_006a6679: ;
    s3_instruction(c, 0x006a6679u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6679 RET 0x8 */
}
void fn_006a66f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a66f8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a66f8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a66fcu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a66fc CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6700u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6700 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6704u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a670d; }  /* 006a6704 JNE 0x6a670d */
    s3_instruction(c, 0x006a6706u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a6706 CALL 0x6a66a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a670bu);
        recomp_call(c, 0x6a66a5u);
    }
    s3_verify_return(c, 0x006a670bu);
    s3_instruction(c, 0x006a670bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a6713;  /* 006a670b JMP 0x6a6713 */
L_006a670d: ;
    s3_instruction(c, 0x006a670du, 1u, 0x50ull, 0x0ull);
    {   /* 006a670d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a670eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a670e CALL 0x6a6716 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6713u);
        recomp_call(c, 0x6a6716u);
    }
    s3_verify_return(c, 0x006a6713u);
L_006a6713: ;
    s3_instruction(c, 0x006a6713u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6713 RET 0x8 */
}
void fn_006a696d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a696du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a696d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6971u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6971 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6975u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6982; }  /* 006a6975 JNE 0x6a6982 */
    s3_instruction(c, 0x006a6977u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6977 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a697bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a697b CALL 0x6a698a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6980u);
        recomp_call(c, 0x6a698au);
    }
    s3_verify_return(c, 0x006a6980u);
    s3_instruction(c, 0x006a6980u, 2u, 0x5ebull, 0x0ull);
    goto L_006a6987;  /* 006a6980 JMP 0x6a6987 */
L_006a6982: ;
    s3_instruction(c, 0x006a6982u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a6982 CALL 0x6a6920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6987u);
        recomp_call(c, 0x6a6920u);
    }
    s3_verify_return(c, 0x006a6987u);
L_006a6987: ;
    s3_instruction(c, 0x006a6987u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6987 RET 0x8 */
}
void fn_006a6a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6a58u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a6a58 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a6a5cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a6a5c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6a60u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6a60 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6a64u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6a6d; }  /* 006a6a64 JNE 0x6a6a6d */
    s3_instruction(c, 0x006a6a66u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a6a66 CALL 0x6a6a05 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6a6bu);
        recomp_call(c, 0x6a6a05u);
    }
    s3_verify_return(c, 0x006a6a6bu);
    s3_instruction(c, 0x006a6a6bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a6a73;  /* 006a6a6b JMP 0x6a6a73 */
L_006a6a6d: ;
    s3_instruction(c, 0x006a6a6du, 1u, 0x50ull, 0x0ull);
    {   /* 006a6a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6a6eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a6a6e CALL 0x6a6a76 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6a73u);
        recomp_call(c, 0x6a6a76u);
    }
    s3_verify_return(c, 0x006a6a73u);
L_006a6a73: ;
    s3_instruction(c, 0x006a6a73u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6a73 RET 0x8 */
}
void fn_006a6b92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6b92u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a6b92 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6b96u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6b96 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6b9au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6ba7; }  /* 006a6b9a JNE 0x6a6ba7 */
    s3_instruction(c, 0x006a6b9cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6b9c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6ba0u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a6ba0 CALL 0x6a6baf */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6ba5u);
        recomp_call(c, 0x6a6bafu);
    }
    s3_verify_return(c, 0x006a6ba5u);
    s3_instruction(c, 0x006a6ba5u, 2u, 0x5ebull, 0x0ull);
    goto L_006a6bac;  /* 006a6ba5 JMP 0x6a6bac */
L_006a6ba7: ;
    s3_instruction(c, 0x006a6ba7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a6ba7 CALL 0x6a6b45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6bacu);
        recomp_call(c, 0x6a6b45u);
    }
    s3_verify_return(c, 0x006a6bacu);
L_006a6bac: ;
    s3_instruction(c, 0x006a6bacu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6bac RET 0x8 */
}
void fn_006a6c46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6c46u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a6c46 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a6c4au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a6c4a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6c4eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6c4e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6c52u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6c5b; }  /* 006a6c52 JNE 0x6a6c5b */
    s3_instruction(c, 0x006a6c54u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a6c54 CALL 0x6a6bf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6c59u);
        recomp_call(c, 0x6a6bf3u);
    }
    s3_verify_return(c, 0x006a6c59u);
    s3_instruction(c, 0x006a6c59u, 2u, 0x6ebull, 0x0ull);
    goto L_006a6c61;  /* 006a6c59 JMP 0x6a6c61 */
L_006a6c5b: ;
    s3_instruction(c, 0x006a6c5bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a6c5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6c5cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a6c5c CALL 0x6a6c64 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6c61u);
        recomp_call(c, 0x6a6c64u);
    }
    s3_verify_return(c, 0x006a6c61u);
L_006a6c61: ;
    s3_instruction(c, 0x006a6c61u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6c61 RET 0x8 */
}
void fn_006a6ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6dddu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a6ddd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6de1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6de1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6de5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6df2; }  /* 006a6de5 JNE 0x6a6df2 */
    s3_instruction(c, 0x006a6de7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6de7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6debu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a6deb CALL 0x6a6dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6df0u);
        recomp_call(c, 0x6a6dfau);
    }
    s3_verify_return(c, 0x006a6df0u);
    s3_instruction(c, 0x006a6df0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a6df7;  /* 006a6df0 JMP 0x6a6df7 */
L_006a6df2: ;
    s3_instruction(c, 0x006a6df2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a6df2 CALL 0x6a6d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6df7u);
        recomp_call(c, 0x6a6d90u);
    }
    s3_verify_return(c, 0x006a6df7u);
L_006a6df7: ;
    s3_instruction(c, 0x006a6df7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6df7 RET 0x8 */
}
void fn_006a6ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a6ec9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a6ec9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a6ecdu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a6ecd CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6ed1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a6ed1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6ed5u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6ede; }  /* 006a6ed5 JNE 0x6a6ede */
    s3_instruction(c, 0x006a6ed7u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a6ed7 CALL 0x6a6e76 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6edcu);
        recomp_call(c, 0x6a6e76u);
    }
    s3_verify_return(c, 0x006a6edcu);
    s3_instruction(c, 0x006a6edcu, 2u, 0x6ebull, 0x0ull);
    goto L_006a6ee4;  /* 006a6edc JMP 0x6a6ee4 */
L_006a6ede: ;
    s3_instruction(c, 0x006a6edeu, 1u, 0x50ull, 0x0ull);
    {   /* 006a6ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6edfu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a6edf CALL 0x6a6ee7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a6ee4u);
        recomp_call(c, 0x6a6ee7u);
    }
    s3_verify_return(c, 0x006a6ee4u);
L_006a6ee4: ;
    s3_instruction(c, 0x006a6ee4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a6ee4 RET 0x8 */
}
void fn_006a704f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a704fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a704f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7053u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7053 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7057u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7064; }  /* 006a7057 JNE 0x6a7064 */
    s3_instruction(c, 0x006a7059u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7059 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a705du, 5u, 0xae8ull, 0x0ull);
    {   /* 006a705d CALL 0x6a706c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7062u);
        recomp_call(c, 0x6a706cu);
    }
    s3_verify_return(c, 0x006a7062u);
    s3_instruction(c, 0x006a7062u, 2u, 0x5ebull, 0x0ull);
    goto L_006a7069;  /* 006a7062 JMP 0x6a7069 */
L_006a7064: ;
    s3_instruction(c, 0x006a7064u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a7064 CALL 0x6a7002 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7069u);
        recomp_call(c, 0x6a7002u);
    }
    s3_verify_return(c, 0x006a7069u);
L_006a7069: ;
    s3_instruction(c, 0x006a7069u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7069 RET 0x8 */
}
void fn_006a7148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7148u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7148 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a714cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a714c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7150u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7150 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7154u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a715d; }  /* 006a7154 JNE 0x6a715d */
    s3_instruction(c, 0x006a7156u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7156 CALL 0x6a70f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a715bu);
        recomp_call(c, 0x6a70f5u);
    }
    s3_verify_return(c, 0x006a715bu);
    s3_instruction(c, 0x006a715bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a7163;  /* 006a715b JMP 0x6a7163 */
L_006a715d: ;
    s3_instruction(c, 0x006a715du, 1u, 0x50ull, 0x0ull);
    {   /* 006a715d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a715eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a715e CALL 0x6a7166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7163u);
        recomp_call(c, 0x6a7166u);
    }
    s3_verify_return(c, 0x006a7163u);
L_006a7163: ;
    s3_instruction(c, 0x006a7163u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7163 RET 0x8 */
}
void fn_006a7361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7361u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a7361 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7365u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7365 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7369u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7376; }  /* 006a7369 JNE 0x6a7376 */
    s3_instruction(c, 0x006a736bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a736b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a736fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a736f CALL 0x6a737e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7374u);
        recomp_call(c, 0x6a737eu);
    }
    s3_verify_return(c, 0x006a7374u);
    s3_instruction(c, 0x006a7374u, 2u, 0x5ebull, 0x0ull);
    goto L_006a737b;  /* 006a7374 JMP 0x6a737b */
L_006a7376: ;
    s3_instruction(c, 0x006a7376u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a7376 CALL 0x6a7314 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a737bu);
        recomp_call(c, 0x6a7314u);
    }
    s3_verify_return(c, 0x006a737bu);
L_006a737b: ;
    s3_instruction(c, 0x006a737bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a737b RET 0x8 */
}
void fn_006a745a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a745au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a745a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a745eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a745e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7462u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7462 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7466u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a746f; }  /* 006a7466 JNE 0x6a746f */
    s3_instruction(c, 0x006a7468u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7468 CALL 0x6a7407 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a746du);
        recomp_call(c, 0x6a7407u);
    }
    s3_verify_return(c, 0x006a746du);
    s3_instruction(c, 0x006a746du, 2u, 0x6ebull, 0x0ull);
    goto L_006a7475;  /* 006a746d JMP 0x6a7475 */
L_006a746f: ;
    s3_instruction(c, 0x006a746fu, 1u, 0x50ull, 0x0ull);
    {   /* 006a746f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7470u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7470 CALL 0x6a7478 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7475u);
        recomp_call(c, 0x6a7478u);
    }
    s3_verify_return(c, 0x006a7475u);
L_006a7475: ;
    s3_instruction(c, 0x006a7475u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7475 RET 0x8 */
}
void fn_006a75be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a75beu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a75be CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a75c2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a75c2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a75c6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a75d3; }  /* 006a75c6 JNE 0x6a75d3 */
    s3_instruction(c, 0x006a75c8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a75c8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a75ccu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a75cc CALL 0x6a75db */
        c->r[4] -= 4; wr32(c->r[4], 0x6a75d1u);
        recomp_call(c, 0x6a75dbu);
    }
    s3_verify_return(c, 0x006a75d1u);
    s3_instruction(c, 0x006a75d1u, 2u, 0x5ebull, 0x0ull);
    goto L_006a75d8;  /* 006a75d1 JMP 0x6a75d8 */
L_006a75d3: ;
    s3_instruction(c, 0x006a75d3u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a75d3 CALL 0x6a7571 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a75d8u);
        recomp_call(c, 0x6a7571u);
    }
    s3_verify_return(c, 0x006a75d8u);
L_006a75d8: ;
    s3_instruction(c, 0x006a75d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a75d8 RET 0x8 */
}
void fn_006a7666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7666u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7666 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a766au, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a766a CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a766eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a766e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7672u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a767b; }  /* 006a7672 JNE 0x6a767b */
    s3_instruction(c, 0x006a7674u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7674 CALL 0x6a7613 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7679u);
        recomp_call(c, 0x6a7613u);
    }
    s3_verify_return(c, 0x006a7679u);
    s3_instruction(c, 0x006a7679u, 2u, 0x6ebull, 0x0ull);
    goto L_006a7681;  /* 006a7679 JMP 0x6a7681 */
L_006a767b: ;
    s3_instruction(c, 0x006a767bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a767b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a767cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a767c CALL 0x6a7684 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7681u);
        recomp_call(c, 0x6a7684u);
    }
    s3_verify_return(c, 0x006a7681u);
L_006a7681: ;
    s3_instruction(c, 0x006a7681u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7681 RET 0x8 */
}
void fn_006a77a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a77a5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a77a5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a77a9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a77a9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a77adu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a77ba; }  /* 006a77ad JNE 0x6a77ba */
    s3_instruction(c, 0x006a77afu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a77af PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a77b3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a77b3 CALL 0x6a77c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a77b8u);
        recomp_call(c, 0x6a77c2u);
    }
    s3_verify_return(c, 0x006a77b8u);
    s3_instruction(c, 0x006a77b8u, 2u, 0x5ebull, 0x0ull);
    goto L_006a77bf;  /* 006a77b8 JMP 0x6a77bf */
L_006a77ba: ;
    s3_instruction(c, 0x006a77bau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a77ba CALL 0x6a7758 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a77bfu);
        recomp_call(c, 0x6a7758u);
    }
    s3_verify_return(c, 0x006a77bfu);
L_006a77bf: ;
    s3_instruction(c, 0x006a77bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a77bf RET 0x8 */
}
void fn_006a784b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a784bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a784b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a784fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a784f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7853u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7853 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7857u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7860; }  /* 006a7857 JNE 0x6a7860 */
    s3_instruction(c, 0x006a7859u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7859 CALL 0x6a77f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a785eu);
        recomp_call(c, 0x6a77f8u);
    }
    s3_verify_return(c, 0x006a785eu);
    s3_instruction(c, 0x006a785eu, 2u, 0x6ebull, 0x0ull);
    goto L_006a7866;  /* 006a785e JMP 0x6a7866 */
L_006a7860: ;
    s3_instruction(c, 0x006a7860u, 1u, 0x50ull, 0x0ull);
    {   /* 006a7860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7861u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7861 CALL 0x6a7869 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7866u);
        recomp_call(c, 0x6a7869u);
    }
    s3_verify_return(c, 0x006a7866u);
L_006a7866: ;
    s3_instruction(c, 0x006a7866u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7866 RET 0x8 */
}
void fn_006a7966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7966u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a7966 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a796au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a796a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a796eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a797b; }  /* 006a796e JNE 0x6a797b */
    s3_instruction(c, 0x006a7970u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7970 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7974u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a7974 CALL 0x6a7983 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7979u);
        recomp_call(c, 0x6a7983u);
    }
    s3_verify_return(c, 0x006a7979u);
    s3_instruction(c, 0x006a7979u, 2u, 0x5ebull, 0x0ull);
    goto L_006a7980;  /* 006a7979 JMP 0x6a7980 */
L_006a797b: ;
    s3_instruction(c, 0x006a797bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a797b CALL 0x6a7919 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7980u);
        recomp_call(c, 0x6a7919u);
    }
    s3_verify_return(c, 0x006a7980u);
L_006a7980: ;
    s3_instruction(c, 0x006a7980u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7980 RET 0x8 */
}
void fn_006a7a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7a04u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7a04 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a7a08u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a7a08 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7a0cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7a0c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7a10u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7a19; }  /* 006a7a10 JNE 0x6a7a19 */
    s3_instruction(c, 0x006a7a12u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7a12 CALL 0x6a79b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7a17u);
        recomp_call(c, 0x6a79b1u);
    }
    s3_verify_return(c, 0x006a7a17u);
    s3_instruction(c, 0x006a7a17u, 2u, 0x6ebull, 0x0ull);
    goto L_006a7a1f;  /* 006a7a17 JMP 0x6a7a1f */
L_006a7a19: ;
    s3_instruction(c, 0x006a7a19u, 1u, 0x50ull, 0x0ull);
    {   /* 006a7a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7a1au, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7a1a CALL 0x6a7a22 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7a1fu);
        recomp_call(c, 0x6a7a22u);
    }
    s3_verify_return(c, 0x006a7a1fu);
L_006a7a1f: ;
    s3_instruction(c, 0x006a7a1fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7a1f RET 0x8 */
}
void fn_006a7b1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7b1au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a7b1a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7b1eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7b1e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7b22u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7b2f; }  /* 006a7b22 JNE 0x6a7b2f */
    s3_instruction(c, 0x006a7b24u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7b24 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7b28u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a7b28 CALL 0x6a7b37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7b2du);
        recomp_call(c, 0x6a7b37u);
    }
    s3_verify_return(c, 0x006a7b2du);
    s3_instruction(c, 0x006a7b2du, 2u, 0x5ebull, 0x0ull);
    goto L_006a7b34;  /* 006a7b2d JMP 0x6a7b34 */
L_006a7b2f: ;
    s3_instruction(c, 0x006a7b2fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a7b2f CALL 0x6a7acd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7b34u);
        recomp_call(c, 0x6a7acdu);
    }
    s3_verify_return(c, 0x006a7b34u);
L_006a7b34: ;
    s3_instruction(c, 0x006a7b34u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7b34 RET 0x8 */
}
void fn_006a7bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7bbfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7bbf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a7bc3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a7bc3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7bc7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7bc7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7bcbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7bd4; }  /* 006a7bcb JNE 0x6a7bd4 */
    s3_instruction(c, 0x006a7bcdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7bcd CALL 0x6a7b6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7bd2u);
        recomp_call(c, 0x6a7b6cu);
    }
    s3_verify_return(c, 0x006a7bd2u);
    s3_instruction(c, 0x006a7bd2u, 2u, 0x6ebull, 0x0ull);
    goto L_006a7bda;  /* 006a7bd2 JMP 0x6a7bda */
L_006a7bd4: ;
    s3_instruction(c, 0x006a7bd4u, 1u, 0x50ull, 0x0ull);
    {   /* 006a7bd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7bd5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7bd5 CALL 0x6a7bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7bdau);
        recomp_call(c, 0x6a7bddu);
    }
    s3_verify_return(c, 0x006a7bdau);
L_006a7bda: ;
    s3_instruction(c, 0x006a7bdau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7bda RET 0x8 */
}
void fn_006a7cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7cfcu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a7cfc CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7d00u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7d00 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7d04u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7d11; }  /* 006a7d04 JNE 0x6a7d11 */
    s3_instruction(c, 0x006a7d06u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7d06 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7d0au, 5u, 0xae8ull, 0x0ull);
    {   /* 006a7d0a CALL 0x6a7d19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7d0fu);
        recomp_call(c, 0x6a7d19u);
    }
    s3_verify_return(c, 0x006a7d0fu);
    s3_instruction(c, 0x006a7d0fu, 2u, 0x5ebull, 0x0ull);
    goto L_006a7d16;  /* 006a7d0f JMP 0x6a7d16 */
L_006a7d11: ;
    s3_instruction(c, 0x006a7d11u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a7d11 CALL 0x6a7caf */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7d16u);
        recomp_call(c, 0x6a7cafu);
    }
    s3_verify_return(c, 0x006a7d16u);
L_006a7d16: ;
    s3_instruction(c, 0x006a7d16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7d16 RET 0x8 */
}
void fn_006a7dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7dabu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7dab MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a7dafu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a7daf CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7db3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7db3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7db7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7dc0; }  /* 006a7db7 JNE 0x6a7dc0 */
    s3_instruction(c, 0x006a7db9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7db9 CALL 0x6a7d58 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7dbeu);
        recomp_call(c, 0x6a7d58u);
    }
    s3_verify_return(c, 0x006a7dbeu);
    s3_instruction(c, 0x006a7dbeu, 2u, 0x6ebull, 0x0ull);
    goto L_006a7dc6;  /* 006a7dbe JMP 0x6a7dc6 */
L_006a7dc0: ;
    s3_instruction(c, 0x006a7dc0u, 1u, 0x50ull, 0x0ull);
    {   /* 006a7dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7dc1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7dc1 CALL 0x6a7dc9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7dc6u);
        recomp_call(c, 0x6a7dc9u);
    }
    s3_verify_return(c, 0x006a7dc6u);
L_006a7dc6: ;
    s3_instruction(c, 0x006a7dc6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7dc6 RET 0x8 */
}
void fn_006a7efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7efbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a7efb CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7effu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7eff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7f03u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7f10; }  /* 006a7f03 JNE 0x6a7f10 */
    s3_instruction(c, 0x006a7f05u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7f05 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7f09u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a7f09 CALL 0x6a7f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7f0eu);
        recomp_call(c, 0x6a7f18u);
    }
    s3_verify_return(c, 0x006a7f0eu);
    s3_instruction(c, 0x006a7f0eu, 2u, 0x5ebull, 0x0ull);
    goto L_006a7f15;  /* 006a7f0e JMP 0x6a7f15 */
L_006a7f10: ;
    s3_instruction(c, 0x006a7f10u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a7f10 CALL 0x6a7eae */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7f15u);
        recomp_call(c, 0x6a7eaeu);
    }
    s3_verify_return(c, 0x006a7f15u);
L_006a7f15: ;
    s3_instruction(c, 0x006a7f15u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7f15 RET 0x8 */
}
void fn_006a7faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a7faau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a7faa MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a7faeu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a7fae CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a7fb2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a7fb2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7fb6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a7fbf; }  /* 006a7fb6 JNE 0x6a7fbf */
    s3_instruction(c, 0x006a7fb8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a7fb8 CALL 0x6a7f57 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7fbdu);
        recomp_call(c, 0x6a7f57u);
    }
    s3_verify_return(c, 0x006a7fbdu);
    s3_instruction(c, 0x006a7fbdu, 2u, 0x6ebull, 0x0ull);
    goto L_006a7fc5;  /* 006a7fbd JMP 0x6a7fc5 */
L_006a7fbf: ;
    s3_instruction(c, 0x006a7fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 006a7fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a7fc0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a7fc0 CALL 0x6a7fc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a7fc5u);
        recomp_call(c, 0x6a7fc8u);
    }
    s3_verify_return(c, 0x006a7fc5u);
L_006a7fc5: ;
    s3_instruction(c, 0x006a7fc5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a7fc5 RET 0x8 */
}
void fn_006a809d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a809du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a809d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a80a1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a80a1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a80a5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a80b2; }  /* 006a80a5 JNE 0x6a80b2 */
    s3_instruction(c, 0x006a80a7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a80a7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a80abu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a80ab CALL 0x6a80ba */
        c->r[4] -= 4; wr32(c->r[4], 0x6a80b0u);
        recomp_call(c, 0x6a80bau);
    }
    s3_verify_return(c, 0x006a80b0u);
    s3_instruction(c, 0x006a80b0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a80b7;  /* 006a80b0 JMP 0x6a80b7 */
L_006a80b2: ;
    s3_instruction(c, 0x006a80b2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a80b2 CALL 0x6a8050 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a80b7u);
        recomp_call(c, 0x6a8050u);
    }
    s3_verify_return(c, 0x006a80b7u);
L_006a80b7: ;
    s3_instruction(c, 0x006a80b7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a80b7 RET 0x8 */
}
void fn_006a8120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8120u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a8120 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a8124u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a8124 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8128u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8128 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a812cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8135; }  /* 006a812c JNE 0x6a8135 */
    s3_instruction(c, 0x006a812eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a812e CALL 0x6a80cd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8133u);
        recomp_call(c, 0x6a80cdu);
    }
    s3_verify_return(c, 0x006a8133u);
    s3_instruction(c, 0x006a8133u, 2u, 0x6ebull, 0x0ull);
    goto L_006a813b;  /* 006a8133 JMP 0x6a813b */
L_006a8135: ;
    s3_instruction(c, 0x006a8135u, 1u, 0x50ull, 0x0ull);
    {   /* 006a8135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8136u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a8136 CALL 0x6a813e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a813bu);
        recomp_call(c, 0x6a813eu);
    }
    s3_verify_return(c, 0x006a813bu);
L_006a813b: ;
    s3_instruction(c, 0x006a813bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a813b RET 0x8 */
}
void fn_006a8224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8224u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8224 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8228u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8228 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a822cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8239; }  /* 006a822c JNE 0x6a8239 */
    s3_instruction(c, 0x006a822eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a822e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8232u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8232 CALL 0x6a8241 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8237u);
        recomp_call(c, 0x6a8241u);
    }
    s3_verify_return(c, 0x006a8237u);
    s3_instruction(c, 0x006a8237u, 2u, 0x5ebull, 0x0ull);
    goto L_006a823e;  /* 006a8237 JMP 0x6a823e */
L_006a8239: ;
    s3_instruction(c, 0x006a8239u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a8239 CALL 0x6a81d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a823eu);
        recomp_call(c, 0x6a81d7u);
    }
    s3_verify_return(c, 0x006a823eu);
L_006a823e: ;
    s3_instruction(c, 0x006a823eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a823e RET 0x8 */
}
void fn_006a82d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a82d2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a82d2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a82d6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a82d6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a82dau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a82da PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a82deu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a82e7; }  /* 006a82de JNE 0x6a82e7 */
    s3_instruction(c, 0x006a82e0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a82e0 CALL 0x6a827f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a82e5u);
        recomp_call(c, 0x6a827fu);
    }
    s3_verify_return(c, 0x006a82e5u);
    s3_instruction(c, 0x006a82e5u, 2u, 0x6ebull, 0x0ull);
    goto L_006a82ed;  /* 006a82e5 JMP 0x6a82ed */
L_006a82e7: ;
    s3_instruction(c, 0x006a82e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006a82e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a82e8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a82e8 CALL 0x6a82f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a82edu);
        recomp_call(c, 0x6a82f0u);
    }
    s3_verify_return(c, 0x006a82edu);
L_006a82ed: ;
    s3_instruction(c, 0x006a82edu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a82ed RET 0x8 */
}
void fn_006a83c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a83c3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a83c3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a83c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a83c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a83cbu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a83d8; }  /* 006a83cb JNE 0x6a83d8 */
    s3_instruction(c, 0x006a83cdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a83cd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a83d1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a83d1 CALL 0x6a83e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a83d6u);
        recomp_call(c, 0x6a83e0u);
    }
    s3_verify_return(c, 0x006a83d6u);
    s3_instruction(c, 0x006a83d6u, 2u, 0x5ebull, 0x0ull);
    goto L_006a83dd;  /* 006a83d6 JMP 0x6a83dd */
L_006a83d8: ;
    s3_instruction(c, 0x006a83d8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a83d8 CALL 0x6a8376 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a83ddu);
        recomp_call(c, 0x6a8376u);
    }
    s3_verify_return(c, 0x006a83ddu);
L_006a83dd: ;
    s3_instruction(c, 0x006a83ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a83dd RET 0x8 */
}
void fn_006a845d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a845du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a845d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a8461u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a8461 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8465u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8465 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8469u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8472; }  /* 006a8469 JNE 0x6a8472 */
    s3_instruction(c, 0x006a846bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a846b CALL 0x6a840a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8470u);
        recomp_call(c, 0x6a840au);
    }
    s3_verify_return(c, 0x006a8470u);
    s3_instruction(c, 0x006a8470u, 2u, 0x6ebull, 0x0ull);
    goto L_006a8478;  /* 006a8470 JMP 0x6a8478 */
L_006a8472: ;
    s3_instruction(c, 0x006a8472u, 1u, 0x50ull, 0x0ull);
    {   /* 006a8472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8473u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a8473 CALL 0x6a847b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8478u);
        recomp_call(c, 0x6a847bu);
    }
    s3_verify_return(c, 0x006a8478u);
L_006a8478: ;
    s3_instruction(c, 0x006a8478u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8478 RET 0x8 */
}
void fn_006a8566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8566u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8566 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a856au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a856a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a856eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a857b; }  /* 006a856e JNE 0x6a857b */
    s3_instruction(c, 0x006a8570u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8570 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8574u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8574 CALL 0x6a8583 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8579u);
        recomp_call(c, 0x6a8583u);
    }
    s3_verify_return(c, 0x006a8579u);
    s3_instruction(c, 0x006a8579u, 2u, 0x5ebull, 0x0ull);
    goto L_006a8580;  /* 006a8579 JMP 0x6a8580 */
L_006a857b: ;
    s3_instruction(c, 0x006a857bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a857b CALL 0x6a8519 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8580u);
        recomp_call(c, 0x6a8519u);
    }
    s3_verify_return(c, 0x006a8580u);
L_006a8580: ;
    s3_instruction(c, 0x006a8580u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8580 RET 0x8 */
}
void fn_006a8610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8610u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a8610 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a8614u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a8614 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8618u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8618 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a861cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8625; }  /* 006a861c JNE 0x6a8625 */
    s3_instruction(c, 0x006a861eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a861e CALL 0x6a85bd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8623u);
        recomp_call(c, 0x6a85bdu);
    }
    s3_verify_return(c, 0x006a8623u);
    s3_instruction(c, 0x006a8623u, 2u, 0x6ebull, 0x0ull);
    goto L_006a862b;  /* 006a8623 JMP 0x6a862b */
L_006a8625: ;
    s3_instruction(c, 0x006a8625u, 1u, 0x50ull, 0x0ull);
    {   /* 006a8625 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8626u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a8626 CALL 0x6a862e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a862bu);
        recomp_call(c, 0x6a862eu);
    }
    s3_verify_return(c, 0x006a862bu);
L_006a862b: ;
    s3_instruction(c, 0x006a862bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a862b RET 0x8 */
}
void fn_006a8746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8746u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8746 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a874au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a874a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a874eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a875b; }  /* 006a874e JNE 0x6a875b */
    s3_instruction(c, 0x006a8750u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8750 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8754u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8754 CALL 0x6a8763 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8759u);
        recomp_call(c, 0x6a8763u);
    }
    s3_verify_return(c, 0x006a8759u);
    s3_instruction(c, 0x006a8759u, 2u, 0x5ebull, 0x0ull);
    goto L_006a8760;  /* 006a8759 JMP 0x6a8760 */
L_006a875b: ;
    s3_instruction(c, 0x006a875bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a875b CALL 0x6a86f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8760u);
        recomp_call(c, 0x6a86f9u);
    }
    s3_verify_return(c, 0x006a8760u);
L_006a8760: ;
    s3_instruction(c, 0x006a8760u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8760 RET 0x8 */
}
void fn_006a8808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8808u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a8808 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a880cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a880c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8810u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8810 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8814u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a881d; }  /* 006a8814 JNE 0x6a881d */
    s3_instruction(c, 0x006a8816u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a8816 CALL 0x6a87b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a881bu);
        recomp_call(c, 0x6a87b5u);
    }
    s3_verify_return(c, 0x006a881bu);
    s3_instruction(c, 0x006a881bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a8823;  /* 006a881b JMP 0x6a8823 */
L_006a881d: ;
    s3_instruction(c, 0x006a881du, 1u, 0x50ull, 0x0ull);
    {   /* 006a881d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a881eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a881e CALL 0x6a8826 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8823u);
        recomp_call(c, 0x6a8826u);
    }
    s3_verify_return(c, 0x006a8823u);
L_006a8823: ;
    s3_instruction(c, 0x006a8823u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8823 RET 0x8 */
}
void fn_006a8941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8941u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8941 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8945u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8945 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8949u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8956; }  /* 006a8949 JNE 0x6a8956 */
    s3_instruction(c, 0x006a894bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a894b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a894fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a894f CALL 0x6a895e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8954u);
        recomp_call(c, 0x6a895eu);
    }
    s3_verify_return(c, 0x006a8954u);
    s3_instruction(c, 0x006a8954u, 2u, 0x5ebull, 0x0ull);
    goto L_006a895b;  /* 006a8954 JMP 0x6a895b */
L_006a8956: ;
    s3_instruction(c, 0x006a8956u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a8956 CALL 0x6a88f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a895bu);
        recomp_call(c, 0x6a88f4u);
    }
    s3_verify_return(c, 0x006a895bu);
L_006a895b: ;
    s3_instruction(c, 0x006a895bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a895b RET 0x8 */
}
void fn_006a89e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a89e6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a89e6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a89eau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a89ea CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a89eeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a89ee PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89f2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a89fb; }  /* 006a89f2 JNE 0x6a89fb */
    s3_instruction(c, 0x006a89f4u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a89f4 CALL 0x6a8993 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a89f9u);
        recomp_call(c, 0x6a8993u);
    }
    s3_verify_return(c, 0x006a89f9u);
    s3_instruction(c, 0x006a89f9u, 2u, 0x6ebull, 0x0ull);
    goto L_006a8a01;  /* 006a89f9 JMP 0x6a8a01 */
L_006a89fb: ;
    s3_instruction(c, 0x006a89fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006a89fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89fcu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a89fc CALL 0x6a8a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8a01u);
        recomp_call(c, 0x6a8a04u);
    }
    s3_verify_return(c, 0x006a8a01u);
L_006a8a01: ;
    s3_instruction(c, 0x006a8a01u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8a01 RET 0x8 */
}
void fn_006a8afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8afbu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8afb CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8affu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8aff PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8b03u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8b10; }  /* 006a8b03 JNE 0x6a8b10 */
    s3_instruction(c, 0x006a8b05u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8b05 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8b09u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8b09 CALL 0x6a8b18 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8b0eu);
        recomp_call(c, 0x6a8b18u);
    }
    s3_verify_return(c, 0x006a8b0eu);
    s3_instruction(c, 0x006a8b0eu, 2u, 0x5ebull, 0x0ull);
    goto L_006a8b15;  /* 006a8b0e JMP 0x6a8b15 */
L_006a8b10: ;
    s3_instruction(c, 0x006a8b10u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a8b10 CALL 0x6a8aae */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8b15u);
        recomp_call(c, 0x6a8aaeu);
    }
    s3_verify_return(c, 0x006a8b15u);
L_006a8b15: ;
    s3_instruction(c, 0x006a8b15u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8b15 RET 0x8 */
}
void fn_006a8ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8ba3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a8ba3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a8ba7u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a8ba7 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8babu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8bab PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8bafu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8bb8; }  /* 006a8baf JNE 0x6a8bb8 */
    s3_instruction(c, 0x006a8bb1u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a8bb1 CALL 0x6a8b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8bb6u);
        recomp_call(c, 0x6a8b50u);
    }
    s3_verify_return(c, 0x006a8bb6u);
    s3_instruction(c, 0x006a8bb6u, 2u, 0x6ebull, 0x0ull);
    goto L_006a8bbe;  /* 006a8bb6 JMP 0x6a8bbe */
L_006a8bb8: ;
    s3_instruction(c, 0x006a8bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 006a8bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8bb9u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a8bb9 CALL 0x6a8bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8bbeu);
        recomp_call(c, 0x6a8bc1u);
    }
    s3_verify_return(c, 0x006a8bbeu);
L_006a8bbe: ;
    s3_instruction(c, 0x006a8bbeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8bbe RET 0x8 */
}
void fn_006a8cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8cd4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8cd4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8cd8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8cd8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8cdcu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8ce9; }  /* 006a8cdc JNE 0x6a8ce9 */
    s3_instruction(c, 0x006a8cdeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8cde PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8ce2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8ce2 CALL 0x6a8cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8ce7u);
        recomp_call(c, 0x6a8cf1u);
    }
    s3_verify_return(c, 0x006a8ce7u);
    s3_instruction(c, 0x006a8ce7u, 2u, 0x5ebull, 0x0ull);
    goto L_006a8cee;  /* 006a8ce7 JMP 0x6a8cee */
L_006a8ce9: ;
    s3_instruction(c, 0x006a8ce9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a8ce9 CALL 0x6a8c87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8ceeu);
        recomp_call(c, 0x6a8c87u);
    }
    s3_verify_return(c, 0x006a8ceeu);
L_006a8cee: ;
    s3_instruction(c, 0x006a8ceeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8cee RET 0x8 */
}
void fn_006a8d6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8d6du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a8d6d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a8d71u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a8d71 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8d75u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8d75 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8d79u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8d82; }  /* 006a8d79 JNE 0x6a8d82 */
    s3_instruction(c, 0x006a8d7bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a8d7b CALL 0x6a8d1a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8d80u);
        recomp_call(c, 0x6a8d1au);
    }
    s3_verify_return(c, 0x006a8d80u);
    s3_instruction(c, 0x006a8d80u, 2u, 0x6ebull, 0x0ull);
    goto L_006a8d88;  /* 006a8d80 JMP 0x6a8d88 */
L_006a8d82: ;
    s3_instruction(c, 0x006a8d82u, 1u, 0x50ull, 0x0ull);
    {   /* 006a8d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8d83u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a8d83 CALL 0x6a8d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8d88u);
        recomp_call(c, 0x6a8d8bu);
    }
    s3_verify_return(c, 0x006a8d88u);
L_006a8d88: ;
    s3_instruction(c, 0x006a8d88u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8d88 RET 0x8 */
}
void fn_006a8ed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8ed1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a8ed1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8ed5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8ed5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8ed9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a8ee6; }  /* 006a8ed9 JNE 0x6a8ee6 */
    s3_instruction(c, 0x006a8edbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a8edb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8edfu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a8edf CALL 0x6a8eee */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8ee4u);
        recomp_call(c, 0x6a8eeeu);
    }
    s3_verify_return(c, 0x006a8ee4u);
    s3_instruction(c, 0x006a8ee4u, 2u, 0x5ebull, 0x0ull);
    goto L_006a8eeb;  /* 006a8ee4 JMP 0x6a8eeb */
L_006a8ee6: ;
    s3_instruction(c, 0x006a8ee6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a8ee6 CALL 0x6a8e84 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8eebu);
        recomp_call(c, 0x6a8e84u);
    }
    s3_verify_return(c, 0x006a8eebu);
L_006a8eeb: ;
    s3_instruction(c, 0x006a8eebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8eeb RET 0x8 */
}
void fn_006a907a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a907au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a907a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a907eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a907e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9082u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9082 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9086u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a908f; }  /* 006a9086 JNE 0x6a908f */
    s3_instruction(c, 0x006a9088u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a9088 CALL 0x6a9027 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a908du);
        recomp_call(c, 0x6a9027u);
    }
    s3_verify_return(c, 0x006a908du);
    s3_instruction(c, 0x006a908du, 2u, 0x6ebull, 0x0ull);
    goto L_006a9095;  /* 006a908d JMP 0x6a9095 */
L_006a908f: ;
    s3_instruction(c, 0x006a908fu, 1u, 0x50ull, 0x0ull);
    {   /* 006a908f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9090u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a9090 CALL 0x6a9098 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9095u);
        recomp_call(c, 0x6a9098u);
    }
    s3_verify_return(c, 0x006a9095u);
L_006a9095: ;
    s3_instruction(c, 0x006a9095u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9095 RET 0x8 */
}
void fn_006a9318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9318u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a9318 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a931cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a931c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9320u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a932d; }  /* 006a9320 JNE 0x6a932d */
    s3_instruction(c, 0x006a9322u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9322 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9326u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a9326 CALL 0x6a9335 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a932bu);
        recomp_call(c, 0x6a9335u);
    }
    s3_verify_return(c, 0x006a932bu);
    s3_instruction(c, 0x006a932bu, 2u, 0x5ebull, 0x0ull);
    goto L_006a9332;  /* 006a932b JMP 0x6a9332 */
L_006a932d: ;
    s3_instruction(c, 0x006a932du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a932d CALL 0x6a92cb */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9332u);
        recomp_call(c, 0x6a92cbu);
    }
    s3_verify_return(c, 0x006a9332u);
L_006a9332: ;
    s3_instruction(c, 0x006a9332u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9332 RET 0x8 */
}
void fn_006a93bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a93bfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a93bf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a93c3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a93c3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a93c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a93c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a93cbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a93d4; }  /* 006a93cb JNE 0x6a93d4 */
    s3_instruction(c, 0x006a93cdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a93cd CALL 0x6a936c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a93d2u);
        recomp_call(c, 0x6a936cu);
    }
    s3_verify_return(c, 0x006a93d2u);
    s3_instruction(c, 0x006a93d2u, 2u, 0x6ebull, 0x0ull);
    goto L_006a93da;  /* 006a93d2 JMP 0x6a93da */
L_006a93d4: ;
    s3_instruction(c, 0x006a93d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006a93d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a93d5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a93d5 CALL 0x6a93dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a93dau);
        recomp_call(c, 0x6a93ddu);
    }
    s3_verify_return(c, 0x006a93dau);
L_006a93da: ;
    s3_instruction(c, 0x006a93dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a93da RET 0x8 */
}
void fn_006a959d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a959du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a959d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a95a1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a95a1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a95a5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a95b2; }  /* 006a95a5 JNE 0x6a95b2 */
    s3_instruction(c, 0x006a95a7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a95a7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a95abu, 5u, 0xae8ull, 0x0ull);
    {   /* 006a95ab CALL 0x6a95ba */
        c->r[4] -= 4; wr32(c->r[4], 0x6a95b0u);
        recomp_call(c, 0x6a95bau);
    }
    s3_verify_return(c, 0x006a95b0u);
    s3_instruction(c, 0x006a95b0u, 2u, 0x5ebull, 0x0ull);
    goto L_006a95b7;  /* 006a95b0 JMP 0x6a95b7 */
L_006a95b2: ;
    s3_instruction(c, 0x006a95b2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a95b2 CALL 0x6a9550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a95b7u);
        recomp_call(c, 0x6a9550u);
    }
    s3_verify_return(c, 0x006a95b7u);
L_006a95b7: ;
    s3_instruction(c, 0x006a95b7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a95b7 RET 0x8 */
}
void fn_006a9670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9670u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a9670 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a9674u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a9674 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9678u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9678 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a967cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a9685; }  /* 006a967c JNE 0x6a9685 */
    s3_instruction(c, 0x006a967eu, 5u, 0xffffff93e8ull, 0x0ull);
    {   /* 006a967e CALL 0x6a9616 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9683u);
        recomp_call(c, 0x6a9616u);
    }
    s3_verify_return(c, 0x006a9683u);
    s3_instruction(c, 0x006a9683u, 2u, 0x6ebull, 0x0ull);
    goto L_006a968b;  /* 006a9683 JMP 0x6a968b */
L_006a9685: ;
    s3_instruction(c, 0x006a9685u, 1u, 0x50ull, 0x0ull);
    {   /* 006a9685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9686u, 5u, 0x24e8ull, 0x0ull);
    {   /* 006a9686 CALL 0x6a96af */
        c->r[4] -= 4; wr32(c->r[4], 0x6a968bu);
        recomp_call(c, 0x6a96afu);
    }
    s3_verify_return(c, 0x006a968bu);
L_006a968b: ;
    s3_instruction(c, 0x006a968bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a968b RET 0x8 */
}
void fn_006a968e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a968eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006a968e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9693u, 1u, 0x56ull, 0x0ull);
    {   /* 006a9693 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9694u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a9694 MOV ESI,ECX */
    s3_instruction(c, 0x006a9696u, 6u, 0xaf864806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8648u));  /* 006a9696 MOV dword ptr [ESI],0xaf8648 */
    s3_instruction(c, 0x006a969cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a96a9; }  /* 006a969c JE 0x6a96a9 */
    s3_instruction(c, 0x006a969eu, 1u, 0x56ull, 0x0ull);
    {   /* 006a969e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a969fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006a969f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006a96a4u, 5u, 0xffd59b44e8ull, 0x0ull);
    {   /* 006a96a4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6a96a9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006a96a9u);
L_006a96a9: ;
    s3_instruction(c, 0x006a96a9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a96a9 MOV EAX,ESI */
    s3_instruction(c, 0x006a96abu, 1u, 0x5eull, 0x0ull);
    {   /* 006a96ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a96acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a96ac RET 0x4 */
}
void fn_006a97a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a97a7u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a97a7 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a97abu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a97ab PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a97afu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a97bc; }  /* 006a97af JNE 0x6a97bc */
    s3_instruction(c, 0x006a97b1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a97b1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a97b5u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a97b5 CALL 0x6a97c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a97bau);
        recomp_call(c, 0x6a97c4u);
    }
    s3_verify_return(c, 0x006a97bau);
    s3_instruction(c, 0x006a97bau, 2u, 0x5ebull, 0x0ull);
    goto L_006a97c1;  /* 006a97ba JMP 0x6a97c1 */
L_006a97bc: ;
    s3_instruction(c, 0x006a97bcu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a97bc CALL 0x6a975a */
        c->r[4] -= 4; wr32(c->r[4], 0x6a97c1u);
        recomp_call(c, 0x6a975au);
    }
    s3_verify_return(c, 0x006a97c1u);
L_006a97c1: ;
    s3_instruction(c, 0x006a97c1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a97c1 RET 0x8 */
}
void fn_006a9878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9878u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a9878 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a987cu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a987c CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9880u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9880 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9884u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a988d; }  /* 006a9884 JNE 0x6a988d */
    s3_instruction(c, 0x006a9886u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a9886 CALL 0x6a9825 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a988bu);
        recomp_call(c, 0x6a9825u);
    }
    s3_verify_return(c, 0x006a988bu);
    s3_instruction(c, 0x006a988bu, 2u, 0x6ebull, 0x0ull);
    goto L_006a9893;  /* 006a988b JMP 0x6a9893 */
L_006a988d: ;
    s3_instruction(c, 0x006a988du, 1u, 0x50ull, 0x0ull);
    {   /* 006a988d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a988eu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a988e CALL 0x6a9896 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9893u);
        recomp_call(c, 0x6a9896u);
    }
    s3_verify_return(c, 0x006a9893u);
L_006a9893: ;
    s3_instruction(c, 0x006a9893u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9893 RET 0x8 */
}
void fn_006a9a55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9a55u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a9a55 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9a59u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9a59 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9a5du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a9a6a; }  /* 006a9a5d JNE 0x6a9a6a */
    s3_instruction(c, 0x006a9a5fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9a5f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9a63u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a9a63 CALL 0x6a9a72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9a68u);
        recomp_call(c, 0x6a9a72u);
    }
    s3_verify_return(c, 0x006a9a68u);
    s3_instruction(c, 0x006a9a68u, 2u, 0x5ebull, 0x0ull);
    goto L_006a9a6f;  /* 006a9a68 JMP 0x6a9a6f */
L_006a9a6a: ;
    s3_instruction(c, 0x006a9a6au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a9a6a CALL 0x6a9a08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9a6fu);
        recomp_call(c, 0x6a9a08u);
    }
    s3_verify_return(c, 0x006a9a6fu);
L_006a9a6f: ;
    s3_instruction(c, 0x006a9a6fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9a6f RET 0x8 */
}
void fn_006a9b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9b82u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a9b82 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a9b86u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a9b86 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9b8au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9b8a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9b8eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a9b97; }  /* 006a9b8e JNE 0x6a9b97 */
    s3_instruction(c, 0x006a9b90u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a9b90 CALL 0x6a9b2f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9b95u);
        recomp_call(c, 0x6a9b2fu);
    }
    s3_verify_return(c, 0x006a9b95u);
    s3_instruction(c, 0x006a9b95u, 2u, 0x6ebull, 0x0ull);
    goto L_006a9b9d;  /* 006a9b95 JMP 0x6a9b9d */
L_006a9b97: ;
    s3_instruction(c, 0x006a9b97u, 1u, 0x50ull, 0x0ull);
    {   /* 006a9b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9b98u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a9b98 CALL 0x6a9ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9b9du);
        recomp_call(c, 0x6a9ba0u);
    }
    s3_verify_return(c, 0x006a9b9du);
L_006a9b9d: ;
    s3_instruction(c, 0x006a9b9du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9b9d RET 0x8 */
}
void fn_006a9de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9de4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a9de4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9de8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9de8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9decu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a9df9; }  /* 006a9dec JNE 0x6a9df9 */
    s3_instruction(c, 0x006a9deeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9dee PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9df2u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a9df2 CALL 0x6a9e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9df7u);
        recomp_call(c, 0x6a9e01u);
    }
    s3_verify_return(c, 0x006a9df7u);
    s3_instruction(c, 0x006a9df7u, 2u, 0x5ebull, 0x0ull);
    goto L_006a9dfe;  /* 006a9df7 JMP 0x6a9dfe */
L_006a9df9: ;
    s3_instruction(c, 0x006a9df9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a9df9 CALL 0x6a9d97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9dfeu);
        recomp_call(c, 0x6a9d97u);
    }
    s3_verify_return(c, 0x006a9dfeu);
L_006a9dfe: ;
    s3_instruction(c, 0x006a9dfeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9dfe RET 0x8 */
}
void fn_006a9efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a9efbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a9efb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a9effu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a9eff CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a9f03u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a9f03 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9f07u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a9f10; }  /* 006a9f07 JNE 0x6a9f10 */
    s3_instruction(c, 0x006a9f09u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a9f09 CALL 0x6a9ea8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9f0eu);
        recomp_call(c, 0x6a9ea8u);
    }
    s3_verify_return(c, 0x006a9f0eu);
    s3_instruction(c, 0x006a9f0eu, 2u, 0x6ebull, 0x0ull);
    goto L_006a9f16;  /* 006a9f0e JMP 0x6a9f16 */
L_006a9f10: ;
    s3_instruction(c, 0x006a9f10u, 1u, 0x50ull, 0x0ull);
    {   /* 006a9f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9f11u, 5u, 0x56e8ull, 0x0ull);
    {   /* 006a9f11 CALL 0x6a9f6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9f16u);
        recomp_call(c, 0x6a9f6cu);
    }
    s3_verify_return(c, 0x006a9f16u);
L_006a9f16: ;
    s3_instruction(c, 0x006a9f16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a9f16 RET 0x8 */
}
void fn_006aa145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa145u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aa145 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa149u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa149 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa14du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa15a; }  /* 006aa14d JNE 0x6aa15a */
    s3_instruction(c, 0x006aa14fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa14f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa153u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aa153 CALL 0x6aa162 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa158u);
        recomp_call(c, 0x6aa162u);
    }
    s3_verify_return(c, 0x006aa158u);
    s3_instruction(c, 0x006aa158u, 2u, 0x5ebull, 0x0ull);
    goto L_006aa15f;  /* 006aa158 JMP 0x6aa15f */
L_006aa15a: ;
    s3_instruction(c, 0x006aa15au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aa15a CALL 0x6aa0f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa15fu);
        recomp_call(c, 0x6aa0f8u);
    }
    s3_verify_return(c, 0x006aa15fu);
L_006aa15f: ;
    s3_instruction(c, 0x006aa15fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa15f RET 0x8 */
}
void fn_006aa219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa219u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aa219 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aa21du, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aa21d CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa221u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa221 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa225u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa22e; }  /* 006aa225 JNE 0x6aa22e */
    s3_instruction(c, 0x006aa227u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aa227 CALL 0x6aa1c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa22cu);
        recomp_call(c, 0x6aa1c6u);
    }
    s3_verify_return(c, 0x006aa22cu);
    s3_instruction(c, 0x006aa22cu, 2u, 0x6ebull, 0x0ull);
    goto L_006aa234;  /* 006aa22c JMP 0x6aa234 */
L_006aa22e: ;
    s3_instruction(c, 0x006aa22eu, 1u, 0x50ull, 0x0ull);
    {   /* 006aa22e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa22fu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aa22f CALL 0x6aa237 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa234u);
        recomp_call(c, 0x6aa237u);
    }
    s3_verify_return(c, 0x006aa234u);
L_006aa234: ;
    s3_instruction(c, 0x006aa234u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa234 RET 0x8 */
}
void fn_006aa29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa29bu, 5u, 0xaf9f10b8ull, 0x0ull);
    c->r[0] = 0xaf9f10u;  /* 006aa29b MOV EAX,0xaf9f10 */
    s3_instruction(c, 0x006aa2a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2a0 RET */
}
void fn_006aa2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2a1u, 5u, 0xaf9f18b8ull, 0x0ull);
    c->r[0] = 0xaf9f18u;  /* 006aa2a1 MOV EAX,0xaf9f18 */
    s3_instruction(c, 0x006aa2a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2a6 RET */
}
void fn_006aa2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2a7u, 5u, 0xaf9f24b8ull, 0x0ull);
    c->r[0] = 0xaf9f24u;  /* 006aa2a7 MOV EAX,0xaf9f24 */
    s3_instruction(c, 0x006aa2acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2ac RET */
}
void fn_006aa2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2adu, 5u, 0xaf9f3cb8ull, 0x0ull);
    c->r[0] = 0xaf9f3cu;  /* 006aa2ad MOV EAX,0xaf9f3c */
    s3_instruction(c, 0x006aa2b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2b2 RET */
}
void fn_006aa2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2b3u, 5u, 0xaf9f54b8ull, 0x0ull);
    c->r[0] = 0xaf9f54u;  /* 006aa2b3 MOV EAX,0xaf9f54 */
    s3_instruction(c, 0x006aa2b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2b8 RET */
}
void fn_006aa2b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2b9u, 5u, 0xaf9f70b8ull, 0x0ull);
    c->r[0] = 0xaf9f70u;  /* 006aa2b9 MOV EAX,0xaf9f70 */
    s3_instruction(c, 0x006aa2beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2be RET */
}
void fn_006aa2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2e4u, 5u, 0xaf9fb0b8ull, 0x0ull);
    c->r[0] = 0xaf9fb0u;  /* 006aa2e4 MOV EAX,0xaf9fb0 */
    s3_instruction(c, 0x006aa2e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2e9 RET */
}
void fn_006aa2ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2eau, 5u, 0xaf9fd4b8ull, 0x0ull);
    c->r[0] = 0xaf9fd4u;  /* 006aa2ea MOV EAX,0xaf9fd4 */
    s3_instruction(c, 0x006aa2efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2ef RET */
}
void fn_006aa2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa2f0u, 5u, 0xaf9ff0b8ull, 0x0ull);
    c->r[0] = 0xaf9ff0u;  /* 006aa2f0 MOV EAX,0xaf9ff0 */
    s3_instruction(c, 0x006aa2f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa2f5 RET */
}
void fn_006aa321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa321u, 5u, 0xafa008b8ull, 0x0ull);
    c->r[0] = 0xafa008u;  /* 006aa321 MOV EAX,0xafa008 */
    s3_instruction(c, 0x006aa326u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa326 RET */
}
void fn_006aa37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa37cu, 5u, 0xafa018b8ull, 0x0ull);
    c->r[0] = 0xafa018u;  /* 006aa37c MOV EAX,0xafa018 */
    s3_instruction(c, 0x006aa381u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa381 RET */
}
void fn_006aa382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa382u, 5u, 0xafa028b8ull, 0x0ull);
    c->r[0] = 0xafa028u;  /* 006aa382 MOV EAX,0xafa028 */
    s3_instruction(c, 0x006aa387u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa387 RET */
}
void fn_006aa388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa388u, 5u, 0xafa03cb8ull, 0x0ull);
    c->r[0] = 0xafa03cu;  /* 006aa388 MOV EAX,0xafa03c */
    s3_instruction(c, 0x006aa38du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa38d RET */
}
void fn_006aa38e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa38eu, 5u, 0xafa054b8ull, 0x0ull);
    c->r[0] = 0xafa054u;  /* 006aa38e MOV EAX,0xafa054 */
    s3_instruction(c, 0x006aa393u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa393 RET */
}
void fn_006aa3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa3e1u, 5u, 0xafa070b8ull, 0x0ull);
    c->r[0] = 0xafa070u;  /* 006aa3e1 MOV EAX,0xafa070 */
    s3_instruction(c, 0x006aa3e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa3e6 RET */
}
void fn_006aa3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa3e7u, 5u, 0xafa088b8ull, 0x0ull);
    c->r[0] = 0xafa088u;  /* 006aa3e7 MOV EAX,0xafa088 */
    s3_instruction(c, 0x006aa3ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa3ec RET */
}
void fn_006aa3ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa3edu, 5u, 0xafa0a4b8ull, 0x0ull);
    c->r[0] = 0xafa0a4u;  /* 006aa3ed MOV EAX,0xafa0a4 */
    s3_instruction(c, 0x006aa3f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa3f2 RET */
}
void fn_006aa3f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa3f3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aa3f3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa3f7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa3f7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa3fbu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa408; }  /* 006aa3fb JNE 0x6aa408 */
    s3_instruction(c, 0x006aa3fdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa3fd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa401u, 5u, 0x16e8ull, 0x0ull);
    {   /* 006aa401 CALL 0x6aa41c */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa406u);
        recomp_call(c, 0x6aa41cu);
    }
    s3_verify_return(c, 0x006aa406u);
    s3_instruction(c, 0x006aa406u, 2u, 0x5ebull, 0x0ull);
    goto L_006aa40d;  /* 006aa406 JMP 0x6aa40d */
L_006aa408: ;
    s3_instruction(c, 0x006aa408u, 5u, 0xffffff87e8ull, 0x0ull);
    {   /* 006aa408 CALL 0x6aa394 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa40du);
        recomp_call(c, 0x6aa394u);
    }
    s3_verify_return(c, 0x006aa40du);
L_006aa40d: ;
    s3_instruction(c, 0x006aa40du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa40d RET 0x8 */
}
void fn_006aa410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa410u, 5u, 0xafa0b8b8ull, 0x0ull);
    c->r[0] = 0xafa0b8u;  /* 006aa410 MOV EAX,0xafa0b8 */
    s3_instruction(c, 0x006aa415u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa415 RET */
}
void fn_006aa416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa416u, 5u, 0xafa0d0b8ull, 0x0ull);
    c->r[0] = 0xafa0d0u;  /* 006aa416 MOV EAX,0xafa0d0 */
    s3_instruction(c, 0x006aa41bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa41b RET */
}
void fn_006aa446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa446u, 5u, 0xafa0e4b8ull, 0x0ull);
    c->r[0] = 0xafa0e4u;  /* 006aa446 MOV EAX,0xafa0e4 */
    s3_instruction(c, 0x006aa44bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa44b RET */
}
void fn_006aa44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa44cu, 5u, 0xafa0f8b8ull, 0x0ull);
    c->r[0] = 0xafa0f8u;  /* 006aa44c MOV EAX,0xafa0f8 */
    s3_instruction(c, 0x006aa451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa451 RET */
}
void fn_006aa452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa452u, 5u, 0xafa10cb8ull, 0x0ull);
    c->r[0] = 0xafa10cu;  /* 006aa452 MOV EAX,0xafa10c */
    s3_instruction(c, 0x006aa457u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa457 RET */
}
void fn_006aa4ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4abu, 5u, 0xafa124b8ull, 0x0ull);
    c->r[0] = 0xafa124u;  /* 006aa4ab MOV EAX,0xafa124 */
    s3_instruction(c, 0x006aa4b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4b0 RET */
}
void fn_006aa4b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4b1u, 5u, 0xafa140b8ull, 0x0ull);
    c->r[0] = 0xafa140u;  /* 006aa4b1 MOV EAX,0xafa140 */
    s3_instruction(c, 0x006aa4b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4b6 RET */
}
void fn_006aa4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4b7u, 5u, 0xafa150b8ull, 0x0ull);
    c->r[0] = 0xafa150u;  /* 006aa4b7 MOV EAX,0xafa150 */
    s3_instruction(c, 0x006aa4bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4bc RET */
}
void fn_006aa4bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4bdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aa4bd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aa4c1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aa4c1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa4c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa4c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa4c9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa4d2; }  /* 006aa4c9 JNE 0x6aa4d2 */
    s3_instruction(c, 0x006aa4cbu, 5u, 0xffffff88e8ull, 0x0ull);
    {   /* 006aa4cb CALL 0x6aa458 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa4d0u);
        recomp_call(c, 0x6aa458u);
    }
    s3_verify_return(c, 0x006aa4d0u);
    s3_instruction(c, 0x006aa4d0u, 2u, 0x6ebull, 0x0ull);
    goto L_006aa4d8;  /* 006aa4d0 JMP 0x6aa4d8 */
L_006aa4d2: ;
    s3_instruction(c, 0x006aa4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006aa4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa4d3u, 5u, 0x15e8ull, 0x0ull);
    {   /* 006aa4d3 CALL 0x6aa4ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa4d8u);
        recomp_call(c, 0x6aa4edu);
    }
    s3_verify_return(c, 0x006aa4d8u);
L_006aa4d8: ;
    s3_instruction(c, 0x006aa4d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa4d8 RET 0x8 */
}
void fn_006aa4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4dbu, 5u, 0xafa160b8ull, 0x0ull);
    c->r[0] = 0xafa160u;  /* 006aa4db MOV EAX,0xafa160 */
    s3_instruction(c, 0x006aa4e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4e0 RET */
}
void fn_006aa4e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4e1u, 5u, 0xafa178b8ull, 0x0ull);
    c->r[0] = 0xafa178u;  /* 006aa4e1 MOV EAX,0xafa178 */
    s3_instruction(c, 0x006aa4e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4e6 RET */
}
void fn_006aa4e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa4e7u, 5u, 0xafa190b8ull, 0x0ull);
    c->r[0] = 0xafa190u;  /* 006aa4e7 MOV EAX,0xafa190 */
    s3_instruction(c, 0x006aa4ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa4ec RET */
}
void fn_006aa51a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa51au, 5u, 0xafa1a4b8ull, 0x0ull);
    c->r[0] = 0xafa1a4u;  /* 006aa51a MOV EAX,0xafa1a4 */
    s3_instruction(c, 0x006aa51fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa51f RET */
}
void fn_006aa520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa520u, 5u, 0xafa1b8b8ull, 0x0ull);
    c->r[0] = 0xafa1b8u;  /* 006aa520 MOV EAX,0xafa1b8 */
    s3_instruction(c, 0x006aa525u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa525 RET */
}
void fn_006aa526(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa526u, 5u, 0xafa1ccb8ull, 0x0ull);
    c->r[0] = 0xafa1ccu;  /* 006aa526 MOV EAX,0xafa1cc */
    s3_instruction(c, 0x006aa52bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa52b RET */
}
void fn_006aa558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa558u, 5u, 0xafa204b8ull, 0x0ull);
    c->r[0] = 0xafa204u;  /* 006aa558 MOV EAX,0xafa204 */
    s3_instruction(c, 0x006aa55du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa55d RET */
}
void fn_006aa55e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa55eu, 5u, 0xafa218b8ull, 0x0ull);
    c->r[0] = 0xafa218u;  /* 006aa55e MOV EAX,0xafa218 */
    s3_instruction(c, 0x006aa563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa563 RET */
}
void fn_006aa564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa564u, 5u, 0xafa22cb8ull, 0x0ull);
    c->r[0] = 0xafa22cu;  /* 006aa564 MOV EAX,0xafa22c */
    s3_instruction(c, 0x006aa569u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa569 RET */
}
void fn_006aa58a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa58au, 5u, 0xafa244b8ull, 0x0ull);
    c->r[0] = 0xafa244u;  /* 006aa58a MOV EAX,0xafa244 */
    s3_instruction(c, 0x006aa58fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa58f RET */
}
void fn_006aa590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa590u, 5u, 0xafa25cb8ull, 0x0ull);
    c->r[0] = 0xafa25cu;  /* 006aa590 MOV EAX,0xafa25c */
    s3_instruction(c, 0x006aa595u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa595 RET */
}
void fn_006aa59d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa59du, 5u, 0xafa274b8ull, 0x0ull);
    c->r[0] = 0xafa274u;  /* 006aa59d MOV EAX,0xafa274 */
    s3_instruction(c, 0x006aa5a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa5a2 RET */
}
void fn_006aa5d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa5d7u, 5u, 0xafa28cb8ull, 0x0ull);
    c->r[0] = 0xafa28cu;  /* 006aa5d7 MOV EAX,0xafa28c */
    s3_instruction(c, 0x006aa5dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa5dc RET */
}
void fn_006aa5dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa5ddu, 5u, 0xafa2a4b8ull, 0x0ull);
    c->r[0] = 0xafa2a4u;  /* 006aa5dd MOV EAX,0xafa2a4 */
    s3_instruction(c, 0x006aa5e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa5e2 RET */
}
void fn_006aa5e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa5e3u, 5u, 0xafa2bcb8ull, 0x0ull);
    c->r[0] = 0xafa2bcu;  /* 006aa5e3 MOV EAX,0xafa2bc */
    s3_instruction(c, 0x006aa5e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa5e8 RET */
}
void fn_006aa636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa636u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aa636 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa63au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa63a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa63eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa64b; }  /* 006aa63e JNE 0x6aa64b */
    s3_instruction(c, 0x006aa640u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa640 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa644u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aa644 CALL 0x6aa653 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa649u);
        recomp_call(c, 0x6aa653u);
    }
    s3_verify_return(c, 0x006aa649u);
    s3_instruction(c, 0x006aa649u, 2u, 0x5ebull, 0x0ull);
    goto L_006aa650;  /* 006aa649 JMP 0x6aa650 */
L_006aa64b: ;
    s3_instruction(c, 0x006aa64bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aa64b CALL 0x6aa5e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa650u);
        recomp_call(c, 0x6aa5e9u);
    }
    s3_verify_return(c, 0x006aa650u);
L_006aa650: ;
    s3_instruction(c, 0x006aa650u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa650 RET 0x8 */
}
void fn_006aa6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa6e7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aa6e7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aa6ebu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aa6eb CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa6efu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa6ef PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa6f3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa6fc; }  /* 006aa6f3 JNE 0x6aa6fc */
    s3_instruction(c, 0x006aa6f5u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aa6f5 CALL 0x6aa694 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa6fau);
        recomp_call(c, 0x6aa694u);
    }
    s3_verify_return(c, 0x006aa6fau);
    s3_instruction(c, 0x006aa6fau, 2u, 0x6ebull, 0x0ull);
    goto L_006aa702;  /* 006aa6fa JMP 0x6aa702 */
L_006aa6fc: ;
    s3_instruction(c, 0x006aa6fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006aa6fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa6fdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aa6fd CALL 0x6aa705 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa702u);
        recomp_call(c, 0x6aa705u);
    }
    s3_verify_return(c, 0x006aa702u);
L_006aa702: ;
    s3_instruction(c, 0x006aa702u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa702 RET 0x8 */
}
void fn_006aa774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa774u, 5u, 0xafa2f8b8ull, 0x0ull);
    c->r[0] = 0xafa2f8u;  /* 006aa774 MOV EAX,0xafa2f8 */
    s3_instruction(c, 0x006aa779u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa779 RET */
}
void fn_006aa824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa824u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aa824 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa828u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa828 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa82cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa839; }  /* 006aa82c JNE 0x6aa839 */
    s3_instruction(c, 0x006aa82eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa82e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa832u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aa832 CALL 0x6aa841 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa837u);
        recomp_call(c, 0x6aa841u);
    }
    s3_verify_return(c, 0x006aa837u);
    s3_instruction(c, 0x006aa837u, 2u, 0x5ebull, 0x0ull);
    goto L_006aa83e;  /* 006aa837 JMP 0x6aa83e */
L_006aa839: ;
    s3_instruction(c, 0x006aa839u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aa839 CALL 0x6aa7d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa83eu);
        recomp_call(c, 0x6aa7d7u);
    }
    s3_verify_return(c, 0x006aa83eu);
L_006aa83e: ;
    s3_instruction(c, 0x006aa83eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa83e RET 0x8 */
}
void fn_006aa8f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa8f6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aa8f6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aa8fau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aa8fa CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aa8feu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aa8fe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa902u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aa90b; }  /* 006aa902 JNE 0x6aa90b */
    s3_instruction(c, 0x006aa904u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aa904 CALL 0x6aa8a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa909u);
        recomp_call(c, 0x6aa8a3u);
    }
    s3_verify_return(c, 0x006aa909u);
    s3_instruction(c, 0x006aa909u, 2u, 0x6ebull, 0x0ull);
    goto L_006aa911;  /* 006aa909 JMP 0x6aa911 */
L_006aa90b: ;
    s3_instruction(c, 0x006aa90bu, 1u, 0x50ull, 0x0ull);
    {   /* 006aa90b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aa90cu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aa90c CALL 0x6aa914 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aa911u);
        recomp_call(c, 0x6aa914u);
    }
    s3_verify_return(c, 0x006aa911u);
L_006aa911: ;
    s3_instruction(c, 0x006aa911u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aa911 RET 0x8 */
}
void fn_006aa99e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aa99eu, 5u, 0xafa330b8ull, 0x0ull);
    c->r[0] = 0xafa330u;  /* 006aa99e MOV EAX,0xafa330 */
    s3_instruction(c, 0x006aa9a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aa9a3 RET */
}
void fn_006aaa67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aaa67u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aaa67 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aaa6bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aaa6b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aaa6fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aaa7c; }  /* 006aaa6f JNE 0x6aaa7c */
    s3_instruction(c, 0x006aaa71u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aaa71 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aaa75u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aaa75 CALL 0x6aaa84 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aaa7au);
        recomp_call(c, 0x6aaa84u);
    }
    s3_verify_return(c, 0x006aaa7au);
    s3_instruction(c, 0x006aaa7au, 2u, 0x5ebull, 0x0ull);
    goto L_006aaa81;  /* 006aaa7a JMP 0x6aaa81 */
L_006aaa7c: ;
    s3_instruction(c, 0x006aaa7cu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aaa7c CALL 0x6aaa1a */
        c->r[4] -= 4; wr32(c->r[4], 0x6aaa81u);
        recomp_call(c, 0x6aaa1au);
    }
    s3_verify_return(c, 0x006aaa81u);
L_006aaa81: ;
    s3_instruction(c, 0x006aaa81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aaa81 RET 0x8 */
}
void fn_006aab10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aab10u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aab10 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aab14u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aab14 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aab18u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aab18 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aab1cu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aab25; }  /* 006aab1c JNE 0x6aab25 */
    s3_instruction(c, 0x006aab1eu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aab1e CALL 0x6aaabd */
        c->r[4] -= 4; wr32(c->r[4], 0x6aab23u);
        recomp_call(c, 0x6aaabdu);
    }
    s3_verify_return(c, 0x006aab23u);
    s3_instruction(c, 0x006aab23u, 2u, 0x6ebull, 0x0ull);
    goto L_006aab2b;  /* 006aab23 JMP 0x6aab2b */
L_006aab25: ;
    s3_instruction(c, 0x006aab25u, 1u, 0x50ull, 0x0ull);
    {   /* 006aab25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aab26u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aab26 CALL 0x6aab2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6aab2bu);
        recomp_call(c, 0x6aab2eu);
    }
    s3_verify_return(c, 0x006aab2bu);
L_006aab2b: ;
    s3_instruction(c, 0x006aab2bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aab2b RET 0x8 */
}
void fn_006aab96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aab96u, 5u, 0xafa36cb8ull, 0x0ull);
    c->r[0] = 0xafa36cu;  /* 006aab96 MOV EAX,0xafa36c */
    s3_instruction(c, 0x006aab9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aab9b RET */
}
void fn_006aac62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aac62u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aac62 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aac66u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aac66 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aac6au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aac77; }  /* 006aac6a JNE 0x6aac77 */
    s3_instruction(c, 0x006aac6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aac6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aac70u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aac70 CALL 0x6aac7f */
        c->r[4] -= 4; wr32(c->r[4], 0x6aac75u);
        recomp_call(c, 0x6aac7fu);
    }
    s3_verify_return(c, 0x006aac75u);
    s3_instruction(c, 0x006aac75u, 2u, 0x5ebull, 0x0ull);
    goto L_006aac7c;  /* 006aac75 JMP 0x6aac7c */
L_006aac77: ;
    s3_instruction(c, 0x006aac77u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aac77 CALL 0x6aac15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aac7cu);
        recomp_call(c, 0x6aac15u);
    }
    s3_verify_return(c, 0x006aac7cu);
L_006aac7c: ;
    s3_instruction(c, 0x006aac7cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aac7c RET 0x8 */
}
void fn_006aad32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aad32u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aad32 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aad36u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aad36 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aad3au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aad3a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aad3eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aad47; }  /* 006aad3e JNE 0x6aad47 */
    s3_instruction(c, 0x006aad40u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aad40 CALL 0x6aacdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6aad45u);
        recomp_call(c, 0x6aacdfu);
    }
    s3_verify_return(c, 0x006aad45u);
    s3_instruction(c, 0x006aad45u, 2u, 0x6ebull, 0x0ull);
    goto L_006aad4d;  /* 006aad45 JMP 0x6aad4d */
L_006aad47: ;
    s3_instruction(c, 0x006aad47u, 1u, 0x50ull, 0x0ull);
    {   /* 006aad47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aad48u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aad48 CALL 0x6aad50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aad4du);
        recomp_call(c, 0x6aad50u);
    }
    s3_verify_return(c, 0x006aad4du);
L_006aad4d: ;
    s3_instruction(c, 0x006aad4du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aad4d RET 0x8 */
}
void fn_006aade3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aade3u, 5u, 0xafa3acb8ull, 0x0ull);
    c->r[0] = 0xafa3acu;  /* 006aade3 MOV EAX,0xafa3ac */
    s3_instruction(c, 0x006aade8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aade8 RET */
}
void fn_006aae4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aae4du, 5u, 0xafa3c8b8ull, 0x0ull);
    c->r[0] = 0xafa3c8u;  /* 006aae4d MOV EAX,0xafa3c8 */
    s3_instruction(c, 0x006aae52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aae52 RET */
}
void fn_006aae53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aae53u, 5u, 0xafa3d8b8ull, 0x0ull);
    c->r[0] = 0xafa3d8u;  /* 006aae53 MOV EAX,0xafa3d8 */
    s3_instruction(c, 0x006aae58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aae58 RET */
}
void fn_006aae59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aae59u, 5u, 0xafa3ecb8ull, 0x0ull);
    c->r[0] = 0xafa3ecu;  /* 006aae59 MOV EAX,0xafa3ec */
    s3_instruction(c, 0x006aae5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aae5e RET */
}
void fn_006aaeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aaeacu, 5u, 0xafa400b8ull, 0x0ull);
    c->r[0] = 0xafa400u;  /* 006aaeac MOV EAX,0xafa400 */
    s3_instruction(c, 0x006aaeb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aaeb1 RET */
}
void fn_006aaeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aaeb2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aaeb2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aaeb6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aaeb6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aaebau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aaec7; }  /* 006aaeba JNE 0x6aaec7 */
    s3_instruction(c, 0x006aaebcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aaebc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aaec0u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aaec0 CALL 0x6aaecf */
        c->r[4] -= 4; wr32(c->r[4], 0x6aaec5u);
        recomp_call(c, 0x6aaecfu);
    }
    s3_verify_return(c, 0x006aaec5u);
    s3_instruction(c, 0x006aaec5u, 2u, 0x5ebull, 0x0ull);
    goto L_006aaecc;  /* 006aaec5 JMP 0x6aaecc */
L_006aaec7: ;
    s3_instruction(c, 0x006aaec7u, 5u, 0xffffff93e8ull, 0x0ull);
    {   /* 006aaec7 CALL 0x6aae5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6aaeccu);
        recomp_call(c, 0x6aae5fu);
    }
    s3_verify_return(c, 0x006aaeccu);
L_006aaecc: ;
    s3_instruction(c, 0x006aaeccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aaecc RET 0x8 */
}
void fn_006aaf8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aaf8eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aaf8e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aaf92u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aaf92 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aaf96u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aaf96 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aaf9au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aafa3; }  /* 006aaf9a JNE 0x6aafa3 */
    s3_instruction(c, 0x006aaf9cu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aaf9c CALL 0x6aaf3b */
        c->r[4] -= 4; wr32(c->r[4], 0x6aafa1u);
        recomp_call(c, 0x6aaf3bu);
    }
    s3_verify_return(c, 0x006aafa1u);
    s3_instruction(c, 0x006aafa1u, 2u, 0x6ebull, 0x0ull);
    goto L_006aafa9;  /* 006aafa1 JMP 0x6aafa9 */
L_006aafa3: ;
    s3_instruction(c, 0x006aafa3u, 1u, 0x50ull, 0x0ull);
    {   /* 006aafa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aafa4u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aafa4 CALL 0x6aafac */
        c->r[4] -= 4; wr32(c->r[4], 0x6aafa9u);
        recomp_call(c, 0x6aafacu);
    }
    s3_verify_return(c, 0x006aafa9u);
L_006aafa9: ;
    s3_instruction(c, 0x006aafa9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aafa9 RET 0x8 */
}
void fn_006ab049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab049u, 5u, 0xafa43cb8ull, 0x0ull);
    c->r[0] = 0xafa43cu;  /* 006ab049 MOV EAX,0xafa43c */
    s3_instruction(c, 0x006ab04eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab04e RET */
}
void fn_006ab06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab06fu, 5u, 0xafa45cb8ull, 0x0ull);
    c->r[0] = 0xafa45cu;  /* 006ab06f MOV EAX,0xafa45c */
    s3_instruction(c, 0x006ab074u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab074 RET */
}
void fn_006ab075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab075u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ab075 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab077u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab077 RET */
}
void fn_006ab07f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab07fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006ab07f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab081u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab081 RET */
}
void fn_006ab0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab0bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab0bf RET 0x4 */
}
void fn_006ab0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab0c2u, 5u, 0xafa468b8ull, 0x0ull);
    c->r[0] = 0xafa468u;  /* 006ab0c2 MOV EAX,0xafa468 */
    s3_instruction(c, 0x006ab0c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab0c7 RET */
}
void fn_006ab0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab0c8u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab0c8 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab0cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab0cb RET */
}
void fn_006ab0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab0ccu, 5u, 0xafa480b8ull, 0x0ull);
    c->r[0] = 0xafa480u;  /* 006ab0cc MOV EAX,0xafa480 */
    s3_instruction(c, 0x006ab0d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab0d1 RET */
}
void fn_006ab11f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab11fu, 5u, 0xafa49cb8ull, 0x0ull);
    c->r[0] = 0xafa49cu;  /* 006ab11f MOV EAX,0xafa49c */
    s3_instruction(c, 0x006ab124u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab124 RET */
}
void fn_006ab125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab125u, 5u, 0xafa4acb8ull, 0x0ull);
    c->r[0] = 0xafa4acu;  /* 006ab125 MOV EAX,0xafa4ac */
    s3_instruction(c, 0x006ab12au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab12a RET */
}
void fn_006ab12b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab12bu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ab12b CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab12fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab12f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab133u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab140; }  /* 006ab133 JNE 0x6ab140 */
    s3_instruction(c, 0x006ab135u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab135 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab139u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 006ab139 CALL 0x6ab15a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab13eu);
        recomp_call(c, 0x6ab15au);
    }
    s3_verify_return(c, 0x006ab13eu);
    s3_instruction(c, 0x006ab13eu, 2u, 0x5ebull, 0x0ull);
    goto L_006ab145;  /* 006ab13e JMP 0x6ab145 */
L_006ab140: ;
    s3_instruction(c, 0x006ab140u, 5u, 0xffffff8de8ull, 0x0ull);
    {   /* 006ab140 CALL 0x6ab0d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab145u);
        recomp_call(c, 0x6ab0d2u);
    }
    s3_verify_return(c, 0x006ab145u);
L_006ab145: ;
    s3_instruction(c, 0x006ab145u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab145 RET 0x8 */
}
void fn_006ab148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab148u, 5u, 0xafa4bcb8ull, 0x0ull);
    c->r[0] = 0xafa4bcu;  /* 006ab148 MOV EAX,0xafa4bc */
    s3_instruction(c, 0x006ab14du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab14d RET */
}
void fn_006ab14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab14eu, 5u, 0xafa4d8b8ull, 0x0ull);
    c->r[0] = 0xafa4d8u;  /* 006ab14e MOV EAX,0xafa4d8 */
    s3_instruction(c, 0x006ab153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab153 RET */
}
void fn_006ab154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab154u, 5u, 0xafa4f0b8ull, 0x0ull);
    c->r[0] = 0xafa4f0u;  /* 006ab154 MOV EAX,0xafa4f0 */
    s3_instruction(c, 0x006ab159u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab159 RET */
}
void fn_006ab1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1c6u, 5u, 0xafa508b8ull, 0x0ull);
    c->r[0] = 0xafa508u;  /* 006ab1c6 MOV EAX,0xafa508 */
    s3_instruction(c, 0x006ab1cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab1cb RET */
}
void fn_006ab1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1ccu, 5u, 0xafa520b8ull, 0x0ull);
    c->r[0] = 0xafa520u;  /* 006ab1cc MOV EAX,0xafa520 */
    s3_instruction(c, 0x006ab1d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab1d1 RET */
}
void fn_006ab1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1d2u, 5u, 0xafa538b8ull, 0x0ull);
    c->r[0] = 0xafa538u;  /* 006ab1d2 MOV EAX,0xafa538 */
    s3_instruction(c, 0x006ab1d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab1d7 RET */
}
void fn_006ab1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1d8u, 5u, 0xafa550b8ull, 0x0ull);
    c->r[0] = 0xafa550u;  /* 006ab1d8 MOV EAX,0xafa550 */
    s3_instruction(c, 0x006ab1ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab1dd RET */
}
void fn_006ab1de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1deu, 6u, 0x180818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x180u));  /* 006ab1de MOV EAX,dword ptr [ECX + 0x180] */
    s3_instruction(c, 0x006ab1e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab1e4 RET */
}
void fn_006ab1e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab1e5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab1e5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab1e9u, 6u, 0x1808189ull, 0x0ull);
    wr32((c->r[1] + 0x180u), (uint32_t)(c->r[0]));  /* 006ab1e9 MOV dword ptr [ECX + 0x180],EAX */
    s3_instruction(c, 0x006ab1efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab1ef RET 0x4 */
}
void fn_006ab245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab245u, 5u, 0xafa56cb8ull, 0x0ull);
    c->r[0] = 0xafa56cu;  /* 006ab245 MOV EAX,0xafa56c */
    s3_instruction(c, 0x006ab24au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab24a RET */
}
void fn_006ab24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab24bu, 5u, 0xafa580b8ull, 0x0ull);
    c->r[0] = 0xafa580u;  /* 006ab24b MOV EAX,0xafa580 */
    s3_instruction(c, 0x006ab250u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab250 RET */
}
void fn_006ab251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab251u, 5u, 0xafa598b8ull, 0x0ull);
    c->r[0] = 0xafa598u;  /* 006ab251 MOV EAX,0xafa598 */
    s3_instruction(c, 0x006ab256u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab256 RET */
}
void fn_006ab257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab257u, 5u, 0xafa5b4b8ull, 0x0ull);
    c->r[0] = 0xafa5b4u;  /* 006ab257 MOV EAX,0xafa5b4 */
    s3_instruction(c, 0x006ab25cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab25c RET */
}
void fn_006ab25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab25du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab25d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab261u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ab261 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab265u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab265 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab269u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab272; }  /* 006ab269 JNE 0x6ab272 */
    s3_instruction(c, 0x006ab26bu, 5u, 0xffffff82e8ull, 0x0ull);
    {   /* 006ab26b CALL 0x6ab1f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab270u);
        recomp_call(c, 0x6ab1f2u);
    }
    s3_verify_return(c, 0x006ab270u);
    s3_instruction(c, 0x006ab270u, 2u, 0x6ebull, 0x0ull);
    goto L_006ab278;  /* 006ab270 JMP 0x6ab278 */
L_006ab272: ;
    s3_instruction(c, 0x006ab272u, 1u, 0x50ull, 0x0ull);
    {   /* 006ab272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab273u, 5u, 0xfe8ull, 0x0ull);
    {   /* 006ab273 CALL 0x6ab287 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab278u);
        recomp_call(c, 0x6ab287u);
    }
    s3_verify_return(c, 0x006ab278u);
L_006ab278: ;
    s3_instruction(c, 0x006ab278u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab278 RET 0x8 */
}
void fn_006ab27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab27bu, 5u, 0xafa5ccb8ull, 0x0ull);
    c->r[0] = 0xafa5ccu;  /* 006ab27b MOV EAX,0xafa5cc */
    s3_instruction(c, 0x006ab280u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab280 RET */
}
void fn_006ab281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab281u, 5u, 0xafa5ecb8ull, 0x0ull);
    c->r[0] = 0xafa5ecu;  /* 006ab281 MOV EAX,0xafa5ec */
    s3_instruction(c, 0x006ab286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab286 RET */
}
void fn_006ab2f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab2f3u, 5u, 0xafa600b8ull, 0x0ull);
    c->r[0] = 0xafa600u;  /* 006ab2f3 MOV EAX,0xafa600 */
    s3_instruction(c, 0x006ab2f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab2f8 RET */
}
void fn_006ab2f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab2f9u, 5u, 0xafa620b8ull, 0x0ull);
    c->r[0] = 0xafa620u;  /* 006ab2f9 MOV EAX,0xafa620 */
    s3_instruction(c, 0x006ab2feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab2fe RET */
}
void fn_006ab2ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab2ffu, 5u, 0xafa648b8ull, 0x0ull);
    c->r[0] = 0xafa648u;  /* 006ab2ff MOV EAX,0xafa648 */
    s3_instruction(c, 0x006ab304u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab304 RET */
}
void fn_006ab305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab305u, 5u, 0xafa664b8ull, 0x0ull);
    c->r[0] = 0xafa664u;  /* 006ab305 MOV EAX,0xafa664 */
    s3_instruction(c, 0x006ab30au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab30a RET */
}
void fn_006ab30b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab30bu, 5u, 0xafa684b8ull, 0x0ull);
    c->r[0] = 0xafa684u;  /* 006ab30b MOV EAX,0xafa684 */
    s3_instruction(c, 0x006ab310u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab310 RET */
}
void fn_006ab311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab311u, 5u, 0xafa6a8b8ull, 0x0ull);
    c->r[0] = 0xafa6a8u;  /* 006ab311 MOV EAX,0xafa6a8 */
    s3_instruction(c, 0x006ab316u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab316 RET */
}
void fn_006ab317(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab317u, 5u, 0xafa6c4b8ull, 0x0ull);
    c->r[0] = 0xafa6c4u;  /* 006ab317 MOV EAX,0xafa6c4 */
    s3_instruction(c, 0x006ab31cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab31c RET */
}
void fn_006ab351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab351u, 5u, 0xafa6f8b8ull, 0x0ull);
    c->r[0] = 0xafa6f8u;  /* 006ab351 MOV EAX,0xafa6f8 */
    s3_instruction(c, 0x006ab356u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab356 RET */
}
void fn_006ab357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab357u, 5u, 0xafa714b8ull, 0x0ull);
    c->r[0] = 0xafa714u;  /* 006ab357 MOV EAX,0xafa714 */
    s3_instruction(c, 0x006ab35cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab35c RET */
}
void fn_006ab35d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab35du, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab35d MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab360u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab360 RET */
}
void fn_006ab361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab361u, 5u, 0xafa730b8ull, 0x0ull);
    c->r[0] = 0xafa730u;  /* 006ab361 MOV EAX,0xafa730 */
    s3_instruction(c, 0x006ab366u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab366 RET */
}
void fn_006ab367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab367u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab367 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab36au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab36a RET */
}
void fn_006ab38b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab38bu, 5u, 0xafa74cb8ull, 0x0ull);
    c->r[0] = 0xafa74cu;  /* 006ab38b MOV EAX,0xafa74c */
    s3_instruction(c, 0x006ab390u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab390 RET */
}
void fn_006ab391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab391u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab391 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab394u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab394 RET */
}
void fn_006ab39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab39cu, 5u, 0xafa76cb8ull, 0x0ull);
    c->r[0] = 0xafa76cu;  /* 006ab39c MOV EAX,0xafa76c */
    s3_instruction(c, 0x006ab3a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab3a1 RET */
}
void fn_006ab3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab3e6u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab3e6 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab3e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab3e9 RET */
}
void fn_006ab3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab3eau, 5u, 0xafa78cb8ull, 0x0ull);
    c->r[0] = 0xafa78cu;  /* 006ab3ea MOV EAX,0xafa78c */
    s3_instruction(c, 0x006ab3efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab3ef RET */
}
void fn_006ab3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab3f0u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab3f0 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab3f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab3f3 RET */
}
void fn_006ab3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab3f4u, 5u, 0xafa7a4b8ull, 0x0ull);
    c->r[0] = 0xafa7a4u;  /* 006ab3f4 MOV EAX,0xafa7a4 */
    s3_instruction(c, 0x006ab3f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab3f9 RET */
}
void fn_006ab447(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab447u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab447 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab44au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab44a RET */
}
void fn_006ab44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab44bu, 5u, 0xafa7c0b8ull, 0x0ull);
    c->r[0] = 0xafa7c0u;  /* 006ab44b MOV EAX,0xafa7c0 */
    s3_instruction(c, 0x006ab450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab450 RET */
}
void fn_006ab451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab451u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ab451 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab455u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab455 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab459u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab466; }  /* 006ab459 JNE 0x6ab466 */
    s3_instruction(c, 0x006ab45bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab45b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab45fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006ab45f CALL 0x6ab47c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab464u);
        recomp_call(c, 0x6ab47cu);
    }
    s3_verify_return(c, 0x006ab464u);
    s3_instruction(c, 0x006ab464u, 2u, 0x5ebull, 0x0ull);
    goto L_006ab46b;  /* 006ab464 JMP 0x6ab46b */
L_006ab466: ;
    s3_instruction(c, 0x006ab466u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 006ab466 CALL 0x6ab3fa */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab46bu);
        recomp_call(c, 0x6ab3fau);
    }
    s3_verify_return(c, 0x006ab46bu);
L_006ab46b: ;
    s3_instruction(c, 0x006ab46bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab46b RET 0x8 */
}
void fn_006ab46e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab46eu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab46e MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab471 RET */
}
void fn_006ab472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab472u, 5u, 0xafa7d8b8ull, 0x0ull);
    c->r[0] = 0xafa7d8u;  /* 006ab472 MOV EAX,0xafa7d8 */
    s3_instruction(c, 0x006ab477u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab477 RET */
}
void fn_006ab478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab478u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab478 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab47bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab47b RET */
}
void fn_006ab4f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab4f2u, 5u, 0xafa7f4b8ull, 0x0ull);
    c->r[0] = 0xafa7f4u;  /* 006ab4f2 MOV EAX,0xafa7f4 */
    s3_instruction(c, 0x006ab4f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab4f7 RET */
}
void fn_006ab4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab4f8u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab4f8 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab4fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab4fb RET */
}
void fn_006ab4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab4fcu, 6u, 0x684818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x684u));  /* 006ab4fc MOV EAX,dword ptr [ECX + 0x684] */
    s3_instruction(c, 0x006ab502u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab502 RET */
}
void fn_006ab503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab503u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab503 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab507u, 6u, 0x6848189ull, 0x0ull);
    wr32((c->r[1] + 0x684u), (uint32_t)(c->r[0]));  /* 006ab507 MOV dword ptr [ECX + 0x684],EAX */
    s3_instruction(c, 0x006ab50du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab50d RET 0x4 */
}
void fn_006ab510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab510u, 5u, 0xafa818b8ull, 0x0ull);
    c->r[0] = 0xafa818u;  /* 006ab510 MOV EAX,0xafa818 */
    s3_instruction(c, 0x006ab515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab515 RET */
}
void fn_006ab516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab516u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab516 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab519u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab519 RET */
}
void fn_006ab56d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab56du, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 006ab56d MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x006ab570u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab570 RET */
}
void fn_006ab571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab571u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab571 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab575u, 3u, 0x784189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 006ab575 MOV dword ptr [ECX + 0x78],EAX */
    s3_instruction(c, 0x006ab578u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab578 RET 0x4 */
}
void fn_006ab57b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab57bu, 5u, 0xafa834b8ull, 0x0ull);
    c->r[0] = 0xafa834u;  /* 006ab57b MOV EAX,0xafa834 */
    s3_instruction(c, 0x006ab580u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab580 RET */
}
void fn_006ab581(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab581u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab581 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab584u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab584 RET */
}
void fn_006ab585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab585u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab585 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab589u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ab589 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab58du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab58d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab591u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab59a; }  /* 006ab591 JNE 0x6ab59a */
    s3_instruction(c, 0x006ab593u, 5u, 0xffffff82e8ull, 0x0ull);
    {   /* 006ab593 CALL 0x6ab51a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab598u);
        recomp_call(c, 0x6ab51au);
    }
    s3_verify_return(c, 0x006ab598u);
    s3_instruction(c, 0x006ab598u, 2u, 0x6ebull, 0x0ull);
    goto L_006ab5a0;  /* 006ab598 JMP 0x6ab5a0 */
L_006ab59a: ;
    s3_instruction(c, 0x006ab59au, 1u, 0x50ull, 0x0ull);
    {   /* 006ab59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab59bu, 5u, 0x11e8ull, 0x0ull);
    {   /* 006ab59b CALL 0x6ab5b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab5a0u);
        recomp_call(c, 0x6ab5b1u);
    }
    s3_verify_return(c, 0x006ab5a0u);
L_006ab5a0: ;
    s3_instruction(c, 0x006ab5a0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab5a0 RET 0x8 */
}
void fn_006ab5a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab5a3u, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 006ab5a3 MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x006ab5a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab5a6 RET */
}
void fn_006ab5a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab5a7u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab5a7 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab5abu, 3u, 0x784189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 006ab5ab MOV dword ptr [ECX + 0x78],EAX */
    s3_instruction(c, 0x006ab5aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab5ae RET 0x4 */
}
void fn_006ab627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab627u, 5u, 0xafa854b8ull, 0x0ull);
    c->r[0] = 0xafa854u;  /* 006ab627 MOV EAX,0xafa854 */
    s3_instruction(c, 0x006ab62cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab62c RET */
}
void fn_006ab62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab62du, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab62d MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab630u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab630 RET */
}
void fn_006ab631(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab631u, 5u, 0xafa86cb8ull, 0x0ull);
    c->r[0] = 0xafa86cu;  /* 006ab631 MOV EAX,0xafa86c */
    s3_instruction(c, 0x006ab636u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab636 RET */
}
void fn_006ab637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab637u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab637 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab63au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab63a RET */
}
void fn_006ab63b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab63bu, 5u, 0xafa884b8ull, 0x0ull);
    c->r[0] = 0xafa884u;  /* 006ab63b MOV EAX,0xafa884 */
    s3_instruction(c, 0x006ab640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab640 RET */
}
void fn_006ab641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab641u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab641 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab644u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab644 RET */
}
void fn_006ab645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab645u, 5u, 0xafa8a4b8ull, 0x0ull);
    c->r[0] = 0xafa8a4u;  /* 006ab645 MOV EAX,0xafa8a4 */
    s3_instruction(c, 0x006ab64au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab64a RET */
}
void fn_006ab67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab67du, 5u, 0xafa8e4b8ull, 0x0ull);
    c->r[0] = 0xafa8e4u;  /* 006ab67d MOV EAX,0xafa8e4 */
    s3_instruction(c, 0x006ab682u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab682 RET */
}
void fn_006ab683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab683u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab683 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab686u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab686 RET */
}
void fn_006ab687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab687u, 5u, 0xafa8f8b8ull, 0x0ull);
    c->r[0] = 0xafa8f8u;  /* 006ab687 MOV EAX,0xafa8f8 */
    s3_instruction(c, 0x006ab68cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab68c RET */
}
void fn_006ab68d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab68du, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab68d MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab690u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab690 RET */
}
void fn_006ab6b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab6b1u, 5u, 0xafa910b8ull, 0x0ull);
    c->r[0] = 0xafa910u;  /* 006ab6b1 MOV EAX,0xafa910 */
    s3_instruction(c, 0x006ab6b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab6b6 RET */
}
void fn_006ab6b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab6b7u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab6b7 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab6bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab6ba RET */
}
void fn_006ab6c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab6c2u, 5u, 0xafa92cb8ull, 0x0ull);
    c->r[0] = 0xafa92cu;  /* 006ab6c2 MOV EAX,0xafa92c */
    s3_instruction(c, 0x006ab6c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab6c7 RET */
}
void fn_006ab723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab723u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab723 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab726u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab726 RET */
}
void fn_006ab727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab727u, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 006ab727 MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x006ab72au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab72a RET */
}
void fn_006ab72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab72bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab72b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab72fu, 3u, 0x784189ull, 0x0ull);
    wr32((c->r[1] + 0x78u), (uint32_t)(c->r[0]));  /* 006ab72f MOV dword ptr [ECX + 0x78],EAX */
    s3_instruction(c, 0x006ab732u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab732 RET 0x4 */
}
void fn_006ab735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab735u, 5u, 0xafa944b8ull, 0x0ull);
    c->r[0] = 0xafa944u;  /* 006ab735 MOV EAX,0xafa944 */
    s3_instruction(c, 0x006ab73au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab73a RET */
}
void fn_006ab73b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab73bu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab73b MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab73eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab73e RET */
}
void fn_006ab78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab78cu, 5u, 0xafa960b8ull, 0x0ull);
    c->r[0] = 0xafa960u;  /* 006ab78c MOV EAX,0xafa960 */
    s3_instruction(c, 0x006ab791u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab791 RET */
}
void fn_006ab792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab792u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab792 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab795u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab795 RET */
}
void fn_006ab796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab796u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ab796 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab79au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab79a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab79eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab7ab; }  /* 006ab79e JNE 0x6ab7ab */
    s3_instruction(c, 0x006ab7a0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab7a0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab7a4u, 5u, 0x1ee8ull, 0x0ull);
    {   /* 006ab7a4 CALL 0x6ab7c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab7a9u);
        recomp_call(c, 0x6ab7c7u);
    }
    s3_verify_return(c, 0x006ab7a9u);
    s3_instruction(c, 0x006ab7a9u, 2u, 0x5ebull, 0x0ull);
    goto L_006ab7b0;  /* 006ab7a9 JMP 0x6ab7b0 */
L_006ab7ab: ;
    s3_instruction(c, 0x006ab7abu, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 006ab7ab CALL 0x6ab73f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab7b0u);
        recomp_call(c, 0x6ab73fu);
    }
    s3_verify_return(c, 0x006ab7b0u);
L_006ab7b0: ;
    s3_instruction(c, 0x006ab7b0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab7b0 RET 0x8 */
}
void fn_006ab7b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab7b3u, 6u, 0x680818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x680u));  /* 006ab7b3 MOV EAX,dword ptr [ECX + 0x680] */
    s3_instruction(c, 0x006ab7b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab7b9 RET */
}
void fn_006ab7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab7bau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab7ba MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab7beu, 6u, 0x6808189ull, 0x0ull);
    wr32((c->r[1] + 0x680u), (uint32_t)(c->r[0]));  /* 006ab7be MOV dword ptr [ECX + 0x680],EAX */
    s3_instruction(c, 0x006ab7c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ab7c4 RET 0x4 */
}
void fn_006ab81a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab81au, 5u, 0xafa980b8ull, 0x0ull);
    c->r[0] = 0xafa980u;  /* 006ab81a MOV EAX,0xafa980 */
    s3_instruction(c, 0x006ab81fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab81f RET */
}
void fn_006ab820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab820u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab820 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab823u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab823 RET */
}
void fn_006ab824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab824u, 5u, 0xafa99cb8ull, 0x0ull);
    c->r[0] = 0xafa99cu;  /* 006ab824 MOV EAX,0xafa99c */
    s3_instruction(c, 0x006ab829u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab829 RET */
}
void fn_006ab82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab82au, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab82a MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab82du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab82d RET */
}
void fn_006ab82e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab82eu, 5u, 0xafa9c0b8ull, 0x0ull);
    c->r[0] = 0xafa9c0u;  /* 006ab82e MOV EAX,0xafa9c0 */
    s3_instruction(c, 0x006ab833u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab833 RET */
}
void fn_006ab834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab834u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab834 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab837u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab837 RET */
}
void fn_006ab88b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab88bu, 5u, 0xafa9e8b8ull, 0x0ull);
    c->r[0] = 0xafa9e8u;  /* 006ab88b MOV EAX,0xafa9e8 */
    s3_instruction(c, 0x006ab890u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab890 RET */
}
void fn_006ab891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab891u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab891 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab894u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab894 RET */
}
void fn_006ab895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab895u, 5u, 0xafaa08b8ull, 0x0ull);
    c->r[0] = 0xafaa08u;  /* 006ab895 MOV EAX,0xafaa08 */
    s3_instruction(c, 0x006ab89au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab89a RET */
}
void fn_006ab89b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab89bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ab89b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ab89fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ab89f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ab8a3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ab8a3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab8a7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ab8b0; }  /* 006ab8a7 JNE 0x6ab8b0 */
    s3_instruction(c, 0x006ab8a9u, 5u, 0xffffff8ae8ull, 0x0ull);
    {   /* 006ab8a9 CALL 0x6ab838 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab8aeu);
        recomp_call(c, 0x6ab838u);
    }
    s3_verify_return(c, 0x006ab8aeu);
    s3_instruction(c, 0x006ab8aeu, 2u, 0x6ebull, 0x0ull);
    goto L_006ab8b6;  /* 006ab8ae JMP 0x6ab8b6 */
L_006ab8b0: ;
    s3_instruction(c, 0x006ab8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006ab8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ab8b1u, 5u, 0xde8ull, 0x0ull);
    {   /* 006ab8b1 CALL 0x6ab8c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ab8b6u);
        recomp_call(c, 0x6ab8c3u);
    }
    s3_verify_return(c, 0x006ab8b6u);
L_006ab8b6: ;
    s3_instruction(c, 0x006ab8b6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ab8b6 RET 0x8 */
}
void fn_006ab8b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab8b9u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab8b9 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab8bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab8bc RET */
}
void fn_006ab8bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab8bdu, 5u, 0xafaa28b8ull, 0x0ull);
    c->r[0] = 0xafaa28u;  /* 006ab8bd MOV EAX,0xafaa28 */
    s3_instruction(c, 0x006ab8c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab8c2 RET */
}
void fn_006ab918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab918u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab918 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab91bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab91b RET */
}
void fn_006ab91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab91cu, 5u, 0xafaa44b8ull, 0x0ull);
    c->r[0] = 0xafaa44u;  /* 006ab91c MOV EAX,0xafaa44 */
    s3_instruction(c, 0x006ab921u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab921 RET */
}
void fn_006ab922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab922u, 5u, 0xafaa5cb8ull, 0x0ull);
    c->r[0] = 0xafaa5cu;  /* 006ab922 MOV EAX,0xafaa5c */
    s3_instruction(c, 0x006ab927u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab927 RET */
}
void fn_006ab928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab928u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab928 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab92bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab92b RET */
}
void fn_006ab92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab92cu, 5u, 0xafaa74b8ull, 0x0ull);
    c->r[0] = 0xafaa74u;  /* 006ab92c MOV EAX,0xafaa74 */
    s3_instruction(c, 0x006ab931u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab931 RET */
}
void fn_006ab957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab957u, 5u, 0xafaab0b8ull, 0x0ull);
    c->r[0] = 0xafaab0u;  /* 006ab957 MOV EAX,0xafaab0 */
    s3_instruction(c, 0x006ab95cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab95c RET */
}
void fn_006ab95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab95du, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab95d MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab960u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab960 RET */
}
void fn_006ab961(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab961u, 5u, 0xafaac8b8ull, 0x0ull);
    c->r[0] = 0xafaac8u;  /* 006ab961 MOV EAX,0xafaac8 */
    s3_instruction(c, 0x006ab966u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab966 RET */
}
void fn_006ab967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab967u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab967 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab96au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab96a RET */
}
void fn_006ab98b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab98bu, 5u, 0xafaae4b8ull, 0x0ull);
    c->r[0] = 0xafaae4u;  /* 006ab98b MOV EAX,0xafaae4 */
    s3_instruction(c, 0x006ab990u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab990 RET */
}
void fn_006ab991(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab991u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab991 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab994 RET */
}
void fn_006ab99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab99cu, 5u, 0xafaaf8b8ull, 0x0ull);
    c->r[0] = 0xafaaf8u;  /* 006ab99c MOV EAX,0xafaaf8 */
    s3_instruction(c, 0x006ab9a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab9a1 RET */
}
void fn_006ab9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab9cfu, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab9cf MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab9d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab9d2 RET */
}
void fn_006ab9d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab9d3u, 5u, 0xafab14b8ull, 0x0ull);
    c->r[0] = 0xafab14u;  /* 006ab9d3 MOV EAX,0xafab14 */
    s3_instruction(c, 0x006ab9d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab9d8 RET */
}
void fn_006ab9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ab9d9u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006ab9d9 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006ab9dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ab9dc RET */
}
void fn_006aba2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba2au, 5u, 0xafab34b8ull, 0x0ull);
    c->r[0] = 0xafab34u;  /* 006aba2a MOV EAX,0xafab34 */
    s3_instruction(c, 0x006aba2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aba2f RET */
}
void fn_006aba30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba30u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 006aba30 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x006aba33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aba33 RET */
}
void fn_006aba34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba34u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aba34 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aba38u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aba38 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aba3cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aba49; }  /* 006aba3c JNE 0x6aba49 */
    s3_instruction(c, 0x006aba3eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aba3e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aba42u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 006aba42 CALL 0x6aba63 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aba47u);
        recomp_call(c, 0x6aba63u);
    }
    s3_verify_return(c, 0x006aba47u);
    s3_instruction(c, 0x006aba47u, 2u, 0x5ebull, 0x0ull);
    goto L_006aba4e;  /* 006aba47 JMP 0x6aba4e */
L_006aba49: ;
    s3_instruction(c, 0x006aba49u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 006aba49 CALL 0x6ab9dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6aba4eu);
        recomp_call(c, 0x6ab9ddu);
    }
    s3_verify_return(c, 0x006aba4eu);
L_006aba4e: ;
    s3_instruction(c, 0x006aba4eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aba4e RET 0x8 */
}
void fn_006aba51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba51u, 5u, 0xafab4cb8ull, 0x0ull);
    c->r[0] = 0xafab4cu;  /* 006aba51 MOV EAX,0xafab4c */
    s3_instruction(c, 0x006aba56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aba56 RET */
}
void fn_006aba57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba57u, 5u, 0xafab64b8ull, 0x0ull);
    c->r[0] = 0xafab64u;  /* 006aba57 MOV EAX,0xafab64 */
    s3_instruction(c, 0x006aba5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aba5c RET */
}
void fn_006aba5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba5du, 5u, 0xafab7cb8ull, 0x0ull);
    c->r[0] = 0xafab7cu;  /* 006aba5d MOV EAX,0xafab7c */
    s3_instruction(c, 0x006aba62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aba62 RET */
}
void fn_006aba9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aba9bu, 5u, 0xafab98b8ull, 0x0ull);
    c->r[0] = 0xafab98u;  /* 006aba9b MOV EAX,0xafab98 */
    s3_instruction(c, 0x006abaa0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abaa0 RET */
}
void fn_006abaa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abaa1u, 5u, 0xafabacb8ull, 0x0ull);
    c->r[0] = 0xafabacu;  /* 006abaa1 MOV EAX,0xafabac */
    s3_instruction(c, 0x006abaa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abaa6 RET */
}
void fn_006abafa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abafau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006abafa MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006abafeu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006abafe CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006abb02u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abb02 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abb06u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006abb0f; }  /* 006abb06 JNE 0x6abb0f */
    s3_instruction(c, 0x006abb08u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006abb08 CALL 0x6abaa7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abb0du);
        recomp_call(c, 0x6abaa7u);
    }
    s3_verify_return(c, 0x006abb0du);
    s3_instruction(c, 0x006abb0du, 2u, 0x6ebull, 0x0ull);
    goto L_006abb15;  /* 006abb0d JMP 0x6abb15 */
L_006abb0f: ;
    s3_instruction(c, 0x006abb0fu, 1u, 0x50ull, 0x0ull);
    {   /* 006abb0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abb10u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006abb10 CALL 0x6abb18 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abb15u);
        recomp_call(c, 0x6abb18u);
    }
    s3_verify_return(c, 0x006abb15u);
L_006abb15: ;
    s3_instruction(c, 0x006abb15u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006abb15 RET 0x8 */
}
void fn_006abb77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abb77u, 5u, 0xafabecb8ull, 0x0ull);
    c->r[0] = 0xafabecu;  /* 006abb77 MOV EAX,0xafabec */
    s3_instruction(c, 0x006abb7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abb7c RET */
}
void fn_006abc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abc40u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006abc40 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006abc44u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abc44 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abc48u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006abc55; }  /* 006abc48 JNE 0x6abc55 */
    s3_instruction(c, 0x006abc4au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abc4a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abc4eu, 5u, 0xae8ull, 0x0ull);
    {   /* 006abc4e CALL 0x6abc5d */
        c->r[4] -= 4; wr32(c->r[4], 0x6abc53u);
        recomp_call(c, 0x6abc5du);
    }
    s3_verify_return(c, 0x006abc53u);
    s3_instruction(c, 0x006abc53u, 2u, 0x5ebull, 0x0ull);
    goto L_006abc5a;  /* 006abc53 JMP 0x6abc5a */
L_006abc55: ;
    s3_instruction(c, 0x006abc55u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006abc55 CALL 0x6abbf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abc5au);
        recomp_call(c, 0x6abbf3u);
    }
    s3_verify_return(c, 0x006abc5au);
L_006abc5a: ;
    s3_instruction(c, 0x006abc5au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006abc5a RET 0x8 */
}
void fn_006abcf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abcf2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006abcf2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006abcf6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006abcf6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006abcfau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abcfa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abcfeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006abd07; }  /* 006abcfe JNE 0x6abd07 */
    s3_instruction(c, 0x006abd00u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006abd00 CALL 0x6abc9f */
        c->r[4] -= 4; wr32(c->r[4], 0x6abd05u);
        recomp_call(c, 0x6abc9fu);
    }
    s3_verify_return(c, 0x006abd05u);
    s3_instruction(c, 0x006abd05u, 2u, 0x6ebull, 0x0ull);
    goto L_006abd0d;  /* 006abd05 JMP 0x6abd0d */
L_006abd07: ;
    s3_instruction(c, 0x006abd07u, 1u, 0x50ull, 0x0ull);
    {   /* 006abd07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abd08u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006abd08 CALL 0x6abd10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abd0du);
        recomp_call(c, 0x6abd10u);
    }
    s3_verify_return(c, 0x006abd0du);
L_006abd0d: ;
    s3_instruction(c, 0x006abd0du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006abd0d RET 0x8 */
}
void fn_006abd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abd7cu, 5u, 0xafac2cb8ull, 0x0ull);
    c->r[0] = 0xafac2cu;  /* 006abd7c MOV EAX,0xafac2c */
    s3_instruction(c, 0x006abd81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abd81 RET */
}
void fn_006abe2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abe2au, 4u, 0x1077980ull, 0x0ull);
    {   /* 006abe2a CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006abe2eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abe2e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abe32u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006abe3f; }  /* 006abe32 JNE 0x6abe3f */
    s3_instruction(c, 0x006abe34u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abe34 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abe38u, 5u, 0xae8ull, 0x0ull);
    {   /* 006abe38 CALL 0x6abe47 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abe3du);
        recomp_call(c, 0x6abe47u);
    }
    s3_verify_return(c, 0x006abe3du);
    s3_instruction(c, 0x006abe3du, 2u, 0x5ebull, 0x0ull);
    goto L_006abe44;  /* 006abe3d JMP 0x6abe44 */
L_006abe3f: ;
    s3_instruction(c, 0x006abe3fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006abe3f CALL 0x6abddd */
        c->r[4] -= 4; wr32(c->r[4], 0x6abe44u);
        recomp_call(c, 0x6abdddu);
    }
    s3_verify_return(c, 0x006abe44u);
L_006abe44: ;
    s3_instruction(c, 0x006abe44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006abe44 RET 0x8 */
}
void fn_006abedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abedbu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006abedb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006abedfu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006abedf CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006abee3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006abee3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abee7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006abef0; }  /* 006abee7 JNE 0x6abef0 */
    s3_instruction(c, 0x006abee9u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006abee9 CALL 0x6abe88 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abeeeu);
        recomp_call(c, 0x6abe88u);
    }
    s3_verify_return(c, 0x006abeeeu);
    s3_instruction(c, 0x006abeeeu, 2u, 0x6ebull, 0x0ull);
    goto L_006abef6;  /* 006abeee JMP 0x6abef6 */
L_006abef0: ;
    s3_instruction(c, 0x006abef0u, 1u, 0x50ull, 0x0ull);
    {   /* 006abef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006abef1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006abef1 CALL 0x6abef9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6abef6u);
        recomp_call(c, 0x6abef9u);
    }
    s3_verify_return(c, 0x006abef6u);
L_006abef6: ;
    s3_instruction(c, 0x006abef6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006abef6 RET 0x8 */
}
void fn_006abf66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006abf66u, 5u, 0xafac70b8ull, 0x0ull);
    c->r[0] = 0xafac70u;  /* 006abf66 MOV EAX,0xafac70 */
    s3_instruction(c, 0x006abf6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006abf6b RET */
}
void fn_006ac014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac014u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ac014 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac018u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac018 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac01cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac029; }  /* 006ac01c JNE 0x6ac029 */
    s3_instruction(c, 0x006ac01eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac01e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac022u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ac022 CALL 0x6ac031 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac027u);
        recomp_call(c, 0x6ac031u);
    }
    s3_verify_return(c, 0x006ac027u);
    s3_instruction(c, 0x006ac027u, 2u, 0x5ebull, 0x0ull);
    goto L_006ac02e;  /* 006ac027 JMP 0x6ac02e */
L_006ac029: ;
    s3_instruction(c, 0x006ac029u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ac029 CALL 0x6abfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac02eu);
        recomp_call(c, 0x6abfc7u);
    }
    s3_verify_return(c, 0x006ac02eu);
L_006ac02e: ;
    s3_instruction(c, 0x006ac02eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac02e RET 0x8 */
}
void fn_006ac0c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac0c5u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ac0c5 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ac0c9u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ac0c9 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac0cdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac0cd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac0d1u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac0da; }  /* 006ac0d1 JNE 0x6ac0da */
    s3_instruction(c, 0x006ac0d3u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ac0d3 CALL 0x6ac072 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac0d8u);
        recomp_call(c, 0x6ac072u);
    }
    s3_verify_return(c, 0x006ac0d8u);
    s3_instruction(c, 0x006ac0d8u, 2u, 0x6ebull, 0x0ull);
    goto L_006ac0e0;  /* 006ac0d8 JMP 0x6ac0e0 */
L_006ac0da: ;
    s3_instruction(c, 0x006ac0dau, 1u, 0x50ull, 0x0ull);
    {   /* 006ac0da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac0dbu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ac0db CALL 0x6ac0e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac0e0u);
        recomp_call(c, 0x6ac0e3u);
    }
    s3_verify_return(c, 0x006ac0e0u);
L_006ac0e0: ;
    s3_instruction(c, 0x006ac0e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac0e0 RET 0x8 */
}
void fn_006ac163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac163u, 5u, 0xafacb4b8ull, 0x0ull);
    c->r[0] = 0xafacb4u;  /* 006ac163 MOV EAX,0xafacb4 */
    s3_instruction(c, 0x006ac168u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac168 RET */
}
void fn_006ac28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac28fu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ac28f CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac293u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac293 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac297u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac2a4; }  /* 006ac297 JNE 0x6ac2a4 */
    s3_instruction(c, 0x006ac299u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac299 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac29du, 5u, 0xae8ull, 0x0ull);
    {   /* 006ac29d CALL 0x6ac2ac */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac2a2u);
        recomp_call(c, 0x6ac2acu);
    }
    s3_verify_return(c, 0x006ac2a2u);
    s3_instruction(c, 0x006ac2a2u, 2u, 0x5ebull, 0x0ull);
    goto L_006ac2a9;  /* 006ac2a2 JMP 0x6ac2a9 */
L_006ac2a4: ;
    s3_instruction(c, 0x006ac2a4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ac2a4 CALL 0x6ac242 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac2a9u);
        recomp_call(c, 0x6ac242u);
    }
    s3_verify_return(c, 0x006ac2a9u);
L_006ac2a9: ;
    s3_instruction(c, 0x006ac2a9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac2a9 RET 0x8 */
}
void fn_006ac38b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac38bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ac38b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ac38fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ac38f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac393u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac393 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac397u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac3a0; }  /* 006ac397 JNE 0x6ac3a0 */
    s3_instruction(c, 0x006ac399u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ac399 CALL 0x6ac338 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac39eu);
        recomp_call(c, 0x6ac338u);
    }
    s3_verify_return(c, 0x006ac39eu);
    s3_instruction(c, 0x006ac39eu, 2u, 0x6ebull, 0x0ull);
    goto L_006ac3a6;  /* 006ac39e JMP 0x6ac3a6 */
L_006ac3a0: ;
    s3_instruction(c, 0x006ac3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006ac3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac3a1u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ac3a1 CALL 0x6ac3a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac3a6u);
        recomp_call(c, 0x6ac3a9u);
    }
    s3_verify_return(c, 0x006ac3a6u);
L_006ac3a6: ;
    s3_instruction(c, 0x006ac3a6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac3a6 RET 0x8 */
}
void fn_006ac4a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac4a6u, 5u, 0xafacecb8ull, 0x0ull);
    c->r[0] = 0xafacecu;  /* 006ac4a6 MOV EAX,0xafacec */
    s3_instruction(c, 0x006ac4abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac4ab RET */
}
void fn_006ac6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac6f6u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ac6f6 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac6fau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac6fa PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac6feu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac70b; }  /* 006ac6fe JNE 0x6ac70b */
    s3_instruction(c, 0x006ac700u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac700 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac704u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ac704 CALL 0x6ac713 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac709u);
        recomp_call(c, 0x6ac713u);
    }
    s3_verify_return(c, 0x006ac709u);
    s3_instruction(c, 0x006ac709u, 2u, 0x5ebull, 0x0ull);
    goto L_006ac710;  /* 006ac709 JMP 0x6ac710 */
L_006ac70b: ;
    s3_instruction(c, 0x006ac70bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ac70b CALL 0x6ac6a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac710u);
        recomp_call(c, 0x6ac6a9u);
    }
    s3_verify_return(c, 0x006ac710u);
L_006ac710: ;
    s3_instruction(c, 0x006ac710u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac710 RET 0x8 */
}
void fn_006ac79f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac79fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ac79f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ac7a3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ac7a3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac7a7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac7a7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac7abu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac7b4; }  /* 006ac7ab JNE 0x6ac7b4 */
    s3_instruction(c, 0x006ac7adu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ac7ad CALL 0x6ac74c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac7b2u);
        recomp_call(c, 0x6ac74cu);
    }
    s3_verify_return(c, 0x006ac7b2u);
    s3_instruction(c, 0x006ac7b2u, 2u, 0x6ebull, 0x0ull);
    goto L_006ac7ba;  /* 006ac7b2 JMP 0x6ac7ba */
L_006ac7b4: ;
    s3_instruction(c, 0x006ac7b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006ac7b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac7b5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ac7b5 CALL 0x6ac7bd */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac7bau);
        recomp_call(c, 0x6ac7bdu);
    }
    s3_verify_return(c, 0x006ac7bau);
L_006ac7ba: ;
    s3_instruction(c, 0x006ac7bau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac7ba RET 0x8 */
}
void fn_006ac81b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac81bu, 5u, 0xafad24b8ull, 0x0ull);
    c->r[0] = 0xafad24u;  /* 006ac81b MOV EAX,0xafad24 */
    s3_instruction(c, 0x006ac820u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac820 RET */
}
void fn_006ac8c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac8c2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ac8c2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac8c6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac8c6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac8cau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac8d7; }  /* 006ac8ca JNE 0x6ac8d7 */
    s3_instruction(c, 0x006ac8ccu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac8cc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac8d0u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ac8d0 CALL 0x6ac8df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac8d5u);
        recomp_call(c, 0x6ac8dfu);
    }
    s3_verify_return(c, 0x006ac8d5u);
    s3_instruction(c, 0x006ac8d5u, 2u, 0x5ebull, 0x0ull);
    goto L_006ac8dc;  /* 006ac8d5 JMP 0x6ac8dc */
L_006ac8d7: ;
    s3_instruction(c, 0x006ac8d7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ac8d7 CALL 0x6ac875 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac8dcu);
        recomp_call(c, 0x6ac875u);
    }
    s3_verify_return(c, 0x006ac8dcu);
L_006ac8dc: ;
    s3_instruction(c, 0x006ac8dcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac8dc RET 0x8 */
}
void fn_006ac96a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac96au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ac96a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ac96eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ac96e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ac972u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ac972 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac976u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ac97f; }  /* 006ac976 JNE 0x6ac97f */
    s3_instruction(c, 0x006ac978u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ac978 CALL 0x6ac917 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac97du);
        recomp_call(c, 0x6ac917u);
    }
    s3_verify_return(c, 0x006ac97du);
    s3_instruction(c, 0x006ac97du, 2u, 0x6ebull, 0x0ull);
    goto L_006ac985;  /* 006ac97d JMP 0x6ac985 */
L_006ac97f: ;
    s3_instruction(c, 0x006ac97fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ac97f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ac980u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ac980 CALL 0x6ac988 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ac985u);
        recomp_call(c, 0x6ac988u);
    }
    s3_verify_return(c, 0x006ac985u);
L_006ac985: ;
    s3_instruction(c, 0x006ac985u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ac985 RET 0x8 */
}
void fn_006ac9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ac9efu, 5u, 0xafad5cb8ull, 0x0ull);
    c->r[0] = 0xafad5cu;  /* 006ac9ef MOV EAX,0xafad5c */
    s3_instruction(c, 0x006ac9f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ac9f4 RET */
}
void fn_006acb0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006acb0du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006acb0d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006acb11u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006acb11 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acb15u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006acb22; }  /* 006acb15 JNE 0x6acb22 */
    s3_instruction(c, 0x006acb17u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006acb17 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acb1bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006acb1b CALL 0x6acb2a */
        c->r[4] -= 4; wr32(c->r[4], 0x6acb20u);
        recomp_call(c, 0x6acb2au);
    }
    s3_verify_return(c, 0x006acb20u);
    s3_instruction(c, 0x006acb20u, 2u, 0x5ebull, 0x0ull);
    goto L_006acb27;  /* 006acb20 JMP 0x6acb27 */
L_006acb22: ;
    s3_instruction(c, 0x006acb22u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006acb22 CALL 0x6acac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6acb27u);
        recomp_call(c, 0x6acac0u);
    }
    s3_verify_return(c, 0x006acb27u);
L_006acb27: ;
    s3_instruction(c, 0x006acb27u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006acb27 RET 0x8 */
}
void fn_006acbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006acbb6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006acbb6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006acbbau, 4u, 0x2187880ull, 0x0ull);
    {   /* 006acbba CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006acbbeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006acbbe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acbc2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006acbcb; }  /* 006acbc2 JNE 0x6acbcb */
    s3_instruction(c, 0x006acbc4u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006acbc4 CALL 0x6acb63 */
        c->r[4] -= 4; wr32(c->r[4], 0x6acbc9u);
        recomp_call(c, 0x6acb63u);
    }
    s3_verify_return(c, 0x006acbc9u);
    s3_instruction(c, 0x006acbc9u, 2u, 0x6ebull, 0x0ull);
    goto L_006acbd1;  /* 006acbc9 JMP 0x6acbd1 */
L_006acbcb: ;
    s3_instruction(c, 0x006acbcbu, 1u, 0x50ull, 0x0ull);
    {   /* 006acbcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acbccu, 5u, 0x3e8ull, 0x0ull);
    {   /* 006acbcc CALL 0x6acbd4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6acbd1u);
        recomp_call(c, 0x6acbd4u);
    }
    s3_verify_return(c, 0x006acbd1u);
L_006acbd1: ;
    s3_instruction(c, 0x006acbd1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006acbd1 RET 0x8 */
}
void fn_006acc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006acc4cu, 5u, 0xafad94b8ull, 0x0ull);
    c->r[0] = 0xafad94u;  /* 006acc4c MOV EAX,0xafad94 */
    s3_instruction(c, 0x006acc51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006acc51 RET */
}
void fn_006acd35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006acd35u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006acd35 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006acd39u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006acd39 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acd3du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006acd4a; }  /* 006acd3d JNE 0x6acd4a */
    s3_instruction(c, 0x006acd3fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006acd3f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006acd43u, 5u, 0xae8ull, 0x0ull);
    {   /* 006acd43 CALL 0x6acd52 */
        c->r[4] -= 4; wr32(c->r[4], 0x6acd48u);
        recomp_call(c, 0x6acd52u);
    }
    s3_verify_return(c, 0x006acd48u);
    s3_instruction(c, 0x006acd48u, 2u, 0x5ebull, 0x0ull);
    goto L_006acd4f;  /* 006acd48 JMP 0x6acd4f */
L_006acd4a: ;
    s3_instruction(c, 0x006acd4au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006acd4a CALL 0x6acce8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6acd4fu);
        recomp_call(c, 0x6acce8u);
    }
    s3_verify_return(c, 0x006acd4fu);
L_006acd4f: ;
    s3_instruction(c, 0x006acd4fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006acd4f RET 0x8 */
}
void fn_006ace31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ace31u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ace31 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ace35u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ace35 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ace39u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ace39 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ace3du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ace46; }  /* 006ace3d JNE 0x6ace46 */
    s3_instruction(c, 0x006ace3fu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ace3f CALL 0x6acdde */
        c->r[4] -= 4; wr32(c->r[4], 0x6ace44u);
        recomp_call(c, 0x6acddeu);
    }
    s3_verify_return(c, 0x006ace44u);
    s3_instruction(c, 0x006ace44u, 2u, 0x6ebull, 0x0ull);
    goto L_006ace4c;  /* 006ace44 JMP 0x6ace4c */
L_006ace46: ;
    s3_instruction(c, 0x006ace46u, 1u, 0x50ull, 0x0ull);
    {   /* 006ace46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ace47u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ace47 CALL 0x6ace4f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ace4cu);
        recomp_call(c, 0x6ace4fu);
    }
    s3_verify_return(c, 0x006ace4cu);
L_006ace4c: ;
    s3_instruction(c, 0x006ace4cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ace4c RET 0x8 */
}
void fn_006acf66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006acf66u, 5u, 0xafadccb8ull, 0x0ull);
    c->r[0] = 0xafadccu;  /* 006acf66 MOV EAX,0xafadcc */
    s3_instruction(c, 0x006acf6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006acf6b RET */
}
void fn_006ad009(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad009u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ad009 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad00du, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad00d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad011u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad01e; }  /* 006ad011 JNE 0x6ad01e */
    s3_instruction(c, 0x006ad013u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad013 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad017u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ad017 CALL 0x6ad026 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad01cu);
        recomp_call(c, 0x6ad026u);
    }
    s3_verify_return(c, 0x006ad01cu);
    s3_instruction(c, 0x006ad01cu, 2u, 0x5ebull, 0x0ull);
    goto L_006ad023;  /* 006ad01c JMP 0x6ad023 */
L_006ad01e: ;
    s3_instruction(c, 0x006ad01eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ad01e CALL 0x6acfbc */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad023u);
        recomp_call(c, 0x6acfbcu);
    }
    s3_verify_return(c, 0x006ad023u);
L_006ad023: ;
    s3_instruction(c, 0x006ad023u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad023 RET 0x8 */
}
void fn_006ad0cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad0cfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ad0cf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ad0d3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ad0d3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad0d7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad0d7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad0dbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad0e4; }  /* 006ad0db JNE 0x6ad0e4 */
    s3_instruction(c, 0x006ad0ddu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ad0dd CALL 0x6ad07c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad0e2u);
        recomp_call(c, 0x6ad07cu);
    }
    s3_verify_return(c, 0x006ad0e2u);
    s3_instruction(c, 0x006ad0e2u, 2u, 0x6ebull, 0x0ull);
    goto L_006ad0ea;  /* 006ad0e2 JMP 0x6ad0ea */
L_006ad0e4: ;
    s3_instruction(c, 0x006ad0e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006ad0e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad0e5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ad0e5 CALL 0x6ad0ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad0eau);
        recomp_call(c, 0x6ad0edu);
    }
    s3_verify_return(c, 0x006ad0eau);
L_006ad0ea: ;
    s3_instruction(c, 0x006ad0eau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad0ea RET 0x8 */
}
void fn_006ad1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad1b2u, 5u, 0xafae0cb8ull, 0x0ull);
    c->r[0] = 0xafae0cu;  /* 006ad1b2 MOV EAX,0xafae0c */
    s3_instruction(c, 0x006ad1b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ad1b7 RET */
}
void fn_006ad2c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad2c1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ad2c1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad2c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad2c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad2c9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad2d6; }  /* 006ad2c9 JNE 0x6ad2d6 */
    s3_instruction(c, 0x006ad2cbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad2cb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad2cfu, 5u, 0xae8ull, 0x0ull);
    {   /* 006ad2cf CALL 0x6ad2de */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad2d4u);
        recomp_call(c, 0x6ad2deu);
    }
    s3_verify_return(c, 0x006ad2d4u);
    s3_instruction(c, 0x006ad2d4u, 2u, 0x5ebull, 0x0ull);
    goto L_006ad2db;  /* 006ad2d4 JMP 0x6ad2db */
L_006ad2d6: ;
    s3_instruction(c, 0x006ad2d6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ad2d6 CALL 0x6ad274 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad2dbu);
        recomp_call(c, 0x6ad274u);
    }
    s3_verify_return(c, 0x006ad2dbu);
L_006ad2db: ;
    s3_instruction(c, 0x006ad2dbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad2db RET 0x8 */
}
void fn_006ad35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad35bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ad35b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ad35fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ad35f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad363u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad363 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad367u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad370; }  /* 006ad367 JNE 0x6ad370 */
    s3_instruction(c, 0x006ad369u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ad369 CALL 0x6ad308 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad36eu);
        recomp_call(c, 0x6ad308u);
    }
    s3_verify_return(c, 0x006ad36eu);
    s3_instruction(c, 0x006ad36eu, 2u, 0x6ebull, 0x0ull);
    goto L_006ad376;  /* 006ad36e JMP 0x6ad376 */
L_006ad370: ;
    s3_instruction(c, 0x006ad370u, 1u, 0x50ull, 0x0ull);
    {   /* 006ad370 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad371u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ad371 CALL 0x6ad379 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad376u);
        recomp_call(c, 0x6ad379u);
    }
    s3_verify_return(c, 0x006ad376u);
L_006ad376: ;
    s3_instruction(c, 0x006ad376u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad376 RET 0x8 */
}
void fn_006ad3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad3e8u, 5u, 0xafae4cb8ull, 0x0ull);
    c->r[0] = 0xafae4cu;  /* 006ad3e8 MOV EAX,0xafae4c */
    s3_instruction(c, 0x006ad3edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ad3ed RET */
}
void fn_006ad528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad528u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ad528 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad52cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad52c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad530u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad53d; }  /* 006ad530 JNE 0x6ad53d */
    s3_instruction(c, 0x006ad532u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad532 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad536u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ad536 CALL 0x6ad545 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad53bu);
        recomp_call(c, 0x6ad545u);
    }
    s3_verify_return(c, 0x006ad53bu);
    s3_instruction(c, 0x006ad53bu, 2u, 0x5ebull, 0x0ull);
    goto L_006ad542;  /* 006ad53b JMP 0x6ad542 */
L_006ad53d: ;
    s3_instruction(c, 0x006ad53du, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ad53d CALL 0x6ad4db */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad542u);
        recomp_call(c, 0x6ad4dbu);
    }
    s3_verify_return(c, 0x006ad542u);
L_006ad542: ;
    s3_instruction(c, 0x006ad542u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad542 RET 0x8 */
}
void fn_006ad5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad5c2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ad5c2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ad5c6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ad5c6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad5cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad5ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad5ceu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad5d7; }  /* 006ad5ce JNE 0x6ad5d7 */
    s3_instruction(c, 0x006ad5d0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ad5d0 CALL 0x6ad56f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad5d5u);
        recomp_call(c, 0x6ad56fu);
    }
    s3_verify_return(c, 0x006ad5d5u);
    s3_instruction(c, 0x006ad5d5u, 2u, 0x6ebull, 0x0ull);
    goto L_006ad5dd;  /* 006ad5d5 JMP 0x6ad5dd */
L_006ad5d7: ;
    s3_instruction(c, 0x006ad5d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ad5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad5d8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ad5d8 CALL 0x6ad5e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad5ddu);
        recomp_call(c, 0x6ad5e0u);
    }
    s3_verify_return(c, 0x006ad5ddu);
L_006ad5dd: ;
    s3_instruction(c, 0x006ad5ddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad5dd RET 0x8 */
}
void fn_006ad632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad632u, 5u, 0xafae8cb8ull, 0x0ull);
    c->r[0] = 0xafae8cu;  /* 006ad632 MOV EAX,0xafae8c */
    s3_instruction(c, 0x006ad637u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ad637 RET */
}
void fn_006ad6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad6e5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ad6e5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad6e9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad6e9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad6edu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad6fa; }  /* 006ad6ed JNE 0x6ad6fa */
    s3_instruction(c, 0x006ad6efu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad6ef PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad6f3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ad6f3 CALL 0x6ad702 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad6f8u);
        recomp_call(c, 0x6ad702u);
    }
    s3_verify_return(c, 0x006ad6f8u);
    s3_instruction(c, 0x006ad6f8u, 2u, 0x5ebull, 0x0ull);
    goto L_006ad6ff;  /* 006ad6f8 JMP 0x6ad6ff */
L_006ad6fa: ;
    s3_instruction(c, 0x006ad6fau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ad6fa CALL 0x6ad698 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad6ffu);
        recomp_call(c, 0x6ad698u);
    }
    s3_verify_return(c, 0x006ad6ffu);
L_006ad6ff: ;
    s3_instruction(c, 0x006ad6ffu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad6ff RET 0x8 */
}
void fn_006ad77f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad77fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ad77f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ad783u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ad783 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad787u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad787 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad78bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad794; }  /* 006ad78b JNE 0x6ad794 */
    s3_instruction(c, 0x006ad78du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ad78d CALL 0x6ad72c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad792u);
        recomp_call(c, 0x6ad72cu);
    }
    s3_verify_return(c, 0x006ad792u);
    s3_instruction(c, 0x006ad792u, 2u, 0x6ebull, 0x0ull);
    goto L_006ad79a;  /* 006ad792 JMP 0x6ad79a */
L_006ad794: ;
    s3_instruction(c, 0x006ad794u, 1u, 0x50ull, 0x0ull);
    {   /* 006ad794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad795u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ad795 CALL 0x6ad79d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad79au);
        recomp_call(c, 0x6ad79du);
    }
    s3_verify_return(c, 0x006ad79au);
L_006ad79a: ;
    s3_instruction(c, 0x006ad79au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad79a RET 0x8 */
}
void fn_006ad7f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad7f2u, 5u, 0xafaec8b8ull, 0x0ull);
    c->r[0] = 0xafaec8u;  /* 006ad7f2 MOV EAX,0xafaec8 */
    s3_instruction(c, 0x006ad7f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ad7f7 RET */
}
void fn_006ad8d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad8d1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ad8d1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad8d5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad8d5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad8d9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad8e6; }  /* 006ad8d9 JNE 0x6ad8e6 */
    s3_instruction(c, 0x006ad8dbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad8db PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad8dfu, 5u, 0xae8ull, 0x0ull);
    {   /* 006ad8df CALL 0x6ad8ee */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad8e4u);
        recomp_call(c, 0x6ad8eeu);
    }
    s3_verify_return(c, 0x006ad8e4u);
    s3_instruction(c, 0x006ad8e4u, 2u, 0x5ebull, 0x0ull);
    goto L_006ad8eb;  /* 006ad8e4 JMP 0x6ad8eb */
L_006ad8e6: ;
    s3_instruction(c, 0x006ad8e6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ad8e6 CALL 0x6ad884 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad8ebu);
        recomp_call(c, 0x6ad884u);
    }
    s3_verify_return(c, 0x006ad8ebu);
L_006ad8eb: ;
    s3_instruction(c, 0x006ad8ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad8eb RET 0x8 */
}
void fn_006ad982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ad982u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ad982 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ad986u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ad986 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ad98au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ad98a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad98eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ad997; }  /* 006ad98e JNE 0x6ad997 */
    s3_instruction(c, 0x006ad990u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ad990 CALL 0x6ad92f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad995u);
        recomp_call(c, 0x6ad92fu);
    }
    s3_verify_return(c, 0x006ad995u);
    s3_instruction(c, 0x006ad995u, 2u, 0x6ebull, 0x0ull);
    goto L_006ad99d;  /* 006ad995 JMP 0x6ad99d */
L_006ad997: ;
    s3_instruction(c, 0x006ad997u, 1u, 0x50ull, 0x0ull);
    {   /* 006ad997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ad998u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ad998 CALL 0x6ad9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ad99du);
        recomp_call(c, 0x6ad9a0u);
    }
    s3_verify_return(c, 0x006ad99du);
L_006ad99d: ;
    s3_instruction(c, 0x006ad99du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ad99d RET 0x8 */
}
void fn_006ada12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ada12u, 5u, 0xafaf0cb8ull, 0x0ull);
    c->r[0] = 0xafaf0cu;  /* 006ada12 MOV EAX,0xafaf0c */
    s3_instruction(c, 0x006ada17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ada17 RET */
}
void fn_006adb55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006adb55u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006adb55 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006adb59u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adb59 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adb5du, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006adb6a; }  /* 006adb5d JNE 0x6adb6a */
    s3_instruction(c, 0x006adb5fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adb5f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adb63u, 5u, 0xae8ull, 0x0ull);
    {   /* 006adb63 CALL 0x6adb72 */
        c->r[4] -= 4; wr32(c->r[4], 0x6adb68u);
        recomp_call(c, 0x6adb72u);
    }
    s3_verify_return(c, 0x006adb68u);
    s3_instruction(c, 0x006adb68u, 2u, 0x5ebull, 0x0ull);
    goto L_006adb6f;  /* 006adb68 JMP 0x6adb6f */
L_006adb6a: ;
    s3_instruction(c, 0x006adb6au, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006adb6a CALL 0x6adb08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6adb6fu);
        recomp_call(c, 0x6adb08u);
    }
    s3_verify_return(c, 0x006adb6fu);
L_006adb6f: ;
    s3_instruction(c, 0x006adb6fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006adb6f RET 0x8 */
}
void fn_006adc1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006adc1du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006adc1d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006adc21u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006adc21 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006adc25u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adc25 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adc29u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006adc32; }  /* 006adc29 JNE 0x6adc32 */
    s3_instruction(c, 0x006adc2bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006adc2b CALL 0x6adbca */
        c->r[4] -= 4; wr32(c->r[4], 0x6adc30u);
        recomp_call(c, 0x6adbcau);
    }
    s3_verify_return(c, 0x006adc30u);
    s3_instruction(c, 0x006adc30u, 2u, 0x6ebull, 0x0ull);
    goto L_006adc38;  /* 006adc30 JMP 0x6adc38 */
L_006adc32: ;
    s3_instruction(c, 0x006adc32u, 1u, 0x50ull, 0x0ull);
    {   /* 006adc32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adc33u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006adc33 CALL 0x6adc3b */
        c->r[4] -= 4; wr32(c->r[4], 0x6adc38u);
        recomp_call(c, 0x6adc3bu);
    }
    s3_verify_return(c, 0x006adc38u);
L_006adc38: ;
    s3_instruction(c, 0x006adc38u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006adc38 RET 0x8 */
}
void fn_006adcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006adcd8u, 5u, 0xafaf50b8ull, 0x0ull);
    c->r[0] = 0xafaf50u;  /* 006adcd8 MOV EAX,0xafaf50 */
    s3_instruction(c, 0x006adcddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006adcdd RET */
}
void fn_006adddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006addddu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006adddd CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006adde1u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adde1 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adde5u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006addf2; }  /* 006adde5 JNE 0x6addf2 */
    s3_instruction(c, 0x006adde7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adde7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006addebu, 5u, 0xae8ull, 0x0ull);
    {   /* 006addeb CALL 0x6addfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6addf0u);
        recomp_call(c, 0x6addfau);
    }
    s3_verify_return(c, 0x006addf0u);
    s3_instruction(c, 0x006addf0u, 2u, 0x5ebull, 0x0ull);
    goto L_006addf7;  /* 006addf0 JMP 0x6addf7 */
L_006addf2: ;
    s3_instruction(c, 0x006addf2u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006addf2 CALL 0x6add90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6addf7u);
        recomp_call(c, 0x6add90u);
    }
    s3_verify_return(c, 0x006addf7u);
L_006addf7: ;
    s3_instruction(c, 0x006addf7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006addf7 RET 0x8 */
}
void fn_006adebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006adebeu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006adebe MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006adec2u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006adec2 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006adec6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006adec6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006adecau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aded3; }  /* 006adeca JNE 0x6aded3 */
    s3_instruction(c, 0x006adeccu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006adecc CALL 0x6ade6b */
        c->r[4] -= 4; wr32(c->r[4], 0x6aded1u);
        recomp_call(c, 0x6ade6bu);
    }
    s3_verify_return(c, 0x006aded1u);
    s3_instruction(c, 0x006aded1u, 2u, 0x6ebull, 0x0ull);
    goto L_006aded9;  /* 006aded1 JMP 0x6aded9 */
L_006aded3: ;
    s3_instruction(c, 0x006aded3u, 1u, 0x50ull, 0x0ull);
    {   /* 006aded3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aded4u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aded4 CALL 0x6adedc */
        c->r[4] -= 4; wr32(c->r[4], 0x6aded9u);
        recomp_call(c, 0x6adedcu);
    }
    s3_verify_return(c, 0x006aded9u);
L_006aded9: ;
    s3_instruction(c, 0x006aded9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aded9 RET 0x8 */
}
void fn_006adf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006adf84u, 5u, 0xafaf90b8ull, 0x0ull);
    c->r[0] = 0xafaf90u;  /* 006adf84 MOV EAX,0xafaf90 */
    s3_instruction(c, 0x006adf89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006adf89 RET */
}
void fn_006ae0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae0acu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ae0ac CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae0b0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae0b0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae0b4u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae0c1; }  /* 006ae0b4 JNE 0x6ae0c1 */
    s3_instruction(c, 0x006ae0b6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae0b6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae0bau, 5u, 0xae8ull, 0x0ull);
    {   /* 006ae0ba CALL 0x6ae0c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae0bfu);
        recomp_call(c, 0x6ae0c9u);
    }
    s3_verify_return(c, 0x006ae0bfu);
    s3_instruction(c, 0x006ae0bfu, 2u, 0x5ebull, 0x0ull);
    goto L_006ae0c6;  /* 006ae0bf JMP 0x6ae0c6 */
L_006ae0c1: ;
    s3_instruction(c, 0x006ae0c1u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ae0c1 CALL 0x6ae05f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae0c6u);
        recomp_call(c, 0x6ae05fu);
    }
    s3_verify_return(c, 0x006ae0c6u);
L_006ae0c6: ;
    s3_instruction(c, 0x006ae0c6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae0c6 RET 0x8 */
}
void fn_006ae17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae17du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ae17d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ae181u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ae181 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae185u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae185 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae189u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae192; }  /* 006ae189 JNE 0x6ae192 */
    s3_instruction(c, 0x006ae18bu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ae18b CALL 0x6ae12a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae190u);
        recomp_call(c, 0x6ae12au);
    }
    s3_verify_return(c, 0x006ae190u);
    s3_instruction(c, 0x006ae190u, 2u, 0x6ebull, 0x0ull);
    goto L_006ae198;  /* 006ae190 JMP 0x6ae198 */
L_006ae192: ;
    s3_instruction(c, 0x006ae192u, 1u, 0x50ull, 0x0ull);
    {   /* 006ae192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae193u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ae193 CALL 0x6ae19b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae198u);
        recomp_call(c, 0x6ae19bu);
    }
    s3_verify_return(c, 0x006ae198u);
L_006ae198: ;
    s3_instruction(c, 0x006ae198u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae198 RET 0x8 */
}
void fn_006ae23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae23cu, 5u, 0xafafccb8ull, 0x0ull);
    c->r[0] = 0xafafccu;  /* 006ae23c MOV EAX,0xafafcc */
    s3_instruction(c, 0x006ae241u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ae241 RET */
}
void fn_006ae314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae314u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ae314 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae318u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae318 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae31cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae329; }  /* 006ae31c JNE 0x6ae329 */
    s3_instruction(c, 0x006ae31eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae31e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae322u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ae322 CALL 0x6ae331 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae327u);
        recomp_call(c, 0x6ae331u);
    }
    s3_verify_return(c, 0x006ae327u);
    s3_instruction(c, 0x006ae327u, 2u, 0x5ebull, 0x0ull);
    goto L_006ae32e;  /* 006ae327 JMP 0x6ae32e */
L_006ae329: ;
    s3_instruction(c, 0x006ae329u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ae329 CALL 0x6ae2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae32eu);
        recomp_call(c, 0x6ae2c7u);
    }
    s3_verify_return(c, 0x006ae32eu);
L_006ae32e: ;
    s3_instruction(c, 0x006ae32eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae32e RET 0x8 */
}
void fn_006ae3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae3d0u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ae3d0 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ae3d4u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ae3d4 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae3d8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae3d8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae3dcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae3e5; }  /* 006ae3dc JNE 0x6ae3e5 */
    s3_instruction(c, 0x006ae3deu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ae3de CALL 0x6ae37d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae3e3u);
        recomp_call(c, 0x6ae37du);
    }
    s3_verify_return(c, 0x006ae3e3u);
    s3_instruction(c, 0x006ae3e3u, 2u, 0x6ebull, 0x0ull);
    goto L_006ae3eb;  /* 006ae3e3 JMP 0x6ae3eb */
L_006ae3e5: ;
    s3_instruction(c, 0x006ae3e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ae3e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae3e6u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ae3e6 CALL 0x6ae3ee */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae3ebu);
        recomp_call(c, 0x6ae3eeu);
    }
    s3_verify_return(c, 0x006ae3ebu);
L_006ae3eb: ;
    s3_instruction(c, 0x006ae3ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae3eb RET 0x8 */
}
void fn_006ae492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae492u, 5u, 0xafb008b8ull, 0x0ull);
    c->r[0] = 0xafb008u;  /* 006ae492 MOV EAX,0xafb008 */
    s3_instruction(c, 0x006ae497u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ae497 RET */
}
void fn_006ae5f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae5f9u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ae5f9 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae5fdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae5fd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae601u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae60e; }  /* 006ae601 JNE 0x6ae60e */
    s3_instruction(c, 0x006ae603u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae603 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae607u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ae607 CALL 0x6ae616 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae60cu);
        recomp_call(c, 0x6ae616u);
    }
    s3_verify_return(c, 0x006ae60cu);
    s3_instruction(c, 0x006ae60cu, 2u, 0x5ebull, 0x0ull);
    goto L_006ae613;  /* 006ae60c JMP 0x6ae613 */
L_006ae60e: ;
    s3_instruction(c, 0x006ae60eu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ae60e CALL 0x6ae5ac */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae613u);
        recomp_call(c, 0x6ae5acu);
    }
    s3_verify_return(c, 0x006ae613u);
L_006ae613: ;
    s3_instruction(c, 0x006ae613u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae613 RET 0x8 */
}
void fn_006ae6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae6fcu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ae6fc MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ae700u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ae700 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae704u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae704 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae708u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae711; }  /* 006ae708 JNE 0x6ae711 */
    s3_instruction(c, 0x006ae70au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ae70a CALL 0x6ae6a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae70fu);
        recomp_call(c, 0x6ae6a9u);
    }
    s3_verify_return(c, 0x006ae70fu);
    s3_instruction(c, 0x006ae70fu, 2u, 0x6ebull, 0x0ull);
    goto L_006ae717;  /* 006ae70f JMP 0x6ae717 */
L_006ae711: ;
    s3_instruction(c, 0x006ae711u, 1u, 0x50ull, 0x0ull);
    {   /* 006ae711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae712u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ae712 CALL 0x6ae71a */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae717u);
        recomp_call(c, 0x6ae71au);
    }
    s3_verify_return(c, 0x006ae717u);
L_006ae717: ;
    s3_instruction(c, 0x006ae717u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae717 RET 0x8 */
}
void fn_006ae7f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae7f9u, 5u, 0xafb048b8ull, 0x0ull);
    c->r[0] = 0xafb048u;  /* 006ae7f9 MOV EAX,0xafb048 */
    s3_instruction(c, 0x006ae7feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ae7fe RET */
}
void fn_006ae8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae8fau, 4u, 0x1077980ull, 0x0ull);
    {   /* 006ae8fa CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae8feu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae8fe PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae902u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae90f; }  /* 006ae902 JNE 0x6ae90f */
    s3_instruction(c, 0x006ae904u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae904 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae908u, 5u, 0xae8ull, 0x0ull);
    {   /* 006ae908 CALL 0x6ae917 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae90du);
        recomp_call(c, 0x6ae917u);
    }
    s3_verify_return(c, 0x006ae90du);
    s3_instruction(c, 0x006ae90du, 2u, 0x5ebull, 0x0ull);
    goto L_006ae914;  /* 006ae90d JMP 0x6ae914 */
L_006ae90f: ;
    s3_instruction(c, 0x006ae90fu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006ae90f CALL 0x6ae8ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae914u);
        recomp_call(c, 0x6ae8adu);
    }
    s3_verify_return(c, 0x006ae914u);
L_006ae914: ;
    s3_instruction(c, 0x006ae914u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae914 RET 0x8 */
}
void fn_006ae9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ae9c4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006ae9c4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006ae9c8u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006ae9c8 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ae9ccu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006ae9cc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae9d0u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ae9d9; }  /* 006ae9d0 JNE 0x6ae9d9 */
    s3_instruction(c, 0x006ae9d2u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006ae9d2 CALL 0x6ae971 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae9d7u);
        recomp_call(c, 0x6ae971u);
    }
    s3_verify_return(c, 0x006ae9d7u);
    s3_instruction(c, 0x006ae9d7u, 2u, 0x6ebull, 0x0ull);
    goto L_006ae9df;  /* 006ae9d7 JMP 0x6ae9df */
L_006ae9d9: ;
    s3_instruction(c, 0x006ae9d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006ae9d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ae9dau, 5u, 0x3e8ull, 0x0ull);
    {   /* 006ae9da CALL 0x6ae9e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ae9dfu);
        recomp_call(c, 0x6ae9e2u);
    }
    s3_verify_return(c, 0x006ae9dfu);
L_006ae9df: ;
    s3_instruction(c, 0x006ae9dfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ae9df RET 0x8 */
}
void fn_006aea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aea80u, 5u, 0xafb088b8ull, 0x0ull);
    c->r[0] = 0xafb088u;  /* 006aea80 MOV EAX,0xafb088 */
    s3_instruction(c, 0x006aea85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aea85 RET */
}
void fn_006aeba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aeba5u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aeba5 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aeba9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aeba9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aebadu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aebba; }  /* 006aebad JNE 0x6aebba */
    s3_instruction(c, 0x006aebafu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aebaf PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aebb3u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aebb3 CALL 0x6aebc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aebb8u);
        recomp_call(c, 0x6aebc2u);
    }
    s3_verify_return(c, 0x006aebb8u);
    s3_instruction(c, 0x006aebb8u, 2u, 0x5ebull, 0x0ull);
    goto L_006aebbf;  /* 006aebb8 JMP 0x6aebbf */
L_006aebba: ;
    s3_instruction(c, 0x006aebbau, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aebba CALL 0x6aeb58 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aebbfu);
        recomp_call(c, 0x6aeb58u);
    }
    s3_verify_return(c, 0x006aebbfu);
L_006aebbf: ;
    s3_instruction(c, 0x006aebbfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aebbf RET 0x8 */
}
void fn_006aec7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aec7au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aec7a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aec7eu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aec7e CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aec82u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aec82 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aec86u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aec8f; }  /* 006aec86 JNE 0x6aec8f */
    s3_instruction(c, 0x006aec88u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aec88 CALL 0x6aec27 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aec8du);
        recomp_call(c, 0x6aec27u);
    }
    s3_verify_return(c, 0x006aec8du);
    s3_instruction(c, 0x006aec8du, 2u, 0x6ebull, 0x0ull);
    goto L_006aec95;  /* 006aec8d JMP 0x6aec95 */
L_006aec8f: ;
    s3_instruction(c, 0x006aec8fu, 1u, 0x50ull, 0x0ull);
    {   /* 006aec8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aec90u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aec90 CALL 0x6aec98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aec95u);
        recomp_call(c, 0x6aec98u);
    }
    s3_verify_return(c, 0x006aec95u);
L_006aec95: ;
    s3_instruction(c, 0x006aec95u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aec95 RET 0x8 */
}
void fn_006aed29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aed29u, 5u, 0xafb0c8b8ull, 0x0ull);
    c->r[0] = 0xafb0c8u;  /* 006aed29 MOV EAX,0xafb0c8 */
    s3_instruction(c, 0x006aed2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aed2e RET */
}
void fn_006aeda3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aeda3u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aeda3 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aeda7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aeda7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aedabu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aedb8; }  /* 006aedab JNE 0x6aedb8 */
    s3_instruction(c, 0x006aedadu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aedad PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aedb1u, 5u, 0xae8ull, 0x0ull);
    {   /* 006aedb1 CALL 0x6aedc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aedb6u);
        recomp_call(c, 0x6aedc0u);
    }
    s3_verify_return(c, 0x006aedb6u);
    s3_instruction(c, 0x006aedb6u, 2u, 0x5ebull, 0x0ull);
    goto L_006aedbd;  /* 006aedb6 JMP 0x6aedbd */
L_006aedb8: ;
    s3_instruction(c, 0x006aedb8u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aedb8 CALL 0x6aed56 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aedbdu);
        recomp_call(c, 0x6aed56u);
    }
    s3_verify_return(c, 0x006aedbdu);
L_006aedbd: ;
    s3_instruction(c, 0x006aedbdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aedbd RET 0x8 */
}
void fn_006aee3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aee3cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aee3c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006aee40u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006aee40 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aee44u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aee44 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aee48u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aee51; }  /* 006aee48 JNE 0x6aee51 */
    s3_instruction(c, 0x006aee4au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006aee4a CALL 0x6aede9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aee4fu);
        recomp_call(c, 0x6aede9u);
    }
    s3_verify_return(c, 0x006aee4fu);
    s3_instruction(c, 0x006aee4fu, 2u, 0x6ebull, 0x0ull);
    goto L_006aee57;  /* 006aee4f JMP 0x6aee57 */
L_006aee51: ;
    s3_instruction(c, 0x006aee51u, 1u, 0x50ull, 0x0ull);
    {   /* 006aee51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aee52u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006aee52 CALL 0x6aee5a */
        c->r[4] -= 4; wr32(c->r[4], 0x6aee57u);
        recomp_call(c, 0x6aee5au);
    }
    s3_verify_return(c, 0x006aee57u);
L_006aee57: ;
    s3_instruction(c, 0x006aee57u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aee57 RET 0x8 */
}
void fn_006aeeb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aeeb7u, 5u, 0xafb104b8ull, 0x0ull);
    c->r[0] = 0xafb104u;  /* 006aeeb7 MOV EAX,0xafb104 */
    s3_instruction(c, 0x006aeebcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006aeebc RET */
}
void fn_006aefcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aefcfu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006aefcf CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006aefd3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aefd3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aefd7u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006aefe4; }  /* 006aefd7 JNE 0x6aefe4 */
    s3_instruction(c, 0x006aefd9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006aefd9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006aefddu, 5u, 0xae8ull, 0x0ull);
    {   /* 006aefdd CALL 0x6aefec */
        c->r[4] -= 4; wr32(c->r[4], 0x6aefe2u);
        recomp_call(c, 0x6aefecu);
    }
    s3_verify_return(c, 0x006aefe2u);
    s3_instruction(c, 0x006aefe2u, 2u, 0x5ebull, 0x0ull);
    goto L_006aefe9;  /* 006aefe2 JMP 0x6aefe9 */
L_006aefe4: ;
    s3_instruction(c, 0x006aefe4u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006aefe4 CALL 0x6aef82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6aefe9u);
        recomp_call(c, 0x6aef82u);
    }
    s3_verify_return(c, 0x006aefe9u);
L_006aefe9: ;
    s3_instruction(c, 0x006aefe9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006aefe9 RET 0x8 */
}
void fn_006af08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af08fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006af08f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006af093u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006af093 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af097u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af097 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af09bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af0a4; }  /* 006af09b JNE 0x6af0a4 */
    s3_instruction(c, 0x006af09du, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006af09d CALL 0x6af03c */
        c->r[4] -= 4; wr32(c->r[4], 0x6af0a2u);
        recomp_call(c, 0x6af03cu);
    }
    s3_verify_return(c, 0x006af0a2u);
    s3_instruction(c, 0x006af0a2u, 2u, 0x6ebull, 0x0ull);
    goto L_006af0aa;  /* 006af0a2 JMP 0x6af0aa */
L_006af0a4: ;
    s3_instruction(c, 0x006af0a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006af0a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af0a5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006af0a5 CALL 0x6af0ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6af0aau);
        recomp_call(c, 0x6af0adu);
    }
    s3_verify_return(c, 0x006af0aau);
L_006af0aa: ;
    s3_instruction(c, 0x006af0aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af0aa RET 0x8 */
}
void fn_006af128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af128u, 5u, 0xafb140b8ull, 0x0ull);
    c->r[0] = 0xafb140u;  /* 006af128 MOV EAX,0xafb140 */
    s3_instruction(c, 0x006af12du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006af12d RET */
}
void fn_006af1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af1c8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006af1c8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af1ccu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af1cc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af1d0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af1dd; }  /* 006af1d0 JNE 0x6af1dd */
    s3_instruction(c, 0x006af1d2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af1d2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af1d6u, 5u, 0xae8ull, 0x0ull);
    {   /* 006af1d6 CALL 0x6af1e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af1dbu);
        recomp_call(c, 0x6af1e5u);
    }
    s3_verify_return(c, 0x006af1dbu);
    s3_instruction(c, 0x006af1dbu, 2u, 0x5ebull, 0x0ull);
    goto L_006af1e2;  /* 006af1db JMP 0x6af1e2 */
L_006af1dd: ;
    s3_instruction(c, 0x006af1ddu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006af1dd CALL 0x6af17b */
        c->r[4] -= 4; wr32(c->r[4], 0x6af1e2u);
        recomp_call(c, 0x6af17bu);
    }
    s3_verify_return(c, 0x006af1e2u);
L_006af1e2: ;
    s3_instruction(c, 0x006af1e2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af1e2 RET 0x8 */
}
void fn_006af264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af264u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006af264 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006af268u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006af268 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af26cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af26c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af270u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af279; }  /* 006af270 JNE 0x6af279 */
    s3_instruction(c, 0x006af272u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006af272 CALL 0x6af211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af277u);
        recomp_call(c, 0x6af211u);
    }
    s3_verify_return(c, 0x006af277u);
    s3_instruction(c, 0x006af277u, 2u, 0x6ebull, 0x0ull);
    goto L_006af27f;  /* 006af277 JMP 0x6af27f */
L_006af279: ;
    s3_instruction(c, 0x006af279u, 1u, 0x50ull, 0x0ull);
    {   /* 006af279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af27au, 5u, 0x3e8ull, 0x0ull);
    {   /* 006af27a CALL 0x6af282 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af27fu);
        recomp_call(c, 0x6af282u);
    }
    s3_verify_return(c, 0x006af27fu);
L_006af27f: ;
    s3_instruction(c, 0x006af27fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af27f RET 0x8 */
}
void fn_006af2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af2d0u, 5u, 0xafb178b8ull, 0x0ull);
    c->r[0] = 0xafb178u;  /* 006af2d0 MOV EAX,0xafb178 */
    s3_instruction(c, 0x006af2d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006af2d5 RET */
}
void fn_006af391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af391u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006af391 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af395u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af395 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af399u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af3a6; }  /* 006af399 JNE 0x6af3a6 */
    s3_instruction(c, 0x006af39bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af39b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af39fu, 5u, 0xae8ull, 0x0ull);
    {   /* 006af39f CALL 0x6af3ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6af3a4u);
        recomp_call(c, 0x6af3aeu);
    }
    s3_verify_return(c, 0x006af3a4u);
    s3_instruction(c, 0x006af3a4u, 2u, 0x5ebull, 0x0ull);
    goto L_006af3ab;  /* 006af3a4 JMP 0x6af3ab */
L_006af3a6: ;
    s3_instruction(c, 0x006af3a6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006af3a6 CALL 0x6af344 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af3abu);
        recomp_call(c, 0x6af344u);
    }
    s3_verify_return(c, 0x006af3abu);
L_006af3ab: ;
    s3_instruction(c, 0x006af3abu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af3ab RET 0x8 */
}
void fn_006af42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af42bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006af42b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006af42fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006af42f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af433u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af433 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af437u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af440; }  /* 006af437 JNE 0x6af440 */
    s3_instruction(c, 0x006af439u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006af439 CALL 0x6af3d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af43eu);
        recomp_call(c, 0x6af3d8u);
    }
    s3_verify_return(c, 0x006af43eu);
    s3_instruction(c, 0x006af43eu, 2u, 0x6ebull, 0x0ull);
    goto L_006af446;  /* 006af43e JMP 0x6af446 */
L_006af440: ;
    s3_instruction(c, 0x006af440u, 1u, 0x50ull, 0x0ull);
    {   /* 006af440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af441u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006af441 CALL 0x6af449 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af446u);
        recomp_call(c, 0x6af449u);
    }
    s3_verify_return(c, 0x006af446u);
L_006af446: ;
    s3_instruction(c, 0x006af446u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af446 RET 0x8 */
}
void fn_006af49b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af49bu, 5u, 0xafb1b8b8ull, 0x0ull);
    c->r[0] = 0xafb1b8u;  /* 006af49b MOV EAX,0xafb1b8 */
    s3_instruction(c, 0x006af4a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006af4a0 RET */
}
void fn_006af53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af53du, 4u, 0x1077980ull, 0x0ull);
    {   /* 006af53d CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af541u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af541 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af545u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af552; }  /* 006af545 JNE 0x6af552 */
    s3_instruction(c, 0x006af547u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af547 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af54bu, 5u, 0xae8ull, 0x0ull);
    {   /* 006af54b CALL 0x6af55a */
        c->r[4] -= 4; wr32(c->r[4], 0x6af550u);
        recomp_call(c, 0x6af55au);
    }
    s3_verify_return(c, 0x006af550u);
    s3_instruction(c, 0x006af550u, 2u, 0x5ebull, 0x0ull);
    goto L_006af557;  /* 006af550 JMP 0x6af557 */
L_006af552: ;
    s3_instruction(c, 0x006af552u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006af552 CALL 0x6af4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af557u);
        recomp_call(c, 0x6af4f0u);
    }
    s3_verify_return(c, 0x006af557u);
L_006af557: ;
    s3_instruction(c, 0x006af557u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af557 RET 0x8 */
}
void fn_006af5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af5dau, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006af5da MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006af5deu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006af5de CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af5e2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af5e2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af5e6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af5ef; }  /* 006af5e6 JNE 0x6af5ef */
    s3_instruction(c, 0x006af5e8u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006af5e8 CALL 0x6af587 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af5edu);
        recomp_call(c, 0x6af587u);
    }
    s3_verify_return(c, 0x006af5edu);
    s3_instruction(c, 0x006af5edu, 2u, 0x6ebull, 0x0ull);
    goto L_006af5f5;  /* 006af5ed JMP 0x6af5f5 */
L_006af5ef: ;
    s3_instruction(c, 0x006af5efu, 1u, 0x50ull, 0x0ull);
    {   /* 006af5ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af5f0u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006af5f0 CALL 0x6af5f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af5f5u);
        recomp_call(c, 0x6af5f8u);
    }
    s3_verify_return(c, 0x006af5f5u);
L_006af5f5: ;
    s3_instruction(c, 0x006af5f5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af5f5 RET 0x8 */
}
void fn_006af654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af654u, 5u, 0xafb1f4b8ull, 0x0ull);
    c->r[0] = 0xafb1f4u;  /* 006af654 MOV EAX,0xafb1f4 */
    s3_instruction(c, 0x006af659u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006af659 RET */
}
void fn_006af73e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af73eu, 4u, 0x1077980ull, 0x0ull);
    {   /* 006af73e CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af742u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af742 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af746u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af753; }  /* 006af746 JNE 0x6af753 */
    s3_instruction(c, 0x006af748u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af748 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af74cu, 5u, 0xae8ull, 0x0ull);
    {   /* 006af74c CALL 0x6af75b */
        c->r[4] -= 4; wr32(c->r[4], 0x6af751u);
        recomp_call(c, 0x6af75bu);
    }
    s3_verify_return(c, 0x006af751u);
    s3_instruction(c, 0x006af751u, 2u, 0x5ebull, 0x0ull);
    goto L_006af758;  /* 006af751 JMP 0x6af758 */
L_006af753: ;
    s3_instruction(c, 0x006af753u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006af753 CALL 0x6af6f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af758u);
        recomp_call(c, 0x6af6f1u);
    }
    s3_verify_return(c, 0x006af758u);
L_006af758: ;
    s3_instruction(c, 0x006af758u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af758 RET 0x8 */
}
void fn_006af8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006af8d2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006af8d2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006af8d6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006af8d6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006af8dau, 4u, 0x82474ffull, 0x0ull);
    {   /* 006af8da PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af8deu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006af8e7; }  /* 006af8de JNE 0x6af8e7 */
    s3_instruction(c, 0x006af8e0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006af8e0 CALL 0x6af87f */
        c->r[4] -= 4; wr32(c->r[4], 0x6af8e5u);
        recomp_call(c, 0x6af87fu);
    }
    s3_verify_return(c, 0x006af8e5u);
    s3_instruction(c, 0x006af8e5u, 2u, 0x6ebull, 0x0ull);
    goto L_006af8ed;  /* 006af8e5 JMP 0x6af8ed */
L_006af8e7: ;
    s3_instruction(c, 0x006af8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006af8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006af8e8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006af8e8 CALL 0x6af8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6af8edu);
        recomp_call(c, 0x6af8f0u);
    }
    s3_verify_return(c, 0x006af8edu);
L_006af8ed: ;
    s3_instruction(c, 0x006af8edu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006af8ed RET 0x8 */
}
void fn_006afa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afa00u, 5u, 0xafb230b8ull, 0x0ull);
    c->r[0] = 0xafb230u;  /* 006afa00 MOV EAX,0xafb230 */
    s3_instruction(c, 0x006afa05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006afa05 RET */
}
void fn_006afac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afac1u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006afac1 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006afac5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afac5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afac9u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006afad6; }  /* 006afac9 JNE 0x6afad6 */
    s3_instruction(c, 0x006afacbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afacb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afacfu, 5u, 0xae8ull, 0x0ull);
    {   /* 006afacf CALL 0x6afade */
        c->r[4] -= 4; wr32(c->r[4], 0x6afad4u);
        recomp_call(c, 0x6afadeu);
    }
    s3_verify_return(c, 0x006afad4u);
    s3_instruction(c, 0x006afad4u, 2u, 0x5ebull, 0x0ull);
    goto L_006afadb;  /* 006afad4 JMP 0x6afadb */
L_006afad6: ;
    s3_instruction(c, 0x006afad6u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006afad6 CALL 0x6afa74 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afadbu);
        recomp_call(c, 0x6afa74u);
    }
    s3_verify_return(c, 0x006afadbu);
L_006afadb: ;
    s3_instruction(c, 0x006afadbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006afadb RET 0x8 */
}
void fn_006afb5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afb5bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006afb5b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006afb5fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 006afb5f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006afb63u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afb63 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afb67u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006afb70; }  /* 006afb67 JNE 0x6afb70 */
    s3_instruction(c, 0x006afb69u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006afb69 CALL 0x6afb08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afb6eu);
        recomp_call(c, 0x6afb08u);
    }
    s3_verify_return(c, 0x006afb6eu);
    s3_instruction(c, 0x006afb6eu, 2u, 0x6ebull, 0x0ull);
    goto L_006afb76;  /* 006afb6e JMP 0x6afb76 */
L_006afb70: ;
    s3_instruction(c, 0x006afb70u, 1u, 0x50ull, 0x0ull);
    {   /* 006afb70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afb71u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006afb71 CALL 0x6afb79 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afb76u);
        recomp_call(c, 0x6afb79u);
    }
    s3_verify_return(c, 0x006afb76u);
L_006afb76: ;
    s3_instruction(c, 0x006afb76u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006afb76 RET 0x8 */
}
void fn_006afbce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afbceu, 5u, 0xafb26cb8ull, 0x0ull);
    c->r[0] = 0xafb26cu;  /* 006afbce MOV EAX,0xafb26c */
    s3_instruction(c, 0x006afbd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006afbd3 RET */
}
void fn_006afc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afc96u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006afc96 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006afc9au, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afc9a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afc9eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006afcab; }  /* 006afc9e JNE 0x6afcab */
    s3_instruction(c, 0x006afca0u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afca0 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afca4u, 5u, 0xae8ull, 0x0ull);
    {   /* 006afca4 CALL 0x6afcb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afca9u);
        recomp_call(c, 0x6afcb3u);
    }
    s3_verify_return(c, 0x006afca9u);
    s3_instruction(c, 0x006afca9u, 2u, 0x5ebull, 0x0ull);
    goto L_006afcb0;  /* 006afca9 JMP 0x6afcb0 */
L_006afcab: ;
    s3_instruction(c, 0x006afcabu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006afcab CALL 0x6afc49 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afcb0u);
        recomp_call(c, 0x6afc49u);
    }
    s3_verify_return(c, 0x006afcb0u);
L_006afcb0: ;
    s3_instruction(c, 0x006afcb0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006afcb0 RET 0x8 */
}
void fn_006afd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afd3cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006afd3c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006afd40u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006afd40 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006afd44u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afd44 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afd48u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006afd51; }  /* 006afd48 JNE 0x6afd51 */
    s3_instruction(c, 0x006afd4au, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006afd4a CALL 0x6afce9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afd4fu);
        recomp_call(c, 0x6afce9u);
    }
    s3_verify_return(c, 0x006afd4fu);
    s3_instruction(c, 0x006afd4fu, 2u, 0x6ebull, 0x0ull);
    goto L_006afd57;  /* 006afd4f JMP 0x6afd57 */
L_006afd51: ;
    s3_instruction(c, 0x006afd51u, 1u, 0x50ull, 0x0ull);
    {   /* 006afd51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afd52u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006afd52 CALL 0x6afd5a */
        c->r[4] -= 4; wr32(c->r[4], 0x6afd57u);
        recomp_call(c, 0x6afd5au);
    }
    s3_verify_return(c, 0x006afd57u);
L_006afd57: ;
    s3_instruction(c, 0x006afd57u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006afd57 RET 0x8 */
}
void fn_006afdea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afdeau, 5u, 0xafb2a8b8ull, 0x0ull);
    c->r[0] = 0xafb2a8u;  /* 006afdea MOV EAX,0xafb2a8 */
    s3_instruction(c, 0x006afdefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006afdef RET */
}
void fn_006afe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006afe64u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006afe64 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006afe68u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afe68 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afe6cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006afe79; }  /* 006afe6c JNE 0x6afe79 */
    s3_instruction(c, 0x006afe6eu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006afe6e PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006afe72u, 5u, 0xae8ull, 0x0ull);
    {   /* 006afe72 CALL 0x6afe81 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afe77u);
        recomp_call(c, 0x6afe81u);
    }
    s3_verify_return(c, 0x006afe77u);
    s3_instruction(c, 0x006afe77u, 2u, 0x5ebull, 0x0ull);
    goto L_006afe7e;  /* 006afe77 JMP 0x6afe7e */
L_006afe79: ;
    s3_instruction(c, 0x006afe79u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006afe79 CALL 0x6afe17 */
        c->r[4] -= 4; wr32(c->r[4], 0x6afe7eu);
        recomp_call(c, 0x6afe17u);
    }
    s3_verify_return(c, 0x006afe7eu);
L_006afe7e: ;
    s3_instruction(c, 0x006afe7eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006afe7e RET 0x8 */
}
void fn_006aff9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006aff9eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006aff9e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006affa2u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006affa2 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006affa6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006affa6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006affaau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006affb3; }  /* 006affaa JNE 0x6affb3 */
    s3_instruction(c, 0x006affacu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006affac CALL 0x6aff4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6affb1u);
        recomp_call(c, 0x6aff4bu);
    }
    s3_verify_return(c, 0x006affb1u);
    s3_instruction(c, 0x006affb1u, 2u, 0x6ebull, 0x0ull);
    goto L_006affb9;  /* 006affb1 JMP 0x6affb9 */
L_006affb3: ;
    s3_instruction(c, 0x006affb3u, 1u, 0x50ull, 0x0ull);
    {   /* 006affb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006affb4u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006affb4 CALL 0x6affbc */
        c->r[4] -= 4; wr32(c->r[4], 0x6affb9u);
        recomp_call(c, 0x6affbcu);
    }
    s3_verify_return(c, 0x006affb9u);
L_006affb9: ;
    s3_instruction(c, 0x006affb9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006affb9 RET 0x8 */
}
