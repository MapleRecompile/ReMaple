#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e0aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0aedu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0aed TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0af2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0af2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0af3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0af3 MOV ESI,ECX */
    s3_instruction(c, 0x005e0af5u, 6u, 0xaf66a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66a4u));  /* 005e0af5 MOV dword ptr [ESI],0xaf66a4 */
    s3_instruction(c, 0x005e0afbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0b09; }  /* 005e0afb JE 0x5e0b09 */
    s3_instruction(c, 0x005e0afdu, 6u, 0xbf68080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6808u);  /* 005e0afd MOV ECX,dword ptr [0xbf6808] */
    s3_instruction(c, 0x005e0b03u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0b03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0b04u, 5u, 0xffffe572e8ull, 0x0ull);
    {   /* 005e0b04 CALL 0x5df07b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0b09u);
        recomp_call(c, 0x5df07bu);
    }
    s3_verify_return(c, 0x005e0b09u);
L_005e0b09: ;
    s3_instruction(c, 0x005e0b09u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0b09 MOV EAX,ESI */
    s3_instruction(c, 0x005e0b0bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e0b0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0b0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0b0c RET 0x4 */
}
void fn_005e0b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0b7cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0b7c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0b81u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0b81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0b82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0b82 MOV ESI,ECX */
    s3_instruction(c, 0x005e0b84u, 6u, 0xaf66b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66b4u));  /* 005e0b84 MOV dword ptr [ESI],0xaf66b4 */
    s3_instruction(c, 0x005e0b8au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0b98; }  /* 005e0b8a JE 0x5e0b98 */
    s3_instruction(c, 0x005e0b8cu, 6u, 0xbf68040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6804u);  /* 005e0b8c MOV ECX,dword ptr [0xbf6804] */
    s3_instruction(c, 0x005e0b92u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0b92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0b93u, 5u, 0xffffe50ae8ull, 0x0ull);
    {   /* 005e0b93 CALL 0x5df0a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0b98u);
        recomp_call(c, 0x5df0a2u);
    }
    s3_verify_return(c, 0x005e0b98u);
L_005e0b98: ;
    s3_instruction(c, 0x005e0b98u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0b98 MOV EAX,ESI */
    s3_instruction(c, 0x005e0b9au, 1u, 0x5eull, 0x0ull);
    {   /* 005e0b9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0b9bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0b9b RET 0x4 */
}
void fn_005e0bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0bfcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0bfc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0c01u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0c01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0c02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0c02 MOV ESI,ECX */
    s3_instruction(c, 0x005e0c04u, 6u, 0xaf66c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66c0u));  /* 005e0c04 MOV dword ptr [ESI],0xaf66c0 */
    s3_instruction(c, 0x005e0c0au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0c18; }  /* 005e0c0a JE 0x5e0c18 */
    s3_instruction(c, 0x005e0c0cu, 6u, 0xbf68000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6800u);  /* 005e0c0c MOV ECX,dword ptr [0xbf6800] */
    s3_instruction(c, 0x005e0c12u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0c13u, 5u, 0xffffe4b1e8ull, 0x0ull);
    {   /* 005e0c13 CALL 0x5df0c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0c18u);
        recomp_call(c, 0x5df0c9u);
    }
    s3_verify_return(c, 0x005e0c18u);
L_005e0c18: ;
    s3_instruction(c, 0x005e0c18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0c18 MOV EAX,ESI */
    s3_instruction(c, 0x005e0c1au, 1u, 0x5eull, 0x0ull);
    {   /* 005e0c1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0c1bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0c1b RET 0x4 */
}
void fn_005e0c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0c5fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0c5f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0c64u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0c64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0c65u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0c65 MOV ESI,ECX */
    s3_instruction(c, 0x005e0c67u, 6u, 0xaf66cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66ccu));  /* 005e0c67 MOV dword ptr [ESI],0xaf66cc */
    s3_instruction(c, 0x005e0c6du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0c7b; }  /* 005e0c6d JE 0x5e0c7b */
    s3_instruction(c, 0x005e0c6fu, 6u, 0xbf6be40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be4u);  /* 005e0c6f MOV ECX,dword ptr [0xbf6be4] */
    s3_instruction(c, 0x005e0c75u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0c75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0c76u, 5u, 0xffffe475e8ull, 0x0ull);
    {   /* 005e0c76 CALL 0x5df0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0c7bu);
        recomp_call(c, 0x5df0f0u);
    }
    s3_verify_return(c, 0x005e0c7bu);
L_005e0c7b: ;
    s3_instruction(c, 0x005e0c7bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0c7b MOV EAX,ESI */
    s3_instruction(c, 0x005e0c7du, 1u, 0x5eull, 0x0ull);
    {   /* 005e0c7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0c7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0c7e RET 0x4 */
}
void fn_005e0cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0cb7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0cb7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0cbcu, 1u, 0x56ull, 0x0ull);
    {   /* 005e0cbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0cbdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0cbd MOV ESI,ECX */
    s3_instruction(c, 0x005e0cbfu, 6u, 0xaf66d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66d8u));  /* 005e0cbf MOV dword ptr [ESI],0xaf66d8 */
    s3_instruction(c, 0x005e0cc5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0cd3; }  /* 005e0cc5 JE 0x5e0cd3 */
    s3_instruction(c, 0x005e0cc7u, 6u, 0xbf6be00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6be0u);  /* 005e0cc7 MOV ECX,dword ptr [0xbf6be0] */
    s3_instruction(c, 0x005e0ccdu, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ccd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0cceu, 5u, 0xffffe444e8ull, 0x0ull);
    {   /* 005e0cce CALL 0x5df117 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0cd3u);
        recomp_call(c, 0x5df117u);
    }
    s3_verify_return(c, 0x005e0cd3u);
L_005e0cd3: ;
    s3_instruction(c, 0x005e0cd3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0cd3 MOV EAX,ESI */
    s3_instruction(c, 0x005e0cd5u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0cd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0cd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0cd6 RET 0x4 */
}
void fn_005e0d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0d0bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0d0b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0d10u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0d10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0d11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0d11 MOV ESI,ECX */
    s3_instruction(c, 0x005e0d13u, 6u, 0xaf66e406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66e4u));  /* 005e0d13 MOV dword ptr [ESI],0xaf66e4 */
    s3_instruction(c, 0x005e0d19u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0d27; }  /* 005e0d19 JE 0x5e0d27 */
    s3_instruction(c, 0x005e0d1bu, 6u, 0xbf6bdc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bdcu);  /* 005e0d1b MOV ECX,dword ptr [0xbf6bdc] */
    s3_instruction(c, 0x005e0d21u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0d21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0d22u, 5u, 0xffffe417e8ull, 0x0ull);
    {   /* 005e0d22 CALL 0x5df13e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0d27u);
        recomp_call(c, 0x5df13eu);
    }
    s3_verify_return(c, 0x005e0d27u);
L_005e0d27: ;
    s3_instruction(c, 0x005e0d27u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0d27 MOV EAX,ESI */
    s3_instruction(c, 0x005e0d29u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0d29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0d2au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0d2a RET 0x4 */
}
void fn_005e0d5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0d5bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0d5b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0d60u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0d60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0d61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0d61 MOV ESI,ECX */
    s3_instruction(c, 0x005e0d63u, 6u, 0xaf66f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66f0u));  /* 005e0d63 MOV dword ptr [ESI],0xaf66f0 */
    s3_instruction(c, 0x005e0d69u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0d77; }  /* 005e0d69 JE 0x5e0d77 */
    s3_instruction(c, 0x005e0d6bu, 6u, 0xbf6bd80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd8u);  /* 005e0d6b MOV ECX,dword ptr [0xbf6bd8] */
    s3_instruction(c, 0x005e0d71u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0d71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0d72u, 5u, 0xffffe3eee8ull, 0x0ull);
    {   /* 005e0d72 CALL 0x5df165 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0d77u);
        recomp_call(c, 0x5df165u);
    }
    s3_verify_return(c, 0x005e0d77u);
L_005e0d77: ;
    s3_instruction(c, 0x005e0d77u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0d77 MOV EAX,ESI */
    s3_instruction(c, 0x005e0d79u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0d79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0d7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0d7a RET 0x4 */
}
void fn_005e0dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0dabu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0dab TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0db0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0db0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0db1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0db1 MOV ESI,ECX */
    s3_instruction(c, 0x005e0db3u, 6u, 0xaf66fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66fcu));  /* 005e0db3 MOV dword ptr [ESI],0xaf66fc */
    s3_instruction(c, 0x005e0db9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0dc7; }  /* 005e0db9 JE 0x5e0dc7 */
    s3_instruction(c, 0x005e0dbbu, 6u, 0xbf6bd40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd4u);  /* 005e0dbb MOV ECX,dword ptr [0xbf6bd4] */
    s3_instruction(c, 0x005e0dc1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0dc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0dc2u, 5u, 0xffffe3c5e8ull, 0x0ull);
    {   /* 005e0dc2 CALL 0x5df18c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0dc7u);
        recomp_call(c, 0x5df18cu);
    }
    s3_verify_return(c, 0x005e0dc7u);
L_005e0dc7: ;
    s3_instruction(c, 0x005e0dc7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0dc7 MOV EAX,ESI */
    s3_instruction(c, 0x005e0dc9u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0dc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0dcau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0dca RET 0x4 */
}
void fn_005e0dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0dfbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0dfb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0e00u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0e00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0e01u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0e01 MOV ESI,ECX */
    s3_instruction(c, 0x005e0e03u, 6u, 0xaf670806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6708u));  /* 005e0e03 MOV dword ptr [ESI],0xaf6708 */
    s3_instruction(c, 0x005e0e09u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0e17; }  /* 005e0e09 JE 0x5e0e17 */
    s3_instruction(c, 0x005e0e0bu, 6u, 0xbf6bd00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bd0u);  /* 005e0e0b MOV ECX,dword ptr [0xbf6bd0] */
    s3_instruction(c, 0x005e0e11u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0e11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0e12u, 5u, 0xffffe39ce8ull, 0x0ull);
    {   /* 005e0e12 CALL 0x5df1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0e17u);
        recomp_call(c, 0x5df1b3u);
    }
    s3_verify_return(c, 0x005e0e17u);
L_005e0e17: ;
    s3_instruction(c, 0x005e0e17u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0e17 MOV EAX,ESI */
    s3_instruction(c, 0x005e0e19u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0e19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0e1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0e1a RET 0x4 */
}
void fn_005e0e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0e4bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0e4b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0e50u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0e50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0e51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0e51 MOV ESI,ECX */
    s3_instruction(c, 0x005e0e53u, 6u, 0xaf671406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6714u));  /* 005e0e53 MOV dword ptr [ESI],0xaf6714 */
    s3_instruction(c, 0x005e0e59u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0e67; }  /* 005e0e59 JE 0x5e0e67 */
    s3_instruction(c, 0x005e0e5bu, 6u, 0xbf6bcc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bccu);  /* 005e0e5b MOV ECX,dword ptr [0xbf6bcc] */
    s3_instruction(c, 0x005e0e61u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0e61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0e62u, 5u, 0xffffe373e8ull, 0x0ull);
    {   /* 005e0e62 CALL 0x5df1da */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0e67u);
        recomp_call(c, 0x5df1dau);
    }
    s3_verify_return(c, 0x005e0e67u);
