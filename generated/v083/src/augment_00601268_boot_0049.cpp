#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00490277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490277u, 1u, 0x56ull, 0x0ull);
    {   /* 00490277 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490278u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490278 MOV ESI,ECX */
    s3_instruction(c, 0x0049027au, 5u, 0x18e8ull, 0x0ull);
    {   /* 0049027a CALL 0x490297 */
        c->r[4] -= 4; wr32(c->r[4], 0x49027fu);
        CALL_FN(00490297);
    }
    s3_verify_return(c, 0x0049027fu);
    s3_instruction(c, 0x0049027fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0049027f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490284u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490291; }  /* 00490284 JE 0x490291 */
    s3_instruction(c, 0x00490286u, 1u, 0x56ull, 0x0ull);
    {   /* 00490286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490287u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00490287 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0049028cu, 5u, 0xfff72f5ce8ull, 0x0ull);
    {   /* 0049028c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x490291u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00490291u);
L_00490291: ;
    s3_instruction(c, 0x00490291u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490291 MOV EAX,ESI */
    s3_instruction(c, 0x00490293u, 1u, 0x5eull, 0x0ull);
    {   /* 00490293 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490294u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490294 RET 0x4 */
}
void fn_00490297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00490297u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00490297 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0049029du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049029d RET */
}
void fn_004902e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004902e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004902e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004902e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004902e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004902e5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004902e5 MOV EDI,ECX */
    s3_instruction(c, 0x004902e7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004902e7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004902eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004902ea MOV ECX,ESI */
    s3_instruction(c, 0x004902ecu, 5u, 0xfff72e75e8ull, 0x0ull);
    {   /* 004902ec CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4902f1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004902f1u);
    s3_instruction(c, 0x004902f1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004902f1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004902f4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004902f4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004902f8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004902f8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004902fau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004902fa MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004902fdu, 3u, 0x44effull, 0x0ull);
    {   /* 004902fd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00490300u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00490305; }  /* 00490300 JNE 0x490305 */
    s3_instruction(c, 0x00490302u, 3u, 0x2683ull, 0x0ull);
    {   /* 00490302 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490305: ;
    s3_instruction(c, 0x00490305u, 1u, 0x5full, 0x0ull);
    {   /* 00490305 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00490306u, 1u, 0x5eull, 0x0ull);
    {   /* 00490306 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00490307u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00490307 RET 0x4 */
}
void fn_0049035e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049035eu, 1u, 0x56ull, 0x0ull);
    {   /* 0049035e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049035fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049035f MOV ESI,ECX */
    s3_instruction(c, 0x00490361u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00490361 CALL 0x49037f */
        c->r[4] -= 4; wr32(c->r[4], 0x490366u);
        CALL_FN(0049037f);
    }
    s3_verify_return(c, 0x00490366u);
    s3_instruction(c, 0x00490366u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00490366 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049036bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490379; }  /* 0049036b JE 0x490379 */
    s3_instruction(c, 0x0049036du, 6u, 0xbf68c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68c4u);  /* 0049036d MOV ECX,dword ptr [0xbf68c4] */
    s3_instruction(c, 0x00490373u, 1u, 0x56ull, 0x0ull);
    {   /* 00490373 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490374u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 00490374 CALL 0x4902e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x490379u);
        CALL_FN(004902e3);
    }
    s3_verify_return(c, 0x00490379u);
L_00490379: ;
    s3_instruction(c, 0x00490379u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490379 MOV EAX,ESI */
    s3_instruction(c, 0x0049037bu, 1u, 0x5eull, 0x0ull);
    {   /* 0049037b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049037cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049037c RET 0x4 */
}
void fn_0049037f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049037fu, 1u, 0x56ull, 0x0ull);
    {   /* 0049037f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00490380u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00490380 MOV ESI,ECX */
    s3_instruction(c, 0x00490382u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00490382 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00490385u, 2u, 0xc985ull, 0x0ull);
    {   /* 00490385 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00490387u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00490392; }  /* 00490387 JE 0x490392 */
    s3_instruction(c, 0x00490389u, 5u, 0xfff72b17e8ull, 0x0ull);
    {   /* 00490389 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49038eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0049038eu);
    s3_instruction(c, 0x0049038eu, 4u, 0x106683ull, 0x0ull);
    {   /* 0049038e AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00490392: ;
    s3_instruction(c, 0x00490392u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00490392 MOV EAX,ESI */
    s3_instruction(c, 0x00490394u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00490394 NEG EAX */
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
    s3_instruction(c, 0x00490396u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00490396 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00490399u, 2u, 0xc01bull, 0x0ull);
    {   /* 00490399 SBB EAX,EAX */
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
    s3_instruction(c, 0x0049039bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0049039b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049039du, 6u, 0xaf249800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2498u));  /* 0049039d MOV dword ptr [EAX],0xaf2498 */
    s3_instruction(c, 0x004903a3u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004903a3 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x004903a9u, 1u, 0x5eull, 0x0ull);
    {   /* 004903a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004903aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004903aa RET */
}
void fn_00494521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494521u, 1u, 0x56ull, 0x0ull);
    {   /* 00494521 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00494522u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00494522 MOV ESI,ECX */
    s3_instruction(c, 0x00494524u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00494524 CALL 0x494541 */
        c->r[4] -= 4; wr32(c->r[4], 0x494529u);
        CALL_FN(00494541);
    }
    s3_verify_return(c, 0x00494529u);
    s3_instruction(c, 0x00494529u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00494529 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049452eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049453b; }  /* 0049452e JE 0x49453b */
    s3_instruction(c, 0x00494530u, 1u, 0x56ull, 0x0ull);
    {   /* 00494530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00494531u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00494531 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00494536u, 5u, 0xfff6ecb2e8ull, 0x0ull);
    {   /* 00494536 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x49453bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0049453bu);
L_0049453b: ;
    s3_instruction(c, 0x0049453bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049453b MOV EAX,ESI */
    s3_instruction(c, 0x0049453du, 1u, 0x5eull, 0x0ull);
    {   /* 0049453d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049453eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049453e RET 0x4 */
}
void fn_00494541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00494541u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00494541 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00494547u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00494547 RET */
}
void fn_0049fb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049fb7au, 1u, 0x56ull, 0x0ull);
    {   /* 0049fb7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049fb7bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049fb7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049fb7cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0049fb7c MOV EDI,ECX */
    s3_instruction(c, 0x0049fb7eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0049fb7e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0049fb81u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049fb81 MOV ECX,ESI */
    s3_instruction(c, 0x0049fb83u, 5u, 0xfff635dee8ull, 0x0ull);
    {   /* 0049fb83 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x49fb88u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0049fb88u);
    s3_instruction(c, 0x0049fb88u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0049fb88 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0049fb8bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0049fb8b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0049fb8fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0049fb8f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0049fb91u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0049fb91 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0049fb94u, 3u, 0x44effull, 0x0ull);
    {   /* 0049fb94 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0049fb97u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049fb9c; }  /* 0049fb97 JNE 0x49fb9c */
    s3_instruction(c, 0x0049fb99u, 3u, 0x2683ull, 0x0ull);
    {   /* 0049fb99 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049fb9c: ;
    s3_instruction(c, 0x0049fb9cu, 1u, 0x5full, 0x0ull);
    {   /* 0049fb9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049fb9du, 1u, 0x5eull, 0x0ull);
    {   /* 0049fb9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049fb9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049fb9e RET 0x4 */
}
