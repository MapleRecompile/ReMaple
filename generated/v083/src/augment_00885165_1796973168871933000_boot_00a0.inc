#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a08ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a08ee6u, 5u, 0xae9b64b8ull, 0x0ull);
    c->r[0] = 0xae9b64u;  /* 00a08ee6 MOV EAX,0xae9b64 */
    s3_instruction(c, 0x00a08eebu, 5u, 0x57ca8e8ull, 0x0ull);
    {   /* 00a08eeb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08ef0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a08ef0u);
    s3_instruction(c, 0x00a08ef0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a08ef0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a08ef3u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00a08ef3 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08ef7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a08ef7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08ef8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a08ef8 MOV ESI,ECX */
    s3_instruction(c, 0x00a08efau, 2u, 0x6d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a08f69; }  /* 00a08efa JL 0xa08f69 */
    s3_instruction(c, 0x00a08efcu, 4u, 0x5087d83ull, 0x0ull);
    {   /* 00a08efc CMP dword ptr [EBP + 0x8],0x5 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f00u, 2u, 0x677full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a08f69; }  /* 00a08f00 JG 0xa08f69 */
    s3_instruction(c, 0x00a08f02u, 2u, 0x6aull, 0x0ull);
    {   /* 00a08f02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f04u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a08f04 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f09u, 5u, 0xffa7cce9e8ull, 0x0ull);
    {   /* 00a08f09 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f0eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a08f0eu);
    s3_instruction(c, 0x00a08f0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a08f0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f10u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08f69; }  /* 00a08f10 JE 0xa08f69 */
    s3_instruction(c, 0x00a08f12u, 2u, 0x456aull, 0x0ull);
    {   /* 00a08f12 PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08f14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08f17u, 5u, 0xffce3ab2e8ull, 0x0ull);
    {   /* 00a08f17 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f1cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a08f1cu);
    s3_instruction(c, 0x00a08f1cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a08f1c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f20u, 5u, 0xfff7e332e8ull, 0x0ull);
    {   /* 00a08f20 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f25u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a08f25u);
    s3_instruction(c, 0x00a08f25u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f26u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08f26 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08f29u, 5u, 0xff9fd678e8ull, 0x0ull);
    {   /* 00a08f29 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f2eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a08f2eu);
    s3_instruction(c, 0x00a08f2eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a08f2e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f31u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08f31 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08f34u, 5u, 0xff9fd610e8ull, 0x0ull);
    {   /* 00a08f34 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f39u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a08f39u);
    s3_instruction(c, 0x00a08f39u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a08f39 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a08f3fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a08f3f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f43u, 5u, 0xffa8d433e8ull, 0x0ull);
    {   /* 00a08f43 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f48u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a08f48u);
    s3_instruction(c, 0x00a08f48u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a08f48 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a08f52u, 5u, 0xfff7e300e8ull, 0x0ull);
    {   /* 00a08f52 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f57u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a08f57u);
    s3_instruction(c, 0x00a08f57u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a08f57 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f5bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a08f5b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a08f5eu, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a08f5e MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a08f64u, 5u, 0xffa1fd88e8ull, 0x0ull);
    {   /* 00a08f64 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f69u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a08f69u);
L_00a08f69: ;
    s3_instruction(c, 0x00a08f69u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a08f69 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a08f6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a08f6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a08f6du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a08f6d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a08f74u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a08f74 LEAVE */
    s3_instruction(c, 0x00a08f75u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a08f75 RET 0x4 */
}
void fn_00a08f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a08f78u, 5u, 0xae9b78b8ull, 0x0ull);
    c->r[0] = 0xae9b78u;  /* 00a08f78 MOV EAX,0xae9b78 */
    s3_instruction(c, 0x00a08f7du, 5u, 0x57c16e8ull, 0x0ull);
    {   /* 00a08f7d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08f82u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a08f82u);
    s3_instruction(c, 0x00a08f82u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a08f82 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a08f85u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00a08f85 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f89u, 1u, 0x56ull, 0x0ull);
    {   /* 00a08f89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a08f8a MOV ESI,ECX */
    s3_instruction(c, 0x00a08f8cu, 2u, 0x6d7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a08ffb; }  /* 00a08f8c JL 0xa08ffb */
    s3_instruction(c, 0x00a08f8eu, 4u, 0x5087d83ull, 0x0ull);
    {   /* 00a08f8e CMP dword ptr [EBP + 0x8],0x5 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08f92u, 2u, 0x677full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a08ffb; }  /* 00a08f92 JG 0xa08ffb */
    s3_instruction(c, 0x00a08f94u, 2u, 0x6aull, 0x0ull);
    {   /* 00a08f94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f96u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00a08f96 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08f9bu, 5u, 0xffa7cc57e8ull, 0x0ull);
    {   /* 00a08f9b CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fa0u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a08fa0u);
    s3_instruction(c, 0x00a08fa0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a08fa0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08fa2u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a08ffb; }  /* 00a08fa2 JE 0xa08ffb */
    s3_instruction(c, 0x00a08fa4u, 2u, 0x466aull, 0x0ull);
    {   /* 00a08fa4 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08fa6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08fa6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08fa9u, 5u, 0xffce3a20e8ull, 0x0ull);
    {   /* 00a08fa9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa08faeu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a08faeu);
    s3_instruction(c, 0x00a08faeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a08fae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08fb2u, 5u, 0xfff7e2a0e8ull, 0x0ull);
    {   /* 00a08fb2 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fb7u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a08fb7u);
    s3_instruction(c, 0x00a08fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08fb8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08fb8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08fbbu, 5u, 0xff9fd5e6e8ull, 0x0ull);
    {   /* 00a08fbb CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fc0u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a08fc0u);
    s3_instruction(c, 0x00a08fc0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a08fc0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08fc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a08fc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08fc6u, 5u, 0xff9fd57ee8ull, 0x0ull);
    {   /* 00a08fc6 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fcbu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a08fcbu);
    s3_instruction(c, 0x00a08fcbu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a08fcb MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a08fd1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a08fd1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a08fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a08fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a08fd5u, 5u, 0xffa8d3a1e8ull, 0x0ull);
    {   /* 00a08fd5 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fdau);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a08fdau);
    s3_instruction(c, 0x00a08fdau, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a08fda MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a08fe4u, 5u, 0xfff7e26ee8ull, 0x0ull);
    {   /* 00a08fe4 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08fe9u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a08fe9u);
    s3_instruction(c, 0x00a08fe9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a08fe9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a08fedu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a08fed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a08ff0u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a08ff0 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a08ff6u, 5u, 0xffa1fcf6e8ull, 0x0ull);
    {   /* 00a08ff6 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa08ffbu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a08ffbu);
L_00a08ffb: ;
    s3_instruction(c, 0x00a08ffbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a08ffb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a08ffeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a08ffe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a08fffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a08fff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a09006u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a09006 LEAVE */
    s3_instruction(c, 0x00a09007u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a09007 RET 0x4 */
}
void fn_00a0f779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f779u, 5u, 0xffa14c8ae9ull, 0x0ull);
    c->eip = 0xa0f779u; recomp_jump(c, 0x424408u); return;  /* 00a0f779 JMP 0x424408 */
}
void fn_00a0f8a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f8a5u, 5u, 0xffa14b5ee9ull, 0x0ull);
    c->eip = 0xa0f8a5u; recomp_jump(c, 0x424408u); return;  /* 00a0f8a5 JMP 0x424408 */
}
void fn_00a0f8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f8aau, 5u, 0x104247c83ull, 0x0ull);
    {   /* 00a0f8aa CMP dword ptr [ESP + 0x4],0x1 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f8afu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0f8b7; }  /* 00a0f8af JNE 0xa0f8b7 */
    s3_instruction(c, 0x00a0f8b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a0f8b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a0f8b3u, 2u, 0x16aull, 0x0ull);
    {   /* 00a0f8b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f8b5u, 2u, 0xbebull, 0x0ull);
    goto L_00a0f8c2;  /* 00a0f8b5 JMP 0xa0f8c2 */
L_00a0f8b7: ;
    s3_instruction(c, 0x00a0f8b7u, 5u, 0x204247c83ull, 0x0ull);
    {   /* 00a0f8b7 CMP dword ptr [ESP + 0x4],0x2 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f8bcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a0f8c5; }  /* 00a0f8bc JNE 0xa0f8c5 */
    s3_instruction(c, 0x00a0f8beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a0f8be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a0f8c0u, 2u, 0x26aull, 0x0ull);
    {   /* 00a0f8c0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a0f8c2: ;
    s3_instruction(c, 0x00a0f8c2u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00a0f8c2 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0xa0f8c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a0f8c5u);
L_00a0f8c5: ;
    s3_instruction(c, 0x00a0f8c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a0f8c5 RET 0x4 */
}
