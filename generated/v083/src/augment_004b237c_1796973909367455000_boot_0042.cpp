#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00420054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420054u, 1u, 0x5eull, 0x0ull);
    {   /* 00420054 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420055u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420055 RET 0x4 */
}
void fn_00420067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420067u, 1u, 0x56ull, 0x0ull);
    {   /* 00420067 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420068u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00420068 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0042006du, 5u, 0xfffe317be8ull, 0x0ull);
    {   /* 0042006d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x420072u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00420072u);
    s3_instruction(c, 0x00420072u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00420072 MOV EAX,ESI */
    s3_instruction(c, 0x00420074u, 1u, 0x5eull, 0x0ull);
    {   /* 00420074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00420075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00420075 RET 0x4 */
}
void fn_004211d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004211d8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004211d8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004211ddu, 1u, 0x56ull, 0x0ull);
    {   /* 004211dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004211deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004211de MOV ESI,ECX */
    s3_instruction(c, 0x004211e0u, 6u, 0xaf093c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf093cu));  /* 004211e0 MOV dword ptr [ESI],0xaf093c */
    s3_instruction(c, 0x004211e6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004211f4; }  /* 004211e6 JE 0x4211f4 */
    s3_instruction(c, 0x004211e8u, 6u, 0xbf6ac40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac4u);  /* 004211e8 MOV ECX,dword ptr [0xbf6ac4] */
    s3_instruction(c, 0x004211eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004211ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004211efu, 5u, 0xfffff6cae8ull, 0x0ull);
    {   /* 004211ef CALL 0x4208be */
        c->r[4] -= 4; wr32(c->r[4], 0x4211f4u);
        recomp_call(c, 0x4208beu);
    }
    s3_verify_return(c, 0x004211f4u);
L_004211f4: ;
    s3_instruction(c, 0x004211f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004211f4 MOV EAX,ESI */
    s3_instruction(c, 0x004211f6u, 1u, 0x5eull, 0x0ull);
    {   /* 004211f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004211f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004211f7 RET 0x4 */
}
void fn_0042122c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042122cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0042122c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421231u, 1u, 0x56ull, 0x0ull);
    {   /* 00421231 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421232u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421232 MOV ESI,ECX */
    s3_instruction(c, 0x00421234u, 6u, 0xaf094806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0948u));  /* 00421234 MOV dword ptr [ESI],0xaf0948 */
    s3_instruction(c, 0x0042123au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421248; }  /* 0042123a JE 0x421248 */
    s3_instruction(c, 0x0042123cu, 6u, 0xbf6ac00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ac0u);  /* 0042123c MOV ECX,dword ptr [0xbf6ac0] */
    s3_instruction(c, 0x00421242u, 1u, 0x56ull, 0x0ull);
    {   /* 00421242 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421243u, 5u, 0xfffff6e2e8ull, 0x0ull);
    {   /* 00421243 CALL 0x42092a */
        c->r[4] -= 4; wr32(c->r[4], 0x421248u);
        recomp_call(c, 0x42092au);
    }
    s3_verify_return(c, 0x00421248u);
L_00421248: ;
    s3_instruction(c, 0x00421248u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421248 MOV EAX,ESI */
    s3_instruction(c, 0x0042124au, 1u, 0x5eull, 0x0ull);
    {   /* 0042124a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042124bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042124b RET 0x4 */
}
void fn_00421280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421280u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421280 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421285u, 1u, 0x56ull, 0x0ull);
    {   /* 00421285 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421286u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421286 MOV ESI,ECX */
    s3_instruction(c, 0x00421288u, 6u, 0xaf095406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0954u));  /* 00421288 MOV dword ptr [ESI],0xaf0954 */
    s3_instruction(c, 0x0042128eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042129c; }  /* 0042128e JE 0x42129c */
    s3_instruction(c, 0x00421290u, 6u, 0xbf6abc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6abcu);  /* 00421290 MOV ECX,dword ptr [0xbf6abc] */
    s3_instruction(c, 0x00421296u, 1u, 0x56ull, 0x0ull);
    {   /* 00421296 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421297u, 5u, 0xfffff6fae8ull, 0x0ull);
    {   /* 00421297 CALL 0x420996 */
        c->r[4] -= 4; wr32(c->r[4], 0x42129cu);
        recomp_call(c, 0x420996u);
    }
    s3_verify_return(c, 0x0042129cu);
