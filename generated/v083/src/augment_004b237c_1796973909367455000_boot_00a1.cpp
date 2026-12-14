#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a16ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a16ba2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a16ba2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a16ba7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16ba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16ba8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a16ba8 MOV ESI,ECX */
    s3_instruction(c, 0x00a16baau, 6u, 0xb3fdec06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fdecu));  /* 00a16baa MOV dword ptr [ESI],0xb3fdec */
    s3_instruction(c, 0x00a16bb0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a16bbe; }  /* 00a16bb0 JE 0xa16bbe */
    s3_instruction(c, 0x00a16bb2u, 6u, 0xbf6ad80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ad8u);  /* 00a16bb2 MOV ECX,dword ptr [0xbf6ad8] */
    s3_instruction(c, 0x00a16bb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a16bb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a16bb9u, 5u, 0xdae8ull, 0x0ull);
    {   /* 00a16bb9 CALL 0xa16c98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa16bbeu);
        recomp_call(c, 0xa16c98u);
    }
    s3_verify_return(c, 0x00a16bbeu);
L_00a16bbe: ;
    s3_instruction(c, 0x00a16bbeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a16bbe MOV EAX,ESI */
    s3_instruction(c, 0x00a16bc0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a16bc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a16bc1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a16bc1 RET 0x4 */
}
void fn_00a197c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a197c4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a197c4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a197c9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a197c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a197cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a197ca MOV ESI,ECX */
    s3_instruction(c, 0x00a197ccu, 6u, 0xb3fe2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe28u));  /* 00a197cc MOV dword ptr [ESI],0xb3fe28 */
    s3_instruction(c, 0x00a197d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a197e0; }  /* 00a197d2 JE 0xa197e0 */
    s3_instruction(c, 0x00a197d4u, 6u, 0xbf66c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c4u);  /* 00a197d4 MOV ECX,dword ptr [0xbf66c4] */
    s3_instruction(c, 0x00a197dau, 1u, 0x56ull, 0x0ull);
    {   /* 00a197da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a197dbu, 5u, 0xffffd81be8ull, 0x0ull);
    {   /* 00a197db CALL 0xa16ffb */
        c->r[4] -= 4; wr32(c->r[4], 0xa197e0u);
        recomp_call(c, 0xa16ffbu);
    }
    s3_verify_return(c, 0x00a197e0u);
L_00a197e0: ;
    s3_instruction(c, 0x00a197e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a197e0 MOV EAX,ESI */
    s3_instruction(c, 0x00a197e2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a197e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a197e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a197e3 RET 0x4 */
}
void fn_00a19844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19844u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19844 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19849u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19849 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1984au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1984a MOV ESI,ECX */
    s3_instruction(c, 0x00a1984cu, 6u, 0xb3fe3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe34u));  /* 00a1984c MOV dword ptr [ESI],0xb3fe34 */
    s3_instruction(c, 0x00a19852u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19860; }  /* 00a19852 JE 0xa19860 */
    s3_instruction(c, 0x00a19854u, 6u, 0xbf66c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66c0u);  /* 00a19854 MOV ECX,dword ptr [0xbf66c0] */
    s3_instruction(c, 0x00a1985au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1985a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1985bu, 5u, 0xffffd7c2e8ull, 0x0ull);
    {   /* 00a1985b CALL 0xa17022 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19860u);
        recomp_call(c, 0xa17022u);
    }
    s3_verify_return(c, 0x00a19860u);
L_00a19860: ;
    s3_instruction(c, 0x00a19860u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19860 MOV EAX,ESI */
    s3_instruction(c, 0x00a19862u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19862 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19863u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19863 RET 0x4 */
}
void fn_00a198c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a198c4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a198c4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a198c9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a198c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a198cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a198ca MOV ESI,ECX */
    s3_instruction(c, 0x00a198ccu, 6u, 0xb3fe4006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe40u));  /* 00a198cc MOV dword ptr [ESI],0xb3fe40 */
    s3_instruction(c, 0x00a198d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a198e0; }  /* 00a198d2 JE 0xa198e0 */
    s3_instruction(c, 0x00a198d4u, 6u, 0xbf66bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66bcu);  /* 00a198d4 MOV ECX,dword ptr [0xbf66bc] */
    s3_instruction(c, 0x00a198dau, 1u, 0x56ull, 0x0ull);
    {   /* 00a198da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a198dbu, 5u, 0xffffd769e8ull, 0x0ull);
    {   /* 00a198db CALL 0xa17049 */
        c->r[4] -= 4; wr32(c->r[4], 0xa198e0u);
        recomp_call(c, 0xa17049u);
    }
    s3_verify_return(c, 0x00a198e0u);