L_005e0e67: ;
    s3_instruction(c, 0x005e0e67u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0e67 MOV EAX,ESI */
    s3_instruction(c, 0x005e0e69u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0e69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0e6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0e6a RET 0x4 */
}
void fn_005e0e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0e9bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0e9b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0ea0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ea0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ea1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0ea1 MOV ESI,ECX */
    s3_instruction(c, 0x005e0ea3u, 6u, 0xaf672006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6720u));  /* 005e0ea3 MOV dword ptr [ESI],0xaf6720 */
    s3_instruction(c, 0x005e0ea9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0eb7; }  /* 005e0ea9 JE 0x5e0eb7 */
    s3_instruction(c, 0x005e0eabu, 6u, 0xbf6bc80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc8u);  /* 005e0eab MOV ECX,dword ptr [0xbf6bc8] */
    s3_instruction(c, 0x005e0eb1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0eb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0eb2u, 5u, 0xffffe34ae8ull, 0x0ull);
    {   /* 005e0eb2 CALL 0x5df201 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0eb7u);
        recomp_call(c, 0x5df201u);
    }
    s3_verify_return(c, 0x005e0eb7u);
L_005e0eb7: ;
    s3_instruction(c, 0x005e0eb7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0eb7 MOV EAX,ESI */
    s3_instruction(c, 0x005e0eb9u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0eb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0ebau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0eba RET 0x4 */
}
void fn_005e0eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0eebu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0eeb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0ef0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ef1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0ef1 MOV ESI,ECX */
    s3_instruction(c, 0x005e0ef3u, 6u, 0xaf672c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf672cu));  /* 005e0ef3 MOV dword ptr [ESI],0xaf672c */
    s3_instruction(c, 0x005e0ef9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0f07; }  /* 005e0ef9 JE 0x5e0f07 */
    s3_instruction(c, 0x005e0efbu, 6u, 0xbf6bc40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bc4u);  /* 005e0efb MOV ECX,dword ptr [0xbf6bc4] */
    s3_instruction(c, 0x005e0f01u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0f01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0f02u, 5u, 0xffffe321e8ull, 0x0ull);
    {   /* 005e0f02 CALL 0x5df228 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0f07u);
        recomp_call(c, 0x5df228u);
    }
    s3_verify_return(c, 0x005e0f07u);
L_005e0f07: ;
    s3_instruction(c, 0x005e0f07u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0f07 MOV EAX,ESI */
    s3_instruction(c, 0x005e0f09u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0f09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0f0au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0f0a RET 0x4 */
}
void fn_005e0ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0ff0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e0ff0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0ff5u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0ff5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0ff6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0ff6 MOV ESI,ECX */
    s3_instruction(c, 0x005e0ff8u, 6u, 0xaf673806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6738u));  /* 005e0ff8 MOV dword ptr [ESI],0xaf6738 */
    s3_instruction(c, 0x005e0ffeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e100c; }  /* 005e0ffe JE 0x5e100c */
    s3_instruction(c, 0x005e1000u, 6u, 0xbf67fc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67fcu);  /* 005e1000 MOV ECX,dword ptr [0xbf67fc] */
    s3_instruction(c, 0x005e1006u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1006 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1007u, 5u, 0xffffe243e8ull, 0x0ull);
    {   /* 005e1007 CALL 0x5df24f */
        c->r[4] -= 4; wr32(c->r[4], 0x5e100cu);
        recomp_call(c, 0x5df24fu);
    }
    s3_verify_return(c, 0x005e100cu);