L_0042129c: ;
    s3_instruction(c, 0x0042129cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042129c MOV EAX,ESI */
    s3_instruction(c, 0x0042129eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042129e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042129fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042129f RET 0x4 */
}
void fn_004212d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004212d4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004212d4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004212d9u, 1u, 0x56ull, 0x0ull);
    {   /* 004212d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004212da MOV ESI,ECX */
    s3_instruction(c, 0x004212dcu, 6u, 0xaf096006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0960u));  /* 004212dc MOV dword ptr [ESI],0xaf0960 */
    s3_instruction(c, 0x004212e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004212f0; }  /* 004212e2 JE 0x4212f0 */
    s3_instruction(c, 0x004212e4u, 6u, 0xbf6ab80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab8u);  /* 004212e4 MOV ECX,dword ptr [0xbf6ab8] */
    s3_instruction(c, 0x004212eau, 1u, 0x56ull, 0x0ull);
    {   /* 004212ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212ebu, 5u, 0xfffff712e8ull, 0x0ull);
    {   /* 004212eb CALL 0x420a02 */
        c->r[4] -= 4; wr32(c->r[4], 0x4212f0u);
        recomp_call(c, 0x420a02u);
    }
    s3_verify_return(c, 0x004212f0u);
L_004212f0: ;
    s3_instruction(c, 0x004212f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004212f0 MOV EAX,ESI */
    s3_instruction(c, 0x004212f2u, 1u, 0x5eull, 0x0ull);
    {   /* 004212f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004212f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004212f3 RET 0x4 */
}
void fn_00421328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421328u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421328 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042132du, 1u, 0x56ull, 0x0ull);
    {   /* 0042132d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042132eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042132e MOV ESI,ECX */
    s3_instruction(c, 0x00421330u, 6u, 0xaf096c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf096cu));  /* 00421330 MOV dword ptr [ESI],0xaf096c */
    s3_instruction(c, 0x00421336u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421344; }  /* 00421336 JE 0x421344 */
    s3_instruction(c, 0x00421338u, 6u, 0xbf6ab40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab4u);  /* 00421338 MOV ECX,dword ptr [0xbf6ab4] */
    s3_instruction(c, 0x0042133eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042133e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042133fu, 5u, 0xfffff72ae8ull, 0x0ull);
    {   /* 0042133f CALL 0x420a6e */
        c->r[4] -= 4; wr32(c->r[4], 0x421344u);
        recomp_call(c, 0x420a6eu);
    }
    s3_verify_return(c, 0x00421344u);
L_00421344: ;
    s3_instruction(c, 0x00421344u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421344 MOV EAX,ESI */
    s3_instruction(c, 0x00421346u, 1u, 0x5eull, 0x0ull);
    {   /* 00421346 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421347u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421347 RET 0x4 */
}
void fn_0042137c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042137cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0042137c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421381u, 1u, 0x56ull, 0x0ull);
    {   /* 00421381 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421382u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421382 MOV ESI,ECX */
    s3_instruction(c, 0x00421384u, 6u, 0xaf097806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0978u));  /* 00421384 MOV dword ptr [ESI],0xaf0978 */
    s3_instruction(c, 0x0042138au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421398; }  /* 0042138a JE 0x421398 */
    s3_instruction(c, 0x0042138cu, 6u, 0xbf6ab00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab0u);  /* 0042138c MOV ECX,dword ptr [0xbf6ab0] */
    s3_instruction(c, 0x00421392u, 1u, 0x56ull, 0x0ull);
    {   /* 00421392 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421393u, 5u, 0xfffff742e8ull, 0x0ull);
    {   /* 00421393 CALL 0x420ada */
        c->r[4] -= 4; wr32(c->r[4], 0x421398u);
        recomp_call(c, 0x420adau);
    }
    s3_verify_return(c, 0x00421398u);