L_00a198e0: ;
    s3_instruction(c, 0x00a198e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a198e0 MOV EAX,ESI */
    s3_instruction(c, 0x00a198e2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a198e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a198e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a198e3 RET 0x4 */
}
void fn_00a19944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19944u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19944 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19949u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1994au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1994a MOV ESI,ECX */
    s3_instruction(c, 0x00a1994cu, 6u, 0xb3fe4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe4cu));  /* 00a1994c MOV dword ptr [ESI],0xb3fe4c */
    s3_instruction(c, 0x00a19952u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19960; }  /* 00a19952 JE 0xa19960 */
    s3_instruction(c, 0x00a19954u, 6u, 0xbf66b80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b8u);  /* 00a19954 MOV ECX,dword ptr [0xbf66b8] */
    s3_instruction(c, 0x00a1995au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1995a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1995bu, 5u, 0xffffd710e8ull, 0x0ull);
    {   /* 00a1995b CALL 0xa17070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19960u);
        recomp_call(c, 0xa17070u);
    }
    s3_verify_return(c, 0x00a19960u);
L_00a19960: ;
    s3_instruction(c, 0x00a19960u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19960 MOV EAX,ESI */
    s3_instruction(c, 0x00a19962u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19962 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19963u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19963 RET 0x4 */
}
void fn_00a199c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a199c4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a199c4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a199c9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a199c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a199cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a199ca MOV ESI,ECX */
    s3_instruction(c, 0x00a199ccu, 6u, 0xb3fe5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe58u));  /* 00a199cc MOV dword ptr [ESI],0xb3fe58 */
    s3_instruction(c, 0x00a199d2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a199e0; }  /* 00a199d2 JE 0xa199e0 */
    s3_instruction(c, 0x00a199d4u, 6u, 0xbf66b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b4u);  /* 00a199d4 MOV ECX,dword ptr [0xbf66b4] */
    s3_instruction(c, 0x00a199dau, 1u, 0x56ull, 0x0ull);
    {   /* 00a199da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a199dbu, 5u, 0xffffd6b7e8ull, 0x0ull);
    {   /* 00a199db CALL 0xa17097 */
        c->r[4] -= 4; wr32(c->r[4], 0xa199e0u);
        recomp_call(c, 0xa17097u);
    }
    s3_verify_return(c, 0x00a199e0u);
L_00a199e0: ;
    s3_instruction(c, 0x00a199e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a199e0 MOV EAX,ESI */
    s3_instruction(c, 0x00a199e2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a199e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a199e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a199e3 RET 0x4 */
}
void fn_00a19a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19a44u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19a44 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19a49u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19a49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19a4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19a4a MOV ESI,ECX */
    s3_instruction(c, 0x00a19a4cu, 6u, 0xb3fe6406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe64u));  /* 00a19a4c MOV dword ptr [ESI],0xb3fe64 */
    s3_instruction(c, 0x00a19a52u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19a60; }  /* 00a19a52 JE 0xa19a60 */
    s3_instruction(c, 0x00a19a54u, 6u, 0xbf66b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66b0u);  /* 00a19a54 MOV ECX,dword ptr [0xbf66b0] */
    s3_instruction(c, 0x00a19a5au, 1u, 0x56ull, 0x0ull);
    {   /* 00a19a5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19a5bu, 5u, 0xffffd65ee8ull, 0x0ull);
    {   /* 00a19a5b CALL 0xa170be */
        c->r[4] -= 4; wr32(c->r[4], 0xa19a60u);
        recomp_call(c, 0xa170beu);
    }
    s3_verify_return(c, 0x00a19a60u);
L_00a19a60: ;
    s3_instruction(c, 0x00a19a60u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19a60 MOV EAX,ESI */
    s3_instruction(c, 0x00a19a62u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19a62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19a63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19a63 RET 0x4 */
}
void fn_00a19ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19ac4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19ac4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ac9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ac9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19acau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19aca MOV ESI,ECX */
    s3_instruction(c, 0x00a19accu, 6u, 0xb3fe7006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe70u));  /* 00a19acc MOV dword ptr [ESI],0xb3fe70 */
    s3_instruction(c, 0x00a19ad2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19ae0; }  /* 00a19ad2 JE 0xa19ae0 */
    s3_instruction(c, 0x00a19ad4u, 6u, 0xbf66ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66acu);  /* 00a19ad4 MOV ECX,dword ptr [0xbf66ac] */
    s3_instruction(c, 0x00a19adau, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ada PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19adbu, 5u, 0xffffd605e8ull, 0x0ull);
    {   /* 00a19adb CALL 0xa170e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19ae0u);
        recomp_call(c, 0xa170e5u);
    }
    s3_verify_return(c, 0x00a19ae0u);
L_00a19ae0: ;
    s3_instruction(c, 0x00a19ae0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19ae0 MOV EAX,ESI */
    s3_instruction(c, 0x00a19ae2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19ae2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19ae3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19ae3 RET 0x4 */
}
void fn_00a19b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19b44u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19b44 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19b49u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19b49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19b4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19b4a MOV ESI,ECX */
    s3_instruction(c, 0x00a19b4cu, 6u, 0xb3fe7c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe7cu));  /* 00a19b4c MOV dword ptr [ESI],0xb3fe7c */
    s3_instruction(c, 0x00a19b52u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19b60; }  /* 00a19b52 JE 0xa19b60 */
    s3_instruction(c, 0x00a19b54u, 6u, 0xbf66a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a8u);  /* 00a19b54 MOV ECX,dword ptr [0xbf66a8] */
    s3_instruction(c, 0x00a19b5au, 1u, 0x56ull, 0x0ull);
    {   /* 00a19b5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19b5bu, 5u, 0xffffd5ace8ull, 0x0ull);
    {   /* 00a19b5b CALL 0xa1710c */
        c->r[4] -= 4; wr32(c->r[4], 0xa19b60u);
        recomp_call(c, 0xa1710cu);
    }
    s3_verify_return(c, 0x00a19b60u);