L_005e100c: ;
    s3_instruction(c, 0x005e100cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e100c MOV EAX,ESI */
    s3_instruction(c, 0x005e100eu, 1u, 0x5eull, 0x0ull);
    {   /* 005e100e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e100fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e100f RET 0x4 */
}
void fn_005e10d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e10d3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e10d3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e10d8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e10d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e10d9 MOV ESI,ECX */
    s3_instruction(c, 0x005e10dbu, 6u, 0xaf674c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf674cu));  /* 005e10db MOV dword ptr [ESI],0xaf674c */
    s3_instruction(c, 0x005e10e1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e10ef; }  /* 005e10e1 JE 0x5e10ef */
    s3_instruction(c, 0x005e10e3u, 6u, 0xbf67f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f8u);  /* 005e10e3 MOV ECX,dword ptr [0xbf67f8] */
    s3_instruction(c, 0x005e10e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e10e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e10eau, 5u, 0xffffe187e8ull, 0x0ull);
    {   /* 005e10ea CALL 0x5df276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e10efu);
        recomp_call(c, 0x5df276u);
    }
    s3_verify_return(c, 0x005e10efu);
L_005e10ef: ;
    s3_instruction(c, 0x005e10efu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e10ef MOV EAX,ESI */
    s3_instruction(c, 0x005e10f1u, 1u, 0x5eull, 0x0ull);
    {   /* 005e10f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e10f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e10f2 RET 0x4 */
}
void fn_005e1123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1123u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e1123 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1128u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1129u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1129 MOV ESI,ECX */
    s3_instruction(c, 0x005e112bu, 6u, 0xaf675806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6758u));  /* 005e112b MOV dword ptr [ESI],0xaf6758 */
    s3_instruction(c, 0x005e1131u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e113f; }  /* 005e1131 JE 0x5e113f */
    s3_instruction(c, 0x005e1133u, 6u, 0xbf68d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68d4u);  /* 005e1133 MOV ECX,dword ptr [0xbf68d4] */
    s3_instruction(c, 0x005e1139u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e113au, 5u, 0xffffe15ee8ull, 0x0ull);
    {   /* 005e113a CALL 0x5df29d */
        c->r[4] -= 4; wr32(c->r[4], 0x5e113fu);
        recomp_call(c, 0x5df29du);
    }
    s3_verify_return(c, 0x005e113fu);