L_00421398: ;
    s3_instruction(c, 0x00421398u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421398 MOV EAX,ESI */
    s3_instruction(c, 0x0042139au, 1u, 0x5eull, 0x0ull);
    {   /* 0042139a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042139bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042139b RET 0x4 */
}
void fn_004213d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004213d0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004213d0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004213d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004213d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004213d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004213d6 MOV ESI,ECX */
    s3_instruction(c, 0x004213d8u, 6u, 0xaf098406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0984u));  /* 004213d8 MOV dword ptr [ESI],0xaf0984 */
    s3_instruction(c, 0x004213deu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004213ec; }  /* 004213de JE 0x4213ec */
    s3_instruction(c, 0x004213e0u, 6u, 0xbf6aac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aacu);  /* 004213e0 MOV ECX,dword ptr [0xbf6aac] */
    s3_instruction(c, 0x004213e6u, 1u, 0x56ull, 0x0ull);
    {   /* 004213e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004213e7u, 5u, 0xfffff75ae8ull, 0x0ull);
    {   /* 004213e7 CALL 0x420b46 */
        c->r[4] -= 4; wr32(c->r[4], 0x4213ecu);
        recomp_call(c, 0x420b46u);
    }
    s3_verify_return(c, 0x004213ecu);
L_004213ec: ;
    s3_instruction(c, 0x004213ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004213ec MOV EAX,ESI */
    s3_instruction(c, 0x004213eeu, 1u, 0x5eull, 0x0ull);
    {   /* 004213ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004213efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004213ef RET 0x4 */
}
void fn_00421424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421424u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421424 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421429u, 1u, 0x56ull, 0x0ull);
    {   /* 00421429 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042142au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042142a MOV ESI,ECX */
    s3_instruction(c, 0x0042142cu, 6u, 0xaf099006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0990u));  /* 0042142c MOV dword ptr [ESI],0xaf0990 */
    s3_instruction(c, 0x00421432u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421440; }  /* 00421432 JE 0x421440 */
    s3_instruction(c, 0x00421434u, 6u, 0xbf6aa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa8u);  /* 00421434 MOV ECX,dword ptr [0xbf6aa8] */
    s3_instruction(c, 0x0042143au, 1u, 0x56ull, 0x0ull);
    {   /* 0042143a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042143bu, 5u, 0xfffff772e8ull, 0x0ull);
    {   /* 0042143b CALL 0x420bb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x421440u);
        recomp_call(c, 0x420bb2u);
    }
    s3_verify_return(c, 0x00421440u);
L_00421440: ;
    s3_instruction(c, 0x00421440u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421440 MOV EAX,ESI */
    s3_instruction(c, 0x00421442u, 1u, 0x5eull, 0x0ull);
    {   /* 00421442 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421443u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421443 RET 0x4 */
}
void fn_00421478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421478u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421478 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042147du, 1u, 0x56ull, 0x0ull);
    {   /* 0042147d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042147eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042147e MOV ESI,ECX */
    s3_instruction(c, 0x00421480u, 6u, 0xaf099c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf099cu));  /* 00421480 MOV dword ptr [ESI],0xaf099c */
    s3_instruction(c, 0x00421486u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421494; }  /* 00421486 JE 0x421494 */
    s3_instruction(c, 0x00421488u, 6u, 0xbf6aa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa4u);  /* 00421488 MOV ECX,dword ptr [0xbf6aa4] */
    s3_instruction(c, 0x0042148eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042148e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042148fu, 5u, 0xfffff78ae8ull, 0x0ull);
    {   /* 0042148f CALL 0x420c1e */
        c->r[4] -= 4; wr32(c->r[4], 0x421494u);
        recomp_call(c, 0x420c1eu);
    }
    s3_verify_return(c, 0x00421494u);
L_00421494: ;
    s3_instruction(c, 0x00421494u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421494 MOV EAX,ESI */
    s3_instruction(c, 0x00421496u, 1u, 0x5eull, 0x0ull);
    {   /* 00421496 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421497u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421497 RET 0x4 */
}
void fn_004214cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004214ccu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004214cc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004214d1u, 1u, 0x56ull, 0x0ull);
    {   /* 004214d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004214d2 MOV ESI,ECX */
    s3_instruction(c, 0x004214d4u, 6u, 0xaf09a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09a8u));  /* 004214d4 MOV dword ptr [ESI],0xaf09a8 */
    s3_instruction(c, 0x004214dau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004214e8; }  /* 004214da JE 0x4214e8 */
    s3_instruction(c, 0x004214dcu, 6u, 0xbf6aa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aa0u);  /* 004214dc MOV ECX,dword ptr [0xbf6aa0] */
    s3_instruction(c, 0x004214e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004214e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004214e3u, 5u, 0xfffff7a2e8ull, 0x0ull);
    {   /* 004214e3 CALL 0x420c8a */
        c->r[4] -= 4; wr32(c->r[4], 0x4214e8u);
        recomp_call(c, 0x420c8au);
    }
    s3_verify_return(c, 0x004214e8u);