L_00a19b60: ;
    s3_instruction(c, 0x00a19b60u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19b60 MOV EAX,ESI */
    s3_instruction(c, 0x00a19b62u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19b62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19b63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19b63 RET 0x4 */
}
void fn_00a19c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19c94u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19c94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19c95u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19c95 MOV ESI,ECX */
    s3_instruction(c, 0x00a19c97u, 6u, 0xb3fe9406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe94u));  /* 00a19c97 MOV dword ptr [ESI],0xb3fe94 */
    s3_instruction(c, 0x00a19c9du, 5u, 0x67e8ull, 0x0ull);
    {   /* 00a19c9d CALL 0xa19d09 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19ca2u);
        recomp_call(c, 0xa19d09u);
    }
    s3_verify_return(c, 0x00a19ca2u);
    s3_instruction(c, 0x00a19ca2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19ca2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ca7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19cb4; }  /* 00a19ca7 JE 0xa19cb4 */
    s3_instruction(c, 0x00a19ca9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ca9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19caau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19caa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19cafu, 5u, 0xff9e9539e8ull, 0x0ull);
    {   /* 00a19caf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19cb4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19cb4u);
L_00a19cb4: ;
    s3_instruction(c, 0x00a19cb4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19cb4 MOV EAX,ESI */
    s3_instruction(c, 0x00a19cb6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19cb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19cb7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19cb7 RET 0x4 */
}
void fn_00a19cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19cbau, 1u, 0x56ull, 0x0ull);
    {   /* 00a19cba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19cbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19cbb MOV ESI,ECX */
    s3_instruction(c, 0x00a19cbdu, 6u, 0xb3fe9006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe90u));  /* 00a19cbd MOV dword ptr [ESI],0xb3fe90 */
    s3_instruction(c, 0x00a19cc3u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00a19cc3 CALL 0xa19d5a */
        c->r[4] -= 4; wr32(c->r[4], 0xa19cc8u);
        recomp_call(c, 0xa19d5au);
    }
    s3_verify_return(c, 0x00a19cc8u);
    s3_instruction(c, 0x00a19cc8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19cc8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ccdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19cda; }  /* 00a19ccd JE 0xa19cda */
    s3_instruction(c, 0x00a19ccfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ccf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19cd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19cd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19cd5u, 5u, 0xff9e9513e8ull, 0x0ull);
    {   /* 00a19cd5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19cdau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19cdau);
L_00a19cda: ;
    s3_instruction(c, 0x00a19cdau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19cda MOV EAX,ESI */
    s3_instruction(c, 0x00a19cdcu, 1u, 0x5eull, 0x0ull);
    {   /* 00a19cdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19cddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19cdd RET 0x4 */
}
void fn_00a19ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19ce7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19ce7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19cecu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19cec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19cedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19ced MOV ESI,ECX */
    s3_instruction(c, 0x00a19cefu, 6u, 0xb3fe8806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fe88u));  /* 00a19cef MOV dword ptr [ESI],0xb3fe88 */
    s3_instruction(c, 0x00a19cf5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19d03; }  /* 00a19cf5 JE 0xa19d03 */
    s3_instruction(c, 0x00a19cf7u, 6u, 0xbf66a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a4u);  /* 00a19cf7 MOV ECX,dword ptr [0xbf66a4] */
    s3_instruction(c, 0x00a19cfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19cfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19cfeu, 5u, 0xffffd430e8ull, 0x0ull);
    {   /* 00a19cfe CALL 0xa17133 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19d03u);
        recomp_call(c, 0xa17133u);
    }
    s3_verify_return(c, 0x00a19d03u);
L_00a19d03: ;
    s3_instruction(c, 0x00a19d03u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19d03 MOV EAX,ESI */
    s3_instruction(c, 0x00a19d05u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19d05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19d06u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19d06 RET 0x4 */
}
void fn_00a19e3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19e3du, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19e3e MOV ESI,ECX */
    s3_instruction(c, 0x00a19e40u, 6u, 0xb3feac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3feacu));  /* 00a19e40 MOV dword ptr [ESI],0xb3feac */
    s3_instruction(c, 0x00a19e46u, 5u, 0x8de8ull, 0x0ull);
    {   /* 00a19e46 CALL 0xa19ed8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19e4bu);
        recomp_call(c, 0xa19ed8u);
    }
    s3_verify_return(c, 0x00a19e4bu);
    s3_instruction(c, 0x00a19e4bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19e4b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19e50u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19e5d; }  /* 00a19e50 JE 0xa19e5d */
    s3_instruction(c, 0x00a19e52u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e53u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19e53 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19e58u, 5u, 0xff9e9390e8ull, 0x0ull);
    {   /* 00a19e58 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19e5du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19e5du);
L_00a19e5d: ;
    s3_instruction(c, 0x00a19e5du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19e5d MOV EAX,ESI */
    s3_instruction(c, 0x00a19e5fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a19e5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19e60u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19e60 RET 0x4 */
}
void fn_00a19e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19e63u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19e64 MOV ESI,ECX */
    s3_instruction(c, 0x00a19e66u, 6u, 0xb3fea806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fea8u));  /* 00a19e66 MOV dword ptr [ESI],0xb3fea8 */
    s3_instruction(c, 0x00a19e6cu, 5u, 0xb8e8ull, 0x0ull);
    {   /* 00a19e6c CALL 0xa19f29 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19e71u);
        recomp_call(c, 0xa19f29u);
    }
    s3_verify_return(c, 0x00a19e71u);
    s3_instruction(c, 0x00a19e71u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19e71 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19e76u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19e83; }  /* 00a19e76 JE 0xa19e83 */
    s3_instruction(c, 0x00a19e78u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e79u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19e79 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19e7eu, 5u, 0xff9e936ae8ull, 0x0ull);
    {   /* 00a19e7e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19e83u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19e83u);
L_00a19e83: ;
    s3_instruction(c, 0x00a19e83u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19e83 MOV EAX,ESI */
    s3_instruction(c, 0x00a19e85u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19e85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19e86u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19e86 RET 0x4 */
}
void fn_00a19e89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19e89u, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19e8a MOV ESI,ECX */
    s3_instruction(c, 0x00a19e8cu, 6u, 0xb3fea406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fea4u));  /* 00a19e8c MOV dword ptr [ESI],0xb3fea4 */
    s3_instruction(c, 0x00a19e92u, 5u, 0xcce8ull, 0x0ull);
    {   /* 00a19e92 CALL 0xa19f63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa19e97u);
        recomp_call(c, 0xa19f63u);
    }
    s3_verify_return(c, 0x00a19e97u);
    s3_instruction(c, 0x00a19e97u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a19e97 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19e9cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19ea9; }  /* 00a19e9c JE 0xa19ea9 */
    s3_instruction(c, 0x00a19e9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19e9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19e9fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a19e9f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a19ea4u, 5u, 0xff9e9344e8ull, 0x0ull);
    {   /* 00a19ea4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa19ea9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a19ea9u);
L_00a19ea9: ;
    s3_instruction(c, 0x00a19ea9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19ea9 MOV EAX,ESI */
    s3_instruction(c, 0x00a19eabu, 1u, 0x5eull, 0x0ull);
    {   /* 00a19eab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19eacu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19eac RET 0x4 */
}
void fn_00a19eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a19eb6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a19eb6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a19ebbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ebb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19ebcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a19ebc MOV ESI,ECX */
    s3_instruction(c, 0x00a19ebeu, 6u, 0xb3fea006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fea0u));  /* 00a19ebe MOV dword ptr [ESI],0xb3fea0 */
    s3_instruction(c, 0x00a19ec4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a19ed2; }  /* 00a19ec4 JE 0xa19ed2 */
    s3_instruction(c, 0x00a19ec6u, 6u, 0xbf66a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66a0u);  /* 00a19ec6 MOV ECX,dword ptr [0xbf66a0] */
    s3_instruction(c, 0x00a19eccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a19ecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a19ecdu, 5u, 0xffffd288e8ull, 0x0ull);
    {   /* 00a19ecd CALL 0xa1715a */
        c->r[4] -= 4; wr32(c->r[4], 0xa19ed2u);
        recomp_call(c, 0xa1715au);
    }
    s3_verify_return(c, 0x00a19ed2u);
L_00a19ed2: ;
    s3_instruction(c, 0x00a19ed2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a19ed2 MOV EAX,ESI */
    s3_instruction(c, 0x00a19ed4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a19ed4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a19ed5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a19ed5 RET 0x4 */
}
void fn_00a1a012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a012u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a1a012 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a017u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a017 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a018u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a018 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a01au, 6u, 0xb3feb806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3feb8u));  /* 00a1a01a MOV dword ptr [ESI],0xb3feb8 */
    s3_instruction(c, 0x00a1a020u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a02e; }  /* 00a1a020 JE 0xa1a02e */
    s3_instruction(c, 0x00a1a022u, 6u, 0xbf669c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf669cu);  /* 00a1a022 MOV ECX,dword ptr [0xbf669c] */
    s3_instruction(c, 0x00a1a028u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a028 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a029u, 5u, 0xffffd153e8ull, 0x0ull);
    {   /* 00a1a029 CALL 0xa17181 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a02eu);
        recomp_call(c, 0xa17181u);
    }
    s3_verify_return(c, 0x00a1a02eu);
L_00a1a02e: ;
    s3_instruction(c, 0x00a1a02eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a02e MOV EAX,ESI */
    s3_instruction(c, 0x00a1a030u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a030 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a031u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a031 RET 0x4 */
}
void fn_00a1a075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a075u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a075 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a076u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a076 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a078u, 6u, 0xb3fec406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fec4u));  /* 00a1a078 MOV dword ptr [ESI],0xb3fec4 */
    s3_instruction(c, 0x00a1a07eu, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00a1a07e CALL 0xa1a0bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a083u);
        recomp_call(c, 0xa1a0bdu);
    }
    s3_verify_return(c, 0x00a1a083u);
    s3_instruction(c, 0x00a1a083u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1a083 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a088u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a095; }  /* 00a1a088 JE 0xa1a095 */
    s3_instruction(c, 0x00a1a08au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a08a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a08bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1a08b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1a090u, 5u, 0xff9e9158e8ull, 0x0ull);
    {   /* 00a1a090 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a095u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1a095u);
L_00a1a095: ;
    s3_instruction(c, 0x00a1a095u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a095 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a097u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a097 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a098u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a098 RET 0x4 */
}
void fn_00a1a09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1a09bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a1a09b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1a0a0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a0a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a0a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1a0a1 MOV ESI,ECX */
    s3_instruction(c, 0x00a1a0a3u, 6u, 0xb3fec806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fec8u));  /* 00a1a0a3 MOV dword ptr [ESI],0xb3fec8 */
    s3_instruction(c, 0x00a1a0a9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1a0b7; }  /* 00a1a0a9 JE 0xa1a0b7 */
    s3_instruction(c, 0x00a1a0abu, 6u, 0xbf66980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6698u);  /* 00a1a0ab MOV ECX,dword ptr [0xbf6698] */
    s3_instruction(c, 0x00a1a0b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1a0b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1a0b2u, 5u, 0xffffd0f1e8ull, 0x0ull);
    {   /* 00a1a0b2 CALL 0xa171a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1a0b7u);
        recomp_call(c, 0xa171a8u);
    }
    s3_verify_return(c, 0x00a1a0b7u);
L_00a1a0b7: ;
    s3_instruction(c, 0x00a1a0b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1a0b7 MOV EAX,ESI */
    s3_instruction(c, 0x00a1a0b9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1a0b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1a0bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1a0ba RET 0x4 */
}
void fn_00a1d18e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d18eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a1d18e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d193u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d193 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d194u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d194 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d196u, 6u, 0xb3fed806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fed8u));  /* 00a1d196 MOV dword ptr [ESI],0xb3fed8 */
    s3_instruction(c, 0x00a1d19cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d1aa; }  /* 00a1d19c JE 0xa1d1aa */
    s3_instruction(c, 0x00a1d19eu, 6u, 0xbf66940d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6694u);  /* 00a1d19e MOV ECX,dword ptr [0xbf6694] */
    s3_instruction(c, 0x00a1d1a4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d1a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d1a5u, 5u, 0xffffff44e8ull, 0x0ull);
    {   /* 00a1d1a5 CALL 0xa1d0ee */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d1aau);
        recomp_call(c, 0xa1d0eeu);
    }
    s3_verify_return(c, 0x00a1d1aau);