L_005e113f: ;
    s3_instruction(c, 0x005e113fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e113f MOV EAX,ESI */
    s3_instruction(c, 0x005e1141u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1141 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1142u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1142 RET 0x4 */
}
void fn_005e1177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1177u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e1177 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e117cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e117c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e117du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e117d MOV ESI,ECX */
    s3_instruction(c, 0x005e117fu, 6u, 0xaf676406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6764u));  /* 005e117f MOV dword ptr [ESI],0xaf6764 */
    s3_instruction(c, 0x005e1185u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1193; }  /* 005e1185 JE 0x5e1193 */
    s3_instruction(c, 0x005e1187u, 6u, 0xbf67f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f4u);  /* 005e1187 MOV ECX,dword ptr [0xbf67f4] */
    s3_instruction(c, 0x005e118du, 1u, 0x56ull, 0x0ull);
    {   /* 005e118d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e118eu, 5u, 0xffffe131e8ull, 0x0ull);
    {   /* 005e118e CALL 0x5df2c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1193u);
        recomp_call(c, 0x5df2c4u);
    }
    s3_verify_return(c, 0x005e1193u);
L_005e1193: ;
    s3_instruction(c, 0x005e1193u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1193 MOV EAX,ESI */
    s3_instruction(c, 0x005e1195u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1195 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1196u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1196 RET 0x4 */
}
void fn_005e1ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1ca3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e1ca3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1ca8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ca9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1ca9 MOV ESI,ECX */
    s3_instruction(c, 0x005e1cabu, 6u, 0xaf677006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6770u));  /* 005e1cab MOV dword ptr [ESI],0xaf6770 */
    s3_instruction(c, 0x005e1cb1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1cbf; }  /* 005e1cb1 JE 0x5e1cbf */
    s3_instruction(c, 0x005e1cb3u, 6u, 0xbf6c280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c28u);  /* 005e1cb3 MOV ECX,dword ptr [0xbf6c28] */
    s3_instruction(c, 0x005e1cb9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1cb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1cbau, 5u, 0xffffca9ce8ull, 0x0ull);
    {   /* 005e1cba CALL 0x5de75b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1cbfu);
        recomp_call(c, 0x5de75bu);
    }
    s3_verify_return(c, 0x005e1cbfu);
L_005e1cbf: ;
    s3_instruction(c, 0x005e1cbfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1cbf MOV EAX,ESI */
    s3_instruction(c, 0x005e1cc1u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1cc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1cc2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1cc2 RET 0x4 */
}
void fn_005e1d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1d0au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e1d0a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1d0fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1d0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1d10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1d10 MOV ESI,ECX */
    s3_instruction(c, 0x005e1d12u, 6u, 0xaf677806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6778u));  /* 005e1d12 MOV dword ptr [ESI],0xaf6778 */
    s3_instruction(c, 0x005e1d18u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1d26; }  /* 005e1d18 JE 0x5e1d26 */
    s3_instruction(c, 0x005e1d1au, 6u, 0xbf6c200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c20u);  /* 005e1d1a MOV ECX,dword ptr [0xbf6c20] */
    s3_instruction(c, 0x005e1d20u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1d20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1d21u, 5u, 0xffffca83e8ull, 0x0ull);
    {   /* 005e1d21 CALL 0x5de7a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1d26u);
        recomp_call(c, 0x5de7a9u);
    }
    s3_verify_return(c, 0x005e1d26u);
L_005e1d26: ;
    s3_instruction(c, 0x005e1d26u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1d26 MOV EAX,ESI */
    s3_instruction(c, 0x005e1d28u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1d28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1d29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1d29 RET 0x4 */
}
void fn_005e5faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5fafu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e5faf TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e5fb4u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5fb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5fb5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e5fb5 MOV ESI,ECX */
    s3_instruction(c, 0x005e5fb7u, 6u, 0xaf678406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6784u));  /* 005e5fb7 MOV dword ptr [ESI],0xaf6784 */
    s3_instruction(c, 0x005e5fbdu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e5fcb; }  /* 005e5fbd JE 0x5e5fcb */
    s3_instruction(c, 0x005e5fbfu, 6u, 0xbf6b980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b98u);  /* 005e5fbf MOV ECX,dword ptr [0xbf6b98] */
    s3_instruction(c, 0x005e5fc5u, 1u, 0x56ull, 0x0ull);
    {   /* 005e5fc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5fc6u, 5u, 0xfffffb93e8ull, 0x0ull);
    {   /* 005e5fc6 CALL 0x5e5b5e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5fcbu);
        recomp_call(c, 0x5e5b5eu);
    }
    s3_verify_return(c, 0x005e5fcbu);
L_005e5fcb: ;
    s3_instruction(c, 0x005e5fcbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e5fcb MOV EAX,ESI */
    s3_instruction(c, 0x005e5fcdu, 1u, 0x5eull, 0x0ull);
    {   /* 005e5fcd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e5fceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e5fce RET 0x4 */
}
void fn_005e6003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6003u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e6003 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e6008u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6008 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6009u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6009 MOV ESI,ECX */
    s3_instruction(c, 0x005e600bu, 6u, 0xaf679006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6790u));  /* 005e600b MOV dword ptr [ESI],0xaf6790 */
    s3_instruction(c, 0x005e6011u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e601f; }  /* 005e6011 JE 0x5e601f */
    s3_instruction(c, 0x005e6013u, 6u, 0xbf6b940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b94u);  /* 005e6013 MOV ECX,dword ptr [0xbf6b94] */
    s3_instruction(c, 0x005e6019u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e601au, 5u, 0xfffffbabe8ull, 0x0ull);
    {   /* 005e601a CALL 0x5e5bca */
        c->r[4] -= 4; wr32(c->r[4], 0x5e601fu);
        recomp_call(c, 0x5e5bcau);
    }
    s3_verify_return(c, 0x005e601fu);
