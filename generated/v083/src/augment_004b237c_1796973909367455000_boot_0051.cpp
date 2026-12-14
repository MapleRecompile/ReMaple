#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00510050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510050u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00510050 CWDE */
    s3_instruction(c, 0x00510051u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 00510051 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510057u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00510057 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0051005cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0051005c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0051005fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0051005f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00510062u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00510062 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00510065u, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 00510065 MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x0051006bu, 2u, 0x2ebull, 0x0ull);
    goto L_0051006f;  /* 0051006b JMP 0x51006f */
L_0051006f: ;
    s3_instruction(c, 0x0051006fu, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 0051006f MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x00510074u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00510074 RET */
}
void fn_00510079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510079u, 6u, 0x2fe4e800bf0bull, 0x0ull);
    {   /* 00510079 OR EDI,dword ptr [EDI + 0x2fe4e800] */
        uint32_t r_ = (c->r[7] | rd32((c->r[7] + 0x2fe4e800u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051007fu, 1u, 0xefull, 0x0ull);
    recomp_out(c, (uint16_t)c->r[2], c->r[0], 4);  /* 0051007f OUT DX,EAX */
    TAIL_FN(00510080); return;
}
void fn_00510080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510080u, 2u, 0x33ffull, 0x0ull);
    {   /* 00510080 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510082u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00510082 LEAVE */
    s3_instruction(c, 0x00510083u, 2u, 0xc13bull, 0x0ull);
    {   /* 00510083 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510085u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005100ac; }  /* 00510085 JE 0x5100ac */
    s3_instruction(c, 0x00510087u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00510087 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0051008du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0051008d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00510093u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00510093 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00510096u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00510096 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0051009bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0051009b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0051009eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0051009e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005100a1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005100a1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x005100a4u, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 005100a4 MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x005100aau, 2u, 0x2ebull, 0x0ull);
    goto L_005100ae;  /* 005100aa JMP 0x5100ae */
L_005100ac: ;
    s3_instruction(c, 0x005100acu, 2u, 0xc033ull, 0x0ull);
    {   /* 005100ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005100ae: ;
    s3_instruction(c, 0x005100aeu, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 005100ae MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x005100b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005100b3 RET */
}
void fn_005111e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005111e4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005111e4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005111e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005111e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005111eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005111ea MOV ESI,ECX */
    s3_instruction(c, 0x005111ecu, 6u, 0xaf381006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3810u));  /* 005111ec MOV dword ptr [ESI],0xaf3810 */
    s3_instruction(c, 0x005111f2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00511200; }  /* 005111f2 JE 0x511200 */
    s3_instruction(c, 0x005111f4u, 6u, 0xbf69700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6970u);  /* 005111f4 MOV ECX,dword ptr [0xbf6970] */
    s3_instruction(c, 0x005111fau, 1u, 0x56ull, 0x0ull);
    {   /* 005111fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005111fbu, 5u, 0x170e8ull, 0x0ull);
    {   /* 005111fb CALL 0x511370 */
        c->r[4] -= 4; wr32(c->r[4], 0x511200u);
        recomp_call(c, 0x511370u);
    }
    s3_verify_return(c, 0x00511200u);
L_00511200: ;
    s3_instruction(c, 0x00511200u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00511200 MOV EAX,ESI */
    s3_instruction(c, 0x00511202u, 1u, 0x5eull, 0x0ull);
    {   /* 00511202 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511203u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511203 RET 0x4 */
}
void fn_00513aea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513aeau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00513aea TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00513aefu, 1u, 0x56ull, 0x0ull);
    {   /* 00513aef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513af0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00513af0 MOV ESI,ECX */
    s3_instruction(c, 0x00513af2u, 6u, 0xaf382006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3820u));  /* 00513af2 MOV dword ptr [ESI],0xaf3820 */
    s3_instruction(c, 0x00513af8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00513b06; }  /* 00513af8 JE 0x513b06 */
    s3_instruction(c, 0x00513afau, 6u, 0xbf6ae80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ae8u);  /* 00513afa MOV ECX,dword ptr [0xbf6ae8] */
    s3_instruction(c, 0x00513b00u, 1u, 0x56ull, 0x0ull);
    {   /* 00513b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513b01u, 5u, 0x7be8ull, 0x0ull);
    {   /* 00513b01 CALL 0x513b81 */
        c->r[4] -= 4; wr32(c->r[4], 0x513b06u);
        recomp_call(c, 0x513b81u);
    }
    s3_verify_return(c, 0x00513b06u);
L_00513b06: ;
    s3_instruction(c, 0x00513b06u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00513b06 MOV EAX,ESI */
    s3_instruction(c, 0x00513b08u, 1u, 0x5eull, 0x0ull);
    {   /* 00513b08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00513b09u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00513b09 RET 0x4 */
}
void fn_00514cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514cbeu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00514cbe TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514cc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00514cc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514cc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00514cc4 MOV ESI,ECX */
    s3_instruction(c, 0x00514cc6u, 6u, 0xaf383006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3830u));  /* 00514cc6 MOV dword ptr [ESI],0xaf3830 */
    s3_instruction(c, 0x00514cccu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00514cda; }  /* 00514ccc JE 0x514cda */
    s3_instruction(c, 0x00514cceu, 6u, 0xbf685c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf685cu);  /* 00514cce MOV ECX,dword ptr [0xbf685c] */
    s3_instruction(c, 0x00514cd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00514cd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514cd5u, 5u, 0xffffef13e8ull, 0x0ull);
    {   /* 00514cd5 CALL 0x513bed */
        c->r[4] -= 4; wr32(c->r[4], 0x514cdau);
        recomp_call(c, 0x513bedu);
    }
    s3_verify_return(c, 0x00514cdau);
L_00514cda: ;
    s3_instruction(c, 0x00514cdau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00514cda MOV EAX,ESI */
    s3_instruction(c, 0x00514cdcu, 1u, 0x5eull, 0x0ull);
    {   /* 00514cdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514cddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00514cdd RET 0x4 */
}
void fn_00515bf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515bf7u, 3u, 0xce983ull, 0x0ull);
    {   /* 00515bf7 SUB ECX,0xc */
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
    s3_instruction(c, 0x00515bfau, 5u, 0xfffff0e1e9ull, 0x0ull);
    c->eip = 0x515bfau; recomp_jump(c, 0x514ce0u); return;  /* 00515bfa JMP 0x514ce0 */
}
void fn_00515ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515ca9u, 5u, 0xbed6f8b8ull, 0x0ull);
    c->r[0] = 0xbed6f8u;  /* 00515ca9 MOV EAX,0xbed6f8 */
    s3_instruction(c, 0x00515caeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00515cae RET */
}
void fn_00515caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00515cafu, 5u, 0xbed6f8b8ull, 0x0ull);
    c->r[0] = 0xbed6f8u;  /* 00515caf MOV EAX,0xbed6f8 */
    s3_instruction(c, 0x00515cb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00515cb4 MOV ECX,EAX */
    s3_instruction(c, 0x00515cb6u, 2u, 0xc985ull, 0x0ull);
    {   /* 00515cb6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515cb8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515cc6; }  /* 00515cb8 JE 0x515cc6 */
L_00515cba: ;
    s3_instruction(c, 0x00515cbau, 4u, 0x424443bull, 0x0ull);
    {   /* 00515cba CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515cbeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00515ccb; }  /* 00515cbe JE 0x515ccb */
    s3_instruction(c, 0x00515cc0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00515cc0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00515cc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00515cc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00515cc4u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00515cba; }  /* 00515cc4 JNE 0x515cba */
L_00515cc6: ;
    s3_instruction(c, 0x00515cc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00515cc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00515cc8: ;
    s3_instruction(c, 0x00515cc8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00515cc8 RET 0x4 */
L_00515ccb: ;
    s3_instruction(c, 0x00515ccbu, 2u, 0x16aull, 0x0ull);
    {   /* 00515ccb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00515ccdu, 1u, 0x58ull, 0x0ull);
    {   /* 00515ccd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00515cceu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00515cc8;  /* 00515cce JMP 0x515cc8 */
}
void fn_00517f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f68u, 2u, 0x16aull, 0x0ull);
    {   /* 00517f68 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f6au, 1u, 0x58ull, 0x0ull);
    {   /* 00517f6a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00517f6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00517f6b RET */
}
void fn_00517f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f6cu, 2u, 0x5b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x5u) & 0xffu);  /* 00517f6c MOV AL,0x5 */
    s3_instruction(c, 0x00517f6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00517f6e RET */
}
void fn_0051870d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051870du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0051870d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00518711u, 3u, 0x28e883ull, 0x0ull);
    {   /* 00518711 SUB EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x00518714u, 1u, 0x56ull, 0x0ull);
    {   /* 00518714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518715u, 1u, 0x57ull, 0x0ull);
    {   /* 00518715 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518716u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00518716 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0051871au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051871a MOV ESI,ECX */
    s3_instruction(c, 0x0051871cu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518753; }  /* 0051871c JE 0x518753 */
    s3_instruction(c, 0x0051871eu, 1u, 0x48ull, 0x0ull);
    {   /* 0051871e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051871fu, 1u, 0x48ull, 0x0ull);
    {   /* 0051871f DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518720u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518749; }  /* 00518720 JE 0x518749 */
    s3_instruction(c, 0x00518722u, 1u, 0x48ull, 0x0ull);
    {   /* 00518722 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518723u, 1u, 0x48ull, 0x0ull);
    {   /* 00518723 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518724u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051873f; }  /* 00518724 JE 0x51873f */
    s3_instruction(c, 0x00518726u, 1u, 0x48ull, 0x0ull);
    {   /* 00518726 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518727u, 1u, 0x48ull, 0x0ull);
    {   /* 00518727 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518728u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518735; }  /* 00518728 JE 0x518735 */
    s3_instruction(c, 0x0051872au, 1u, 0x48ull, 0x0ull);
    {   /* 0051872a DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051872bu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051875b; }  /* 0051872b JNE 0x51875b */
    s3_instruction(c, 0x0051872du, 1u, 0x57ull, 0x0ull);
    {   /* 0051872d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051872eu, 5u, 0xca5e8ull, 0x0ull);
    {   /* 0051872e CALL 0x5193d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x518733u);
        CALL_FN(005193d8);
    }
    s3_verify_return(c, 0x00518733u);
    s3_instruction(c, 0x00518733u, 2u, 0x26ebull, 0x0ull);
    goto L_0051875b;  /* 00518733 JMP 0x51875b */
L_00518735: ;
    s3_instruction(c, 0x00518735u, 1u, 0x57ull, 0x0ull);
    {   /* 00518735 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518736u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518736 MOV ECX,ESI */
    s3_instruction(c, 0x00518738u, 5u, 0xdc8e8ull, 0x0ull);
    {   /* 00518738 CALL 0x519505 */
        c->r[4] -= 4; wr32(c->r[4], 0x51873du);
        CALL_FN(00519505);
    }
    s3_verify_return(c, 0x0051873du);
    s3_instruction(c, 0x0051873du, 2u, 0x1cebull, 0x0ull);
    goto L_0051875b;  /* 0051873d JMP 0x51875b */
L_0051873f: ;
    s3_instruction(c, 0x0051873fu, 1u, 0x57ull, 0x0ull);
    {   /* 0051873f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518740u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518740 MOV ECX,ESI */
    s3_instruction(c, 0x00518742u, 5u, 0xc2ae8ull, 0x0ull);
    {   /* 00518742 CALL 0x519371 */
        c->r[4] -= 4; wr32(c->r[4], 0x518747u);
        CALL_FN(00519371);
    }
    s3_verify_return(c, 0x00518747u);
    s3_instruction(c, 0x00518747u, 2u, 0x12ebull, 0x0ull);
    goto L_0051875b;  /* 00518747 JMP 0x51875b */
L_00518749: ;
    s3_instruction(c, 0x00518749u, 1u, 0x57ull, 0x0ull);
    {   /* 00518749 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051874au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051874a MOV ECX,ESI */
    s3_instruction(c, 0x0051874cu, 5u, 0x990e8ull, 0x0ull);
    {   /* 0051874c CALL 0x5190e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x518751u);
        CALL_FN(005190e1);
    }
    s3_verify_return(c, 0x00518751u);
    s3_instruction(c, 0x00518751u, 2u, 0x8ebull, 0x0ull);
    goto L_0051875b;  /* 00518751 JMP 0x51875b */
L_00518753: ;
    s3_instruction(c, 0x00518753u, 1u, 0x57ull, 0x0ull);
    {   /* 00518753 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518754u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518754 MOV ECX,ESI */
    s3_instruction(c, 0x00518756u, 5u, 0x87de8ull, 0x0ull);
    {   /* 00518756 CALL 0x518fd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51875bu);
        CALL_FN(00518fd8);
    }
    s3_verify_return(c, 0x0051875bu);
L_0051875b: ;
    s3_instruction(c, 0x0051875bu, 1u, 0x57ull, 0x0ull);
    {   /* 0051875b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051875cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0051875c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518760u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518760 MOV ECX,ESI */
    s3_instruction(c, 0x00518762u, 5u, 0x1e3cc6e8ull, 0x0ull);
    {   /* 00518762 CALL 0x6fc42d */
        c->r[4] -= 4; wr32(c->r[4], 0x518767u);
        recomp_call(c, 0x6fc42du);
    }
    s3_verify_return(c, 0x00518767u);
    s3_instruction(c, 0x00518767u, 1u, 0x5full, 0x0ull);
    {   /* 00518767 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00518768u, 1u, 0x5eull, 0x0ull);
    {   /* 00518768 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518769u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00518769 RET 0x8 */
}
void fn_00518fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00518fd8u, 1u, 0x55ull, 0x0ull);
    {   /* 00518fd8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518fd9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00518fd9 MOV EBP,ESP */
    s3_instruction(c, 0x00518fdbu, 1u, 0x51ull, 0x0ull);
    {   /* 00518fdb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518fdcu, 1u, 0x53ull, 0x0ull);
    {   /* 00518fdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518fddu, 1u, 0x56ull, 0x0ull);
    {   /* 00518fdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518fdeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00518fde MOV ESI,ECX */
    s3_instruction(c, 0x00518fe0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00518fe0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00518fe3u, 1u, 0x57ull, 0x0ull);
    {   /* 00518fe3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518fe4u, 5u, 0xffeed640e8ull, 0x0ull);
    {   /* 00518fe4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x518fe9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00518fe9u);
    s3_instruction(c, 0x00518fe9u, 2u, 0xd233ull, 0x0ull);
    {   /* 00518fe9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518febu, 6u, 0x1909639ull, 0x0ull);
    {   /* 00518feb CMP dword ptr [ESI + 0x190],EDX */
        uint32_t ad_ = (c->r[6] + 0x190u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518ff1u, 6u, 0x7848689ull, 0x0ull);
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[0]));  /* 00518ff1 MOV dword ptr [ESI + 0x784],EAX */
    s3_instruction(c, 0x00518ff7u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00518ff7 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00518ffau, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00518ffa MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00518ffdu, 2u, 0x3c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0051903b; }  /* 00518ffd JLE 0x51903b */
    s3_instruction(c, 0x00518fffu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00518fff XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519001u, 2u, 0xff33ull, 0x0ull);
    {   /* 00519001 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519003: ;
    s3_instruction(c, 0x00519003u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 00519003 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x00519009u, 3u, 0x71439ull, 0x0ull);
    {   /* 00519009 CMP dword ptr [EDI + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[7] + c->r[0]);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051900cu, 3u, 0x70c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0]);  /* 0051900c LEA ECX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0051900fu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051902a; }  /* 0051900f JE 0x51902a */
    s3_instruction(c, 0x00519011u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00519011 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519014u, 3u, 0xfc5539ull, 0x0ull);
    {   /* 00519014 CMP dword ptr [EBP + -0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519017u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519022; }  /* 00519017 JE 0x519022 */
    s3_instruction(c, 0x00519019u, 1u, 0x51ull, 0x0ull);
    {   /* 00519019 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051901au, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0051901a LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0051901du, 5u, 0x96e8ull, 0x0ull);
    {   /* 0051901d CALL 0x5190b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x519022u);
        recomp_call(c, 0x5190b8u);
    }
    s3_verify_return(c, 0x00519022u);
L_00519022: ;
    s3_instruction(c, 0x00519022u, 3u, 0x845ffull, 0x0ull);
    {   /* 00519022 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00519025u, 3u, 0x14c383ull, 0x0ull);
    {   /* 00519025 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519028u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519028 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051902a: ;
    s3_instruction(c, 0x0051902au, 3u, 0xfc45ffull, 0x0ull);
    {   /* 0051902a INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0051902du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0051902d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00519030u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00519030 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00519033u, 6u, 0x190863bull, 0x0ull);
    {   /* 00519033 CMP EAX,dword ptr [ESI + 0x190] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x190u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519039u, 2u, 0xc87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00519003; }  /* 00519039 JL 0x519003 */
L_0051903b: ;
    s3_instruction(c, 0x0051903bu, 6u, 0x190868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x190u));  /* 0051903b MOV EAX,dword ptr [ESI + 0x190] */
    s3_instruction(c, 0x00519041u, 1u, 0x48ull, 0x0ull);
    {   /* 00519041 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519042u, 3u, 0x8453bull, 0x0ull);
    {   /* 00519042 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519045u, 2u, 0x5a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005190a1; }  /* 00519045 JL 0x5190a1 */
    s3_instruction(c, 0x00519047u, 3u, 0x803c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 4u);  /* 00519047 LEA EDI,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0051904au, 3u, 0x8452bull, 0x0ull);
    {   /* 0051904a SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0051904du, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 0051904d SHL EDI,0x2 */
    s3_instruction(c, 0x00519050u, 1u, 0x40ull, 0x0ull);
    {   /* 00519050 INC EAX */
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
    s3_instruction(c, 0x00519051u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00519051 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00519054u, 2u, 0x2ebull, 0x0ull);
    goto L_00519058;  /* 00519054 JMP 0x519058 */
L_00519056: ;
    s3_instruction(c, 0x00519056u, 2u, 0xd233ull, 0x0ull);
    {   /* 00519056 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519058: ;
    s3_instruction(c, 0x00519058u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 00519058 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x0051905eu, 3u, 0x381489ull, 0x0ull);
    wr32((c->r[0] + c->r[7]), (uint32_t)(c->r[2]));  /* 0051905e MOV dword ptr [EAX + EDI*0x1],EDX */
    s3_instruction(c, 0x00519061u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 00519061 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x00519067u, 4u, 0x4385489ull, 0x0ull);
    wr32((c->r[0] + c->r[7] + 0x4u), (uint32_t)(c->r[2]));  /* 00519067 MOV dword ptr [EAX + EDI*0x1 + 0x4],EDX */
    s3_instruction(c, 0x0051906bu, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 0051906b MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x00519071u, 4u, 0x8385489ull, 0x0ull);
    wr32((c->r[0] + c->r[7] + 0x8u), (uint32_t)(c->r[2]));  /* 00519071 MOV dword ptr [EAX + EDI*0x1 + 0x8],EDX */
    s3_instruction(c, 0x00519075u, 6u, 0x194868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x194u));  /* 00519075 MOV EAX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x0051907bu, 5u, 0x10387c83ull, 0x0ull);
    {   /* 0051907b CMP dword ptr [EAX + EDI*0x1 + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00519080u, 4u, 0xc385c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7] + 0xcu);  /* 00519080 LEA EBX,dword ptr [EAX + EDI*0x1 + 0xc] */
    s3_instruction(c, 0x00519084u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519093; }  /* 00519084 JE 0x519093 */
    s3_instruction(c, 0x00519086u, 2u, 0x6aull, 0x0ull);
    {   /* 00519086 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519088u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00519088 MOV ECX,EBX */
    s3_instruction(c, 0x0051908au, 5u, 0xfff0f9c1e8ull, 0x0ull);
    {   /* 0051908a CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x51908fu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0051908fu);
    s3_instruction(c, 0x0051908fu, 4u, 0x46383ull, 0x0ull);
    {   /* 0051908f AND dword ptr [EBX + 0x4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519093: ;
    s3_instruction(c, 0x00519093u, 6u, 0x1908effull, 0x0ull);
    {   /* 00519093 DEC dword ptr [ESI + 0x190] */
        uint32_t ad_ = (c->r[6] + 0x190u);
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
    s3_instruction(c, 0x00519099u, 3u, 0x14ef83ull, 0x0ull);
    {   /* 00519099 SUB EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051909cu, 3u, 0x84dffull, 0x0ull);
    {   /* 0051909c DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051909fu, 2u, 0xb575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00519056; }  /* 0051909f JNE 0x519056 */
L_005190a1: ;
    s3_instruction(c, 0x005190a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005190a1 MOV ECX,ESI */
    s3_instruction(c, 0x005190a3u, 5u, 0x1e4dcce8ull, 0x0ull);
    {   /* 005190a3 CALL 0x6fde74 */
        c->r[4] -= 4; wr32(c->r[4], 0x5190a8u);
        recomp_call(c, 0x6fde74u);
    }
    s3_verify_return(c, 0x005190a8u);
    s3_instruction(c, 0x005190a8u, 2u, 0x6aull, 0x0ull);
    {   /* 005190a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005190aa MOV ECX,ESI */
    s3_instruction(c, 0x005190acu, 5u, 0x4c7418e8ull, 0x0ull);
    {   /* 005190ac CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5190b1u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x005190b1u);
    s3_instruction(c, 0x005190b1u, 1u, 0x5full, 0x0ull);
    {   /* 005190b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005190b2u, 1u, 0x5eull, 0x0ull);
    {   /* 005190b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005190b3u, 1u, 0x5bull, 0x0ull);
    {   /* 005190b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005190b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005190b4 LEAVE */
    s3_instruction(c, 0x005190b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005190b5 RET 0x4 */
}
void fn_005190e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005190e1u, 5u, 0xa88e40b8ull, 0x0ull);
    c->r[0] = 0xa88e40u;  /* 005190e1 MOV EAX,0xa88e40 */
    s3_instruction(c, 0x005190e6u, 5u, 0x547aade8ull, 0x0ull);
    {   /* 005190e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5190ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005190ebu);
    s3_instruction(c, 0x005190ebu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005190eb SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005190eeu, 1u, 0x53ull, 0x0ull);
    {   /* 005190ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190efu, 1u, 0x56ull, 0x0ull);
    {   /* 005190ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005190f0 MOV ESI,ECX */
    s3_instruction(c, 0x005190f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005190f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005190f5u, 1u, 0x57ull, 0x0ull);
    {   /* 005190f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190f6u, 5u, 0xffeed4f8e8ull, 0x0ull);
    {   /* 005190f6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5190fbu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005190fbu);
    s3_instruction(c, 0x005190fbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005190fb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005190fdu, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005190fd MOVZX EDI,AL */
    s3_instruction(c, 0x00519100u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00519100 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00519103u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00519103 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00519105u, 2u, 0x16aull, 0x0ull);
    {   /* 00519105 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519107u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519107 MOV ECX,ESI */
    s3_instruction(c, 0x00519109u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00519109 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0051910cu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0051910c CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x51910fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051910fu);
    s3_instruction(c, 0x0051910fu, 2u, 0xfb2bull, 0x0ull);
    {   /* 0051910f SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519111u, 6u, 0xbf840full, 0x0ull);
    if (c->eflags_zf) { goto L_005191d6; }  /* 00519111 JE 0x5191d6 */
    s3_instruction(c, 0x00519117u, 1u, 0x4full, 0x0ull);
    {   /* 00519117 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519118u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_005191ac; }  /* 00519118 JE 0x5191ac */
    s3_instruction(c, 0x0051911eu, 1u, 0x4full, 0x0ull);
    {   /* 0051911e DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051911fu, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519182; }  /* 0051911f JE 0x519182 */
    s3_instruction(c, 0x00519121u, 1u, 0x4full, 0x0ull);
    {   /* 00519121 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519122u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00519158; }  /* 00519122 JE 0x519158 */
    s3_instruction(c, 0x00519124u, 1u, 0x4full, 0x0ull);
    {   /* 00519124 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519125u, 6u, 0xd8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00519203; }  /* 00519125 JNE 0x519203 */
    s3_instruction(c, 0x0051912bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0051912b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0051912eu, 5u, 0xd9a68ull, 0x0ull);
    {   /* 0051912e PUSH 0xd9a */
        uint32_t v_ = 0xd9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519133u, 1u, 0x50ull, 0x0ull);
    {   /* 00519133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519134u, 5u, 0x2856cce8ull, 0x0ull);
    {   /* 00519134 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519139u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519139u);
    s3_instruction(c, 0x00519139u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519139 MOV ECX,EAX */
    s3_instruction(c, 0x0051913bu, 5u, 0xffeed315e8ull, 0x0ull);
    {   /* 0051913b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x519140u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00519140u);
    s3_instruction(c, 0x00519140u, 1u, 0x50ull, 0x0ull);
    {   /* 00519140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519141u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00519141 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519144u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00519144 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00519148u, 5u, 0xffeff07ce8ull, 0x0ull);
    {   /* 00519148 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51914du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0051914du);
    s3_instruction(c, 0x0051914du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051914d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519150u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00519150 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00519153u, 5u, 0xa6e9ull, 0x0ull);
    goto L_005191fe;  /* 00519153 JMP 0x5191fe */
L_00519158: ;
    s3_instruction(c, 0x00519158u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00519158 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051915bu, 5u, 0xd9968ull, 0x0ull);
    {   /* 0051915b PUSH 0xd99 */
        uint32_t v_ = 0xd99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519160u, 1u, 0x50ull, 0x0ull);
    {   /* 00519160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519161u, 5u, 0x28569fe8ull, 0x0ull);
    {   /* 00519161 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519166u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519166u);
    s3_instruction(c, 0x00519166u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519166 MOV ECX,EAX */
    s3_instruction(c, 0x00519168u, 5u, 0xffeed2e8e8ull, 0x0ull);
    {   /* 00519168 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x51916du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0051916du);
    s3_instruction(c, 0x0051916du, 1u, 0x50ull, 0x0ull);
    {   /* 0051916d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051916eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051916e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519171u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00519171 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00519175u, 5u, 0xffeff04fe8ull, 0x0ull);
    {   /* 00519175 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51917au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0051917au);
    s3_instruction(c, 0x0051917au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051917a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051917du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0051917d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00519180u, 2u, 0x7cebull, 0x0ull);
    goto L_005191fe;  /* 00519180 JMP 0x5191fe */
L_00519182: ;
    s3_instruction(c, 0x00519182u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00519182 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519185u, 5u, 0xd9868ull, 0x0ull);
    {   /* 00519185 PUSH 0xd98 */
        uint32_t v_ = 0xd98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051918au, 1u, 0x50ull, 0x0ull);
    {   /* 0051918a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051918bu, 5u, 0x285675e8ull, 0x0ull);
    {   /* 0051918b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519190u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519190u);
    s3_instruction(c, 0x00519190u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519190 MOV ECX,EAX */
    s3_instruction(c, 0x00519192u, 5u, 0xffeed2bee8ull, 0x0ull);
    {   /* 00519192 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x519197u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00519197u);
    s3_instruction(c, 0x00519197u, 1u, 0x50ull, 0x0ull);
    {   /* 00519197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519198u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00519198 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051919bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051919b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051919fu, 5u, 0xffeff025e8ull, 0x0ull);
    {   /* 0051919f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191a4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005191a4u);
    s3_instruction(c, 0x005191a4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005191a4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005191a7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005191a7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005191aau, 2u, 0x52ebull, 0x0ull);
    goto L_005191fe;  /* 005191aa JMP 0x5191fe */
L_005191ac: ;
    s3_instruction(c, 0x005191acu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005191ac LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005191afu, 5u, 0xd9768ull, 0x0ull);
    {   /* 005191af PUSH 0xd97 */
        uint32_t v_ = 0xd97u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005191b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191b5u, 5u, 0x28564be8ull, 0x0ull);
    {   /* 005191b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005191bau);
    s3_instruction(c, 0x005191bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005191ba MOV ECX,EAX */
    s3_instruction(c, 0x005191bcu, 5u, 0xffeed294e8ull, 0x0ull);
    {   /* 005191bc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191c1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005191c1u);
    s3_instruction(c, 0x005191c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005191c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005191c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005191c5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005191c5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005191c9u, 5u, 0xffefeffbe8ull, 0x0ull);
    {   /* 005191c9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191ceu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005191ceu);
    s3_instruction(c, 0x005191ceu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005191ce MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005191d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005191d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005191d4u, 2u, 0x28ebull, 0x0ull);
    goto L_005191fe;  /* 005191d4 JMP 0x5191fe */
L_005191d6: ;
    s3_instruction(c, 0x005191d6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005191d6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005191d9u, 5u, 0xd9668ull, 0x0ull);
    {   /* 005191d9 PUSH 0xd96 */
        uint32_t v_ = 0xd96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191deu, 1u, 0x50ull, 0x0ull);
    {   /* 005191de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191dfu, 5u, 0x285621e8ull, 0x0ull);
    {   /* 005191df CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191e4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005191e4u);
    s3_instruction(c, 0x005191e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005191e4 MOV ECX,EAX */
    s3_instruction(c, 0x005191e6u, 5u, 0xffeed26ae8ull, 0x0ull);
    {   /* 005191e6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191ebu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005191ebu);
    s3_instruction(c, 0x005191ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005191eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005191ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005191ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005191efu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005191ef MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005191f3u, 5u, 0xffefefd1e8ull, 0x0ull);
    {   /* 005191f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5191f8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005191f8u);
    s3_instruction(c, 0x005191f8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005191f8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005191fbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005191fb LEA ECX,dword ptr [EBP + -0x20] */
L_005191fe: ;
    s3_instruction(c, 0x005191feu, 5u, 0xffeed0dce8ull, 0x0ull);
    {   /* 005191fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519203u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519203u);
L_00519203: ;
    s3_instruction(c, 0x00519203u, 1u, 0x53ull, 0x0ull);
    {   /* 00519203 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519204u, 1u, 0x53ull, 0x0ull);
    {   /* 00519204 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519205u, 1u, 0x53ull, 0x0ull);
    {   /* 00519205 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519206u, 1u, 0x53ull, 0x0ull);
    {   /* 00519206 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519207u, 1u, 0x51ull, 0x0ull);
    {   /* 00519207 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519208u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00519208 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051920bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0051920b MOV ECX,ESP */
    s3_instruction(c, 0x0051920du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0051920d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00519210u, 1u, 0x50ull, 0x0ull);
    {   /* 00519210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519211u, 5u, 0xfff0effbe8ull, 0x0ull);
    {   /* 00519211 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x519216u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00519216u);
    s3_instruction(c, 0x00519216u, 5u, 0x4797c2e8ull, 0x0ull);
    {   /* 00519216 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x51921bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0051921bu);
    s3_instruction(c, 0x0051921bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051921b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051921fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0051921f ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00519222u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00519222 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519225u, 5u, 0xffeed0b5e8ull, 0x0ull);
    {   /* 00519225 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51922au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051922au);
    s3_instruction(c, 0x0051922au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051922a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051922du, 1u, 0x5full, 0x0ull);
    {   /* 0051922d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051922eu, 1u, 0x5eull, 0x0ull);
    {   /* 0051922e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051922fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051922f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519236u, 1u, 0x5bull, 0x0ull);
    {   /* 00519236 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519237u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519237 LEAVE */
    s3_instruction(c, 0x00519238u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00519238 RET 0x4 */
}
void fn_00519371(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519371u, 7u, 0x784a183ull, 0x0ull);
    {   /* 00519371 AND dword ptr [ECX + 0x784],0x0 */
        uint32_t ad_ = (c->r[1] + 0x784u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519378u, 2u, 0x6aull, 0x0ull);
    {   /* 00519378 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051937au, 5u, 0x4c714ae8ull, 0x0ull);
    {   /* 0051937a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51937fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0051937fu);
    s3_instruction(c, 0x0051937fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051937f RET 0x4 */
}
void fn_005193d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005193d8u, 5u, 0xa88eb6b8ull, 0x0ull);
    c->r[0] = 0xa88eb6u;  /* 005193d8 MOV EAX,0xa88eb6 */
    s3_instruction(c, 0x005193ddu, 5u, 0x5477b6e8ull, 0x0ull);
    {   /* 005193dd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5193e2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005193e2u);
    s3_instruction(c, 0x005193e2u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 005193e2 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005193e5u, 1u, 0x53ull, 0x0ull);
    {   /* 005193e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005193e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005193e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005193e7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005193e7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005193e9u, 1u, 0x57ull, 0x0ull);
    {   /* 005193e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005193eau, 5u, 0xaf2bd0bfull, 0x0ull);
    c->r[7] = 0xaf2bd0u;  /* 005193ea MOV EDI,0xaf2bd0 */
    s3_instruction(c, 0x005193efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005193ef MOV ESI,ECX */
    s3_instruction(c, 0x005193f1u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 005193f1 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x005193f4u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005193f4 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x005193f7u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 005193f7 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x005193fau, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 005193fa MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x005193fdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005193fd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519400u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00519400 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00519403u, 5u, 0xfff0b304e8ull, 0x0ull);
    {   /* 00519403 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x519408u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00519408u);
    s3_instruction(c, 0x00519408u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00519408 MOVZX EAX,AX */
    s3_instruction(c, 0x0051940bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0051940b CMP EAX,EBX */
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
    s3_instruction(c, 0x0051940du, 2u, 0x387eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00519447; }  /* 0051940d JLE 0x519447 */
    s3_instruction(c, 0x0051940fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0051940f MOV dword ptr [EBP + -0x10],EAX */
L_00519412: ;
    s3_instruction(c, 0x00519412u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00519412 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519415u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00519415 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519418u, 1u, 0x50ull, 0x0ull);
    {   /* 00519418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519419u, 5u, 0xfff55eeee8ull, 0x0ull);
    {   /* 00519419 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x51941eu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0051941eu);
    s3_instruction(c, 0x0051941eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0051941e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00519421u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00519421 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00519424u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00519424 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00519428u, 5u, 0x19bee8ull, 0x0ull);
    {   /* 00519428 CALL 0x51adeb */
        c->r[4] -= 4; wr32(c->r[4], 0x51942du);
        recomp_call(c, 0x51adebu);
    }
    s3_verify_return(c, 0x0051942du);
    s3_instruction(c, 0x0051942du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0051942d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519430u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519430 MOV ECX,EAX */
    s3_instruction(c, 0x00519432u, 5u, 0xffefed92e8ull, 0x0ull);
    {   /* 00519432 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519437u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519437u);
    s3_instruction(c, 0x00519437u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00519437 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051943au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051943a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051943du, 5u, 0xffeece9de8ull, 0x0ull);
    {   /* 0051943d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519442u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519442u);
    s3_instruction(c, 0x00519442u, 3u, 0xf04dffull, 0x0ull);
    {   /* 00519442 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00519445u, 2u, 0xcb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00519412; }  /* 00519445 JNE 0x519412 */
L_00519447: ;
    s3_instruction(c, 0x00519447u, 6u, 0x238868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x238u));  /* 00519447 MOV EAX,dword ptr [ESI + 0x238] */
    s3_instruction(c, 0x0051944du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0051944d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00519450u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00519450 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00519452u, 1u, 0x53ull, 0x0ull);
    {   /* 00519452 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519453u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00519453 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x519456u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519456u);
    s3_instruction(c, 0x00519456u, 5u, 0x1f068ull, 0x0ull);
    {   /* 00519456 PUSH 0x1f0 */
        uint32_t v_ = 0x1f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051945bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051945b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00519460u, 5u, 0xffee9c00e8ull, 0x0ull);
    {   /* 00519460 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x519465u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00519465u);
    TAIL_FN(00519465); return;
}
void fn_00519465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519465u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519465 MOV ECX,EAX */
    s3_instruction(c, 0x00519467u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00519467 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0051946au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0051946a CMP ECX,EBX */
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
    s3_instruction(c, 0x0051946cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051946c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00519470u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051947e; }  /* 00519470 JE 0x51947e */
    s3_instruction(c, 0x00519472u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00519472 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00519475u, 1u, 0x50ull, 0x0ull);
    {   /* 00519475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519476u, 1u, 0x56ull, 0x0ull);
    {   /* 00519476 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519477u, 5u, 0x305e8ull, 0x0ull);
    {   /* 00519477 CALL 0x519781 */
        c->r[4] -= 4; wr32(c->r[4], 0x51947cu);
        CALL_FN(00519781);
    }
    s3_verify_return(c, 0x0051947cu);
    s3_instruction(c, 0x0051947cu, 2u, 0x2ebull, 0x0ull);
    goto L_00519480;  /* 0051947c JMP 0x519480 */
L_0051947e: ;
    s3_instruction(c, 0x0051947eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051947e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00519480: ;
    s3_instruction(c, 0x00519480u, 1u, 0x50ull, 0x0ull);
    {   /* 00519480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519481u, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 00519481 LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x00519487u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00519487 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0051948au, 5u, 0x1520e8ull, 0x0ull);
    {   /* 0051948a CALL 0x51a9af */
        c->r[4] -= 4; wr32(c->r[4], 0x51948fu);
        CALL_FN(0051a9af);
    }
    s3_verify_return(c, 0x0051948fu);
    s3_instruction(c, 0x0051948fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051948f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519493u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00519493 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00519496u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00519496 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00519499u, 5u, 0xfffb322be8ull, 0x0ull);
    {   /* 00519499 CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51949eu);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x0051949eu);
    s3_instruction(c, 0x0051949eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051949e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005194a1u, 1u, 0x5full, 0x0ull);
    {   /* 005194a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005194a2u, 1u, 0x5eull, 0x0ull);
    {   /* 005194a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005194a3u, 1u, 0x5bull, 0x0ull);
    {   /* 005194a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005194a4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005194a4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005194abu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005194ab LEAVE */
    s3_instruction(c, 0x005194acu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005194ac RET 0x4 */
}
void fn_00519505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00519505u, 5u, 0xa88ef6b8ull, 0x0ull);
    c->r[0] = 0xa88ef6u;  /* 00519505 MOV EAX,0xa88ef6 */
    s3_instruction(c, 0x0051950au, 5u, 0x547689e8ull, 0x0ull);
    {   /* 0051950a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51950fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051950fu);
    s3_instruction(c, 0x0051950fu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0051950f SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00519512u, 1u, 0x53ull, 0x0ull);
    {   /* 00519512 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519513u, 1u, 0x57ull, 0x0ull);
    {   /* 00519513 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519514u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00519514 MOV EDI,ECX */
    s3_instruction(c, 0x00519516u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00519516 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519519u, 5u, 0xfff0b1eee8ull, 0x0ull);
    {   /* 00519519 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x51951eu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x0051951eu);
    s3_instruction(c, 0x0051951eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0051951e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519520u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00519520 MOVZX EAX,AX */
    s3_instruction(c, 0x00519523u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00519523 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00519526u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00519526 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00519529u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00519529 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0051952cu, 7u, 0xaf39a8d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xaf39a8u));  /* 0051952c MOV dword ptr [EBP + -0x30],0xaf39a8 */
    s3_instruction(c, 0x00519533u, 2u, 0xc33bull, 0x0ull);
    {   /* 00519533 CMP EAX,EBX */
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
    s3_instruction(c, 0x00519535u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00519535 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00519538u, 2u, 0x6c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005195a6; }  /* 00519538 JLE 0x5195a6 */
    s3_instruction(c, 0x0051953au, 1u, 0x56ull, 0x0ull);
    {   /* 0051953a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051953bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0051953b MOV dword ptr [EBP + -0x10],EAX */
L_0051953e: ;
    s3_instruction(c, 0x0051953eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0051953e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519541u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00519541 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00519544u, 5u, 0x157ae8ull, 0x0ull);
    {   /* 00519544 CALL 0x51aac3 */
        c->r[4] -= 4; wr32(c->r[4], 0x519549u);
        CALL_FN(0051aac3);
    }
    s3_verify_return(c, 0x00519549u);
    s3_instruction(c, 0x00519549u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00519549 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051954cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0051954c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0051954fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051954f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519550u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00519550 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00519554u, 5u, 0xfff55db3e8ull, 0x0ull);
    {   /* 00519554 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x519559u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00519559u);
    s3_instruction(c, 0x00519559u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00519559 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0051955cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051955c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051955du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051955d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00519561u, 5u, 0xffefec63e8ull, 0x0ull);
    {   /* 00519561 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x519566u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00519566u);
    s3_instruction(c, 0x00519566u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00519566 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00519569u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00519569 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051956du, 5u, 0xffeecd6de8ull, 0x0ull);
    {   /* 0051956d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x519572u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00519572u);
    s3_instruction(c, 0x00519572u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00519572 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519575u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00519575 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00519578u, 5u, 0xffeed0ace8ull, 0x0ull);
    {   /* 00519578 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x51957du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0051957du);
    s3_instruction(c, 0x0051957du, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0051957d MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00519580u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00519580 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519583u, 1u, 0x50ull, 0x0ull);
    {   /* 00519583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519584u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00519584 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00519587u, 5u, 0x14f2e8ull, 0x0ull);
    {   /* 00519587 CALL 0x51aa7e */
        c->r[4] -= 4; wr32(c->r[4], 0x51958cu);
        CALL_FN(0051aa7e);
    }
    s3_verify_return(c, 0x0051958cu);
    s3_instruction(c, 0x0051958cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0051958c CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051958fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0051958f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00519592u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005195a0; }  /* 00519592 JE 0x5195a0 */
    s3_instruction(c, 0x00519594u, 1u, 0x53ull, 0x0ull);
    {   /* 00519594 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519595u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00519595 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00519598u, 5u, 0x170be8ull, 0x0ull);
    {   /* 00519598 CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51959du);
        recomp_call(c, 0x51aca8u);
    }
    s3_verify_return(c, 0x0051959du);
    s3_instruction(c, 0x0051959du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0051959d MOV dword ptr [EBP + -0x18],EBX */
L_005195a0: ;
    s3_instruction(c, 0x005195a0u, 3u, 0xf04dffull, 0x0ull);
    {   /* 005195a0 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005195a3u, 2u, 0x9975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0051953e; }  /* 005195a3 JNE 0x51953e */
    s3_instruction(c, 0x005195a5u, 1u, 0x5eull, 0x0ull);
    {   /* 005195a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005195a6: ;
    s3_instruction(c, 0x005195a6u, 6u, 0x240878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x240u));  /* 005195a6 MOV EAX,dword ptr [EDI + 0x240] */
    s3_instruction(c, 0x005195acu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 005195ac LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005195afu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005195af MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005195b1u, 1u, 0x53ull, 0x0ull);
    {   /* 005195b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005195b2u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005195b2 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5195b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005195b5u);
    s3_instruction(c, 0x005195b5u, 5u, 0x14868ull, 0x0ull);
    {   /* 005195b5 PUSH 0x148 */
        uint32_t v_ = 0x148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005195bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005195ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005195bfu, 5u, 0xffee9aa1e8ull, 0x0ull);
    {   /* 005195bf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5195c4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005195c4u);
    TAIL_FN(005195c4); return;
}
void fn_005195c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005195c4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005195c4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005195c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 005195c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x005195c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005195c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005195cdu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005195dd; }  /* 005195cd JE 0x5195dd */
    s3_instruction(c, 0x005195cfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005195cf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005195d2u, 1u, 0x51ull, 0x0ull);
    {   /* 005195d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005195d3u, 1u, 0x57ull, 0x0ull);
    {   /* 005195d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005195d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005195d4 MOV ECX,EAX */
    s3_instruction(c, 0x005195d6u, 5u, 0xc11e8ull, 0x0ull);
    {   /* 005195d6 CALL 0x51a1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x5195dbu);
        CALL_FN(0051a1ec);
    }
    s3_verify_return(c, 0x005195dbu);
    s3_instruction(c, 0x005195dbu, 2u, 0x2ebull, 0x0ull);
    goto L_005195df;  /* 005195db JMP 0x5195df */
L_005195dd: ;
    s3_instruction(c, 0x005195ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 005195dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005195df: ;
    s3_instruction(c, 0x005195dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005195df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005195e0u, 6u, 0x7a08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x7a0u);  /* 005195e0 LEA ECX,dword ptr [EDI + 0x7a0] */
    s3_instruction(c, 0x005195e6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005195e6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005195e9u, 5u, 0x140be8ull, 0x0ull);
    {   /* 005195e9 CALL 0x51a9f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5195eeu);
        CALL_FN(0051a9f9);
    }
    s3_verify_return(c, 0x005195eeu);
    s3_instruction(c, 0x005195eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005195ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005195f2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005195f2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005195f5u, 7u, 0xaf39a8d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xaf39a8u));  /* 005195f5 MOV dword ptr [EBP + -0x30],0xaf39a8 */
    s3_instruction(c, 0x005195fcu, 5u, 0x1a1be8ull, 0x0ull);
    {   /* 005195fc CALL 0x51b01c */
        c->r[4] -= 4; wr32(c->r[4], 0x519601u);
        recomp_call(c, 0x51b01cu);
    }
    s3_verify_return(c, 0x00519601u);
    s3_instruction(c, 0x00519601u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519601 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00519604u, 1u, 0x5full, 0x0ull);
    {   /* 00519604 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00519605u, 1u, 0x5bull, 0x0ull);
    {   /* 00519605 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00519606u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00519606 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051960du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051960d LEAVE */
    s3_instruction(c, 0x0051960eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051960e RET 0x4 */
}
static void body_00519781(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5197f0u: goto L_005197f0;
    default: break;
    }
    s3_instruction(c, 0x00519781u, 5u, 0xa88f83b8ull, 0x0ull);
    c->r[0] = 0xa88f83u;  /* 00519781 MOV EAX,0xa88f83 */
    s3_instruction(c, 0x00519786u, 5u, 0x54740de8ull, 0x0ull);
    {   /* 00519786 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51978bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051978bu);
    s3_instruction(c, 0x0051978bu, 1u, 0x51ull, 0x0ull);
    {   /* 0051978b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051978cu, 1u, 0x53ull, 0x0ull);
    {   /* 0051978c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051978du, 1u, 0x56ull, 0x0ull);
    {   /* 0051978d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051978eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051978e MOV ESI,ECX */
    s3_instruction(c, 0x00519790u, 1u, 0x57ull, 0x0ull);
    {   /* 00519790 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519791u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00519791 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00519794u, 5u, 0xfffd4263e8ull, 0x0ull);
    {   /* 00519794 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x519799u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00519799u);
    s3_instruction(c, 0x00519799u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00519799 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051979cu, 7u, 0xff000001bc8e83ull, 0x0ull);
    {   /* 0051979c OR dword ptr [ESI + 0x1bc],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x1bcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005197a3u, 2u, 0xff33ull, 0x0ull);
    {   /* 005197a3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005197a5u, 6u, 0x1c08689ull, 0x0ull);
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[0]));  /* 005197a5 MOV dword ptr [ESI + 0x1c0],EAX */
    s3_instruction(c, 0x005197abu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005197ab MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005197aeu, 6u, 0x1c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[7]));  /* 005197ae MOV dword ptr [ESI + 0x1c8],EDI */
    s3_instruction(c, 0x005197b4u, 6u, 0x1d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[7]));  /* 005197b4 MOV dword ptr [ESI + 0x1d0],EDI */
    s3_instruction(c, 0x005197bau, 6u, 0x1d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[7]));  /* 005197ba MOV dword ptr [ESI + 0x1d8],EDI */
    s3_instruction(c, 0x005197c0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005197c0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005197c3u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 005197c3 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x005197c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005197c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005197cdu, 5u, 0x1179e8ull, 0x0ull);
    {   /* 005197cd CALL 0x51a94b */
        c->r[4] -= 4; wr32(c->r[4], 0x5197d2u);
        CALL_FN(0051a94b);
    }
    s3_verify_return(c, 0x005197d2u);
    s3_instruction(c, 0x005197d2u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 005197d2 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x005197d5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005197d5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005197d9u, 6u, 0xaf39fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf39fcu));  /* 005197d9 MOV dword ptr [ESI],0xaf39fc */
    s3_instruction(c, 0x005197dfu, 7u, 0xaf39b00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf39b0u));  /* 005197df MOV dword ptr [ESI + 0x4],0xaf39b0 */
    s3_instruction(c, 0x005197e6u, 7u, 0xaf39ac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf39acu));  /* 005197e6 MOV dword ptr [ESI + 0x8],0xaf39ac */
    s3_instruction(c, 0x005197edu, 3u, 0x7c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7cu);  /* 005197ed LEA EDI,dword ptr [ESI + 0x7c] */
L_005197f0: ;
    s3_instruction(c, 0x005197f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005197f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005197f3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005197f3 CDQ */
    s3_instruction(c, 0x005197f4u, 2u, 0xc22bull, 0x0ull);
    {   /* 005197f4 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x005197f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005197f6 MOV ECX,EAX */
    s3_instruction(c, 0x005197f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005197f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005197fbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 005197fb CDQ */
    s3_instruction(c, 0x005197fcu, 2u, 0x26aull, 0x0ull);
    {   /* 005197fc PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005197feu, 1u, 0x5bull, 0x0ull);
    {   /* 005197fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005197ffu, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x5197ffu);  /* 005197ff IDIV EBX */
    s3_instruction(c, 0x00519801u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 00519801 SAR ECX,0x1 */
    s3_instruction(c, 0x00519803u, 3u, 0xc9048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1] * 8u);  /* 00519803 LEA EAX,dword ptr [ECX + ECX*0x8] */
    s3_instruction(c, 0x00519806u, 2u, 0xd285ull, 0x0ull);
    {   /* 00519806 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519808u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051981d; }  /* 00519808 JNE 0x51981d */
    s3_instruction(c, 0x0051980au, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0051980a SHL EAX,0x1 */
    s3_instruction(c, 0x0051980cu, 3u, 0x45488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x45u);  /* 0051980c LEA ECX,dword ptr [EAX + 0x45] */
    s3_instruction(c, 0x0051980fu, 1u, 0x51ull, 0x0ull);
    {   /* 0051980f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519810u, 5u, 0x8368ull, 0x0ull);
    {   /* 00519810 PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519815u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00519815 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519818u, 1u, 0x50ull, 0x0ull);
    {   /* 00519818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519819u, 2u, 0x76aull, 0x0ull);
    {   /* 00519819 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051981bu, 2u, 0x14ebull, 0x0ull);
    goto L_00519831;  /* 0051981b JMP 0x519831 */
L_0051981d: ;
    s3_instruction(c, 0x0051981du, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0051981d SHL EAX,0x1 */
    s3_instruction(c, 0x0051981fu, 3u, 0x45488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x45u);  /* 0051981f LEA ECX,dword ptr [EAX + 0x45] */
    s3_instruction(c, 0x00519822u, 1u, 0x51ull, 0x0ull);
    {   /* 00519822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519823u, 5u, 0x10368ull, 0x0ull);
    {   /* 00519823 PUSH 0x103 */
        uint32_t v_ = 0x103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519828u, 3u, 0x33c083ull, 0x0ull);
    {   /* 00519828 ADD EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051982bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051982b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051982cu, 5u, 0x8768ull, 0x0ull);
    {   /* 0051982c PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00519831: ;
    s3_instruction(c, 0x00519831u, 1u, 0x57ull, 0x0ull);
    {   /* 00519831 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519832u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00519832 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x519838u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00519838u);
    s3_instruction(c, 0x00519838u, 3u, 0x845ffull, 0x0ull);
    {   /* 00519838 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0051983bu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0051983b ADD EDI,0x10 */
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
    TAIL_FN2(0051983e); return;
}
void fn_00519781(X86 *RECOMP_CTX c) { body_00519781(c, 0u); }
void fn_005197f0(X86 *RECOMP_CTX c) { body_00519781(c, 0x5197f0u); }
void fn_0051983e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051983eu, 4u, 0x14087d83ull, 0x0ull);
    {   /* 0051983e CMP dword ptr [EBP + 0x8],0x14 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00519842u, 2u, 0xac7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(005197f0); return; }  /* 00519842 JL 0x5197f0 */
    s3_instruction(c, 0x00519844u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00519844 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00519847u, 5u, 0x143568ull, 0x0ull);
    {   /* 00519847 PUSH 0x1435 */
        uint32_t v_ = 0x1435u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051984cu, 1u, 0x50ull, 0x0ull);
    {   /* 0051984c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051984du, 5u, 0x284fb3e8ull, 0x0ull);
    {   /* 0051984d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x519852u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00519852u);
    s3_instruction(c, 0x00519852u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00519852 MOV ECX,EAX */
    s3_instruction(c, 0x00519854u, 5u, 0xffeeca1de8ull, 0x0ull);
    {   /* 00519854 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x519859u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00519859u);
    s3_instruction(c, 0x00519859u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00519859 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0051985bu, 2u, 0x6aull, 0x0ull);
    {   /* 0051985b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051985du, 2u, 0x16aull, 0x0ull);
    {   /* 0051985d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051985fu, 1u, 0x50ull, 0x0ull);
    {   /* 0051985f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00519860u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00519860 MOV ECX,ESI */
    s3_instruction(c, 0x00519862u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00519862 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00519866u, 5u, 0xfffd4284e8ull, 0x0ull);
    {   /* 00519866 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x51986bu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0051986bu);
    s3_instruction(c, 0x0051986bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051986b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051986eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051986e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00519872u, 5u, 0xffee8de7e8ull, 0x0ull);
    {   /* 00519872 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x519877u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00519877u);
    s3_instruction(c, 0x00519877u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00519877 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051987au, 1u, 0x5full, 0x0ull);
    {   /* 0051987a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051987bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051987b MOV EAX,ESI */
    s3_instruction(c, 0x0051987du, 1u, 0x5eull, 0x0ull);
    {   /* 0051987d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051987eu, 1u, 0x5bull, 0x0ull);
    {   /* 0051987e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051987fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051987f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00519886u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00519886 LEAVE */
    s3_instruction(c, 0x00519887u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00519887 RET 0x8 */
}
void fn_0051a1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a1ecu, 5u, 0xa890edb8ull, 0x0ull);
    c->r[0] = 0xa890edu;  /* 0051a1ec MOV EAX,0xa890ed */
    s3_instruction(c, 0x0051a1f1u, 5u, 0x5469a2e8ull, 0x0ull);
    {   /* 0051a1f1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a1f6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051a1f6u);
    s3_instruction(c, 0x0051a1f6u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a1f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a1f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a1f8 MOV ESI,ECX */
    s3_instruction(c, 0x0051a1fau, 1u, 0x57ull, 0x0ull);
    {   /* 0051a1fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a1fbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051a1fb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051a1feu, 5u, 0xfffd37f9e8ull, 0x0ull);
    {   /* 0051a1fe CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x51a203u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0051a203u);
    s3_instruction(c, 0x0051a203u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a203 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a206u, 7u, 0xff0000011c8e83ull, 0x0ull);
    {   /* 0051a206 OR dword ptr [ESI + 0x11c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x11cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a20du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051a20d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a211u, 6u, 0x1208689ull, 0x0ull);
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[0]));  /* 0051a211 MOV dword ptr [ESI + 0x120],EAX */
    s3_instruction(c, 0x0051a217u, 7u, 0x128a683ull, 0x0ull);
    {   /* 0051a217 AND dword ptr [ESI + 0x128],0x0 */
        uint32_t ad_ = (c->r[6] + 0x128u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a21eu, 7u, 0x130a683ull, 0x0ull);
    {   /* 0051a21e AND dword ptr [ESI + 0x130],0x0 */
        uint32_t ad_ = (c->r[6] + 0x130u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a225u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0051a225 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a228u, 6u, 0x1348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x134u);  /* 0051a228 LEA ECX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x0051a22eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0051a22e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0051a232u, 5u, 0x749e8ull, 0x0ull);
    {   /* 0051a232 CALL 0x51a980 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a237u);
        CALL_FN(0051a980);
    }
    s3_verify_return(c, 0x0051a237u);
    s3_instruction(c, 0x0051a237u, 2u, 0x336aull, 0x0ull);
    {   /* 0051a237 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a239u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051a239 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051a23du, 6u, 0xaf3a8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3a84u));  /* 0051a23d MOV dword ptr [ESI],0xaf3a84 */
    s3_instruction(c, 0x0051a243u, 7u, 0xaf3a380446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf3a38u));  /* 0051a243 MOV dword ptr [ESI + 0x4],0xaf3a38 */
    s3_instruction(c, 0x0051a24au, 7u, 0xaf3a340846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf3a34u));  /* 0051a24a MOV dword ptr [ESI + 0x8],0xaf3a34 */
    s3_instruction(c, 0x0051a251u, 1u, 0x58ull, 0x0ull);
    {   /* 0051a251 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0051a252u, 3u, 0x7c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7cu);  /* 0051a252 LEA EDI,dword ptr [ESI + 0x7c] */
L_0051a255: ;
    s3_instruction(c, 0x0051a255u, 3u, 0x12488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x12u);  /* 0051a255 LEA ECX,dword ptr [EAX + 0x12] */
    s3_instruction(c, 0x0051a258u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a259u, 5u, 0xc468ull, 0x0ull);
    {   /* 0051a259 PUSH 0xc4 */
        uint32_t v_ = 0xc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a25eu, 1u, 0x50ull, 0x0ull);
    {   /* 0051a25e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a25fu, 2u, 0x76aull, 0x0ull);
    {   /* 0051a25f PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a261u, 1u, 0x57ull, 0x0ull);
    {   /* 0051a261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a262u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0051a262 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0051a265u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0051a265 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x51a26bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051a26bu);
    s3_instruction(c, 0x0051a26bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a26b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a26eu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0051a26e ADD EDI,0x10 */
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
    s3_instruction(c, 0x0051a271u, 5u, 0xe73dull, 0x0ull);
    {   /* 0051a271 CMP EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a276u, 2u, 0xdd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0051a255; }  /* 0051a276 JL 0x51a255 */
    s3_instruction(c, 0x0051a278u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0051a278 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a27bu, 5u, 0x143468ull, 0x0ull);
    {   /* 0051a27b PUSH 0x1434 */
        uint32_t v_ = 0x1434u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a280u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a281u, 5u, 0x28457fe8ull, 0x0ull);
    {   /* 0051a281 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a286u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051a286u);
    s3_instruction(c, 0x0051a286u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a286 MOV ECX,EAX */
    s3_instruction(c, 0x0051a288u, 5u, 0xffeebfe9e8ull, 0x0ull);
    {   /* 0051a288 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a28du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0051a28du);
    s3_instruction(c, 0x0051a28du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0051a28d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0051a28fu, 2u, 0x6aull, 0x0ull);
    {   /* 0051a28f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a291u, 2u, 0x16aull, 0x0ull);
    {   /* 0051a291 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a293u, 1u, 0x50ull, 0x0ull);
    {   /* 0051a293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a294u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a294 MOV ECX,ESI */
    s3_instruction(c, 0x0051a296u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0051a296 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0051a29au, 5u, 0xfffd3850e8ull, 0x0ull);
    {   /* 0051a29a CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x51a29fu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0051a29fu);
    s3_instruction(c, 0x0051a29fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0051a29f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a2a2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0051a2a2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0051a2a6u, 5u, 0xffee83b3e8ull, 0x0ull);
    {   /* 0051a2a6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x51a2abu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0051a2abu);
    s3_instruction(c, 0x0051a2abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051a2ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051a2aeu, 1u, 0x5full, 0x0ull);
    {   /* 0051a2ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051a2afu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051a2af MOV EAX,ESI */
    s3_instruction(c, 0x0051a2b1u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a2b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a2b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051a2b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051a2b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a2b9 LEAVE */
    s3_instruction(c, 0x0051a2bau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0051a2ba RET 0x8 */
}
void fn_0051a94b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a94bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051a94b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a94du, 1u, 0x56ull, 0x0ull);
    {   /* 0051a94d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a94eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a94e MOV ESI,ECX */
    s3_instruction(c, 0x0051a950u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0051a950 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0051a953u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0051a953 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0051a956u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0051a956 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0051a959u, 6u, 0xaf2bd006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2bd0u));  /* 0051a959 MOV dword ptr [ESI],0xaf2bd0 */
    s3_instruction(c, 0x0051a95fu, 5u, 0xfffb1d65e8ull, 0x0ull);
    {   /* 0051a95f CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a964u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x0051a964u);
    s3_instruction(c, 0x0051a964u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0051a964 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a968u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a968 MOV ECX,ESI */
    s3_instruction(c, 0x0051a96au, 5u, 0x1a4e8ull, 0x0ull);
    {   /* 0051a96a CALL 0x51ab13 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a96fu);
        recomp_call(c, 0x51ab13u);
    }
    s3_verify_return(c, 0x0051a96fu);
    s3_instruction(c, 0x0051a96fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051a96f MOV EAX,ESI */
    s3_instruction(c, 0x0051a971u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a971 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a972u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a972 RET 0x4 */
}
void fn_0051a980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a980u, 2u, 0xc033ull, 0x0ull);
    {   /* 0051a980 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a982u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a982 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a983u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a983 MOV ESI,ECX */
    s3_instruction(c, 0x0051a985u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0051a985 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0051a988u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0051a988 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0051a98bu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0051a98b MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0051a98eu, 6u, 0xaf39a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf39a8u));  /* 0051a98e MOV dword ptr [ESI],0xaf39a8 */
    s3_instruction(c, 0x0051a994u, 5u, 0x683e8ull, 0x0ull);
    {   /* 0051a994 CALL 0x51b01c */
        c->r[4] -= 4; wr32(c->r[4], 0x51a999u);
        recomp_call(c, 0x51b01cu);
    }
    s3_verify_return(c, 0x0051a999u);
    s3_instruction(c, 0x0051a999u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0051a999 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a99du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051a99d MOV ECX,ESI */
    s3_instruction(c, 0x0051a99fu, 5u, 0x1b5e8ull, 0x0ull);
    {   /* 0051a99f CALL 0x51ab59 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a9a4u);
        recomp_call(c, 0x51ab59u);
    }
    s3_verify_return(c, 0x0051a9a4u);
    s3_instruction(c, 0x0051a9a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051a9a4 MOV EAX,ESI */
    s3_instruction(c, 0x0051a9a6u, 1u, 0x5eull, 0x0ull);
    {   /* 0051a9a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a9a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a9a7 RET 0x4 */
}
void fn_0051a9af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a9afu, 1u, 0x55ull, 0x0ull);
    {   /* 0051a9af PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9b0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051a9b0 MOV EBP,ESP */
    s3_instruction(c, 0x0051a9b2u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a9b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9b3u, 1u, 0x51ull, 0x0ull);
    {   /* 0051a9b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9b4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a9b4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051a9b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0051a9b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051a9b8 MOV ESI,ECX */
    s3_instruction(c, 0x0051a9bau, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0051a9ba LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0051a9bdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051a9bd NEG EAX */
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
    s3_instruction(c, 0x0051a9bfu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051a9bf SBB EAX,EAX */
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
    s3_instruction(c, 0x0051a9c1u, 2u, 0xc123ull, 0x0ull);
    {   /* 0051a9c1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a9c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051a9c3 MOV ECX,EAX */
    s3_instruction(c, 0x0051a9c5u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0051a9c5 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a9c8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051a9c8 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0051a9cau, 2u, 0xc91bull, 0x0ull);
    {   /* 0051a9ca SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a9ccu, 2u, 0xc823ull, 0x0ull);
    {   /* 0051a9cc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051a9ceu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0051a9ce MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0051a9d1u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0051a9d1 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0051a9d4u, 5u, 0x1c6e8ull, 0x0ull);
    {   /* 0051a9d4 CALL 0x51ab9f */
        c->r[4] -= 4; wr32(c->r[4], 0x51a9d9u);
        CALL_FN(0051ab9f);
    }
    s3_verify_return(c, 0x0051a9d9u);
    s3_instruction(c, 0x0051a9d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0051a9d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0051a9dcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051a9dc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051a9dfu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0051a9df MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0051a9e2u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0051a9e2 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0051a9e5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0051a9e5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0051a9e8u, 5u, 0xaae8ull, 0x0ull);
    {   /* 0051a9e8 CALL 0x51aa97 */
        c->r[4] -= 4; wr32(c->r[4], 0x51a9edu);
        recomp_call(c, 0x51aa97u);
    }
    s3_verify_return(c, 0x0051a9edu);
    s3_instruction(c, 0x0051a9edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051a9ed MOV EAX,ESI */
    s3_instruction(c, 0x0051a9efu, 1u, 0x5eull, 0x0ull);
    {   /* 0051a9ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051a9f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051a9f0 LEAVE */
    s3_instruction(c, 0x0051a9f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051a9f1 RET 0x4 */
}
void fn_0051a9f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051a9f9u, 1u, 0x55ull, 0x0ull);
    {   /* 0051a9f9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9fau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051a9fa MOV EBP,ESP */
    s3_instruction(c, 0x0051a9fcu, 1u, 0x51ull, 0x0ull);
    {   /* 0051a9fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9fdu, 1u, 0x51ull, 0x0ull);
    {   /* 0051a9fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051a9feu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051a9fe MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051aa01u, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aa02 MOV ESI,ECX */
    s3_instruction(c, 0x0051aa04u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0051aa04 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0051aa07u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051aa07 NEG EAX */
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
    s3_instruction(c, 0x0051aa09u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051aa09 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051aa0bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0051aa0b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aa0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051aa0d MOV ECX,EAX */
    s3_instruction(c, 0x0051aa0fu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0051aa0f ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aa12u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051aa12 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0051aa14u, 2u, 0xc91bull, 0x0ull);
    {   /* 0051aa14 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aa16u, 2u, 0xc823ull, 0x0ull);
    {   /* 0051aa16 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aa18u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0051aa18 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0051aa1bu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0051aa1b LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0051aa1eu, 5u, 0x1e9e8ull, 0x0ull);
    {   /* 0051aa1e CALL 0x51ac0c */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa23u);
        CALL_FN(0051ac0c);
    }
    s3_verify_return(c, 0x0051aa23u);
    s3_instruction(c, 0x0051aa23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0051aa23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0051aa26u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051aa26 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051aa29u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0051aa29 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0051aa2cu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0051aa2c LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0051aa2fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0051aa2f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0051aa32u, 5u, 0x76e8ull, 0x0ull);
    {   /* 0051aa32 CALL 0x51aaad */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa37u);
        recomp_call(c, 0x51aaadu);
    }
    s3_verify_return(c, 0x0051aa37u);
    s3_instruction(c, 0x0051aa37u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051aa37 MOV EAX,ESI */
    s3_instruction(c, 0x0051aa39u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aa39 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aa3au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051aa3a LEAVE */
    s3_instruction(c, 0x0051aa3bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051aa3b RET 0x4 */
}
void fn_0051aa7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aa7eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051aa7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa7fu, 5u, 0x55ae8ull, 0x0ull);
    {   /* 0051aa7f CALL 0x51afde */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa84u);
        CALL_FN(0051afde);
    }
    s3_verify_return(c, 0x0051aa84u);
    s3_instruction(c, 0x0051aa84u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0051aa84 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aa88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0051aa88 MOV ESI,EAX */
    s3_instruction(c, 0x0051aa8au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051aa8a MOV ECX,ESI */
    s3_instruction(c, 0x0051aa8cu, 5u, 0x1e8e8ull, 0x0ull);
    {   /* 0051aa8c CALL 0x51ac79 */
        c->r[4] -= 4; wr32(c->r[4], 0x51aa91u);
        CALL_FN(0051ac79);
    }
    s3_verify_return(c, 0x0051aa91u);
    s3_instruction(c, 0x0051aa91u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051aa91 MOV EAX,ESI */
    s3_instruction(c, 0x0051aa93u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aa93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aa94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051aa94 RET 0x4 */
}
void fn_0051aac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051aac3u, 1u, 0x56ull, 0x0ull);
    {   /* 0051aac3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aac4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051aac4 MOV ESI,ECX */
    s3_instruction(c, 0x0051aac6u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051aac6 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0051aacau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051aad7; }  /* 0051aaca JE 0x51aad7 */
    s3_instruction(c, 0x0051aaccu, 2u, 0x6aull, 0x0ull);
    {   /* 0051aacc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aaceu, 5u, 0x1d5e8ull, 0x0ull);
    {   /* 0051aace CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51aad3u);
        recomp_call(c, 0x51aca8u);
    }
    s3_verify_return(c, 0x0051aad3u);
    s3_instruction(c, 0x0051aad3u, 4u, 0x46683ull, 0x0ull);
    {   /* 0051aad3 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051aad7: ;
    s3_instruction(c, 0x0051aad7u, 2u, 0x6aull, 0x0ull);
    {   /* 0051aad7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051aad9u, 5u, 0x5e4e8ull, 0x0ull);
    {   /* 0051aad9 CALL 0x51b0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x51aadeu);
        CALL_FN(0051b0c2);
    }
    s3_verify_return(c, 0x0051aadeu);
    s3_instruction(c, 0x0051aadeu, 1u, 0x59ull, 0x0ull);
    {   /* 0051aade POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051aadfu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0051aadf MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0051aae6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051aae6 MOV ECX,EAX */
    s3_instruction(c, 0x0051aae8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051aae8 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aaebu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051aaeb NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0051aaedu, 2u, 0xc91bull, 0x0ull);
    {   /* 0051aaed SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aaefu, 2u, 0xc823ull, 0x0ull);
    {   /* 0051aaef AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aaf1u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0051aaf1 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0051aaf4u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aaf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aaf5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051aaf5 RET */
}
void fn_0051ab9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ab9fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051ab9f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051aba2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0051aba2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aba4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051abbb; }  /* 0051aba4 JE 0x51abbb */
    s3_instruction(c, 0x0051aba6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051aba6 MOV ECX,EAX */
    s3_instruction(c, 0x0051aba8u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051aba8 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ababu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051abab NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0051abadu, 2u, 0xc91bull, 0x0ull);
    {   /* 0051abad SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abafu, 2u, 0xc823ull, 0x0ull);
    {   /* 0051abaf AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051abb1u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0051abb1 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0051abb4u, 1u, 0x51ull, 0x0ull);
    {   /* 0051abb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051abb5u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051abb5 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51abbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051abbbu);
L_0051abbb: ;
    s3_instruction(c, 0x0051abbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051abbb RET */
}
void fn_0051ac0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ac0cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0051ac0c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0051ac0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0051ac0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac11u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ac28; }  /* 0051ac11 JE 0x51ac28 */
    s3_instruction(c, 0x0051ac13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051ac13 MOV ECX,EAX */
    s3_instruction(c, 0x0051ac15u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051ac15 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac18u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051ac18 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0051ac1au, 2u, 0xc91bull, 0x0ull);
    {   /* 0051ac1a SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac1cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0051ac1c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ac1eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0051ac1e ADD ECX,0x4 */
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
    s3_instruction(c, 0x0051ac21u, 1u, 0x51ull, 0x0ull);
    {   /* 0051ac21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac22u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0051ac22 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51ac28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051ac28u);
L_0051ac28: ;
    s3_instruction(c, 0x0051ac28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051ac28 RET */
}
void fn_0051ac79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ac79u, 1u, 0x56ull, 0x0ull);
    {   /* 0051ac79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac7au, 1u, 0x57ull, 0x0ull);
    {   /* 0051ac7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac7bu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0051ac7b MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0051ac7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051ac7f MOV ESI,ECX */
    s3_instruction(c, 0x0051ac81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0051ac81 MOV ECX,EDI */
    s3_instruction(c, 0x0051ac83u, 5u, 0xfffffe6ee8ull, 0x0ull);
    {   /* 0051ac83 CALL 0x51aaf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ac88u);
        recomp_call(c, 0x51aaf6u);
    }
    s3_verify_return(c, 0x0051ac88u);
    s3_instruction(c, 0x0051ac88u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0051ac88 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0051ac8cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051ac9b; }  /* 0051ac8c JE 0x51ac9b */
    s3_instruction(c, 0x0051ac8eu, 2u, 0x6aull, 0x0ull);
    {   /* 0051ac8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ac90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051ac90 MOV ECX,ESI */
    s3_instruction(c, 0x0051ac92u, 5u, 0x11e8ull, 0x0ull);
    {   /* 0051ac92 CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51ac97u);
        recomp_call(c, 0x51aca8u);
    }
    s3_verify_return(c, 0x0051ac97u);
    s3_instruction(c, 0x0051ac97u, 4u, 0x46683ull, 0x0ull);
    {   /* 0051ac97 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051ac9b: ;
    s3_instruction(c, 0x0051ac9bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0051ac9b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0051ac9eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0051ac9e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0051aca1u, 1u, 0x5full, 0x0ull);
    {   /* 0051aca1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051aca2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051aca2 MOV EAX,ESI */
    s3_instruction(c, 0x0051aca4u, 1u, 0x5eull, 0x0ull);
    {   /* 0051aca4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051aca5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051aca5 RET 0x4 */
}
void fn_0051afde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051afdeu, 1u, 0x56ull, 0x0ull);
    {   /* 0051afde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051afdfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051afdf MOV ESI,ECX */
    s3_instruction(c, 0x0051afe1u, 2u, 0x6aull, 0x0ull);
    {   /* 0051afe1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051afe3u, 3u, 0x1076ffull, 0x0ull);
    {   /* 0051afe3 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051afe6u, 5u, 0x1a24e8ull, 0x0ull);
    {   /* 0051afe6 CALL 0x51ca0f */
        c->r[4] -= 4; wr32(c->r[4], 0x51afebu);
        recomp_call(c, 0x51ca0fu);
    }
    s3_verify_return(c, 0x0051afebu);
    s3_instruction(c, 0x0051afebu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0051afeb MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0051afeeu, 2u, 0xc985ull, 0x0ull);
    {   /* 0051afee TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aff0u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051aff7; }  /* 0051aff0 JNE 0x51aff7 */
    s3_instruction(c, 0x0051aff2u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0051aff2 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0051aff5u, 2u, 0x20ebull, 0x0ull);
    goto L_0051b017;  /* 0051aff5 JMP 0x51b017 */
L_0051aff7: ;
    s3_instruction(c, 0x0051aff7u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0051aff7 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0051affau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051affa NEG EAX */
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
    s3_instruction(c, 0x0051affcu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051affc SBB EAX,EAX */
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
    s3_instruction(c, 0x0051affeu, 2u, 0xc223ull, 0x0ull);
    {   /* 0051affe AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b000u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0051b000 MOV EDX,ECX */
    s3_instruction(c, 0x0051b002u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0051b002 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0051b005u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051b005 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b007u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051b007 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b009u, 2u, 0xd123ull, 0x0ull);
    {   /* 0051b009 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b00bu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0051b00b MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0051b00eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0051b00e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051b011u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051b011 NEG EAX */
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
    s3_instruction(c, 0x0051b013u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051b013 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051b015u, 2u, 0xc123ull, 0x0ull);
    {   /* 0051b015 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051b017: ;
    s3_instruction(c, 0x0051b017u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0051b017 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0051b01au, 1u, 0x5eull, 0x0ull);
    {   /* 0051b01a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051b01bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051b01b RET */
}
void fn_0051b0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051b0c2u, 5u, 0xa891f2b8ull, 0x0ull);
    c->r[0] = 0xa891f2u;  /* 0051b0c2 MOV EAX,0xa891f2 */
    s3_instruction(c, 0x0051b0c7u, 5u, 0x545acce8ull, 0x0ull);
    {   /* 0051b0c7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51b0ccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051b0ccu);
    s3_instruction(c, 0x0051b0ccu, 1u, 0x51ull, 0x0ull);
    {   /* 0051b0cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051b0cdu, 6u, 0xbf68580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6858u);  /* 0051b0cd MOV ECX,dword ptr [0xbf6858] */
    s3_instruction(c, 0x0051b0d3u, 5u, 0x1976e8ull, 0x0ull);
    {   /* 0051b0d3 CALL 0x51ca4e */
        c->r[4] -= 4; wr32(c->r[4], 0x51b0d8u);
        recomp_call(c, 0x51ca4eu);
    }
    s3_verify_return(c, 0x0051b0d8u);
    s3_instruction(c, 0x0051b0d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051b0d8 MOV ECX,EAX */
    s3_instruction(c, 0x0051b0dau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0051b0da MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0051b0ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051b0dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b0dfu, 2u, 0xc83bull, 0x0ull);
    {   /* 0051b0df CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051b0e1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0051b0e1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0051b0e4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051b0eb; }  /* 0051b0e4 JE 0x51b0eb */
    s3_instruction(c, 0x0051b0e6u, 5u, 0x17a3e8ull, 0x0ull);
    {   /* 0051b0e6 CALL 0x51c88e */
        c->r[4] -= 4; wr32(c->r[4], 0x51b0ebu);
        recomp_call(c, 0x51c88eu);
    }
    s3_verify_return(c, 0x0051b0ebu);
L_0051b0eb: ;
    s3_instruction(c, 0x0051b0ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051b0eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051b0eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051b0ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051b0f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051b0f5 LEAVE */
    s3_instruction(c, 0x0051b0f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051b0f6 RET */
}
void fn_0051e579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e579u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0051e579 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e57eu, 1u, 0x56ull, 0x0ull);
    {   /* 0051e57e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e57fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e57f MOV ESI,ECX */
    s3_instruction(c, 0x0051e581u, 6u, 0xaf3ae806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3ae8u));  /* 0051e581 MOV dword ptr [ESI],0xaf3ae8 */
    s3_instruction(c, 0x0051e587u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e595; }  /* 0051e587 JE 0x51e595 */
    s3_instruction(c, 0x0051e589u, 6u, 0xbf69a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a0u);  /* 0051e589 MOV ECX,dword ptr [0xbf69a0] */
    s3_instruction(c, 0x0051e58fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051e58f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e590u, 5u, 0xffffff1fe8ull, 0x0ull);
    {   /* 0051e590 CALL 0x51e4b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e595u);
        recomp_call(c, 0x51e4b4u);
    }
    s3_verify_return(c, 0x0051e595u);
L_0051e595: ;
    s3_instruction(c, 0x0051e595u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e595 MOV EAX,ESI */
    s3_instruction(c, 0x0051e597u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e597 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e598u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e598 RET 0x4 */
}
void fn_0051e5cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e5cdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0051e5cd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e5d2u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e5d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e5d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e5d3 MOV ESI,ECX */
    s3_instruction(c, 0x0051e5d5u, 6u, 0xaf3af406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3af4u));  /* 0051e5d5 MOV dword ptr [ESI],0xaf3af4 */
    s3_instruction(c, 0x0051e5dbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e5e9; }  /* 0051e5db JE 0x51e5e9 */
    s3_instruction(c, 0x0051e5ddu, 6u, 0xbf68540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6854u);  /* 0051e5dd MOV ECX,dword ptr [0xbf6854] */
    s3_instruction(c, 0x0051e5e3u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e5e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e5e4u, 5u, 0xffffff37e8ull, 0x0ull);
    {   /* 0051e5e4 CALL 0x51e520 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e5e9u);
        recomp_call(c, 0x51e520u);
    }
    s3_verify_return(c, 0x0051e5e9u);
L_0051e5e9: ;
    s3_instruction(c, 0x0051e5e9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e5e9 MOV EAX,ESI */
    s3_instruction(c, 0x0051e5ebu, 1u, 0x5eull, 0x0ull);
    {   /* 0051e5eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e5ecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e5ec RET 0x4 */
}
void fn_0051e789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e789u, 3u, 0xce983ull, 0x0ull);
    {   /* 0051e789 SUB ECX,0xc */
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
    s3_instruction(c, 0x0051e78cu, 5u, 0xfffffe7fe9ull, 0x0ull);
    c->eip = 0x51e78cu; recomp_jump(c, 0x51e610u); return;  /* 0051e78c JMP 0x51e610 */
}
void fn_0051f8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051f8ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051f8cc RET */
}