L_004214e8: ;
    s3_instruction(c, 0x004214e8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004214e8 MOV EAX,ESI */
    s3_instruction(c, 0x004214eau, 1u, 0x5eull, 0x0ull);
    {   /* 004214ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004214ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004214eb RET 0x4 */
}
void fn_00421520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421520u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421520 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421525u, 1u, 0x56ull, 0x0ull);
    {   /* 00421525 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421526u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421526 MOV ESI,ECX */
    s3_instruction(c, 0x00421528u, 6u, 0xaf09b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09b4u));  /* 00421528 MOV dword ptr [ESI],0xaf09b4 */
    s3_instruction(c, 0x0042152eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042153c; }  /* 0042152e JE 0x42153c */
    s3_instruction(c, 0x00421530u, 6u, 0xbf6a9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a9cu);  /* 00421530 MOV ECX,dword ptr [0xbf6a9c] */
    s3_instruction(c, 0x00421536u, 1u, 0x56ull, 0x0ull);
    {   /* 00421536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421537u, 5u, 0xfffff7bae8ull, 0x0ull);
    {   /* 00421537 CALL 0x420cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x42153cu);
        recomp_call(c, 0x420cf6u);
    }
    s3_verify_return(c, 0x0042153cu);
L_0042153c: ;
    s3_instruction(c, 0x0042153cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042153c MOV EAX,ESI */
    s3_instruction(c, 0x0042153eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042153e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042153fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042153f RET 0x4 */
}
void fn_00421574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421574u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421574 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421579u, 1u, 0x56ull, 0x0ull);
    {   /* 00421579 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042157au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042157a MOV ESI,ECX */
    s3_instruction(c, 0x0042157cu, 6u, 0xaf09c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09c0u));  /* 0042157c MOV dword ptr [ESI],0xaf09c0 */
    s3_instruction(c, 0x00421582u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421590; }  /* 00421582 JE 0x421590 */
    s3_instruction(c, 0x00421584u, 6u, 0xbf6a980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a98u);  /* 00421584 MOV ECX,dword ptr [0xbf6a98] */
    s3_instruction(c, 0x0042158au, 1u, 0x56ull, 0x0ull);
    {   /* 0042158a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042158bu, 5u, 0xfffff7d2e8ull, 0x0ull);
    {   /* 0042158b CALL 0x420d62 */
        c->r[4] -= 4; wr32(c->r[4], 0x421590u);
        recomp_call(c, 0x420d62u);
    }
    s3_verify_return(c, 0x00421590u);
L_00421590: ;
    s3_instruction(c, 0x00421590u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421590 MOV EAX,ESI */
    s3_instruction(c, 0x00421592u, 1u, 0x5eull, 0x0ull);
    {   /* 00421592 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421593u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421593 RET 0x4 */
}
void fn_004215c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004215c8u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004215c8 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004215cdu, 1u, 0x56ull, 0x0ull);
    {   /* 004215cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004215ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004215ce MOV ESI,ECX */
    s3_instruction(c, 0x004215d0u, 6u, 0xaf09cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09ccu));  /* 004215d0 MOV dword ptr [ESI],0xaf09cc */
    s3_instruction(c, 0x004215d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004215e4; }  /* 004215d6 JE 0x4215e4 */
    s3_instruction(c, 0x004215d8u, 6u, 0xbf6a940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a94u);  /* 004215d8 MOV ECX,dword ptr [0xbf6a94] */
    s3_instruction(c, 0x004215deu, 1u, 0x56ull, 0x0ull);
    {   /* 004215de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004215dfu, 5u, 0xfffff7eae8ull, 0x0ull);
    {   /* 004215df CALL 0x420dce */
        c->r[4] -= 4; wr32(c->r[4], 0x4215e4u);
        recomp_call(c, 0x420dceu);
    }
    s3_verify_return(c, 0x004215e4u);