L_005e601f: ;
    s3_instruction(c, 0x005e601fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e601f MOV EAX,ESI */
    s3_instruction(c, 0x005e6021u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6021 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6022u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e6022 RET 0x4 */
}
void fn_005e6053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6053u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e6053 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e6058u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6059u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6059 MOV ESI,ECX */
    s3_instruction(c, 0x005e605bu, 6u, 0xaf679c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf679cu));  /* 005e605b MOV dword ptr [ESI],0xaf679c */
    s3_instruction(c, 0x005e6061u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e606f; }  /* 005e6061 JE 0x5e606f */
    s3_instruction(c, 0x005e6063u, 6u, 0xbf6b900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b90u);  /* 005e6063 MOV ECX,dword ptr [0xbf6b90] */
    s3_instruction(c, 0x005e6069u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6069 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e606au, 5u, 0xfffffbc7e8ull, 0x0ull);
    {   /* 005e606a CALL 0x5e5c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e606fu);
        recomp_call(c, 0x5e5c36u);
    }
    s3_verify_return(c, 0x005e606fu);
L_005e606f: ;
    s3_instruction(c, 0x005e606fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e606f MOV EAX,ESI */
    s3_instruction(c, 0x005e6071u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6071 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6072u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e6072 RET 0x4 */
}
void fn_005e60d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e60d3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e60d3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e60d8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e60d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e60d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e60d9 MOV ESI,ECX */
    s3_instruction(c, 0x005e60dbu, 6u, 0xaf67a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf67a8u));  /* 005e60db MOV dword ptr [ESI],0xaf67a8 */
    s3_instruction(c, 0x005e60e1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e60ef; }  /* 005e60e1 JE 0x5e60ef */
    s3_instruction(c, 0x005e60e3u, 6u, 0xbf6b8c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b8cu);  /* 005e60e3 MOV ECX,dword ptr [0xbf6b8c] */
    s3_instruction(c, 0x005e60e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005e60e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e60eau, 5u, 0xfffffbb3e8ull, 0x0ull);
    {   /* 005e60ea CALL 0x5e5ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e60efu);
        recomp_call(c, 0x5e5ca2u);
    }
    s3_verify_return(c, 0x005e60efu);
L_005e60ef: ;
    s3_instruction(c, 0x005e60efu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e60ef MOV EAX,ESI */
    s3_instruction(c, 0x005e60f1u, 1u, 0x5eull, 0x0ull);
    {   /* 005e60f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e60f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e60f2 RET 0x4 */
}
void fn_005e6127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6127u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e6127 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e612cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e612c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e612du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e612d MOV ESI,ECX */
    s3_instruction(c, 0x005e612fu, 6u, 0xaf67b406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf67b4u));  /* 005e612f MOV dword ptr [ESI],0xaf67b4 */
    s3_instruction(c, 0x005e6135u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e6143; }  /* 005e6135 JE 0x5e6143 */
    s3_instruction(c, 0x005e6137u, 6u, 0xbf6b880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b88u);  /* 005e6137 MOV ECX,dword ptr [0xbf6b88] */
    s3_instruction(c, 0x005e613du, 1u, 0x56ull, 0x0ull);
    {   /* 005e613d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e613eu, 5u, 0xfffffbcbe8ull, 0x0ull);
    {   /* 005e613e CALL 0x5e5d0e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6143u);
        recomp_call(c, 0x5e5d0eu);
    }
    s3_verify_return(c, 0x005e6143u);
L_005e6143: ;
    s3_instruction(c, 0x005e6143u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e6143 MOV EAX,ESI */
    s3_instruction(c, 0x005e6145u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6145 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e6146u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e6146 RET 0x4 */
}
void fn_005e617b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e617bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e617b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e6180u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6181u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e6181 MOV ESI,ECX */
    s3_instruction(c, 0x005e6183u, 6u, 0xaf67c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf67c0u));  /* 005e6183 MOV dword ptr [ESI],0xaf67c0 */
    s3_instruction(c, 0x005e6189u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e6197; }  /* 005e6189 JE 0x5e6197 */
    s3_instruction(c, 0x005e618bu, 6u, 0xbf68100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6810u);  /* 005e618b MOV ECX,dword ptr [0xbf6810] */
    s3_instruction(c, 0x005e6191u, 1u, 0x56ull, 0x0ull);
    {   /* 005e6191 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e6192u, 5u, 0xfffffdbfe8ull, 0x0ull);
    {   /* 005e6192 CALL 0x5e5f56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e6197u);
        recomp_call(c, 0x5e5f56u);
    }
    s3_verify_return(c, 0x005e6197u);
L_005e6197: ;
    s3_instruction(c, 0x005e6197u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e6197 MOV EAX,ESI */
    s3_instruction(c, 0x005e6199u, 1u, 0x5eull, 0x0ull);
    {   /* 005e6199 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e619au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e619a RET 0x4 */
}
void fn_005e6974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6974u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6974 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6977u, 5u, 0xffffaa82e9ull, 0x0ull);
    c->eip = 0x5e6977u; recomp_jump(c, 0x5e13feu); return;  /* 005e6977 JMP 0x5e13fe */
}
void fn_005e697c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e697cu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e697c SUB ECX,0xc */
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
    s3_instruction(c, 0x005e697fu, 5u, 0xffffacffe9ull, 0x0ull);
    c->eip = 0x5e697fu; recomp_jump(c, 0x5e1683u); return;  /* 005e697f JMP 0x5e1683 */
}
void fn_005e6984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6984u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6984 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6987u, 5u, 0xffffaab4e9ull, 0x0ull);
    c->eip = 0x5e6987u; recomp_jump(c, 0x5e1440u); return;  /* 005e6987 JMP 0x5e1440 */
}
void fn_005e698c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e698cu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e698c SUB ECX,0xc */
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
    s3_instruction(c, 0x005e698fu, 5u, 0xffffaa07e9ull, 0x0ull);
    c->eip = 0x5e698fu; recomp_jump(c, 0x5e139bu); return;  /* 005e698f JMP 0x5e139b */
}
void fn_005e6994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6994u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6994 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6997u, 5u, 0xffffacc6e9ull, 0x0ull);
    c->eip = 0x5e6997u; recomp_jump(c, 0x5e1662u); return;  /* 005e6997 JMP 0x5e1662 */
}
void fn_005e699c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e699cu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e699c SUB ECX,0xc */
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
    s3_instruction(c, 0x005e699fu, 5u, 0xfffff7f9e9ull, 0x0ull);
    c->eip = 0x5e699fu; recomp_jump(c, 0x5e619du); return;  /* 005e699f JMP 0x5e619d */
}
void fn_005e69a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69a4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69a4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69a7u, 5u, 0xfffff875e9ull, 0x0ull);
    c->eip = 0x5e69a7u; recomp_jump(c, 0x5e6221u); return;  /* 005e69a7 JMP 0x5e6221 */
}
void fn_005e69ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69acu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69ac SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69afu, 5u, 0xfffff84ce9ull, 0x0ull);
    c->eip = 0x5e69afu; recomp_jump(c, 0x5e6200u); return;  /* 005e69af JMP 0x5e6200 */
}
void fn_005e69b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69b4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69b4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69b7u, 5u, 0xfffface8e9ull, 0x0ull);
    c->eip = 0x5e69b7u; recomp_jump(c, 0x5e16a4u); return;  /* 005e69b7 JMP 0x5e16a4 */
}
void fn_005e69bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69bcu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69bc SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69bfu, 5u, 0xfffff87ee9ull, 0x0ull);
    c->eip = 0x5e69bfu; recomp_jump(c, 0x5e6242u); return;  /* 005e69bf JMP 0x5e6242 */
}
void fn_005e69c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69c4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69c4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69c7u, 5u, 0xffffa98de9ull, 0x0ull);
    c->eip = 0x5e69c7u; recomp_jump(c, 0x5e1359u); return;  /* 005e69c7 JMP 0x5e1359 */
}
void fn_005e69cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69ccu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69cc SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69cfu, 5u, 0xffffa8a3e9ull, 0x0ull);
    c->eip = 0x5e69cfu; recomp_jump(c, 0x5e1277u); return;  /* 005e69cf JMP 0x5e1277 */
}
void fn_005e69d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69d4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69d4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69d7u, 5u, 0xffffaa85e9ull, 0x0ull);
    c->eip = 0x5e69d7u; recomp_jump(c, 0x5e1461u); return;  /* 005e69d7 JMP 0x5e1461 */
}
void fn_005e69dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69dcu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69dc SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69dfu, 5u, 0xffffa9d8e9ull, 0x0ull);
    c->eip = 0x5e69dfu; recomp_jump(c, 0x5e13bcu); return;  /* 005e69df JMP 0x5e13bc */
}
void fn_005e69e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69e4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69e4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69e7u, 5u, 0xfffff7d2e9ull, 0x0ull);
    c->eip = 0x5e69e7u; recomp_jump(c, 0x5e61beu); return;  /* 005e69e7 JMP 0x5e61be */
}
void fn_005e69ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69ecu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69ec SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69efu, 5u, 0xffffa9e9e9ull, 0x0ull);
    c->eip = 0x5e69efu; recomp_jump(c, 0x5e13ddu); return;  /* 005e69ef JMP 0x5e13dd */
}
void fn_005e69f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69f4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69f4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69f7u, 5u, 0xffffa85ae9ull, 0x0ull);
    c->eip = 0x5e69f7u; recomp_jump(c, 0x5e1256u); return;  /* 005e69f7 JMP 0x5e1256 */
}
void fn_005e69fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e69fcu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e69fc SUB ECX,0xc */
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
    s3_instruction(c, 0x005e69ffu, 5u, 0xfffff7dbe9ull, 0x0ull);
    c->eip = 0x5e69ffu; recomp_jump(c, 0x5e61dfu); return;  /* 005e69ff JMP 0x5e61df */
}
void fn_005e6a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6a04u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6a04 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6a07u, 5u, 0xffffa92ce9ull, 0x0ull);
    c->eip = 0x5e6a07u; recomp_jump(c, 0x5e1338u); return;  /* 005e6a07 JMP 0x5e1338 */
}
void fn_005e6a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6a0cu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6a0c SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6a0fu, 5u, 0xffffa785e9ull, 0x0ull);
    c->eip = 0x5e6a0fu; recomp_jump(c, 0x5e1199u); return;  /* 005e6a0f JMP 0x5e1199 */
}
void fn_005e6a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6a14u, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6a14 SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6a17u, 5u, 0xffffa95ee9ull, 0x0ull);
    c->eip = 0x5e6a17u; recomp_jump(c, 0x5e137au); return;  /* 005e6a17 JMP 0x5e137a */
}
void fn_005e6a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e6a1cu, 3u, 0xce983ull, 0x0ull);
    {   /* 005e6a1c SUB ECX,0xc */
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
    s3_instruction(c, 0x005e6a1fu, 5u, 0xffffa9fbe9ull, 0x0ull);
    c->eip = 0x5e6a1fu; recomp_jump(c, 0x5e141fu); return;  /* 005e6a1f JMP 0x5e141f */
}
void fn_005e8ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e8ed0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e8ed0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e8ed5u, 1u, 0x56ull, 0x0ull);
    {   /* 005e8ed5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e8ed6 MOV ESI,ECX */
    s3_instruction(c, 0x005e8ed8u, 6u, 0xaf695006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6950u));  /* 005e8ed8 MOV dword ptr [ESI],0xaf6950 */
    s3_instruction(c, 0x005e8edeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e8eec; }  /* 005e8ede JE 0x5e8eec */
    s3_instruction(c, 0x005e8ee0u, 6u, 0xbf68940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6894u);  /* 005e8ee0 MOV ECX,dword ptr [0xbf6894] */
    s3_instruction(c, 0x005e8ee6u, 1u, 0x56ull, 0x0ull);
    {   /* 005e8ee6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e8ee7u, 5u, 0x412e8ull, 0x0ull);
    {   /* 005e8ee7 CALL 0x5e92fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8eecu);
        recomp_call(c, 0x5e92feu);
    }
    s3_verify_return(c, 0x005e8eecu);
L_005e8eec: ;
    s3_instruction(c, 0x005e8eecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e8eec MOV EAX,ESI */
    s3_instruction(c, 0x005e8eeeu, 1u, 0x5eull, 0x0ull);
    {   /* 005e8eee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e8eefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e8eef RET 0x4 */
}
void fn_005e908a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e908au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e908a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e908fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e908f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e9090u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e9090 MOV ESI,ECX */
    s3_instruction(c, 0x005e9092u, 6u, 0xaf695806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6958u));  /* 005e9092 MOV dword ptr [ESI],0xaf6958 */
    s3_instruction(c, 0x005e9098u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e90a6; }  /* 005e9098 JE 0x5e90a6 */
    s3_instruction(c, 0x005e909au, 6u, 0xbf68900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6890u);  /* 005e909a MOV ECX,dword ptr [0xbf6890] */
    s3_instruction(c, 0x005e90a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e90a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e90a1u, 5u, 0x27fe8ull, 0x0ull);
    {   /* 005e90a1 CALL 0x5e9325 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e90a6u);
        recomp_call(c, 0x5e9325u);
    }
    s3_verify_return(c, 0x005e90a6u);
L_005e90a6: ;
    s3_instruction(c, 0x005e90a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e90a6 MOV EAX,ESI */
    s3_instruction(c, 0x005e90a8u, 1u, 0x5eull, 0x0ull);
    {   /* 005e90a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e90a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e90a9 RET 0x4 */
}
void fn_005e9213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e9213u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005e9213 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e9218u, 1u, 0x56ull, 0x0ull);
    {   /* 005e9218 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e9219u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e9219 MOV ESI,ECX */
    s3_instruction(c, 0x005e921bu, 6u, 0xaf696006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6960u));  /* 005e921b MOV dword ptr [ESI],0xaf6960 */
    s3_instruction(c, 0x005e9221u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e922f; }  /* 005e9221 JE 0x5e922f */
    s3_instruction(c, 0x005e9223u, 6u, 0xbf688c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf688cu);  /* 005e9223 MOV ECX,dword ptr [0xbf688c] */
    s3_instruction(c, 0x005e9229u, 1u, 0x56ull, 0x0ull);
    {   /* 005e9229 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e922au, 5u, 0x11de8ull, 0x0ull);
    {   /* 005e922a CALL 0x5e934c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e922fu);
        recomp_call(c, 0x5e934cu);
    }
    s3_verify_return(c, 0x005e922fu);
L_005e922f: ;
    s3_instruction(c, 0x005e922fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e922f MOV EAX,ESI */
    s3_instruction(c, 0x005e9231u, 1u, 0x5eull, 0x0ull);
    {   /* 005e9231 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e9232u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e9232 RET 0x4 */
}
void fn_005ea075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea075u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ea075 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea07au, 1u, 0x56ull, 0x0ull);
    {   /* 005ea07a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea07bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea07b MOV ESI,ECX */
    s3_instruction(c, 0x005ea07du, 6u, 0xaf696c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf696cu));  /* 005ea07d MOV dword ptr [ESI],0xaf696c */
    s3_instruction(c, 0x005ea083u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea091; }  /* 005ea083 JE 0x5ea091 */
    s3_instruction(c, 0x005ea085u, 6u, 0xbf68800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6880u);  /* 005ea085 MOV ECX,dword ptr [0xbf6880] */
    s3_instruction(c, 0x005ea08bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea08b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea08cu, 5u, 0xfffff327e8ull, 0x0ull);
    {   /* 005ea08c CALL 0x5e93b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea091u);
        recomp_call(c, 0x5e93b8u);
    }
    s3_verify_return(c, 0x005ea091u);
L_005ea091: ;
    s3_instruction(c, 0x005ea091u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea091 MOV EAX,ESI */
    s3_instruction(c, 0x005ea093u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea093 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea094u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea094 RET 0x4 */
}
void fn_005eaf7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eaf7au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005eaf7a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eaf7fu, 1u, 0x56ull, 0x0ull);
    {   /* 005eaf7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaf80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eaf80 MOV ESI,ECX */
    s3_instruction(c, 0x005eaf82u, 6u, 0xaf698406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6984u));  /* 005eaf82 MOV dword ptr [ESI],0xaf6984 */
    s3_instruction(c, 0x005eaf88u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eaf96; }  /* 005eaf88 JE 0x5eaf96 */
    s3_instruction(c, 0x005eaf8au, 6u, 0xbf687c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf687cu);  /* 005eaf8a MOV ECX,dword ptr [0xbf687c] */
    s3_instruction(c, 0x005eaf90u, 1u, 0x56ull, 0x0ull);
    {   /* 005eaf90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eaf91u, 5u, 0xfffffdd7e8ull, 0x0ull);
    {   /* 005eaf91 CALL 0x5ead6d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eaf96u);
        recomp_call(c, 0x5ead6du);
    }
    s3_verify_return(c, 0x005eaf96u);
L_005eaf96: ;
    s3_instruction(c, 0x005eaf96u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eaf96 MOV EAX,ESI */
    s3_instruction(c, 0x005eaf98u, 1u, 0x5eull, 0x0ull);
    {   /* 005eaf98 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eaf99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eaf99 RET 0x4 */
}
void fn_005eafd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eafd2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005eafd2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eafd7u, 1u, 0x56ull, 0x0ull);
    {   /* 005eafd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eafd8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eafd8 MOV ESI,ECX */
    s3_instruction(c, 0x005eafdau, 6u, 0xaf699006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6990u));  /* 005eafda MOV dword ptr [ESI],0xaf6990 */
    s3_instruction(c, 0x005eafe0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eafee; }  /* 005eafe0 JE 0x5eafee */
    s3_instruction(c, 0x005eafe2u, 6u, 0xbf68780d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6878u);  /* 005eafe2 MOV ECX,dword ptr [0xbf6878] */
    s3_instruction(c, 0x005eafe8u, 1u, 0x56ull, 0x0ull);
    {   /* 005eafe8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eafe9u, 5u, 0xfffffdebe8ull, 0x0ull);
    {   /* 005eafe9 CALL 0x5eadd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eafeeu);
        recomp_call(c, 0x5eadd9u);
    }
    s3_verify_return(c, 0x005eafeeu);
L_005eafee: ;
    s3_instruction(c, 0x005eafeeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eafee MOV EAX,ESI */
    s3_instruction(c, 0x005eaff0u, 1u, 0x5eull, 0x0ull);
    {   /* 005eaff0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eaff1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eaff1 RET 0x4 */
}
void fn_005eb02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb02eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005eb02e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb033u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb033 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb034u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb034 MOV ESI,ECX */
    s3_instruction(c, 0x005eb036u, 6u, 0xaf699c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf699cu));  /* 005eb036 MOV dword ptr [ESI],0xaf699c */
    s3_instruction(c, 0x005eb03cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb04a; }  /* 005eb03c JE 0x5eb04a */
    s3_instruction(c, 0x005eb03eu, 6u, 0xbf68740d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6874u);  /* 005eb03e MOV ECX,dword ptr [0xbf6874] */
    s3_instruction(c, 0x005eb044u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb044 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb045u, 5u, 0xfffffdfbe8ull, 0x0ull);
    {   /* 005eb045 CALL 0x5eae45 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb04au);
        recomp_call(c, 0x5eae45u);
    }
    s3_verify_return(c, 0x005eb04au);
L_005eb04a: ;
    s3_instruction(c, 0x005eb04au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb04a MOV EAX,ESI */
    s3_instruction(c, 0x005eb04cu, 1u, 0x5eull, 0x0ull);
    {   /* 005eb04c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb04du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb04d RET 0x4 */
}
void fn_005eb08a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb08au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005eb08a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005eb08fu, 1u, 0x56ull, 0x0ull);
    {   /* 005eb08f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb090u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005eb090 MOV ESI,ECX */
    s3_instruction(c, 0x005eb092u, 6u, 0xaf69a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf69a8u));  /* 005eb092 MOV dword ptr [ESI],0xaf69a8 */
    s3_instruction(c, 0x005eb098u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005eb0a6; }  /* 005eb098 JE 0x5eb0a6 */
    s3_instruction(c, 0x005eb09au, 6u, 0xbf68700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6870u);  /* 005eb09a MOV ECX,dword ptr [0xbf6870] */
    s3_instruction(c, 0x005eb0a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005eb0a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005eb0a1u, 5u, 0xfffffe77e8ull, 0x0ull);
    {   /* 005eb0a1 CALL 0x5eaf1d */
        c->r[4] -= 4; wr32(c->r[4], 0x5eb0a6u);
        recomp_call(c, 0x5eaf1du);
    }
    s3_verify_return(c, 0x005eb0a6u);