L_00a1d1aa: ;
    s3_instruction(c, 0x00a1d1aau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a1d1aa MOV EAX,ESI */
    s3_instruction(c, 0x00a1d1acu, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d1ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d1adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1d1ad RET 0x4 */
}
void fn_00a1d23a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d23au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d23a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d23du, 5u, 0xffffcf9ce9ull, 0x0ull);
    c->eip = 0xa1d23du; recomp_jump(c, 0xa1a1deu); return;  /* 00a1d23d JMP 0xa1a1de */
}
void fn_00a1d242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d242u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d242 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d245u, 5u, 0xffffcfd6e9ull, 0x0ull);
    c->eip = 0xa1d245u; recomp_jump(c, 0xa1a220u); return;  /* 00a1d245 JMP 0xa1a220 */
}
void fn_00a1d24a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d24au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d24a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d24du, 5u, 0xffffcf4ae9ull, 0x0ull);
    c->eip = 0xa1d24du; recomp_jump(c, 0xa1a19cu); return;  /* 00a1d24d JMP 0xa1a19c */
}
void fn_00a1d252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d252u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d252 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d255u, 5u, 0xffffcfe7e9ull, 0x0ull);
    c->eip = 0xa1d255u; recomp_jump(c, 0xa1a241u); return;  /* 00a1d255 JMP 0xa1a241 */
}
void fn_00a1d25a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d25au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d25a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d25du, 5u, 0xffffff4ee9ull, 0x0ull);
    c->eip = 0xa1d25du; recomp_jump(c, 0xa1d1b0u); return;  /* 00a1d25d JMP 0xa1d1b0 */
}
void fn_00a1d262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d262u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d262 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d265u, 5u, 0xffffcef0e9ull, 0x0ull);
    c->eip = 0xa1d265u; recomp_jump(c, 0xa1a15au); return;  /* 00a1d265 JMP 0xa1a15a */
}
void fn_00a1d26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d26au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d26a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d26du, 5u, 0xffffcec7e9ull, 0x0ull);
    c->eip = 0xa1d26du; recomp_jump(c, 0xa1a139u); return;  /* 00a1d26d JMP 0xa1a139 */
}
void fn_00a1d272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d272u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d272 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d275u, 5u, 0xffffcfe8e9ull, 0x0ull);
    c->eip = 0xa1d275u; recomp_jump(c, 0xa1a262u); return;  /* 00a1d275 JMP 0xa1a262 */
}
void fn_00a1d27a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d27au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d27a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d27du, 5u, 0xffffce75e9ull, 0x0ull);
    c->eip = 0xa1d27du; recomp_jump(c, 0xa1a0f7u); return;  /* 00a1d27d JMP 0xa1a0f7 */
}
void fn_00a1d282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d282u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d282 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d285u, 5u, 0xffffcf75e9ull, 0x0ull);
    c->eip = 0xa1d285u; recomp_jump(c, 0xa1a1ffu); return;  /* 00a1d285 JMP 0xa1a1ff */
}
void fn_00a1d28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d28au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d28a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d28du, 5u, 0xffffce86e9ull, 0x0ull);
    c->eip = 0xa1d28du; recomp_jump(c, 0xa1a118u); return;  /* 00a1d28d JMP 0xa1a118 */
}
void fn_00a1d292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d292u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d292 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d295u, 5u, 0xffffcee1e9ull, 0x0ull);
    c->eip = 0xa1d295u; recomp_jump(c, 0xa1a17bu); return;  /* 00a1d295 JMP 0xa1a17b */
}
void fn_00a1d29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d29au, 3u, 0xce983ull, 0x0ull);
    {   /* 00a1d29a SUB ECX,0xc */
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
    s3_instruction(c, 0x00a1d29du, 5u, 0xffffcf1be9ull, 0x0ull);
    c->eip = 0xa1d29du; recomp_jump(c, 0xa1a1bdu); return;  /* 00a1d29d JMP 0xa1a1bd */
}
void fn_00a1d955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d955u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d955 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d956u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d956 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d958u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a1d958 CALL 0xa1d979 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d95du);
        CALL_FN(00a1d979);
    }
    s3_verify_return(c, 0x00a1d95du);
    s3_instruction(c, 0x00a1d95du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1d95d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1d962u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1d972; }  /* 00a1d962 JE 0xa1d972 */
    s3_instruction(c, 0x00a1d964u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a1d964 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a1d967u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1d967 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d968u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1d968 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1d96du, 5u, 0xff9e587be8ull, 0x0ull);
    {   /* 00a1d96d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d972u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1d972u);
L_00a1d972: ;
    s3_instruction(c, 0x00a1d972u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a1d972 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a1d975u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1d975 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1d976u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1d976 RET 0x4 */
}
void fn_00a1d979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1d979u, 5u, 0xaebbd2b8ull, 0x0ull);
    c->r[0] = 0xaebbd2u;  /* 00a1d979 MOV EAX,0xaebbd2 */
    s3_instruction(c, 0x00a1d97eu, 5u, 0x43215e8ull, 0x0ull);
    {   /* 00a1d97e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d983u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1d983u);
    s3_instruction(c, 0x00a1d983u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1d983 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d984u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1d984 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d985u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1d985 MOV ESI,ECX */
    s3_instruction(c, 0x00a1d987u, 7u, 0xb3ff40f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ff40u));  /* 00a1d987 MOV dword ptr [ESI + -0x8],0xb3ff40 */
    s3_instruction(c, 0x00a1d98eu, 7u, 0xb3fef4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3fef4u));  /* 00a1d98e MOV dword ptr [ESI + -0x4],0xb3fef4 */
    s3_instruction(c, 0x00a1d995u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1d995 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1d996u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1d996 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1d999u, 6u, 0xb3fef006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3fef0u));  /* 00a1d999 MOV dword ptr [ESI],0xb3fef0 */
    s3_instruction(c, 0x00a1d99fu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00a1d99f LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a1d9a5u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00a1d9a5 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a1d9acu, 5u, 0xffa0af74e8ull, 0x0ull);
    {   /* 00a1d9ac CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9b1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1d9b1u);
    s3_instruction(c, 0x00a1d9b1u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00a1d9b1 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a1d9b7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a1d9b7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a1d9bbu, 5u, 0xffa0af65e8ull, 0x0ull);
    {   /* 00a1d9bb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9c0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1d9c0u);
    s3_instruction(c, 0x00a1d9c0u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00a1d9c0 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a1d9c6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1d9c6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a1d9cau, 5u, 0xffa0af56e8ull, 0x0ull);
    {   /* 00a1d9ca CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9cfu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1d9cfu);
    s3_instruction(c, 0x00a1d9cfu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 00a1d9cf LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00a1d9d5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a1d9d5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a1d9d9u, 5u, 0xffa56411e8ull, 0x0ull);
    {   /* 00a1d9d9 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9deu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a1d9deu);
    s3_instruction(c, 0x00a1d9deu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a1d9de LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a1d9e4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1d9e4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1d9e8u, 5u, 0xffa56402e8ull, 0x0ull);
    {   /* 00a1d9e8 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9edu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a1d9edu);
    s3_instruction(c, 0x00a1d9edu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a1d9ed LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a1d9f3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a1d9f3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a1d9f7u, 5u, 0xffa56435e8ull, 0x0ull);
    {   /* 00a1d9f7 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1d9fcu);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a1d9fcu);
    s3_instruction(c, 0x00a1d9fcu, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a1d9fc PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da01u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1da01 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da03u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1da03 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da05u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00a1da05 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a1da0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1da0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da0cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1da0c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1da10u, 5u, 0x43683e8ull, 0x0ull);
    {   /* 00a1da10 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da15u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1da15u);
    s3_instruction(c, 0x00a1da15u, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 00a1da15 MOV EDI,0x414569 */
    s3_instruction(c, 0x00a1da1au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1da1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da1bu, 2u, 0x26aull, 0x0ull);
    {   /* 00a1da1b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da1du, 2u, 0x46aull, 0x0ull);
    {   /* 00a1da1d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da1fu, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 00a1da1f LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a1da22u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1da22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da23u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1da23 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1da27u, 5u, 0x4366ce8ull, 0x0ull);
    {   /* 00a1da27 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da2cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1da2cu);
    s3_instruction(c, 0x00a1da2cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a1da2c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1da30u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1da30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da31u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1da31 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da33u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1da33 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da35u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 00a1da35 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a1da38u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1da38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1da39u, 5u, 0x4365ae8ull, 0x0ull);
    {   /* 00a1da39 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da3eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1da3eu);
    s3_instruction(c, 0x00a1da3eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1da3e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1da42u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1da42 MOV ECX,ESI */
    s3_instruction(c, 0x00a1da44u, 5u, 0xffad0002e8ull, 0x0ull);
    {   /* 00a1da44 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1da49u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a1da49u);
    s3_instruction(c, 0x00a1da49u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1da49 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1da4cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1da4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1da4du, 1u, 0x5eull, 0x0ull);
    {   /* 00a1da4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1da4eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1da4e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1da55u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1da55 LEAVE */
    s3_instruction(c, 0x00a1da56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1da56 RET */
}
void fn_00a1db4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1db4au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1db4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1db4b MOV ESI,ECX */
    s3_instruction(c, 0x00a1db4du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a1db4d CALL 0xa1db6e */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db52u);
        CALL_FN(00a1db6e);
    }
    s3_verify_return(c, 0x00a1db52u);
    s3_instruction(c, 0x00a1db52u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a1db52 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1db57u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a1db67; }  /* 00a1db57 JE 0xa1db67 */
    s3_instruction(c, 0x00a1db59u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a1db59 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a1db5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1db5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db5du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a1db5d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a1db62u, 5u, 0xff9e5686e8ull, 0x0ull);
    {   /* 00a1db62 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db67u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a1db67u);
L_00a1db67: ;
    s3_instruction(c, 0x00a1db67u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a1db67 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a1db6au, 1u, 0x5eull, 0x0ull);
    {   /* 00a1db6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1db6bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a1db6b RET 0x4 */
}
void fn_00a1db6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1db6eu, 5u, 0xaebd44b8ull, 0x0ull);
    c->r[0] = 0xaebd44u;  /* 00a1db6e MOV EAX,0xaebd44 */
    s3_instruction(c, 0x00a1db73u, 5u, 0x43020e8ull, 0x0ull);
    {   /* 00a1db73 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1db78u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1db78u);
    s3_instruction(c, 0x00a1db78u, 1u, 0x51ull, 0x0ull);
    {   /* 00a1db78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db79u, 1u, 0x56ull, 0x0ull);
    {   /* 00a1db79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db7au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a1db7a MOV ESI,ECX */
    s3_instruction(c, 0x00a1db7cu, 7u, 0xb3ffc8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3ffc8u));  /* 00a1db7c MOV dword ptr [ESI + -0x8],0xb3ffc8 */
    s3_instruction(c, 0x00a1db83u, 7u, 0xb3ff7cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3ff7cu));  /* 00a1db83 MOV dword ptr [ESI + -0x4],0xb3ff7c */
    s3_instruction(c, 0x00a1db8au, 1u, 0x57ull, 0x0ull);
    {   /* 00a1db8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1db8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a1db8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a1db8eu, 6u, 0xb3ff7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ff78u));  /* 00a1db8e MOV dword ptr [ESI],0xb3ff78 */
    s3_instruction(c, 0x00a1db94u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00a1db94 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00a1db9au, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00a1db9a MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a1dba1u, 5u, 0xffa0ad7fe8ull, 0x0ull);
    {   /* 00a1dba1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dba6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1dba6u);
    s3_instruction(c, 0x00a1dba6u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00a1dba6 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a1dbacu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a1dbac MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a1dbb0u, 5u, 0xffa0ad70e8ull, 0x0ull);
    {   /* 00a1dbb0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dbb5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1dbb5u);
    s3_instruction(c, 0x00a1dbb5u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00a1dbb5 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a1dbbbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a1dbbb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a1dbbfu, 5u, 0xffa0ad61e8ull, 0x0ull);
    {   /* 00a1dbbf CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dbc4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a1dbc4u);
    s3_instruction(c, 0x00a1dbc4u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00a1dbc4 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a1dbcau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a1dbca MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a1dbceu, 5u, 0xffa56248e8ull, 0x0ull);
    {   /* 00a1dbce CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dbd3u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x00a1dbd3u);
    s3_instruction(c, 0x00a1dbd3u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 00a1dbd3 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00a1dbd9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a1dbd9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a1dbddu, 5u, 0xffa5620de8ull, 0x0ull);
    {   /* 00a1dbdd CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dbe2u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a1dbe2u);
    s3_instruction(c, 0x00a1dbe2u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00a1dbe2 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00a1dbe8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a1dbe8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a1dbecu, 5u, 0xffa561fee8ull, 0x0ull);
    {   /* 00a1dbec CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dbf1u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a1dbf1u);
    s3_instruction(c, 0x00a1dbf1u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a1dbf1 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a1dbf7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a1dbf7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a1dbfbu, 5u, 0xffa56231e8ull, 0x0ull);
    {   /* 00a1dbfb CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc00u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x00a1dc00u);
    s3_instruction(c, 0x00a1dc00u, 5u, 0x42849868ull, 0x0ull);
    {   /* 00a1dc00 PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc05u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1dc05 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc07u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1dc07 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc09u, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 00a1dc09 LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a1dc0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1dc0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc10u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a1dc10 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a1dc14u, 5u, 0x4347fe8ull, 0x0ull);
    {   /* 00a1dc14 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc19u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1dc19u);
    s3_instruction(c, 0x00a1dc19u, 5u, 0x414569bfull, 0x0ull);
    c->r[7] = 0x414569u;  /* 00a1dc19 MOV EDI,0x414569 */
    s3_instruction(c, 0x00a1dc1eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dc1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc1fu, 2u, 0x26aull, 0x0ull);
    {   /* 00a1dc1f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc21u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1dc21 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc23u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 00a1dc23 LEA EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a1dc26u, 1u, 0x50ull, 0x0ull);
    {   /* 00a1dc26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc27u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a1dc27 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a1dc2bu, 5u, 0x43468e8ull, 0x0ull);
    {   /* 00a1dc2b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc30u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1dc30u);
    s3_instruction(c, 0x00a1dc30u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a1dc30 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dc34u, 1u, 0x57ull, 0x0ull);
    {   /* 00a1dc34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc35u, 2u, 0x26aull, 0x0ull);
    {   /* 00a1dc35 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc37u, 2u, 0x46aull, 0x0ull);
    {   /* 00a1dc37 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc39u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 00a1dc39 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00a1dc3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a1dc3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1dc3du, 5u, 0x43456e8ull, 0x0ull);
    {   /* 00a1dc3d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc42u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a1dc42u);
    s3_instruction(c, 0x00a1dc42u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1dc42 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1dc46u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a1dc46 MOV ECX,ESI */
    s3_instruction(c, 0x00a1dc48u, 5u, 0xffacfdfee8ull, 0x0ull);
    {   /* 00a1dc48 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1dc4du);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00a1dc4du);
    s3_instruction(c, 0x00a1dc4du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a1dc4d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1dc50u, 1u, 0x5full, 0x0ull);
    {   /* 00a1dc50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1dc51u, 1u, 0x5eull, 0x0ull);
    {   /* 00a1dc51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a1dc52u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1dc52 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a1dc59u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a1dc59 LEAVE */
    s3_instruction(c, 0x00a1dc5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a1dc5a RET */
}