L_004215e4: ;
    s3_instruction(c, 0x004215e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004215e4 MOV EAX,ESI */
    s3_instruction(c, 0x004215e6u, 1u, 0x5eull, 0x0ull);
    {   /* 004215e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004215e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004215e7 RET 0x4 */
}
void fn_0042161c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042161cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0042161c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421621u, 1u, 0x56ull, 0x0ull);
    {   /* 00421621 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421622u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421622 MOV ESI,ECX */
    s3_instruction(c, 0x00421624u, 6u, 0xaf09d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09d8u));  /* 00421624 MOV dword ptr [ESI],0xaf09d8 */
    s3_instruction(c, 0x0042162au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421638; }  /* 0042162a JE 0x421638 */
    s3_instruction(c, 0x0042162cu, 6u, 0xbf6a900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a90u);  /* 0042162c MOV ECX,dword ptr [0xbf6a90] */
    s3_instruction(c, 0x00421632u, 1u, 0x56ull, 0x0ull);
    {   /* 00421632 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421633u, 5u, 0xfffff802e8ull, 0x0ull);
    {   /* 00421633 CALL 0x420e3a */
        c->r[4] -= 4; wr32(c->r[4], 0x421638u);
        recomp_call(c, 0x420e3au);
    }
    s3_verify_return(c, 0x00421638u);
L_00421638: ;
    s3_instruction(c, 0x00421638u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421638 MOV EAX,ESI */
    s3_instruction(c, 0x0042163au, 1u, 0x5eull, 0x0ull);
    {   /* 0042163a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042163bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042163b RET 0x4 */
}
void fn_00421670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421670u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421670 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421675u, 1u, 0x56ull, 0x0ull);
    {   /* 00421675 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421676u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421676 MOV ESI,ECX */
    s3_instruction(c, 0x00421678u, 6u, 0xaf09e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09e4u));  /* 00421678 MOV dword ptr [ESI],0xaf09e4 */
    s3_instruction(c, 0x0042167eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042168c; }  /* 0042167e JE 0x42168c */
    s3_instruction(c, 0x00421680u, 6u, 0xbf6a8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a8cu);  /* 00421680 MOV ECX,dword ptr [0xbf6a8c] */
    s3_instruction(c, 0x00421686u, 1u, 0x56ull, 0x0ull);
    {   /* 00421686 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421687u, 5u, 0xfffff81ae8ull, 0x0ull);
    {   /* 00421687 CALL 0x420ea6 */
        c->r[4] -= 4; wr32(c->r[4], 0x42168cu);
        recomp_call(c, 0x420ea6u);
    }
    s3_verify_return(c, 0x0042168cu);
L_0042168c: ;
    s3_instruction(c, 0x0042168cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0042168c MOV EAX,ESI */
    s3_instruction(c, 0x0042168eu, 1u, 0x5eull, 0x0ull);
    {   /* 0042168e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042168fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042168f RET 0x4 */
}
void fn_004216c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004216c4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004216c4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004216c9u, 1u, 0x56ull, 0x0ull);
    {   /* 004216c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004216cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004216ca MOV ESI,ECX */
    s3_instruction(c, 0x004216ccu, 6u, 0xaf09f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09f0u));  /* 004216cc MOV dword ptr [ESI],0xaf09f0 */
    s3_instruction(c, 0x004216d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004216e0; }  /* 004216d2 JE 0x4216e0 */
    s3_instruction(c, 0x004216d4u, 6u, 0xbf6a880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a88u);  /* 004216d4 MOV ECX,dword ptr [0xbf6a88] */
    s3_instruction(c, 0x004216dau, 1u, 0x56ull, 0x0ull);
    {   /* 004216da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004216dbu, 5u, 0xfffff832e8ull, 0x0ull);
    {   /* 004216db CALL 0x420f12 */
        c->r[4] -= 4; wr32(c->r[4], 0x4216e0u);
        recomp_call(c, 0x420f12u);
    }
    s3_verify_return(c, 0x004216e0u);
