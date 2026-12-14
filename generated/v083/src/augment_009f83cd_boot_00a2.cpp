#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a2c2f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2c2f1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c2f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c2f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2c2f2 MOV ESI,ECX */
    s3_instruction(c, 0x00a2c2f4u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a2c2f4 CALL 0xa2c311 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c2f9u);
        CALL_FN(00a2c311);
    }
    s3_verify_return(c, 0x00a2c2f9u);
    s3_instruction(c, 0x00a2c2f9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a2c2f9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c2feu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2c30b; }  /* 00a2c2fe JE 0xa2c30b */
    s3_instruction(c, 0x00a2c300u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c300 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c301u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2c301 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2c306u, 5u, 0xff9d6ee2e8ull, 0x0ull);
    {   /* 00a2c306 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c30bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a2c30bu);
L_00a2c30b: ;
    s3_instruction(c, 0x00a2c30bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2c30b MOV EAX,ESI */
    s3_instruction(c, 0x00a2c30du, 1u, 0x5eull, 0x0ull);
    {   /* 00a2c30d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2c30eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2c30e RET 0x4 */
}
void fn_00a2c311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2c311u, 5u, 0xaed5f0b8ull, 0x0ull);
    c->r[0] = 0xaed5f0u;  /* 00a2c311 MOV EAX,0xaed5f0 */
    s3_instruction(c, 0x00a2c316u, 5u, 0x3487de8ull, 0x0ull);
    {   /* 00a2c316 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c31bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2c31bu);
    s3_instruction(c, 0x00a2c31bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2c31b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c31cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c31du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2c31d MOV ESI,ECX */
    s3_instruction(c, 0x00a2c31fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a2c31f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a2c322u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2c322 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c326u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a2c326 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a2c329u, 5u, 0xffad4bb8e8ull, 0x0ull);
    {   /* 00a2c329 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c32eu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x00a2c32eu);
    s3_instruction(c, 0x00a2c32eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2c32e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2c331u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a2c331 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a2c337u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2c337 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2c338u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2c338 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2c33fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2c33f LEAVE */
    s3_instruction(c, 0x00a2c340u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2c340 RET */
}
void fn_00a2c341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2c341u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c341 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c342u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2c342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c343u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a2c343 MOV EDI,ECX */
    s3_instruction(c, 0x00a2c345u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a2c345 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a2c348u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2c348 MOV ECX,ESI */
    s3_instruction(c, 0x00a2c34au, 5u, 0xff9d6e17e8ull, 0x0ull);
    {   /* 00a2c34a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c34fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a2c34fu);
    s3_instruction(c, 0x00a2c34fu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a2c34f MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a2c352u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a2c352 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a2c356u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a2c356 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a2c358u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a2c358 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a2c35bu, 3u, 0x44effull, 0x0ull);
    {   /* 00a2c35b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a2c35eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2c363; }  /* 00a2c35e JNE 0xa2c363 */
    s3_instruction(c, 0x00a2c360u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a2c360 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2c363: ;
    s3_instruction(c, 0x00a2c363u, 1u, 0x5full, 0x0ull);
    {   /* 00a2c363 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2c364u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2c364 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2c365u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2c365 RET 0x4 */
}
void fn_00a2e4b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e4b3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e4b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e4b4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2e4b4 MOV ESI,ECX */
    s3_instruction(c, 0x00a2e4b6u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00a2e4b6 CALL 0xa2e4d4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e4bbu);
        CALL_FN(00a2e4d4);
    }
    s3_verify_return(c, 0x00a2e4bbu);
    s3_instruction(c, 0x00a2e4bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a2e4bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e4c0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e4ce; }  /* 00a2e4c0 JE 0xa2e4ce */
    s3_instruction(c, 0x00a2e4c2u, 6u, 0xbf689c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf689cu);  /* 00a2e4c2 MOV ECX,dword ptr [0xbf689c] */
    s3_instruction(c, 0x00a2e4c8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e4c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e4c9u, 5u, 0xffffde73e8ull, 0x0ull);
    {   /* 00a2e4c9 CALL 0xa2c341 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e4ceu);
        CALL_FN(00a2c341);
    }
    s3_verify_return(c, 0x00a2e4ceu);
L_00a2e4ce: ;
    s3_instruction(c, 0x00a2e4ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2e4ce MOV EAX,ESI */
    s3_instruction(c, 0x00a2e4d0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e4d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e4d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2e4d1 RET 0x4 */
}
void fn_00a2e4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e4d4u, 5u, 0xaed638b8ull, 0x0ull);
    c->r[0] = 0xaed638u;  /* 00a2e4d4 MOV EAX,0xaed638 */
    s3_instruction(c, 0x00a2e4d9u, 5u, 0x326bae8ull, 0x0ull);
    {   /* 00a2e4d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e4deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2e4deu);
    s3_instruction(c, 0x00a2e4deu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2e4de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e4dfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e4df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e4e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2e4e0 MOV ESI,ECX */
    s3_instruction(c, 0x00a2e4e2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a2e4e2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a2e4e5u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a2e4e5 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a2e4e8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a2e4e8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a2e4efu, 5u, 0x24e8ull, 0x0ull);
    {   /* 00a2e4ef CALL 0xa2e518 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e4f4u);
        CALL_FN(00a2e518);
    }
    s3_verify_return(c, 0x00a2e4f4u);
    s3_instruction(c, 0x00a2e4f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2e4f4 MOV EAX,ESI */
    s3_instruction(c, 0x00a2e4f6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2e4f6 NEG EAX */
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
    s3_instruction(c, 0x00a2e4f8u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a2e4f8 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a2e4fbu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2e4fb SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2e4fdu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a2e4fd AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e4ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2e4ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2e502u, 6u, 0xb4009800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb40098u));  /* 00a2e502 MOV dword ptr [EAX],0xb40098 */
    s3_instruction(c, 0x00a2e508u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a2e508 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a2e50eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e50e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e50fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2e50f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2e516u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2e516 LEAVE */
    s3_instruction(c, 0x00a2e517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e517 RET */
}
void fn_00a2e518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2e518u, 5u, 0xaed65ab8ull, 0x0ull);
    c->r[0] = 0xaed65au;  /* 00a2e518 MOV EAX,0xaed65a */
    s3_instruction(c, 0x00a2e51du, 5u, 0x32676e8ull, 0x0ull);
    {   /* 00a2e51d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e522u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2e522u);
    s3_instruction(c, 0x00a2e522u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2e522 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e523u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2e523 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e524u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2e524 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e525u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a2e525 MOV EDI,ECX */
    s3_instruction(c, 0x00a2e527u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a2e527 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a2e52au, 4u, 0x287f83ull, 0x0ull);
    {   /* 00a2e52a CMP dword ptr [EDI + 0x28],0x0 */
        uint32_t ad_ = (c->r[7] + 0x28u);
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
    s3_instruction(c, 0x00a2e52eu, 3u, 0x24778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x24u);  /* 00a2e52e LEA ESI,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00a2e531u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a2e531 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a2e538u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2e547; }  /* 00a2e538 JE 0xa2e547 */
    s3_instruction(c, 0x00a2e53au, 2u, 0x6aull, 0x0ull);
    {   /* 00a2e53a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2e53cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2e53c MOV ECX,ESI */
    s3_instruction(c, 0x00a2e53eu, 5u, 0xff9fa50de8ull, 0x0ull);
    {   /* 00a2e53e CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e543u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00a2e543u);
    s3_instruction(c, 0x00a2e543u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2e543 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2e547: ;
    s3_instruction(c, 0x00a2e547u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a2e547 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e54bu, 3u, 0x1c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1cu);  /* 00a2e54b LEA ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00a2e54eu, 5u, 0xff9d7d8ce8ull, 0x0ull);
    {   /* 00a2e54e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e553u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a2e553u);
    s3_instruction(c, 0x00a2e553u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2e553 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2e557u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 00a2e557 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x00a2e55au, 5u, 0xff9d7d80e8ull, 0x0ull);
    {   /* 00a2e55a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa2e55fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a2e55fu);
    s3_instruction(c, 0x00a2e55fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2e55f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2e562u, 1u, 0x5full, 0x0ull);
    {   /* 00a2e562 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2e563u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2e563 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2e564u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2e564 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2e56bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2e56b LEAVE */
    s3_instruction(c, 0x00a2e56cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2e56c RET */
}