L_005eb0a6: ;
    s3_instruction(c, 0x005eb0a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005eb0a6 MOV EAX,ESI */
    s3_instruction(c, 0x005eb0a8u, 1u, 0x5eull, 0x0ull);
    {   /* 005eb0a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005eb0a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005eb0a9 RET 0x4 */
}
void fn_005eb2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb2d4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005eb2d4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005eb2d7u, 5u, 0xfffffdd0e9ull, 0x0ull);
    c->eip = 0x5eb2d7u; recomp_jump(c, 0x5eb0acu); return;  /* 005eb2d7 JMP 0x5eb0ac */
}
void fn_005eb2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb2dcu, 3u, 0xce983ull, 0x0ull);
    {   /* 005eb2dc SUB ECX,0xc */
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
    s3_instruction(c, 0x005eb2dfu, 5u, 0xfffffe0ae9ull, 0x0ull);
    c->eip = 0x5eb2dfu; recomp_jump(c, 0x5eb0eeu); return;  /* 005eb2df JMP 0x5eb0ee */
}
void fn_005eb2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb2e4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005eb2e4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005eb2e7u, 5u, 0xffffedabe9ull, 0x0ull);
    c->eip = 0x5eb2e7u; recomp_jump(c, 0x5ea097u); return;  /* 005eb2e7 JMP 0x5ea097 */
}
void fn_005eb2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb2ecu, 3u, 0xce983ull, 0x0ull);
    {   /* 005eb2ec SUB ECX,0xc */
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
    s3_instruction(c, 0x005eb2efu, 5u, 0xfffffdd9e9ull, 0x0ull);
    c->eip = 0x5eb2efu; recomp_jump(c, 0x5eb0cdu); return;  /* 005eb2ef JMP 0x5eb0cd */
}
void fn_005eb2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005eb2f4u, 3u, 0xce983ull, 0x0ull);
    {   /* 005eb2f4 SUB ECX,0xc */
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
    s3_instruction(c, 0x005eb2f7u, 5u, 0xfffffe13e9ull, 0x0ull);
    c->eip = 0x5eb2f7u; recomp_jump(c, 0x5eb10fu); return;  /* 005eb2f7 JMP 0x5eb10f */
}
void fn_005ef3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef3f6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ef3f6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef3fbu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef3fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef3fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef3fc MOV ESI,ECX */
    s3_instruction(c, 0x005ef3feu, 6u, 0xaf6a6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a6cu));  /* 005ef3fe MOV dword ptr [ESI],0xaf6a6c */
    s3_instruction(c, 0x005ef404u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef412; }  /* 005ef404 JE 0x5ef412 */
    s3_instruction(c, 0x005ef406u, 6u, 0xbf67ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ecu);  /* 005ef406 MOV ECX,dword ptr [0xbf67ec] */
    s3_instruction(c, 0x005ef40cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef40c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef40du, 5u, 0xfffff30de8ull, 0x0ull);
    {   /* 005ef40d CALL 0x5ee71f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef412u);
        recomp_call(c, 0x5ee71fu);
    }
    s3_verify_return(c, 0x005ef412u);
L_005ef412: ;
    s3_instruction(c, 0x005ef412u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef412 MOV EAX,ESI */
    s3_instruction(c, 0x005ef414u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef415u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef415 RET 0x4 */
}