L_004216e0: ;
    s3_instruction(c, 0x004216e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004216e0 MOV EAX,ESI */
    s3_instruction(c, 0x004216e2u, 1u, 0x5eull, 0x0ull);
    {   /* 004216e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004216e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004216e3 RET 0x4 */
}
void fn_00421718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421718u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421718 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042171du, 1u, 0x56ull, 0x0ull);
    {   /* 0042171d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042171eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042171e MOV ESI,ECX */
    s3_instruction(c, 0x00421720u, 6u, 0xaf09fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf09fcu));  /* 00421720 MOV dword ptr [ESI],0xaf09fc */
    s3_instruction(c, 0x00421726u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421734; }  /* 00421726 JE 0x421734 */
    s3_instruction(c, 0x00421728u, 6u, 0xbf6a840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a84u);  /* 00421728 MOV ECX,dword ptr [0xbf6a84] */
    s3_instruction(c, 0x0042172eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042172e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042172fu, 5u, 0xfffff84ae8ull, 0x0ull);
    {   /* 0042172f CALL 0x420f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x421734u);
        recomp_call(c, 0x420f7eu);
    }
    s3_verify_return(c, 0x00421734u);
L_00421734: ;
    s3_instruction(c, 0x00421734u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421734 MOV EAX,ESI */
    s3_instruction(c, 0x00421736u, 1u, 0x5eull, 0x0ull);
    {   /* 00421736 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421737u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421737 RET 0x4 */
}
void fn_0042176c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042176cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0042176c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421771u, 1u, 0x56ull, 0x0ull);
    {   /* 00421771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421772u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421772 MOV ESI,ECX */
    s3_instruction(c, 0x00421774u, 6u, 0xaf0a0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a08u));  /* 00421774 MOV dword ptr [ESI],0xaf0a08 */
    s3_instruction(c, 0x0042177au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421788; }  /* 0042177a JE 0x421788 */
    s3_instruction(c, 0x0042177cu, 6u, 0xbf6a800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a80u);  /* 0042177c MOV ECX,dword ptr [0xbf6a80] */
    s3_instruction(c, 0x00421782u, 1u, 0x56ull, 0x0ull);
    {   /* 00421782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421783u, 5u, 0xfffff862e8ull, 0x0ull);
    {   /* 00421783 CALL 0x420fea */
        c->r[4] -= 4; wr32(c->r[4], 0x421788u);
        recomp_call(c, 0x420feau);
    }
    s3_verify_return(c, 0x00421788u);
L_00421788: ;
    s3_instruction(c, 0x00421788u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421788 MOV EAX,ESI */
    s3_instruction(c, 0x0042178au, 1u, 0x5eull, 0x0ull);
    {   /* 0042178a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042178bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042178b RET 0x4 */
}
void fn_004217c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004217c0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004217c0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004217c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004217c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004217c6 MOV ESI,ECX */
    s3_instruction(c, 0x004217c8u, 6u, 0xaf0a1406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a14u));  /* 004217c8 MOV dword ptr [ESI],0xaf0a14 */
    s3_instruction(c, 0x004217ceu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004217dc; }  /* 004217ce JE 0x4217dc */
    s3_instruction(c, 0x004217d0u, 6u, 0xbf6a7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a7cu);  /* 004217d0 MOV ECX,dword ptr [0xbf6a7c] */
    s3_instruction(c, 0x004217d6u, 1u, 0x56ull, 0x0ull);
    {   /* 004217d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004217d7u, 5u, 0xfffff87ae8ull, 0x0ull);
    {   /* 004217d7 CALL 0x421056 */
        c->r[4] -= 4; wr32(c->r[4], 0x4217dcu);
        recomp_call(c, 0x421056u);
    }
    s3_verify_return(c, 0x004217dcu);
