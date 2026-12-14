#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b0263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0263u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0263 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0264u, 1u, 0x57ull, 0x0ull);
    {   /* 007b0264 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0265u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007b0265 MOV EDI,ECX */
    s3_instruction(c, 0x007b0267u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007b0267 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007b026au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b026a MOV ECX,ESI */
    s3_instruction(c, 0x007b026cu, 5u, 0xffc52ef5e8ull, 0x0ull);
    {   /* 007b026c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0271u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007b0271u);
    s3_instruction(c, 0x007b0271u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007b0271 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007b0274u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007b0274 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007b0278u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007b0278 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007b027au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007b027a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007b027du, 3u, 0x44effull, 0x0ull);
    {   /* 007b027d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007b0280u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b0285; }  /* 007b0280 JNE 0x7b0285 */
    s3_instruction(c, 0x007b0282u, 3u, 0x2683ull, 0x0ull);
    {   /* 007b0282 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b0285: ;
    s3_instruction(c, 0x007b0285u, 1u, 0x5full, 0x0ull);
    {   /* 007b0285 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b0286u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0286 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0287u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b0287 RET 0x4 */
}
void fn_007b0e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0e50u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0e50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0e51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b0e51 MOV ESI,ECX */
    s3_instruction(c, 0x007b0e53u, 5u, 0x18e8ull, 0x0ull);
    {   /* 007b0e53 CALL 0x7b0e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0e58u);
        CALL_FN(007b0e70);
    }
    s3_verify_return(c, 0x007b0e58u);
    s3_instruction(c, 0x007b0e58u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b0e58 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0e5du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b0e6a; }  /* 007b0e5d JE 0x7b0e6a */
    s3_instruction(c, 0x007b0e5fu, 1u, 0x56ull, 0x0ull);
    {   /* 007b0e5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0e60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b0e60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b0e65u, 5u, 0xffc52383e8ull, 0x0ull);
    {   /* 007b0e65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0e6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b0e6au);
L_007b0e6a: ;
    s3_instruction(c, 0x007b0e6au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b0e6a MOV EAX,ESI */
    s3_instruction(c, 0x007b0e6cu, 1u, 0x5eull, 0x0ull);
    {   /* 007b0e6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0e6du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b0e6d RET 0x4 */
}
void fn_007b0e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0e70u, 5u, 0xab7f4cb8ull, 0x0ull);
    c->r[0] = 0xab7f4cu;  /* 007b0e70 MOV EAX,0xab7f4c */
    s3_instruction(c, 0x007b0e75u, 5u, 0x2afd1ee8ull, 0x0ull);
    {   /* 007b0e75 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0e7au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b0e7au);
    s3_instruction(c, 0x007b0e7au, 1u, 0x51ull, 0x0ull);
    {   /* 007b0e7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0e7bu, 1u, 0x56ull, 0x0ull);
    {   /* 007b0e7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0e7cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b0e7c MOV ESI,ECX */
    s3_instruction(c, 0x007b0e7eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007b0e7e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007b0e81u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007b0e81 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0e85u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 007b0e85 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007b0e88u, 5u, 0xffc55452e8ull, 0x0ull);
    {   /* 007b0e88 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0e8du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b0e8du);
    s3_instruction(c, 0x007b0e8du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b0e8d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b0e90u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007b0e90 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007b0e96u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0e96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0e97u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b0e97 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b0e9eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b0e9e LEAVE */
    s3_instruction(c, 0x007b0e9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b0e9f RET */
}
void fn_007b0ed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0ed9u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0ed9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0edau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b0eda MOV ESI,ECX */
    s3_instruction(c, 0x007b0edcu, 5u, 0x39e8ull, 0x0ull);
    {   /* 007b0edc CALL 0x7b0f1a */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0ee1u);
        CALL_FN(007b0f1a);
    }
    s3_verify_return(c, 0x007b0ee1u);
    s3_instruction(c, 0x007b0ee1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b0ee1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0ee6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b0ef4; }  /* 007b0ee6 JE 0x7b0ef4 */
    s3_instruction(c, 0x007b0ee8u, 6u, 0xbf66e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66e4u);  /* 007b0ee8 MOV ECX,dword ptr [0xbf66e4] */
    s3_instruction(c, 0x007b0eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 007b0eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0eefu, 5u, 0xfffff36fe8ull, 0x0ull);
    {   /* 007b0eef CALL 0x7b0263 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0ef4u);
        CALL_FN(007b0263);
    }
    s3_verify_return(c, 0x007b0ef4u);
L_007b0ef4: ;
    s3_instruction(c, 0x007b0ef4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b0ef4 MOV EAX,ESI */
    s3_instruction(c, 0x007b0ef6u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0ef6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0ef7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b0ef7 RET 0x4 */
}
void fn_007b0efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0efau, 1u, 0x56ull, 0x0ull);
    {   /* 007b0efa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0efbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b0efb MOV ESI,ECX */
    s3_instruction(c, 0x007b0efdu, 5u, 0x5fe8ull, 0x0ull);
    {   /* 007b0efd CALL 0x7b0f61 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0f02u);
        CALL_FN(007b0f61);
    }
    s3_verify_return(c, 0x007b0f02u);
    s3_instruction(c, 0x007b0f02u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b0f02 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0f07u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b0f14; }  /* 007b0f07 JE 0x7b0f14 */
    s3_instruction(c, 0x007b0f09u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0f09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0f0au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b0f0a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b0f0fu, 5u, 0xffc522d9e8ull, 0x0ull);
    {   /* 007b0f0f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0f14u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b0f14u);
L_007b0f14: ;
    s3_instruction(c, 0x007b0f14u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b0f14 MOV EAX,ESI */
    s3_instruction(c, 0x007b0f16u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0f16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0f17u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b0f17 RET 0x4 */
}
void fn_007b0f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0f1au, 5u, 0xab7f60b8ull, 0x0ull);
    c->r[0] = 0xab7f60u;  /* 007b0f1a MOV EAX,0xab7f60 */
    s3_instruction(c, 0x007b0f1fu, 5u, 0x2afc74e8ull, 0x0ull);
    {   /* 007b0f1f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0f24u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b0f24u);
    s3_instruction(c, 0x007b0f24u, 1u, 0x51ull, 0x0ull);
    {   /* 007b0f24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0f25u, 1u, 0x56ull, 0x0ull);
    {   /* 007b0f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0f26u, 1u, 0x57ull, 0x0ull);
    {   /* 007b0f26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0f27u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007b0f27 MOV EDI,ECX */
    s3_instruction(c, 0x007b0f29u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007b0f29 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007b0f2cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007b0f2c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b0f30u, 4u, 0x107f83ull, 0x0ull);
    {   /* 007b0f30 CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x007b0f34u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007b0f34 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007b0f37u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b0f46; }  /* 007b0f37 JE 0x7b0f46 */
    s3_instruction(c, 0x007b0f39u, 2u, 0x6aull, 0x0ull);
    {   /* 007b0f39 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b0f3bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b0f3b MOV ECX,ESI */
    s3_instruction(c, 0x007b0f3du, 5u, 0xfffff140e8ull, 0x0ull);
    {   /* 007b0f3d CALL 0x7b0082 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b0f42u);
        recomp_call(c, 0x7b0082u);
    }
    s3_verify_return(c, 0x007b0f42u);
    s3_instruction(c, 0x007b0f42u, 4u, 0x46683ull, 0x0ull);
    {   /* 007b0f42 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b0f46: ;
    s3_instruction(c, 0x007b0f46u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b0f46 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b0f49u, 6u, 0xb3735407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb37354u));  /* 007b0f49 MOV dword ptr [EDI],0xb37354 */
    s3_instruction(c, 0x007b0f4fu, 1u, 0x5full, 0x0ull);
    {   /* 007b0f4f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b0f50u, 1u, 0x5eull, 0x0ull);
    {   /* 007b0f50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b0f51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b0f51 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b0f58u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b0f58 LEAVE */
    s3_instruction(c, 0x007b0f59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b0f59 RET */
}
void fn_007b0f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b0f61u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 007b0f61 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x007b0f67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b0f67 RET */
}
void fn_007b1512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b1512u, 1u, 0x56ull, 0x0ull);
    {   /* 007b1512 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b1513u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b1513 MOV ESI,ECX */
    s3_instruction(c, 0x007b1515u, 5u, 0xfffe296ce8ull, 0x0ull);
    {   /* 007b1515 CALL 0x793e86 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b151au);
        CALL_FN(00793e86);
    }
    s3_verify_return(c, 0x007b151au);
    s3_instruction(c, 0x007b151au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b151a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b151fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b152c; }  /* 007b151f JE 0x7b152c */
    s3_instruction(c, 0x007b1521u, 1u, 0x56ull, 0x0ull);
    {   /* 007b1521 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b1522u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b1522 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b1527u, 5u, 0xffc51cc1e8ull, 0x0ull);
    {   /* 007b1527 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b152cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b152cu);
L_007b152c: ;
    s3_instruction(c, 0x007b152cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b152c MOV EAX,ESI */
    s3_instruction(c, 0x007b152eu, 1u, 0x5eull, 0x0ull);
    {   /* 007b152e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b152fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b152f RET 0x4 */
}
void fn_007b447f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b447fu, 1u, 0x56ull, 0x0ull);
    {   /* 007b447f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b4480u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b4480 MOV ESI,ECX */
    s3_instruction(c, 0x007b4482u, 5u, 0x18e8ull, 0x0ull);
    {   /* 007b4482 CALL 0x7b449f */
        c->r[4] -= 4; wr32(c->r[4], 0x7b4487u);
        CALL_FN(007b449f);
    }
    s3_verify_return(c, 0x007b4487u);
    s3_instruction(c, 0x007b4487u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b4487 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b448cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b4499; }  /* 007b448c JE 0x7b4499 */
    s3_instruction(c, 0x007b448eu, 1u, 0x56ull, 0x0ull);
    {   /* 007b448e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b448fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b448f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b4494u, 5u, 0xffc4ed54e8ull, 0x0ull);
    {   /* 007b4494 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b4499u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b4499u);
L_007b4499: ;
    s3_instruction(c, 0x007b4499u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b4499 MOV EAX,ESI */
    s3_instruction(c, 0x007b449bu, 1u, 0x5eull, 0x0ull);
    {   /* 007b449b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b449cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b449c RET 0x4 */
}
void fn_007b449f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b449fu, 5u, 0xab83beb8ull, 0x0ull);
    c->r[0] = 0xab83beu;  /* 007b449f MOV EAX,0xab83be */
    s3_instruction(c, 0x007b44a4u, 5u, 0x2ac6efe8ull, 0x0ull);
    {   /* 007b44a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b44a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b44a9u);
    s3_instruction(c, 0x007b44a9u, 1u, 0x51ull, 0x0ull);
    {   /* 007b44a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b44aau, 1u, 0x56ull, 0x0ull);
    {   /* 007b44aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b44abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b44ab MOV ESI,ECX */
    s3_instruction(c, 0x007b44adu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007b44ad MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007b44b0u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 007b44b0 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x007b44b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b44b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b44b5u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007b44b5 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b44bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b44c4; }  /* 007b44bc JE 0x7b44c4 */
    s3_instruction(c, 0x007b44beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b44be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b44c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007b44c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b44c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b44c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b44c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b44c4u);
L_007b44c4: ;
    s3_instruction(c, 0x007b44c4u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 007b44c4 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x007b44c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b44c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b44c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b44c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b44cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b44d5; }  /* 007b44cd JE 0x7b44d5 */
    s3_instruction(c, 0x007b44cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b44cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b44d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007b44d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b44d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b44d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b44d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b44d5u);
L_007b44d5: ;
    s3_instruction(c, 0x007b44d5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007b44d5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b44d9u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 007b44d9 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x007b44dcu, 5u, 0xffc51dfee8ull, 0x0ull);
    {   /* 007b44dc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b44e1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b44e1u);
    s3_instruction(c, 0x007b44e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b44e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b44e4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007b44e4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007b44eau, 1u, 0x5eull, 0x0ull);
    {   /* 007b44ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b44ebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b44eb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b44f2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b44f2 LEAVE */
    s3_instruction(c, 0x007b44f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b44f3 RET */
}
void fn_007b6118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6118u, 1u, 0x56ull, 0x0ull);
    {   /* 007b6118 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6119u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b6119 MOV ESI,ECX */
    s3_instruction(c, 0x007b611bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 007b611b CALL 0x7b6138 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6120u);
        CALL_FN(007b6138);
    }
    s3_verify_return(c, 0x007b6120u);
    s3_instruction(c, 0x007b6120u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b6120 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b6125u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b6132; }  /* 007b6125 JE 0x7b6132 */
    s3_instruction(c, 0x007b6127u, 1u, 0x56ull, 0x0ull);
    {   /* 007b6127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6128u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007b6128 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007b612du, 5u, 0xffc4d0bbe8ull, 0x0ull);
    {   /* 007b612d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6132u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007b6132u);
L_007b6132: ;
    s3_instruction(c, 0x007b6132u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b6132 MOV EAX,ESI */
    s3_instruction(c, 0x007b6134u, 1u, 0x5eull, 0x0ull);
    {   /* 007b6134 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b6135u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b6135 RET 0x4 */
}
void fn_007b6138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6138u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 007b6138 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x007b613eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b613e RET */
}
void fn_007b6eef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6eefu, 1u, 0x56ull, 0x0ull);
    {   /* 007b6eef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6ef0u, 1u, 0x57ull, 0x0ull);
    {   /* 007b6ef0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6ef1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007b6ef1 MOV EDI,ECX */
    s3_instruction(c, 0x007b6ef3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007b6ef3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007b6ef6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b6ef6 MOV ECX,ESI */
    s3_instruction(c, 0x007b6ef8u, 5u, 0xffc4c269e8ull, 0x0ull);
    {   /* 007b6ef8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6efdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007b6efdu);
    s3_instruction(c, 0x007b6efdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007b6efd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007b6f00u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007b6f00 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007b6f04u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007b6f04 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007b6f06u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007b6f06 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007b6f09u, 3u, 0x44effull, 0x0ull);
    {   /* 007b6f09 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007b6f0cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b6f11; }  /* 007b6f0c JNE 0x7b6f11 */
    s3_instruction(c, 0x007b6f0eu, 3u, 0x2683ull, 0x0ull);
    {   /* 007b6f0e AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b6f11: ;
    s3_instruction(c, 0x007b6f11u, 1u, 0x5full, 0x0ull);
    {   /* 007b6f11 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b6f12u, 1u, 0x5eull, 0x0ull);
    {   /* 007b6f12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b6f13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b6f13 RET 0x4 */
}
void fn_007b6f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6f6au, 1u, 0x56ull, 0x0ull);
    {   /* 007b6f6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007b6f6b MOV ESI,ECX */
    s3_instruction(c, 0x007b6f6du, 5u, 0x19e8ull, 0x0ull);
    {   /* 007b6f6d CALL 0x7b6f8b */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6f72u);
        CALL_FN(007b6f8b);
    }
    s3_verify_return(c, 0x007b6f72u);
    s3_instruction(c, 0x007b6f72u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007b6f72 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b6f77u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b6f85; }  /* 007b6f77 JE 0x7b6f85 */
    s3_instruction(c, 0x007b6f79u, 6u, 0xbf6a1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a1cu);  /* 007b6f79 MOV ECX,dword ptr [0xbf6a1c] */
    s3_instruction(c, 0x007b6f7fu, 1u, 0x56ull, 0x0ull);
    {   /* 007b6f7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f80u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 007b6f80 CALL 0x7b6eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6f85u);
        CALL_FN(007b6eef);
    }
    s3_verify_return(c, 0x007b6f85u);
L_007b6f85: ;
    s3_instruction(c, 0x007b6f85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b6f85 MOV EAX,ESI */
    s3_instruction(c, 0x007b6f87u, 1u, 0x5eull, 0x0ull);
    {   /* 007b6f87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b6f88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007b6f88 RET 0x4 */
}
void fn_007b6f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b6f8bu, 5u, 0xab8498b8ull, 0x0ull);
    c->r[0] = 0xab8498u;  /* 007b6f8b MOV EAX,0xab8498 */
    s3_instruction(c, 0x007b6f90u, 5u, 0x2a9c03e8ull, 0x0ull);
    {   /* 007b6f90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6f95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b6f95u);
    s3_instruction(c, 0x007b6f95u, 1u, 0x51ull, 0x0ull);
    {   /* 007b6f95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f96u, 1u, 0x56ull, 0x0ull);
    {   /* 007b6f96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f97u, 1u, 0x57ull, 0x0ull);
    {   /* 007b6f97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6f98u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007b6f98 MOV EDI,ECX */
    s3_instruction(c, 0x007b6f9au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007b6f9a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007b6f9du, 4u, 0x147f83ull, 0x0ull);
    {   /* 007b6f9d CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x007b6fa1u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 007b6fa1 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x007b6fa4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007b6fa4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b6fabu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b6fba; }  /* 007b6fab JE 0x7b6fba */
    s3_instruction(c, 0x007b6fadu, 2u, 0x6aull, 0x0ull);
    {   /* 007b6fad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b6fafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007b6faf MOV ECX,ESI */
    s3_instruction(c, 0x007b6fb1u, 5u, 0xffffdb3ee8ull, 0x0ull);
    {   /* 007b6fb1 CALL 0x7b4af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b6fb6u);
        recomp_call(c, 0x7b4af4u);
    }
    s3_verify_return(c, 0x007b6fb6u);
    s3_instruction(c, 0x007b6fb6u, 4u, 0x46683ull, 0x0ull);
    {   /* 007b6fb6 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b6fba: ;
    s3_instruction(c, 0x007b6fbau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007b6fba MOV EAX,EDI */
    s3_instruction(c, 0x007b6fbcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007b6fbc NEG EAX */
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
    s3_instruction(c, 0x007b6fbeu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 007b6fbe LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007b6fc1u, 2u, 0xc01bull, 0x0ull);
    {   /* 007b6fc1 SBB EAX,EAX */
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
    s3_instruction(c, 0x007b6fc3u, 2u, 0xc123ull, 0x0ull);
    {   /* 007b6fc3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b6fc5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b6fc5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b6fc8u, 6u, 0xb3739800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb37398u));  /* 007b6fc8 MOV dword ptr [EAX],0xb37398 */
    s3_instruction(c, 0x007b6fceu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 007b6fce MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x007b6fd4u, 1u, 0x5full, 0x0ull);
    {   /* 007b6fd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b6fd5u, 1u, 0x5eull, 0x0ull);
    {   /* 007b6fd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b6fd6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b6fd6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b6fddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b6fdd LEAVE */
    s3_instruction(c, 0x007b6fdeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007b6fde RET */
}
void fn_007bba6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bba6du, 1u, 0x56ull, 0x0ull);
    {   /* 007bba6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bba6eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007bba6e MOV ESI,ECX */
    s3_instruction(c, 0x007bba70u, 5u, 0x18e8ull, 0x0ull);
    {   /* 007bba70 CALL 0x7bba8d */
        c->r[4] -= 4; wr32(c->r[4], 0x7bba75u);
        CALL_FN(007bba8d);
    }
    s3_verify_return(c, 0x007bba75u);
    s3_instruction(c, 0x007bba75u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007bba75 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007bba7au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007bba87; }  /* 007bba7a JE 0x7bba87 */
    s3_instruction(c, 0x007bba7cu, 1u, 0x56ull, 0x0ull);
    {   /* 007bba7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bba7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007bba7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007bba82u, 5u, 0xffc47766e8ull, 0x0ull);
    {   /* 007bba82 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7bba87u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007bba87u);
L_007bba87: ;
    s3_instruction(c, 0x007bba87u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007bba87 MOV EAX,ESI */
    s3_instruction(c, 0x007bba89u, 1u, 0x5eull, 0x0ull);
    {   /* 007bba89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bba8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007bba8a RET 0x4 */
}
void fn_007bba8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bba8du, 6u, 0xb373b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb373b8u));  /* 007bba8d MOV dword ptr [ECX],0xb373b8 */
    s3_instruction(c, 0x007bba93u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007bba93 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007bba96u, 5u, 0x78ce9ull, 0x0ull);
    c->eip = 0x7bba96u; recomp_jump(c, 0x7bc227u); return;  /* 007bba96 JMP 0x7bc227 */
}
void fn_007bea35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007bea35u, 1u, 0x56ull, 0x0ull);
    {   /* 007bea35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bea36u, 1u, 0x57ull, 0x0ull);
    {   /* 007bea36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007bea37u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007bea37 MOV EDI,ECX */
    s3_instruction(c, 0x007bea39u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007bea39 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007bea3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007bea3c MOV ECX,ESI */
    s3_instruction(c, 0x007bea3eu, 5u, 0xffc44723e8ull, 0x0ull);
    {   /* 007bea3e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7bea43u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007bea43u);
    s3_instruction(c, 0x007bea43u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007bea43 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007bea46u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007bea46 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007bea4au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007bea4a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007bea4cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007bea4c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007bea4fu, 3u, 0x44effull, 0x0ull);
    {   /* 007bea4f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007bea52u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007bea57; }  /* 007bea52 JNE 0x7bea57 */
    s3_instruction(c, 0x007bea54u, 3u, 0x2683ull, 0x0ull);
    {   /* 007bea54 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007bea57: ;
    s3_instruction(c, 0x007bea57u, 1u, 0x5full, 0x0ull);
    {   /* 007bea57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007bea58u, 1u, 0x5eull, 0x0ull);
    {   /* 007bea58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007bea59u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007bea59 RET 0x4 */
}
void fn_007beaa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007beaa1u, 1u, 0x56ull, 0x0ull);
    {   /* 007beaa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007beaa2u, 1u, 0x57ull, 0x0ull);
    {   /* 007beaa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007beaa3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007beaa3 MOV EDI,ECX */
    s3_instruction(c, 0x007beaa5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007beaa5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007beaa8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007beaa8 MOV ECX,ESI */
    s3_instruction(c, 0x007beaaau, 5u, 0xffc446b7e8ull, 0x0ull);
    {   /* 007beaaa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7beaafu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007beaafu);
    s3_instruction(c, 0x007beaafu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007beaaf MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007beab2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007beab2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007beab6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007beab6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007beab8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007beab8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007beabbu, 3u, 0x44effull, 0x0ull);
    {   /* 007beabb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007beabeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007beac3; }  /* 007beabe JNE 0x7beac3 */
    s3_instruction(c, 0x007beac0u, 3u, 0x2683ull, 0x0ull);
    {   /* 007beac0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007beac3: ;
    s3_instruction(c, 0x007beac3u, 1u, 0x5full, 0x0ull);
    {   /* 007beac3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007beac4u, 1u, 0x5eull, 0x0ull);
    {   /* 007beac4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007beac5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007beac5 RET 0x4 */
}