L_004217dc: ;
    s3_instruction(c, 0x004217dcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004217dc MOV EAX,ESI */
    s3_instruction(c, 0x004217deu, 1u, 0x5eull, 0x0ull);
    {   /* 004217de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004217dfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004217df RET 0x4 */
}
void fn_00421814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421814u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421814 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421819u, 1u, 0x56ull, 0x0ull);
    {   /* 00421819 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042181au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042181a MOV ESI,ECX */
    s3_instruction(c, 0x0042181cu, 6u, 0xaf0a2006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a20u));  /* 0042181c MOV dword ptr [ESI],0xaf0a20 */
    s3_instruction(c, 0x00421822u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421830; }  /* 00421822 JE 0x421830 */
    s3_instruction(c, 0x00421824u, 6u, 0xbf6a780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a78u);  /* 00421824 MOV ECX,dword ptr [0xbf6a78] */
    s3_instruction(c, 0x0042182au, 1u, 0x56ull, 0x0ull);
    {   /* 0042182a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042182bu, 5u, 0xfffff892e8ull, 0x0ull);
    {   /* 0042182b CALL 0x4210c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x421830u);
        recomp_call(c, 0x4210c2u);
    }
    s3_verify_return(c, 0x00421830u);
L_00421830: ;
    s3_instruction(c, 0x00421830u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421830 MOV EAX,ESI */
    s3_instruction(c, 0x00421832u, 1u, 0x5eull, 0x0ull);
    {   /* 00421832 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421833u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421833 RET 0x4 */
}
void fn_00421868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421868u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00421868 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042186du, 1u, 0x56ull, 0x0ull);
    {   /* 0042186d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042186eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042186e MOV ESI,ECX */
    s3_instruction(c, 0x00421870u, 6u, 0xaf0a2c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a2cu));  /* 00421870 MOV dword ptr [ESI],0xaf0a2c */
    s3_instruction(c, 0x00421876u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00421884; }  /* 00421876 JE 0x421884 */
    s3_instruction(c, 0x00421878u, 6u, 0xbf6a740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a74u);  /* 00421878 MOV ECX,dword ptr [0xbf6a74] */
    s3_instruction(c, 0x0042187eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042187e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042187fu, 5u, 0xfffff8aae8ull, 0x0ull);
    {   /* 0042187f CALL 0x42112e */
        c->r[4] -= 4; wr32(c->r[4], 0x421884u);
        recomp_call(c, 0x42112eu);
    }
    s3_verify_return(c, 0x00421884u);
L_00421884: ;
    s3_instruction(c, 0x00421884u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421884 MOV EAX,ESI */
    s3_instruction(c, 0x00421886u, 1u, 0x5eull, 0x0ull);
    {   /* 00421886 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421887u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00421887 RET 0x4 */
}
void fn_00422a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a5cu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a5c SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a5fu, 5u, 0xfffff078e9ull, 0x0ull);
    c->eip = 0x422a5fu; recomp_jump(c, 0x421adcu); return;  /* 00422a5f JMP 0x421adc */
}
void fn_00422a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a64u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a64 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a67u, 5u, 0xffffefcbe9ull, 0x0ull);
    c->eip = 0x422a67u; recomp_jump(c, 0x421a37u); return;  /* 00422a67 JMP 0x421a37 */
}
void fn_00422a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a6cu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a6c SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a6fu, 5u, 0xffffeebbe9ull, 0x0ull);
    c->eip = 0x422a6fu; recomp_jump(c, 0x42192fu); return;  /* 00422a6f JMP 0x42192f */
}
void fn_00422a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a74u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a74 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a77u, 5u, 0xffffef9ae9ull, 0x0ull);
    c->eip = 0x422a77u; recomp_jump(c, 0x421a16u); return;  /* 00422a77 JMP 0x421a16 */
}
void fn_00422a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a7cu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a7c SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a7fu, 5u, 0xfffff079e9ull, 0x0ull);
    c->eip = 0x422a7fu; recomp_jump(c, 0x421afdu); return;  /* 00422a7f JMP 0x421afd */
}
void fn_00422a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a84u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a84 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a87u, 5u, 0xffffef48e9ull, 0x0ull);
    c->eip = 0x422a87u; recomp_jump(c, 0x4219d4u); return;  /* 00422a87 JMP 0x4219d4 */
}
void fn_00422a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a8cu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a8c SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a8fu, 5u, 0xffffeebce9ull, 0x0ull);
    c->eip = 0x422a8fu; recomp_jump(c, 0x421950u); return;  /* 00422a8f JMP 0x421950 */
}
void fn_00422a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a94u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a94 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a97u, 5u, 0xffffef17e9ull, 0x0ull);
    c->eip = 0x422a97u; recomp_jump(c, 0x4219b3u); return;  /* 00422a97 JMP 0x4219b3 */
}
void fn_00422a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422a9cu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422a9c SUB ECX,0xc */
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
    s3_instruction(c, 0x00422a9fu, 5u, 0xffffede6e9ull, 0x0ull);
    c->eip = 0x422a9fu; recomp_jump(c, 0x42188au); return;  /* 00422a9f JMP 0x42188a */
}
void fn_00422aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422aa4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422aa4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422aa7u, 5u, 0xffffeec5e9ull, 0x0ull);
    c->eip = 0x422aa7u; recomp_jump(c, 0x421971u); return;  /* 00422aa7 JMP 0x421971 */
}
void fn_00422aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422aacu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422aac SUB ECX,0xc */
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
    s3_instruction(c, 0x00422aafu, 5u, 0xffffeedee9ull, 0x0ull);
    c->eip = 0x422aafu; recomp_jump(c, 0x421992u); return;  /* 00422aaf JMP 0x421992 */
}
void fn_00422ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422ab4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422ab4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422ab7u, 5u, 0xffffee31e9ull, 0x0ull);
    c->eip = 0x422ab7u; recomp_jump(c, 0x4218edu); return;  /* 00422ab7 JMP 0x4218ed */
}
void fn_00422abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422abcu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422abc SUB ECX,0xc */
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
    s3_instruction(c, 0x00422abfu, 5u, 0xffffef94e9ull, 0x0ull);
    c->eip = 0x422abfu; recomp_jump(c, 0x421a58u); return;  /* 00422abf JMP 0x421a58 */
}
void fn_00422ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422ac4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422ac4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422ac7u, 5u, 0xffffeddfe9ull, 0x0ull);
    c->eip = 0x422ac7u; recomp_jump(c, 0x4218abu); return;  /* 00422ac7 JMP 0x4218ab */
}
void fn_00422acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422accu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422acc SUB ECX,0xc */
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
    s3_instruction(c, 0x00422acfu, 5u, 0xffffefa5e9ull, 0x0ull);
    c->eip = 0x422acfu; recomp_jump(c, 0x421a79u); return;  /* 00422acf JMP 0x421a79 */
}
void fn_00422ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422ad4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422ad4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422ad7u, 5u, 0xffffefbee9ull, 0x0ull);
    c->eip = 0x422ad7u; recomp_jump(c, 0x421a9au); return;  /* 00422ad7 JMP 0x421a9a */
}
void fn_00422adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422adcu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422adc SUB ECX,0xc */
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
    s3_instruction(c, 0x00422adfu, 5u, 0xffffefd7e9ull, 0x0ull);
    c->eip = 0x422adfu; recomp_jump(c, 0x421abbu); return;  /* 00422adf JMP 0x421abb */
}
void fn_00422ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422ae4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422ae4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422ae7u, 5u, 0xfffff032e9ull, 0x0ull);
    c->eip = 0x422ae7u; recomp_jump(c, 0x421b1eu); return;  /* 00422ae7 JMP 0x421b1e */
}
void fn_00422aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422aecu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422aec SUB ECX,0xc */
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
    s3_instruction(c, 0x00422aefu, 5u, 0xffffedd8e9ull, 0x0ull);
    c->eip = 0x422aefu; recomp_jump(c, 0x4218ccu); return;  /* 00422aef JMP 0x4218cc */
}
void fn_00422af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422af4u, 3u, 0xce983ull, 0x0ull);
    {   /* 00422af4 SUB ECX,0xc */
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
    s3_instruction(c, 0x00422af7u, 5u, 0xffffee12e9ull, 0x0ull);
    c->eip = 0x422af7u; recomp_jump(c, 0x42190eu); return;  /* 00422af7 JMP 0x42190e */
}
void fn_00422afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422afcu, 3u, 0xce983ull, 0x0ull);
    {   /* 00422afc SUB ECX,0xc */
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
    s3_instruction(c, 0x00422affu, 5u, 0xffffeef1e9ull, 0x0ull);
    c->eip = 0x422affu; recomp_jump(c, 0x4219f5u); return;  /* 00422aff JMP 0x4219f5 */
}
void fn_0042c471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042c471u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0042c471 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0042c475u, 5u, 0x2be8ull, 0x0ull);
    {   /* 0042c475 CALL 0x42c4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x42c47au);
        recomp_call(c, 0x42c4a5u);
    }
    s3_verify_return(c, 0x0042c47au);
    s3_instruction(c, 0x0042c47au, 2u, 0xc033ull, 0x0ull);
    {   /* 0042c47a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042c47cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0042c47c RET 0x8 */
}
