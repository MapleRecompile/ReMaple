#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006cb918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb918u, 5u, 0xcde8ull, 0x0ull);
    {   /* 006cb918 CALL 0x6cb9ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb91du);
        CALL_FN(006cb9ea);
    }
    s3_verify_return(c, 0x006cb91du);
    s3_instruction(c, 0x006cb91du, 5u, 0x107e8ull, 0x0ull);
    {   /* 006cb91d CALL 0x6cba29 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb922u);
        CALL_FN(006cba29);
    }
    s3_verify_return(c, 0x006cb922u);
    s3_instruction(c, 0x006cb922u, 5u, 0x141e8ull, 0x0ull);
    {   /* 006cb922 CALL 0x6cba68 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb927u);
        CALL_FN(006cba68);
    }
    s3_verify_return(c, 0x006cb927u);
    s3_instruction(c, 0x006cb927u, 5u, 0x17be8ull, 0x0ull);
    {   /* 006cb927 CALL 0x6cbaa7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb92cu);
        CALL_FN(006cbaa7);
    }
    s3_verify_return(c, 0x006cb92cu);
    s3_instruction(c, 0x006cb92cu, 5u, 0x1b5e8ull, 0x0ull);
    {   /* 006cb92c CALL 0x6cbae6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb931u);
        CALL_FN(006cbae6);
    }
    s3_verify_return(c, 0x006cb931u);
    s3_instruction(c, 0x006cb931u, 5u, 0x1efe8ull, 0x0ull);
    {   /* 006cb931 CALL 0x6cbb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb936u);
        CALL_FN(006cbb25);
    }
    s3_verify_return(c, 0x006cb936u);
    s3_instruction(c, 0x006cb936u, 5u, 0x229e8ull, 0x0ull);
    {   /* 006cb936 CALL 0x6cbb64 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb93bu);
        CALL_FN(006cbb64);
    }
    s3_verify_return(c, 0x006cb93bu);
    s3_instruction(c, 0x006cb93bu, 5u, 0x263e8ull, 0x0ull);
    {   /* 006cb93b CALL 0x6cbba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb940u);
        CALL_FN(006cbba3);
    }
    s3_verify_return(c, 0x006cb940u);
    s3_instruction(c, 0x006cb940u, 5u, 0x29de8ull, 0x0ull);
    {   /* 006cb940 CALL 0x6cbbe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb945u);
        CALL_FN(006cbbe2);
    }
    s3_verify_return(c, 0x006cb945u);
    s3_instruction(c, 0x006cb945u, 5u, 0x2d7e8ull, 0x0ull);
    {   /* 006cb945 CALL 0x6cbc21 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb94au);
        CALL_FN(006cbc21);
    }
    s3_verify_return(c, 0x006cb94au);
    s3_instruction(c, 0x006cb94au, 5u, 0x311e8ull, 0x0ull);
    {   /* 006cb94a CALL 0x6cbc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb94fu);
        CALL_FN(006cbc60);
    }
    s3_verify_return(c, 0x006cb94fu);
    s3_instruction(c, 0x006cb94fu, 5u, 0x34be8ull, 0x0ull);
    {   /* 006cb94f CALL 0x6cbc9f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb954u);
        CALL_FN(006cbc9f);
    }
    s3_verify_return(c, 0x006cb954u);
    s3_instruction(c, 0x006cb954u, 5u, 0x385e8ull, 0x0ull);
    {   /* 006cb954 CALL 0x6cbcde */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb959u);
        CALL_FN(006cbcde);
    }
    s3_verify_return(c, 0x006cb959u);
    s3_instruction(c, 0x006cb959u, 5u, 0x3bfe8ull, 0x0ull);
    {   /* 006cb959 CALL 0x6cbd1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb95eu);
        CALL_FN(006cbd1d);
    }
    s3_verify_return(c, 0x006cb95eu);
    s3_instruction(c, 0x006cb95eu, 5u, 0x3f9e8ull, 0x0ull);
    {   /* 006cb95e CALL 0x6cbd5c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb963u);
        CALL_FN(006cbd5c);
    }
    s3_verify_return(c, 0x006cb963u);
    s3_instruction(c, 0x006cb963u, 5u, 0x433e8ull, 0x0ull);
    {   /* 006cb963 CALL 0x6cbd9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb968u);
        CALL_FN(006cbd9b);
    }
    s3_verify_return(c, 0x006cb968u);
    s3_instruction(c, 0x006cb968u, 5u, 0x46de8ull, 0x0ull);
    {   /* 006cb968 CALL 0x6cbdda */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb96du);
        CALL_FN(006cbdda);
    }
    s3_verify_return(c, 0x006cb96du);
    s3_instruction(c, 0x006cb96du, 5u, 0x4a7e8ull, 0x0ull);
    {   /* 006cb96d CALL 0x6cbe19 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb972u);
        CALL_FN(006cbe19);
    }
    s3_verify_return(c, 0x006cb972u);
    s3_instruction(c, 0x006cb972u, 5u, 0x4e1e8ull, 0x0ull);
    {   /* 006cb972 CALL 0x6cbe58 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb977u);
        CALL_FN(006cbe58);
    }
    s3_verify_return(c, 0x006cb977u);
    s3_instruction(c, 0x006cb977u, 5u, 0x51be8ull, 0x0ull);
    {   /* 006cb977 CALL 0x6cbe97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb97cu);
        CALL_FN(006cbe97);
    }
    s3_verify_return(c, 0x006cb97cu);
    s3_instruction(c, 0x006cb97cu, 5u, 0x555e8ull, 0x0ull);
    {   /* 006cb97c CALL 0x6cbed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb981u);
        CALL_FN(006cbed6);
    }
    s3_verify_return(c, 0x006cb981u);
    s3_instruction(c, 0x006cb981u, 5u, 0x58fe8ull, 0x0ull);
    {   /* 006cb981 CALL 0x6cbf15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb986u);
        CALL_FN(006cbf15);
    }
    s3_verify_return(c, 0x006cb986u);
    s3_instruction(c, 0x006cb986u, 5u, 0x5c9e8ull, 0x0ull);
    {   /* 006cb986 CALL 0x6cbf54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb98bu);
        CALL_FN(006cbf54);
    }
    s3_verify_return(c, 0x006cb98bu);
    s3_instruction(c, 0x006cb98bu, 5u, 0x603e8ull, 0x0ull);
    {   /* 006cb98b CALL 0x6cbf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb990u);
        CALL_FN(006cbf93);
    }
    s3_verify_return(c, 0x006cb990u);
    s3_instruction(c, 0x006cb990u, 5u, 0x63de8ull, 0x0ull);
    {   /* 006cb990 CALL 0x6cbfd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb995u);
        CALL_FN(006cbfd2);
    }
    s3_verify_return(c, 0x006cb995u);
    s3_instruction(c, 0x006cb995u, 5u, 0x677e8ull, 0x0ull);
    {   /* 006cb995 CALL 0x6cc011 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb99au);
        CALL_FN(006cc011);
    }
    s3_verify_return(c, 0x006cb99au);
    s3_instruction(c, 0x006cb99au, 5u, 0x6b1e8ull, 0x0ull);
    {   /* 006cb99a CALL 0x6cc050 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb99fu);
        CALL_FN(006cc050);
    }
    s3_verify_return(c, 0x006cb99fu);
    s3_instruction(c, 0x006cb99fu, 5u, 0x6ebe8ull, 0x0ull);
    {   /* 006cb99f CALL 0x6cc08f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9a4u);
        CALL_FN(006cc08f);
    }
    s3_verify_return(c, 0x006cb9a4u);
    s3_instruction(c, 0x006cb9a4u, 5u, 0x725e8ull, 0x0ull);
    {   /* 006cb9a4 CALL 0x6cc0ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9a9u);
        CALL_FN(006cc0ce);
    }
    s3_verify_return(c, 0x006cb9a9u);
    s3_instruction(c, 0x006cb9a9u, 5u, 0x75fe8ull, 0x0ull);
    {   /* 006cb9a9 CALL 0x6cc10d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9aeu);
        CALL_FN(006cc10d);
    }
    s3_verify_return(c, 0x006cb9aeu);
    s3_instruction(c, 0x006cb9aeu, 5u, 0x799e8ull, 0x0ull);
    {   /* 006cb9ae CALL 0x6cc14c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9b3u);
        CALL_FN(006cc14c);
    }
    s3_verify_return(c, 0x006cb9b3u);
    s3_instruction(c, 0x006cb9b3u, 5u, 0x7d3e8ull, 0x0ull);
    {   /* 006cb9b3 CALL 0x6cc18b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9b8u);
        CALL_FN(006cc18b);
    }
    s3_verify_return(c, 0x006cb9b8u);
    s3_instruction(c, 0x006cb9b8u, 5u, 0x80de8ull, 0x0ull);
    {   /* 006cb9b8 CALL 0x6cc1ca */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9bdu);
        CALL_FN(006cc1ca);
    }
    s3_verify_return(c, 0x006cb9bdu);
    s3_instruction(c, 0x006cb9bdu, 5u, 0x847e8ull, 0x0ull);
    {   /* 006cb9bd CALL 0x6cc209 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9c2u);
        CALL_FN(006cc209);
    }
    s3_verify_return(c, 0x006cb9c2u);
    s3_instruction(c, 0x006cb9c2u, 5u, 0x881e8ull, 0x0ull);
    {   /* 006cb9c2 CALL 0x6cc248 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9c7u);
        CALL_FN(006cc248);
    }
    s3_verify_return(c, 0x006cb9c7u);
    s3_instruction(c, 0x006cb9c7u, 5u, 0x8bbe8ull, 0x0ull);
    {   /* 006cb9c7 CALL 0x6cc287 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9ccu);
        CALL_FN(006cc287);
    }
    s3_verify_return(c, 0x006cb9ccu);
    s3_instruction(c, 0x006cb9ccu, 5u, 0x8f5e8ull, 0x0ull);
    {   /* 006cb9cc CALL 0x6cc2c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9d1u);
        CALL_FN(006cc2c6);
    }
    s3_verify_return(c, 0x006cb9d1u);
    s3_instruction(c, 0x006cb9d1u, 5u, 0x92fe8ull, 0x0ull);
    {   /* 006cb9d1 CALL 0x6cc305 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9d6u);
        CALL_FN(006cc305);
    }
    s3_verify_return(c, 0x006cb9d6u);
    TAIL_FN(006cb9d6); return;
}
void fn_006cb9d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb9d6u, 5u, 0x969e8ull, 0x0ull);
    {   /* 006cb9d6 CALL 0x6cc344 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9dbu);
        CALL_FN(006cc344);
    }
    s3_verify_return(c, 0x006cb9dbu);
    s3_instruction(c, 0x006cb9dbu, 5u, 0x9a3e8ull, 0x0ull);
    {   /* 006cb9db CALL 0x6cc383 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9e0u);
        CALL_FN(006cc383);
    }
    s3_verify_return(c, 0x006cb9e0u);
    s3_instruction(c, 0x006cb9e0u, 5u, 0x9dde8ull, 0x0ull);
    {   /* 006cb9e0 CALL 0x6cc3c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9e5u);
        CALL_FN(006cc3c2);
    }
    s3_verify_return(c, 0x006cb9e5u);
    s3_instruction(c, 0x006cb9e5u, 5u, 0xa17e9ull, 0x0ull);
    TAIL_FN(006cc401); return;  /* 006cb9e5 JMP 0x6cc401 */
}
void fn_006cb9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb9eau, 2u, 0x186aull, 0x0ull);
    {   /* 006cb9ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cb9ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cb9ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cb9f1u, 5u, 0xffd3766fe8ull, 0x0ull);
    {   /* 006cb9f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cb9f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cb9f6u);
    TAIL_FN(006cb9f6); return;
}
void fn_006cb9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cb9f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cb9f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cb9f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cb9f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cb9fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cba21; }  /* 006cb9fa JE 0x6cba21 */
    s3_instruction(c, 0x006cb9fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cb9fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cba02u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cba02 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cba08u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cba08 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cba0bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cba0b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cba10u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cba10 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cba13u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cba13 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cba16u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cba16 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cba19u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 006cba19 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006cba1fu, 2u, 0x2ebull, 0x0ull);
    goto L_006cba23;  /* 006cba1f JMP 0x6cba23 */
L_006cba21: ;
    s3_instruction(c, 0x006cba21u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cba21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cba23: ;
    s3_instruction(c, 0x006cba23u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006cba23 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006cba28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cba28 RET */
}
void fn_006cba29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cba29u, 2u, 0x186aull, 0x0ull);
    {   /* 006cba29 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cba2bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cba2b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cba30u, 5u, 0xffd37630e8ull, 0x0ull);
    {   /* 006cba30 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cba35u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cba35u);
    TAIL_FN(006cba35); return;
}
void fn_006cba35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cba35u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cba35 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cba37u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cba37 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cba39u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cba60; }  /* 006cba39 JE 0x6cba60 */
    s3_instruction(c, 0x006cba3bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cba3b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cba41u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cba41 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cba47u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cba47 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cba4au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cba4a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cba4fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cba4f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cba52u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cba52 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cba55u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cba55 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cba58u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 006cba58 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x006cba5eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cba62;  /* 006cba5e JMP 0x6cba62 */
L_006cba60: ;
    s3_instruction(c, 0x006cba60u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cba60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cba62: ;
    s3_instruction(c, 0x006cba62u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 006cba62 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x006cba67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cba67 RET */
}
void fn_006cba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cba68u, 2u, 0x186aull, 0x0ull);
    {   /* 006cba68 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cba6au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cba6a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cba6fu, 5u, 0xffd375f1e8ull, 0x0ull);
    {   /* 006cba6f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cba74u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cba74u);
    TAIL_FN(006cba74); return;
}
void fn_006cba74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cba74u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cba74 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cba76u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cba76 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cba78u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cba9f; }  /* 006cba78 JE 0x6cba9f */
    s3_instruction(c, 0x006cba7au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cba7a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cba80u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cba80 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cba86u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cba86 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cba89u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cba89 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cba8eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cba8e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cba91u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cba91 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cba94u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cba94 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cba97u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 006cba97 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x006cba9du, 2u, 0x2ebull, 0x0ull);
    goto L_006cbaa1;  /* 006cba9d JMP 0x6cbaa1 */
L_006cba9f: ;
    s3_instruction(c, 0x006cba9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cba9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbaa1: ;
    s3_instruction(c, 0x006cbaa1u, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 006cbaa1 MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x006cbaa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbaa6 RET */
}
void fn_006cbaa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbaa7u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbaa7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbaa9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbaa9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbaaeu, 5u, 0xffd375b2e8ull, 0x0ull);
    {   /* 006cbaae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbab3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbab3u);
    TAIL_FN(006cbab3); return;
}
void fn_006cbab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbab3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbab3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbab5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbab5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbab7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbade; }  /* 006cbab7 JE 0x6cbade */
    s3_instruction(c, 0x006cbab9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbab9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbabfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbabf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbac5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbac5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbac8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbac8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbacdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbacd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbad0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbad0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbad3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbad3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbad6u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 006cbad6 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x006cbadcu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbae0;  /* 006cbadc JMP 0x6cbae0 */
L_006cbade: ;
    s3_instruction(c, 0x006cbadeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbade XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbae0: ;
    s3_instruction(c, 0x006cbae0u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 006cbae0 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x006cbae5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbae5 RET */
}
void fn_006cbae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbae6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbae6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbae8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbae8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbaedu, 5u, 0xffd37573e8ull, 0x0ull);
    {   /* 006cbaed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbaf2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbaf2u);
    TAIL_FN(006cbaf2); return;
}
void fn_006cbaf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbaf2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbaf2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbaf4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbaf4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbaf6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbb1d; }  /* 006cbaf6 JE 0x6cbb1d */
    s3_instruction(c, 0x006cbaf8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbaf8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbafeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbafe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbb04u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbb04 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbb07u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbb07 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbb0cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbb0c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbb0fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbb0f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbb12u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbb12 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbb15u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 006cbb15 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x006cbb1bu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbb1f;  /* 006cbb1b JMP 0x6cbb1f */
L_006cbb1d: ;
    s3_instruction(c, 0x006cbb1du, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbb1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbb1f: ;
    s3_instruction(c, 0x006cbb1fu, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 006cbb1f MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x006cbb24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbb24 RET */
}
void fn_006cbb25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbb25u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbb25 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbb27u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbb27 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbb2cu, 5u, 0xffd37534e8ull, 0x0ull);
    {   /* 006cbb2c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbb31u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbb31u);
    TAIL_FN(006cbb31); return;
}
void fn_006cbb31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbb31u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbb31 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbb33u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbb33 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbb35u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbb5c; }  /* 006cbb35 JE 0x6cbb5c */
    s3_instruction(c, 0x006cbb37u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbb37 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbb3du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbb3d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbb43u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbb43 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbb46u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbb46 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbb4bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbb4b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbb4eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbb4e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbb51u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbb51 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbb54u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 006cbb54 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x006cbb5au, 2u, 0x2ebull, 0x0ull);
    goto L_006cbb5e;  /* 006cbb5a JMP 0x6cbb5e */
L_006cbb5c: ;
    s3_instruction(c, 0x006cbb5cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbb5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbb5e: ;
    s3_instruction(c, 0x006cbb5eu, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 006cbb5e MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x006cbb63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbb63 RET */
}
void fn_006cbb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbb64u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbb64 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbb66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbb66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbb6bu, 5u, 0xffd374f5e8ull, 0x0ull);
    {   /* 006cbb6b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbb70u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbb70u);
    TAIL_FN(006cbb70); return;
}
void fn_006cbb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbb70u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbb70 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbb72u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbb72 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbb74u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbb9b; }  /* 006cbb74 JE 0x6cbb9b */
    s3_instruction(c, 0x006cbb76u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbb76 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbb7cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbb7c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbb82u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbb82 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbb85u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbb85 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbb8au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbb8a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbb8du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbb8d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbb90u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbb90 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbb93u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 006cbb93 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x006cbb99u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbb9d;  /* 006cbb99 JMP 0x6cbb9d */
L_006cbb9b: ;
    s3_instruction(c, 0x006cbb9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbb9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbb9d: ;
    s3_instruction(c, 0x006cbb9du, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 006cbb9d MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x006cbba2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbba2 RET */
}
void fn_006cbba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbba3u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbba3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbba5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbba5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbbaau, 5u, 0xffd374b6e8ull, 0x0ull);
    {   /* 006cbbaa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbbafu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbbafu);
    TAIL_FN(006cbbaf); return;
}
void fn_006cbbaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbbafu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbbaf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbbb1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbbb1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbbb3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbbda; }  /* 006cbbb3 JE 0x6cbbda */
    s3_instruction(c, 0x006cbbb5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbbb5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbbbbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbbbb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbbc1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbbc1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbbc4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbbc4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbbc9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbbc9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbbccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbbcc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbbcfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbbcf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbbd2u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 006cbbd2 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x006cbbd8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbbdc;  /* 006cbbd8 JMP 0x6cbbdc */
L_006cbbda: ;
    s3_instruction(c, 0x006cbbdau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbbda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbbdc: ;
    s3_instruction(c, 0x006cbbdcu, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 006cbbdc MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x006cbbe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbbe1 RET */
}
void fn_006cbbe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbbe2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbbe2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbbe4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbbe4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbbe9u, 5u, 0xffd37477e8ull, 0x0ull);
    {   /* 006cbbe9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbbeeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbbeeu);
    TAIL_FN(006cbbee); return;
}
void fn_006cbbee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbbeeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbbee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbbf0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbbf0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbbf2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbc19; }  /* 006cbbf2 JE 0x6cbc19 */
    s3_instruction(c, 0x006cbbf4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbbf4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbbfau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbbfa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbc00u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbc00 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbc03u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbc03 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbc08u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbc08 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbc0bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbc0b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbc0eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbc0e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbc11u, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 006cbc11 MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x006cbc17u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbc1b;  /* 006cbc17 JMP 0x6cbc1b */
L_006cbc19: ;
    s3_instruction(c, 0x006cbc19u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbc19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbc1b: ;
    s3_instruction(c, 0x006cbc1bu, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 006cbc1b MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x006cbc20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbc20 RET */
}
void fn_006cbc21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbc21u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbc21 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbc23u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbc23 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbc28u, 5u, 0xffd37438e8ull, 0x0ull);
    {   /* 006cbc28 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbc2du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbc2du);
    TAIL_FN(006cbc2d); return;
}
void fn_006cbc2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbc2du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbc2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbc2fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbc2f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbc31u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbc58; }  /* 006cbc31 JE 0x6cbc58 */
    s3_instruction(c, 0x006cbc33u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbc33 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbc39u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbc39 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbc3fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbc3f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbc42u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbc42 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbc47u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbc47 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbc4au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbc4a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbc4du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbc4d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbc50u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 006cbc50 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x006cbc56u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbc5a;  /* 006cbc56 JMP 0x6cbc5a */
L_006cbc58: ;
    s3_instruction(c, 0x006cbc58u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbc58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbc5a: ;
    s3_instruction(c, 0x006cbc5au, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 006cbc5a MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x006cbc5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbc5f RET */
}
void fn_006cbc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbc60u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbc60 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbc62u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbc62 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbc67u, 5u, 0xffd373f9e8ull, 0x0ull);
    {   /* 006cbc67 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbc6cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbc6cu);
    TAIL_FN(006cbc6c); return;
}
void fn_006cbc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbc6cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbc6c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbc6eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbc6e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbc70u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbc97; }  /* 006cbc70 JE 0x6cbc97 */
    s3_instruction(c, 0x006cbc72u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbc72 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbc78u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbc78 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbc7eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbc7e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbc81u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbc81 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbc86u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbc86 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbc89u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbc89 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbc8cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbc8c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbc8fu, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 006cbc8f MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x006cbc95u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbc99;  /* 006cbc95 JMP 0x6cbc99 */
L_006cbc97: ;
    s3_instruction(c, 0x006cbc97u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbc97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbc99: ;
    s3_instruction(c, 0x006cbc99u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 006cbc99 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x006cbc9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbc9e RET */
}
void fn_006cbc9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbc9fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cbc9f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbca1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbca1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbca6u, 5u, 0xffd373bae8ull, 0x0ull);
    {   /* 006cbca6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbcabu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbcabu);
    TAIL_FN(006cbcab); return;
}
void fn_006cbcab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbcabu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbcab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbcadu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbcad CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbcafu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbcd6; }  /* 006cbcaf JE 0x6cbcd6 */
    s3_instruction(c, 0x006cbcb1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbcb1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbcb7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbcb7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbcbdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbcbd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbcc0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbcc0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbcc5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbcc5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbcc8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbcc8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbccbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbccb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbcceu, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 006cbcce MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x006cbcd4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbcd8;  /* 006cbcd4 JMP 0x6cbcd8 */
L_006cbcd6: ;
    s3_instruction(c, 0x006cbcd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbcd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbcd8: ;
    s3_instruction(c, 0x006cbcd8u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 006cbcd8 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x006cbcddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbcdd RET */
}
void fn_006cbcde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbcdeu, 2u, 0x186aull, 0x0ull);
    {   /* 006cbcde PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbce0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbce0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbce5u, 5u, 0xffd3737be8ull, 0x0ull);
    {   /* 006cbce5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbceau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbceau);
    TAIL_FN(006cbcea); return;
}
void fn_006cbcea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbceau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbcea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbcecu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbcec CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbceeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbd15; }  /* 006cbcee JE 0x6cbd15 */
    s3_instruction(c, 0x006cbcf0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbcf0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbcf6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbcf6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbcfcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbcfc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbcffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbcff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbd04u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbd04 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbd07u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbd07 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbd0au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbd0a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbd0du, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 006cbd0d MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x006cbd13u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbd17;  /* 006cbd13 JMP 0x6cbd17 */
L_006cbd15: ;
    s3_instruction(c, 0x006cbd15u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbd15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbd17: ;
    s3_instruction(c, 0x006cbd17u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 006cbd17 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x006cbd1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbd1c RET */
}
void fn_006cbd1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbd1du, 2u, 0x186aull, 0x0ull);
    {   /* 006cbd1d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbd1fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbd1f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbd24u, 5u, 0xffd3733ce8ull, 0x0ull);
    {   /* 006cbd24 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbd29u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbd29u);
    TAIL_FN(006cbd29); return;
}
void fn_006cbd29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbd29u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbd29 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbd2bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbd2b CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbd2du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbd54; }  /* 006cbd2d JE 0x6cbd54 */
    s3_instruction(c, 0x006cbd2fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbd2f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbd35u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbd35 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbd3bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbd3b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbd3eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbd3e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbd43u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbd43 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbd46u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbd46 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbd49u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbd49 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbd4cu, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 006cbd4c MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x006cbd52u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbd56;  /* 006cbd52 JMP 0x6cbd56 */
L_006cbd54: ;
    s3_instruction(c, 0x006cbd54u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbd54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbd56: ;
    s3_instruction(c, 0x006cbd56u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 006cbd56 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x006cbd5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbd5b RET */
}
void fn_006cbd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbd5cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cbd5c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbd5eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbd5e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbd63u, 5u, 0xffd372fde8ull, 0x0ull);
    {   /* 006cbd63 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbd68u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbd68u);
    TAIL_FN(006cbd68); return;
}
void fn_006cbd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbd68u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbd68 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbd6au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbd6a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbd6cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbd93; }  /* 006cbd6c JE 0x6cbd93 */
    s3_instruction(c, 0x006cbd6eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbd6e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbd74u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbd74 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbd7au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbd7a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbd7du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbd7d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbd82u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbd82 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbd85u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbd85 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbd88u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbd88 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbd8bu, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 006cbd8b MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x006cbd91u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbd95;  /* 006cbd91 JMP 0x6cbd95 */
L_006cbd93: ;
    s3_instruction(c, 0x006cbd93u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbd93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbd95: ;
    s3_instruction(c, 0x006cbd95u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 006cbd95 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x006cbd9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbd9a RET */
}
void fn_006cbd9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbd9bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cbd9b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbd9du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbd9d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbda2u, 5u, 0xffd372bee8ull, 0x0ull);
    {   /* 006cbda2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbda7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbda7u);
    TAIL_FN(006cbda7); return;
}
void fn_006cbda7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbda7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbda7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbda9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbda9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbdabu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbdd2; }  /* 006cbdab JE 0x6cbdd2 */
    s3_instruction(c, 0x006cbdadu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbdad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbdb3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbdb3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbdb9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbdb9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbdbcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbdbc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbdc1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbdc1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbdc4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbdc4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbdc7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbdc7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbdcau, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 006cbdca MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x006cbdd0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbdd4;  /* 006cbdd0 JMP 0x6cbdd4 */
L_006cbdd2: ;
    s3_instruction(c, 0x006cbdd2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbdd2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbdd4: ;
    s3_instruction(c, 0x006cbdd4u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 006cbdd4 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x006cbdd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbdd9 RET */
}
void fn_006cbdda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbddau, 2u, 0x186aull, 0x0ull);
    {   /* 006cbdda PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbddcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbddc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbde1u, 5u, 0xffd3727fe8ull, 0x0ull);
    {   /* 006cbde1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbde6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbde6u);
    TAIL_FN(006cbde6); return;
}
void fn_006cbde6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbde6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbde6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbde8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbde8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbdeau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbe11; }  /* 006cbdea JE 0x6cbe11 */
    s3_instruction(c, 0x006cbdecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbdec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbdf2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbdf2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbdf8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbdf8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbdfbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbdfb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbe00u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbe00 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbe03u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbe03 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbe06u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbe06 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbe09u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 006cbe09 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x006cbe0fu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbe13;  /* 006cbe0f JMP 0x6cbe13 */
L_006cbe11: ;
    s3_instruction(c, 0x006cbe11u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbe11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbe13: ;
    s3_instruction(c, 0x006cbe13u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 006cbe13 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x006cbe18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbe18 RET */
}
void fn_006cbe19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbe19u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbe19 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbe1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbe1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbe20u, 5u, 0xffd37240e8ull, 0x0ull);
    {   /* 006cbe20 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbe25u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbe25u);
    TAIL_FN(006cbe25); return;
}
void fn_006cbe25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbe25u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbe25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbe27u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbe27 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbe29u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbe50; }  /* 006cbe29 JE 0x6cbe50 */
    s3_instruction(c, 0x006cbe2bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbe2b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbe31u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbe31 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbe37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbe37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbe3au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbe3a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbe3fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbe3f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbe42u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbe42 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbe45u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbe45 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbe48u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 006cbe48 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x006cbe4eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbe52;  /* 006cbe4e JMP 0x6cbe52 */
L_006cbe50: ;
    s3_instruction(c, 0x006cbe50u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbe50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbe52: ;
    s3_instruction(c, 0x006cbe52u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 006cbe52 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x006cbe57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbe57 RET */
}
void fn_006cbe58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbe58u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbe58 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbe5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbe5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbe5fu, 5u, 0xffd37201e8ull, 0x0ull);
    {   /* 006cbe5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbe64u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbe64u);
    TAIL_FN(006cbe64); return;
}
void fn_006cbe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbe64u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbe64 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbe66u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbe66 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbe68u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbe8f; }  /* 006cbe68 JE 0x6cbe8f */
    s3_instruction(c, 0x006cbe6au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbe6a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbe70u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbe70 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbe76u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbe76 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbe79u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbe79 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbe7eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbe7e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbe81u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbe81 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbe84u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbe84 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbe87u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 006cbe87 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x006cbe8du, 2u, 0x2ebull, 0x0ull);
    goto L_006cbe91;  /* 006cbe8d JMP 0x6cbe91 */
L_006cbe8f: ;
    s3_instruction(c, 0x006cbe8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbe8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbe91: ;
    s3_instruction(c, 0x006cbe91u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 006cbe91 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x006cbe96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbe96 RET */
}
void fn_006cbe97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbe97u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbe97 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbe99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbe99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbe9eu, 5u, 0xffd371c2e8ull, 0x0ull);
    {   /* 006cbe9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbea3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbea3u);
    TAIL_FN(006cbea3); return;
}
void fn_006cbea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbea3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbea3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbea5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbea5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbea7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbece; }  /* 006cbea7 JE 0x6cbece */
    s3_instruction(c, 0x006cbea9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbea9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbeafu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbeaf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbeb5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbeb5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbeb8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbeb8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbebdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbebd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbec0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbec0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbec3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbec3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbec6u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 006cbec6 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x006cbeccu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbed0;  /* 006cbecc JMP 0x6cbed0 */
L_006cbece: ;
    s3_instruction(c, 0x006cbeceu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbece XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbed0: ;
    s3_instruction(c, 0x006cbed0u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 006cbed0 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x006cbed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbed5 RET */
}
void fn_006cbed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbed6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbed6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbed8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbed8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbeddu, 5u, 0xffd37183e8ull, 0x0ull);
    {   /* 006cbedd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbee2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbee2u);
    TAIL_FN(006cbee2); return;
}
void fn_006cbee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbee2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbee2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbee4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbee4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbee6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbf0d; }  /* 006cbee6 JE 0x6cbf0d */
    s3_instruction(c, 0x006cbee8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbee8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbeeeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbeee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbef4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbef4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbef7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbef7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbefcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbefc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbeffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbeff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbf02u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbf02 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbf05u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 006cbf05 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x006cbf0bu, 2u, 0x2ebull, 0x0ull);
    goto L_006cbf0f;  /* 006cbf0b JMP 0x6cbf0f */
L_006cbf0d: ;
    s3_instruction(c, 0x006cbf0du, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbf0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbf0f: ;
    s3_instruction(c, 0x006cbf0fu, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 006cbf0f MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x006cbf14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbf14 RET */
}
void fn_006cbf15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf15u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbf15 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbf17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbf17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbf1cu, 5u, 0xffd37144e8ull, 0x0ull);
    {   /* 006cbf1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbf21u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbf21u);
    TAIL_FN(006cbf21); return;
}
void fn_006cbf21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf21u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbf21 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbf23u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbf23 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbf25u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbf4c; }  /* 006cbf25 JE 0x6cbf4c */
    s3_instruction(c, 0x006cbf27u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbf27 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbf2du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbf2d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbf33u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbf33 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbf36u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbf36 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbf3bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbf3b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbf3eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbf3e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbf41u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbf41 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbf44u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 006cbf44 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x006cbf4au, 2u, 0x2ebull, 0x0ull);
    goto L_006cbf4e;  /* 006cbf4a JMP 0x6cbf4e */
L_006cbf4c: ;
    s3_instruction(c, 0x006cbf4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbf4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbf4e: ;
    s3_instruction(c, 0x006cbf4eu, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 006cbf4e MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x006cbf53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbf53 RET */
}
void fn_006cbf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf54u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbf54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbf56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbf56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbf5bu, 5u, 0xffd37105e8ull, 0x0ull);
    {   /* 006cbf5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbf60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbf60u);
    TAIL_FN(006cbf60); return;
}
void fn_006cbf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf60u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbf60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbf62u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbf62 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbf64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbf8b; }  /* 006cbf64 JE 0x6cbf8b */
    s3_instruction(c, 0x006cbf66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbf66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbf6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbf6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbf72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbf72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbf75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbf75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbf7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbf7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbf7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbf7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbf80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbf80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbf83u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 006cbf83 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x006cbf89u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbf8d;  /* 006cbf89 JMP 0x6cbf8d */
L_006cbf8b: ;
    s3_instruction(c, 0x006cbf8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbf8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbf8d: ;
    s3_instruction(c, 0x006cbf8du, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 006cbf8d MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x006cbf92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbf92 RET */
}
void fn_006cbf93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf93u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbf93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbf95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbf95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbf9au, 5u, 0xffd370c6e8ull, 0x0ull);
    {   /* 006cbf9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbf9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbf9fu);
    TAIL_FN(006cbf9f); return;
}
void fn_006cbf9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbf9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbf9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbfa1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbfa1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbfa3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cbfca; }  /* 006cbfa3 JE 0x6cbfca */
    s3_instruction(c, 0x006cbfa5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbfa5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbfabu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbfab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbfb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbfb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbfb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbfb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbfb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbfb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbfbcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbfbc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbfbfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbfbf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cbfc2u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 006cbfc2 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x006cbfc8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cbfcc;  /* 006cbfc8 JMP 0x6cbfcc */
L_006cbfca: ;
    s3_instruction(c, 0x006cbfcau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cbfca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cbfcc: ;
    s3_instruction(c, 0x006cbfccu, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 006cbfcc MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x006cbfd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cbfd1 RET */
}
void fn_006cbfd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbfd2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cbfd2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cbfd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cbfd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cbfd9u, 5u, 0xffd37087e8ull, 0x0ull);
    {   /* 006cbfd9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cbfdeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cbfdeu);
    TAIL_FN(006cbfde); return;
}
void fn_006cbfde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cbfdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cbfde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cbfe0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cbfe0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cbfe2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc009; }  /* 006cbfe2 JE 0x6cc009 */
    s3_instruction(c, 0x006cbfe4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cbfe4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cbfeau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cbfea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cbff0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cbff0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cbff3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cbff3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cbff8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cbff8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cbffbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cbffb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cbffeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cbffe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc001u, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 006cc001 MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x006cc007u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc00b;  /* 006cc007 JMP 0x6cc00b */
L_006cc009: ;
    s3_instruction(c, 0x006cc009u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc009 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc00b: ;
    s3_instruction(c, 0x006cc00bu, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 006cc00b MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x006cc010u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc010 RET */
}
void fn_006cc011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc011u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc011 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc013u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc013 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc018u, 5u, 0xffd37048e8ull, 0x0ull);
    {   /* 006cc018 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc01du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc01du);
    TAIL_FN(006cc01d); return;
}
void fn_006cc01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc01du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc01d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc01fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc01f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc021u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc048; }  /* 006cc021 JE 0x6cc048 */
    s3_instruction(c, 0x006cc023u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc023 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc029u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc029 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc02fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc02f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc032u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc032 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc037u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc037 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc03au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc03a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc03du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc03d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc040u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 006cc040 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x006cc046u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc04a;  /* 006cc046 JMP 0x6cc04a */
L_006cc048: ;
    s3_instruction(c, 0x006cc048u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc048 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc04a: ;
    s3_instruction(c, 0x006cc04au, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 006cc04a MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x006cc04fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc04f RET */
}
void fn_006cc050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc050u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc050 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc052u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc052 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc057u, 5u, 0xffd37009e8ull, 0x0ull);
    {   /* 006cc057 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc05cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc05cu);
    TAIL_FN(006cc05c); return;
}
void fn_006cc05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc05cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc05c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc05eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc05e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc060u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc087; }  /* 006cc060 JE 0x6cc087 */
    s3_instruction(c, 0x006cc062u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc062 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc068u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc068 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc06eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc06e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc071u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc071 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc076u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc076 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc079u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc079 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc07cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc07c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc07fu, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 006cc07f MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x006cc085u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc089;  /* 006cc085 JMP 0x6cc089 */
L_006cc087: ;
    s3_instruction(c, 0x006cc087u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc087 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc089: ;
    s3_instruction(c, 0x006cc089u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 006cc089 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x006cc08eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc08e RET */
}
void fn_006cc08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc08fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cc08f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc091u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc091 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc096u, 5u, 0xffd36fcae8ull, 0x0ull);
    {   /* 006cc096 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc09bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc09bu);
    TAIL_FN(006cc09b); return;
}
void fn_006cc09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc09bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc09b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc09du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc09d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc09fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc0c6; }  /* 006cc09f JE 0x6cc0c6 */
    s3_instruction(c, 0x006cc0a1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc0a1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc0a7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc0a7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc0adu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc0ad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc0b0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc0b0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc0b5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc0b5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc0b8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc0b8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc0bbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc0bb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc0beu, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 006cc0be MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x006cc0c4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc0c8;  /* 006cc0c4 JMP 0x6cc0c8 */
L_006cc0c6: ;
    s3_instruction(c, 0x006cc0c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc0c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc0c8: ;
    s3_instruction(c, 0x006cc0c8u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 006cc0c8 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x006cc0cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc0cd RET */
}
void fn_006cc0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc0ceu, 2u, 0x186aull, 0x0ull);
    {   /* 006cc0ce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc0d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc0d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc0d5u, 5u, 0xffd36f8be8ull, 0x0ull);
    {   /* 006cc0d5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc0dau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc0dau);
    TAIL_FN(006cc0da); return;
}
void fn_006cc0da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc0dau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc0da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc0dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc0dc CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc0deu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc105; }  /* 006cc0de JE 0x6cc105 */
    s3_instruction(c, 0x006cc0e0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc0e0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc0e6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc0e6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc0ecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc0ec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc0efu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc0ef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc0f4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc0f4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc0f7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc0f7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc0fau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc0fa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc0fdu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 006cc0fd MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x006cc103u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc107;  /* 006cc103 JMP 0x6cc107 */
L_006cc105: ;
    s3_instruction(c, 0x006cc105u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc105 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc107: ;
    s3_instruction(c, 0x006cc107u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 006cc107 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x006cc10cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc10c RET */
}
void fn_006cc10d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc10du, 2u, 0x186aull, 0x0ull);
    {   /* 006cc10d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc10fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc10f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc114u, 5u, 0xffd36f4ce8ull, 0x0ull);
    {   /* 006cc114 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc119u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc119u);
    TAIL_FN(006cc119); return;
}
void fn_006cc119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc119u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc119 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc11bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc11b CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc11du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc144; }  /* 006cc11d JE 0x6cc144 */
    s3_instruction(c, 0x006cc11fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc11f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc125u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc125 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc12bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc12b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc12eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc12e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc133u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc133 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc136u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc136 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc139u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc139 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc13cu, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 006cc13c MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x006cc142u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc146;  /* 006cc142 JMP 0x6cc146 */
L_006cc144: ;
    s3_instruction(c, 0x006cc144u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc144 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc146: ;
    s3_instruction(c, 0x006cc146u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 006cc146 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x006cc14bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc14b RET */
}
void fn_006cc14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc14cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cc14c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc14eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc14e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc153u, 5u, 0xffd36f0de8ull, 0x0ull);
    {   /* 006cc153 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc158u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc158u);
    TAIL_FN(006cc158); return;
}
void fn_006cc158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc158u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc158 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc15au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc15a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc15cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc183; }  /* 006cc15c JE 0x6cc183 */
    s3_instruction(c, 0x006cc15eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc15e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc164u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc164 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc16au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc16a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc16du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc16d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc172u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc172 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc175u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc175 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc178u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc178 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc17bu, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 006cc17b MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x006cc181u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc185;  /* 006cc181 JMP 0x6cc185 */
L_006cc183: ;
    s3_instruction(c, 0x006cc183u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc183 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc185: ;
    s3_instruction(c, 0x006cc185u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 006cc185 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x006cc18au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc18a RET */
}
void fn_006cc18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc18bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cc18b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc18du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc18d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc192u, 5u, 0xffd36ecee8ull, 0x0ull);
    {   /* 006cc192 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc197u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc197u);
    TAIL_FN(006cc197); return;
}
void fn_006cc197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc197u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc197 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc199u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc199 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc19bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc1c2; }  /* 006cc19b JE 0x6cc1c2 */
    s3_instruction(c, 0x006cc19du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc19d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc1a3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc1a3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc1a9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc1a9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc1acu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc1ac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc1b1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc1b1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc1b4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc1b4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc1b7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc1b7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc1bau, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 006cc1ba MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x006cc1c0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc1c4;  /* 006cc1c0 JMP 0x6cc1c4 */
L_006cc1c2: ;
    s3_instruction(c, 0x006cc1c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc1c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc1c4: ;
    s3_instruction(c, 0x006cc1c4u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 006cc1c4 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x006cc1c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc1c9 RET */
}
void fn_006cc1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc1cau, 2u, 0x186aull, 0x0ull);
    {   /* 006cc1ca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc1ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc1cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc1d1u, 5u, 0xffd36e8fe8ull, 0x0ull);
    {   /* 006cc1d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc1d6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc1d6u);
    TAIL_FN(006cc1d6); return;
}
void fn_006cc1d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc1d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc1d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc1d8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc1d8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc1dau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc201; }  /* 006cc1da JE 0x6cc201 */
    s3_instruction(c, 0x006cc1dcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc1dc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc1e2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc1e2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc1e8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc1e8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc1ebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc1eb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc1f0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc1f0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc1f3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc1f3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc1f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc1f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc1f9u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 006cc1f9 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x006cc1ffu, 2u, 0x2ebull, 0x0ull);
    goto L_006cc203;  /* 006cc1ff JMP 0x6cc203 */
L_006cc201: ;
    s3_instruction(c, 0x006cc201u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc201 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc203: ;
    s3_instruction(c, 0x006cc203u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 006cc203 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x006cc208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc208 RET */
}
void fn_006cc209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc209u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc209 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc20bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc20b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc210u, 5u, 0xffd36e50e8ull, 0x0ull);
    {   /* 006cc210 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc215u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc215u);
    TAIL_FN(006cc215); return;
}
void fn_006cc215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc215u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc215 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc217u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc217 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc219u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc240; }  /* 006cc219 JE 0x6cc240 */
    s3_instruction(c, 0x006cc21bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc21b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc221u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc221 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc227u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc227 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc22au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc22a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc22fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc22f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc232u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc232 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc235u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc235 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc238u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 006cc238 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x006cc23eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cc242;  /* 006cc23e JMP 0x6cc242 */
L_006cc240: ;
    s3_instruction(c, 0x006cc240u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc240 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc242: ;
    s3_instruction(c, 0x006cc242u, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 006cc242 MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x006cc247u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc247 RET */
}
void fn_006cc248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc248u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc248 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc24au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc24a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc24fu, 5u, 0xffd36e11e8ull, 0x0ull);
    {   /* 006cc24f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc254u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc254u);
    TAIL_FN(006cc254); return;
}
void fn_006cc254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc254u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc254 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc256u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc256 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc258u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc27f; }  /* 006cc258 JE 0x6cc27f */
    s3_instruction(c, 0x006cc25au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc25a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc260u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc260 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc266u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc266 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc269u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc269 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc26eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc26e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc271u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc271 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc274u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc274 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc277u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 006cc277 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x006cc27du, 2u, 0x2ebull, 0x0ull);
    goto L_006cc281;  /* 006cc27d JMP 0x6cc281 */
L_006cc27f: ;
    s3_instruction(c, 0x006cc27fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc27f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc281: ;
    s3_instruction(c, 0x006cc281u, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 006cc281 MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x006cc286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc286 RET */
}
void fn_006cc287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc287u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc287 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc289u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc289 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc28eu, 5u, 0xffd36dd2e8ull, 0x0ull);
    {   /* 006cc28e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc293u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc293u);
    TAIL_FN(006cc293); return;
}
void fn_006cc293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc293u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc293 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc295u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc295 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc297u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc2be; }  /* 006cc297 JE 0x6cc2be */
    s3_instruction(c, 0x006cc299u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc299 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc29fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc29f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc2a5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc2a5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc2a8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc2a8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc2adu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc2ad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc2b0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc2b0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc2b3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc2b3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc2b6u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 006cc2b6 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x006cc2bcu, 2u, 0x2ebull, 0x0ull);
    goto L_006cc2c0;  /* 006cc2bc JMP 0x6cc2c0 */
L_006cc2be: ;
    s3_instruction(c, 0x006cc2beu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc2be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc2c0: ;
    s3_instruction(c, 0x006cc2c0u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 006cc2c0 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x006cc2c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc2c5 RET */
}
void fn_006cc2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc2c6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc2c6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc2c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc2c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc2cdu, 5u, 0xffd36d93e8ull, 0x0ull);
    {   /* 006cc2cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc2d2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc2d2u);
    TAIL_FN(006cc2d2); return;
}
void fn_006cc2d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc2d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc2d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc2d4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc2d4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc2d6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc2fd; }  /* 006cc2d6 JE 0x6cc2fd */
    s3_instruction(c, 0x006cc2d8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc2d8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc2deu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc2de MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc2e4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc2e4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc2e7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc2e7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc2ecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc2ec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc2efu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc2ef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc2f2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc2f2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc2f5u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 006cc2f5 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x006cc2fbu, 2u, 0x2ebull, 0x0ull);
    goto L_006cc2ff;  /* 006cc2fb JMP 0x6cc2ff */
L_006cc2fd: ;
    s3_instruction(c, 0x006cc2fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc2fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc2ff: ;
    s3_instruction(c, 0x006cc2ffu, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 006cc2ff MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006cc304u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc304 RET */
}
void fn_006cc305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc305u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc305 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc307u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc307 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc30cu, 5u, 0xffd36d54e8ull, 0x0ull);
    {   /* 006cc30c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc311u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc311u);
    TAIL_FN(006cc311); return;
}
void fn_006cc311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc311u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc311 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc313u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc313 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc315u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc33c; }  /* 006cc315 JE 0x6cc33c */
    s3_instruction(c, 0x006cc317u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc317 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc31du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc31d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc323u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc323 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc326u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc326 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc32bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc32b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc32eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc32e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc331u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc331 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc334u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 006cc334 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x006cc33au, 2u, 0x2ebull, 0x0ull);
    goto L_006cc33e;  /* 006cc33a JMP 0x6cc33e */
L_006cc33c: ;
    s3_instruction(c, 0x006cc33cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc33c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc33e: ;
    s3_instruction(c, 0x006cc33eu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 006cc33e MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x006cc343u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc343 RET */
}
void fn_006cc344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc344u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc344 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc346u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc346 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc34bu, 5u, 0xffd36d15e8ull, 0x0ull);
    {   /* 006cc34b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc350u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc350u);
    TAIL_FN(006cc350); return;
}
void fn_006cc350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc350u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc350 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc352u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc352 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc354u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc37b; }  /* 006cc354 JE 0x6cc37b */
    s3_instruction(c, 0x006cc356u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc356 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc35cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc35c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc362u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc362 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc365u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc365 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc36au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc36a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc36du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc36d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc370u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc370 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc373u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 006cc373 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x006cc379u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc37d;  /* 006cc379 JMP 0x6cc37d */
L_006cc37b: ;
    s3_instruction(c, 0x006cc37bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc37b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc37d: ;
    s3_instruction(c, 0x006cc37du, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 006cc37d MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x006cc382u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc382 RET */
}
void fn_006cc383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc383u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc383 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc385u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc385 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc38au, 5u, 0xffd36cd6e8ull, 0x0ull);
    {   /* 006cc38a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc38fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc38fu);
    TAIL_FN(006cc38f); return;
}
void fn_006cc38f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc38fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc38f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc391u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc391 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc393u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc3ba; }  /* 006cc393 JE 0x6cc3ba */
    s3_instruction(c, 0x006cc395u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc395 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc39bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc39b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc3a1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc3a1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc3a4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc3a4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc3a9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc3a9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc3acu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc3ac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc3afu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc3af MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc3b2u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 006cc3b2 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x006cc3b8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc3bc;  /* 006cc3b8 JMP 0x6cc3bc */
L_006cc3ba: ;
    s3_instruction(c, 0x006cc3bau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc3ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc3bc: ;
    s3_instruction(c, 0x006cc3bcu, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 006cc3bc MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x006cc3c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc3c1 RET */
}
void fn_006cc3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc3c2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc3c2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc3c4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc3c4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc3c9u, 5u, 0xffd36c97e8ull, 0x0ull);
    {   /* 006cc3c9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc3ceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc3ceu);
    TAIL_FN(006cc3ce); return;
}
void fn_006cc3ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc3ceu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc3ce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc3d0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc3d0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc3d2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc3f9; }  /* 006cc3d2 JE 0x6cc3f9 */
    s3_instruction(c, 0x006cc3d4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc3d4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc3dau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc3da MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc3e0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc3e0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc3e3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc3e3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc3e8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc3e8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc3ebu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc3eb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc3eeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc3ee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc3f1u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 006cc3f1 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x006cc3f7u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc3fb;  /* 006cc3f7 JMP 0x6cc3fb */
L_006cc3f9: ;
    s3_instruction(c, 0x006cc3f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc3f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc3fb: ;
    s3_instruction(c, 0x006cc3fbu, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 006cc3fb MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006cc400u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc400 RET */
}
void fn_006cc401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc401u, 2u, 0x186aull, 0x0ull);
    {   /* 006cc401 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cc403u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cc403 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cc408u, 5u, 0xffd36c58e8ull, 0x0ull);
    {   /* 006cc408 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cc40du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cc40du);
    TAIL_FN(006cc40d); return;
}
void fn_006cc40d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cc40du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cc40d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cc40fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cc40f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cc411u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cc438; }  /* 006cc411 JE 0x6cc438 */
    s3_instruction(c, 0x006cc413u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cc413 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cc419u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cc419 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cc41fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cc41f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cc422u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cc422 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cc427u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cc427 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cc42au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cc42a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cc42du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cc42d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cc430u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006cc430 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006cc436u, 2u, 0x2ebull, 0x0ull);
    goto L_006cc43a;  /* 006cc436 JMP 0x6cc43a */
L_006cc438: ;
    s3_instruction(c, 0x006cc438u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cc438 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cc43a: ;
    s3_instruction(c, 0x006cc43au, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006cc43a MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006cc43fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cc43f RET */
}
void fn_006cd23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd23bu, 7u, 0x100bf67b805f6ull, 0x0ull);
    {   /* 006cd23b TEST byte ptr [0xbf67b8],0x1 */
        uint32_t r_ = (rd8(0xbf67b8u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd242u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cd24b; }  /* 006cd242 JNE 0x6cd24b */
    s3_instruction(c, 0x006cd244u, 7u, 0x100bf67b80d80ull, 0x0ull);
    {   /* 006cd244 OR byte ptr [0xbf67b8],0x1 */
        uint32_t ad_ = 0xbf67b8u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd24b: ;
    s3_instruction(c, 0x006cd24bu, 5u, 0x4be8ull, 0x0ull);
    {   /* 006cd24b CALL 0x6cd29b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd250u);
        CALL_FN(006cd29b);
    }
    s3_verify_return(c, 0x006cd250u);
    s3_instruction(c, 0x006cd250u, 5u, 0x52e8ull, 0x0ull);
    {   /* 006cd250 CALL 0x6cd2a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd255u);
        CALL_FN(006cd2a7);
    }
    s3_verify_return(c, 0x006cd255u);
    s3_instruction(c, 0x006cd255u, 5u, 0x8ce8ull, 0x0ull);
    {   /* 006cd255 CALL 0x6cd2e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd25au);
        CALL_FN(006cd2e6);
    }
    s3_verify_return(c, 0x006cd25au);
    s3_instruction(c, 0x006cd25au, 5u, 0xc6e8ull, 0x0ull);
    {   /* 006cd25a CALL 0x6cd325 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd25fu);
        CALL_FN(006cd325);
    }
    s3_verify_return(c, 0x006cd25fu);
    s3_instruction(c, 0x006cd25fu, 5u, 0x100e8ull, 0x0ull);
    {   /* 006cd25f CALL 0x6cd364 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd264u);
        CALL_FN(006cd364);
    }
    s3_verify_return(c, 0x006cd264u);
    s3_instruction(c, 0x006cd264u, 5u, 0x13ae8ull, 0x0ull);
    {   /* 006cd264 CALL 0x6cd3a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd269u);
        CALL_FN(006cd3a3);
    }
    s3_verify_return(c, 0x006cd269u);
    s3_instruction(c, 0x006cd269u, 5u, 0x174e8ull, 0x0ull);
    {   /* 006cd269 CALL 0x6cd3e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd26eu);
        CALL_FN(006cd3e2);
    }
    s3_verify_return(c, 0x006cd26eu);
    s3_instruction(c, 0x006cd26eu, 5u, 0x1aee8ull, 0x0ull);
    {   /* 006cd26e CALL 0x6cd421 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd273u);
        CALL_FN(006cd421);
    }
    s3_verify_return(c, 0x006cd273u);
    s3_instruction(c, 0x006cd273u, 5u, 0x1e8e8ull, 0x0ull);
    {   /* 006cd273 CALL 0x6cd460 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd278u);
        CALL_FN(006cd460);
    }
    s3_verify_return(c, 0x006cd278u);
    s3_instruction(c, 0x006cd278u, 5u, 0x222e8ull, 0x0ull);
    {   /* 006cd278 CALL 0x6cd49f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd27du);
        CALL_FN(006cd49f);
    }
    s3_verify_return(c, 0x006cd27du);
    s3_instruction(c, 0x006cd27du, 5u, 0x25ce8ull, 0x0ull);
    {   /* 006cd27d CALL 0x6cd4de */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd282u);
        CALL_FN(006cd4de);
    }
    s3_verify_return(c, 0x006cd282u);
    s3_instruction(c, 0x006cd282u, 5u, 0x296e8ull, 0x0ull);
    {   /* 006cd282 CALL 0x6cd51d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd287u);
        CALL_FN(006cd51d);
    }
    s3_verify_return(c, 0x006cd287u);
    s3_instruction(c, 0x006cd287u, 5u, 0x2d0e8ull, 0x0ull);
    {   /* 006cd287 CALL 0x6cd55c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd28cu);
        CALL_FN(006cd55c);
    }
    s3_verify_return(c, 0x006cd28cu);
    s3_instruction(c, 0x006cd28cu, 5u, 0x30ae8ull, 0x0ull);
    {   /* 006cd28c CALL 0x6cd59b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd291u);
        CALL_FN(006cd59b);
    }
    s3_verify_return(c, 0x006cd291u);
    s3_instruction(c, 0x006cd291u, 5u, 0x344e8ull, 0x0ull);
    {   /* 006cd291 CALL 0x6cd5da */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd296u);
        CALL_FN(006cd5da);
    }
    s3_verify_return(c, 0x006cd296u);
    s3_instruction(c, 0x006cd296u, 5u, 0x37ee9ull, 0x0ull);
    TAIL_FN(006cd619); return;  /* 006cd296 JMP 0x6cd619 */
}
void fn_006cd29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd29bu, 5u, 0x6cd65868ull, 0x0ull);
    {   /* 006cd29b PUSH 0x6cd658 */
        uint32_t v_ = 0x6cd658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd2a0u, 5u, 0x393409e8ull, 0x0ull);
    {   /* 006cd2a0 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd2a5u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006cd2a5u);
    s3_instruction(c, 0x006cd2a5u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd2a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd2a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd2a6 RET */
}
void fn_006cd2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd2a7u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd2a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd2a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd2a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd2aeu, 5u, 0xffd35db2e8ull, 0x0ull);
    {   /* 006cd2ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd2b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd2b3u);
    TAIL_FN(006cd2b3); return;
}
void fn_006cd2b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd2b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd2b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd2b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd2b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd2b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd2de; }  /* 006cd2b7 JE 0x6cd2de */
    s3_instruction(c, 0x006cd2b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd2b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd2bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd2bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd2c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd2c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd2c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd2c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd2cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd2cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd2d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd2d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd2d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd2d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd2d6u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 006cd2d6 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x006cd2dcu, 2u, 0x2ebull, 0x0ull);
    goto L_006cd2e0;  /* 006cd2dc JMP 0x6cd2e0 */
L_006cd2de: ;
    s3_instruction(c, 0x006cd2deu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd2de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd2e0: ;
    s3_instruction(c, 0x006cd2e0u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006cd2e0 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006cd2e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd2e5 RET */
}
void fn_006cd2e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd2e6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd2e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd2e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd2e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd2edu, 5u, 0xffd35d73e8ull, 0x0ull);
    {   /* 006cd2ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd2f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd2f2u);
    TAIL_FN(006cd2f2); return;
}
void fn_006cd2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd2f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd2f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd2f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd2f4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd2f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd31d; }  /* 006cd2f6 JE 0x6cd31d */
    s3_instruction(c, 0x006cd2f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd2f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd2feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd2fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd304u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd304 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd307u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd307 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd30cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd30c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd30fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd30f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd312u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd312 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd315u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 006cd315 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x006cd31bu, 2u, 0x2ebull, 0x0ull);
    goto L_006cd31f;  /* 006cd31b JMP 0x6cd31f */
L_006cd31d: ;
    s3_instruction(c, 0x006cd31du, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd31d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd31f: ;
    s3_instruction(c, 0x006cd31fu, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 006cd31f MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x006cd324u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd324 RET */
}
void fn_006cd325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd325u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd325 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd327u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd327 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd32cu, 5u, 0xffd35d34e8ull, 0x0ull);
    {   /* 006cd32c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd331u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd331u);
    TAIL_FN(006cd331); return;
}
void fn_006cd331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd331u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd331 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd333u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd333 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd335u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd35c; }  /* 006cd335 JE 0x6cd35c */
    s3_instruction(c, 0x006cd337u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd337 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd33du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd33d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd343u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd343 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd346u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd346 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd34bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd34b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd34eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd34e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd351u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd351 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd354u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 006cd354 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x006cd35au, 2u, 0x2ebull, 0x0ull);
    goto L_006cd35e;  /* 006cd35a JMP 0x6cd35e */
L_006cd35c: ;
    s3_instruction(c, 0x006cd35cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd35c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd35e: ;
    s3_instruction(c, 0x006cd35eu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 006cd35e MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x006cd363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd363 RET */
}
void fn_006cd364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd364u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd364 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd366u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd366 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd36bu, 5u, 0xffd35cf5e8ull, 0x0ull);
    {   /* 006cd36b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd370u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd370u);
    TAIL_FN(006cd370); return;
}
void fn_006cd370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd370u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd370 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd372u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd372 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd374u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd39b; }  /* 006cd374 JE 0x6cd39b */
    s3_instruction(c, 0x006cd376u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd376 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd37cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd37c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd382u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd382 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd385u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd385 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd38au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd38a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd38du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd38d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd390u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd390 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd393u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 006cd393 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x006cd399u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd39d;  /* 006cd399 JMP 0x6cd39d */
L_006cd39b: ;
    s3_instruction(c, 0x006cd39bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd39b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd39d: ;
    s3_instruction(c, 0x006cd39du, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 006cd39d MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x006cd3a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd3a2 RET */
}
void fn_006cd3a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd3a3u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd3a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd3a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd3a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd3aau, 5u, 0xffd35cb6e8ull, 0x0ull);
    {   /* 006cd3aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd3afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd3afu);
    TAIL_FN(006cd3af); return;
}
void fn_006cd3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd3afu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd3af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd3b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd3b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd3b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd3da; }  /* 006cd3b3 JE 0x6cd3da */
    s3_instruction(c, 0x006cd3b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd3b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd3bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd3bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd3c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd3c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd3c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd3c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd3c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd3c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd3ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd3cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd3cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd3cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd3d2u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 006cd3d2 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x006cd3d8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd3dc;  /* 006cd3d8 JMP 0x6cd3dc */
L_006cd3da: ;
    s3_instruction(c, 0x006cd3dau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd3da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd3dc: ;
    s3_instruction(c, 0x006cd3dcu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 006cd3dc MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x006cd3e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd3e1 RET */
}
void fn_006cd3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd3e2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd3e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd3e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd3e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd3e9u, 5u, 0xffd35c77e8ull, 0x0ull);
    {   /* 006cd3e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd3eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd3eeu);
    TAIL_FN(006cd3ee); return;
}
void fn_006cd3ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd3eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd3ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd3f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd3f0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd3f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd419; }  /* 006cd3f2 JE 0x6cd419 */
    s3_instruction(c, 0x006cd3f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd3f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd3fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd3fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd400u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd400 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd403u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd403 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd408u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd408 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd40bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd40b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd40eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd40e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd411u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 006cd411 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x006cd417u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd41b;  /* 006cd417 JMP 0x6cd41b */
L_006cd419: ;
    s3_instruction(c, 0x006cd419u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd419 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd41b: ;
    s3_instruction(c, 0x006cd41bu, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 006cd41b MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x006cd420u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd420 RET */
}
void fn_006cd421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd421u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd421 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd423u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd423 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd428u, 5u, 0xffd35c38e8ull, 0x0ull);
    {   /* 006cd428 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd42du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd42du);
    TAIL_FN(006cd42d); return;
}
void fn_006cd42d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd42du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd42d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd42fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd42f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd431u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd458; }  /* 006cd431 JE 0x6cd458 */
    s3_instruction(c, 0x006cd433u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd433 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd439u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd439 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd43fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd43f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd442u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd442 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd447u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd447 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd44au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd44a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd44du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd44d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd450u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 006cd450 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x006cd456u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd45a;  /* 006cd456 JMP 0x6cd45a */
L_006cd458: ;
    s3_instruction(c, 0x006cd458u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd458 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd45a: ;
    s3_instruction(c, 0x006cd45au, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 006cd45a MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x006cd45fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd45f RET */
}
void fn_006cd460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd460u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd460 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd462u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd462 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd467u, 5u, 0xffd35bf9e8ull, 0x0ull);
    {   /* 006cd467 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd46cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd46cu);
    TAIL_FN(006cd46c); return;
}
void fn_006cd46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd46cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd46c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd46eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd46e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd470u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd497; }  /* 006cd470 JE 0x6cd497 */
    s3_instruction(c, 0x006cd472u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd472 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd478u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd478 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd47eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd47e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd481u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd481 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd486u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd486 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd489u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd489 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd48cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd48c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd48fu, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 006cd48f MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x006cd495u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd499;  /* 006cd495 JMP 0x6cd499 */
L_006cd497: ;
    s3_instruction(c, 0x006cd497u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd497 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd499: ;
    s3_instruction(c, 0x006cd499u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 006cd499 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x006cd49eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd49e RET */
}
void fn_006cd49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd49fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cd49f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd4a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd4a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd4a6u, 5u, 0xffd35bbae8ull, 0x0ull);
    {   /* 006cd4a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd4abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd4abu);
    TAIL_FN(006cd4ab); return;
}
void fn_006cd4ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd4abu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd4ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd4adu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd4ad CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd4afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd4d6; }  /* 006cd4af JE 0x6cd4d6 */
    s3_instruction(c, 0x006cd4b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd4b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd4b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd4b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd4bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd4bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd4c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd4c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd4c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd4c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd4c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd4c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd4cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd4cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd4ceu, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 006cd4ce MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x006cd4d4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd4d8;  /* 006cd4d4 JMP 0x6cd4d8 */
L_006cd4d6: ;
    s3_instruction(c, 0x006cd4d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd4d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd4d8: ;
    s3_instruction(c, 0x006cd4d8u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 006cd4d8 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x006cd4ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd4dd RET */
}
void fn_006cd4de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd4deu, 2u, 0x186aull, 0x0ull);
    {   /* 006cd4de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd4e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd4e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd4e5u, 5u, 0xffd35b7be8ull, 0x0ull);
    {   /* 006cd4e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd4eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd4eau);
    TAIL_FN(006cd4ea); return;
}
void fn_006cd4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd4eau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd4ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd4ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd4ec CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd4eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd515; }  /* 006cd4ee JE 0x6cd515 */
    s3_instruction(c, 0x006cd4f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd4f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd4f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd4f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd4fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd4fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd4ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd4ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd504u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd504 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd507u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd507 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd50au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd50a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd50du, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 006cd50d MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x006cd513u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd517;  /* 006cd513 JMP 0x6cd517 */
L_006cd515: ;
    s3_instruction(c, 0x006cd515u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd515 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd517: ;
    s3_instruction(c, 0x006cd517u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 006cd517 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x006cd51cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd51c RET */
}
void fn_006cd51d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd51du, 2u, 0x186aull, 0x0ull);
    {   /* 006cd51d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd51fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd51f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd524u, 5u, 0xffd35b3ce8ull, 0x0ull);
    {   /* 006cd524 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd529u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd529u);
    TAIL_FN(006cd529); return;
}
void fn_006cd529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd529u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd529 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd52bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd52b CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd52du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd554; }  /* 006cd52d JE 0x6cd554 */
    s3_instruction(c, 0x006cd52fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd52f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd535u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd535 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd53bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd53b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd53eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd53e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd543u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd543 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd546u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd546 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd549u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd549 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd54cu, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006cd54c MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006cd552u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd556;  /* 006cd552 JMP 0x6cd556 */
L_006cd554: ;
    s3_instruction(c, 0x006cd554u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd554 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd556: ;
    s3_instruction(c, 0x006cd556u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006cd556 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006cd55bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd55b RET */
}
void fn_006cd55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd55cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cd55c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd55eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd55e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd563u, 5u, 0xffd35afde8ull, 0x0ull);
    {   /* 006cd563 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd568u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd568u);
    TAIL_FN(006cd568); return;
}
void fn_006cd568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd568u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd568 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd56au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd56a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd56cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd593; }  /* 006cd56c JE 0x6cd593 */
    s3_instruction(c, 0x006cd56eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd56e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd574u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd574 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd57au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd57a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd57du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd57d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd582u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd582 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd585u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd585 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd588u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd588 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd58bu, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 006cd58b MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x006cd591u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd595;  /* 006cd591 JMP 0x6cd595 */
L_006cd593: ;
    s3_instruction(c, 0x006cd593u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd593 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd595: ;
    s3_instruction(c, 0x006cd595u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 006cd595 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x006cd59au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd59a RET */
}
void fn_006cd59b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd59bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cd59b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd59du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd59d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd5a2u, 5u, 0xffd35abee8ull, 0x0ull);
    {   /* 006cd5a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd5a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd5a7u);
    TAIL_FN(006cd5a7); return;
}
void fn_006cd5a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd5a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd5a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd5a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd5a9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd5abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd5d2; }  /* 006cd5ab JE 0x6cd5d2 */
    s3_instruction(c, 0x006cd5adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd5ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd5b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd5b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd5b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd5b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd5bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd5bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd5c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd5c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd5c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd5c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd5c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd5c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd5cau, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 006cd5ca MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x006cd5d0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cd5d4;  /* 006cd5d0 JMP 0x6cd5d4 */
L_006cd5d2: ;
    s3_instruction(c, 0x006cd5d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd5d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd5d4: ;
    s3_instruction(c, 0x006cd5d4u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 006cd5d4 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x006cd5d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd5d9 RET */
}
void fn_006cd5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd5dau, 2u, 0x186aull, 0x0ull);
    {   /* 006cd5da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd5dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd5dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd5e1u, 5u, 0xffd35a7fe8ull, 0x0ull);
    {   /* 006cd5e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd5e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd5e6u);
    TAIL_FN(006cd5e6); return;
}
void fn_006cd5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd5e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd5e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd5e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd5e8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd5eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd611; }  /* 006cd5ea JE 0x6cd611 */
    s3_instruction(c, 0x006cd5ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd5ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd5f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd5f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd5f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd5f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd5fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd5fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd600u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd600 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd603u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd603 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd606u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd606 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd609u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 006cd609 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x006cd60fu, 2u, 0x2ebull, 0x0ull);
    goto L_006cd613;  /* 006cd60f JMP 0x6cd613 */
L_006cd611: ;
    s3_instruction(c, 0x006cd611u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd611 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd613: ;
    s3_instruction(c, 0x006cd613u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 006cd613 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x006cd618u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd618 RET */
}
void fn_006cd619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd619u, 2u, 0x186aull, 0x0ull);
    {   /* 006cd619 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd61bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cd61b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cd620u, 5u, 0xffd35a40e8ull, 0x0ull);
    {   /* 006cd620 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd625u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cd625u);
    TAIL_FN(006cd625); return;
}
void fn_006cd625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd625u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cd625 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd627u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cd627 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cd629u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd650; }  /* 006cd629 JE 0x6cd650 */
    s3_instruction(c, 0x006cd62bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cd62b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cd631u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cd631 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cd637u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cd637 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cd63au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cd63a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cd63fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cd63f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cd642u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cd642 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cd645u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cd645 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cd648u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 006cd648 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x006cd64eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cd652;  /* 006cd64e JMP 0x6cd652 */
L_006cd650: ;
    s3_instruction(c, 0x006cd650u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cd650 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd652: ;
    s3_instruction(c, 0x006cd652u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 006cd652 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x006cd657u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cd657 RET */
}
void fn_006cd6ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cd6bau, 5u, 0xaa93bdb8ull, 0x0ull);
    c->r[0] = 0xaa93bdu;  /* 006cd6ba MOV EAX,0xaa93bd */
    s3_instruction(c, 0x006cd6bfu, 5u, 0x3934d4e8ull, 0x0ull);
    {   /* 006cd6bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd6c4u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006cd6c4u);
    s3_instruction(c, 0x006cd6c4u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 006cd6c4 SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x006cd6c7u, 1u, 0x53ull, 0x0ull);
    {   /* 006cd6c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6c8u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd6c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6c9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006cd6c9 MOV EBX,ECX */
    s3_instruction(c, 0x006cd6cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006cd6cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6ccu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 006cd6cc MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x006cd6cfu, 5u, 0x310cafe8ull, 0x0ull);
    {   /* 006cd6cf CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd6d4u);
        CALL_FN(009de383);
    }
    s3_verify_return(c, 0x006cd6d4u);
    s3_instruction(c, 0x006cd6d4u, 5u, 0x6cda7668ull, 0x0ull);
    {   /* 006cd6d4 PUSH 0x6cda76 */
        uint32_t v_ = 0x6cda76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6d9u, 5u, 0x6cda3268ull, 0x0ull);
    {   /* 006cd6d9 PUSH 0x6cda32 */
        uint32_t v_ = 0x6cda32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6deu, 2u, 0x56aull, 0x0ull);
    {   /* 006cd6de PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6e0u, 2u, 0x2c6aull, 0x0ull);
    {   /* 006cd6e0 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6e2u, 3u, 0x6c438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x6cu);  /* 006cd6e2 LEA EAX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x006cd6e5u, 2u, 0xff33ull, 0x0ull);
    {   /* 006cd6e5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6e8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006cd6e8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006cd6ebu, 5u, 0x39434ee8ull, 0x0ull);
    {   /* 006cd6eb CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd6f0u);
        CALL_FN(00a61a3e);
    }
    s3_verify_return(c, 0x006cd6f0u);
    s3_instruction(c, 0x006cd6f0u, 6u, 0x148bb89ull, 0x0ull);
    wr32((c->r[3] + 0x148u), (uint32_t)(c->r[7]));  /* 006cd6f0 MOV dword ptr [EBX + 0x148],EDI */
    s3_instruction(c, 0x006cd6f6u, 6u, 0x14cbb89ull, 0x0ull);
    wr32((c->r[3] + 0x14cu), (uint32_t)(c->r[7]));  /* 006cd6f6 MOV dword ptr [EBX + 0x14c],EDI */
    s3_instruction(c, 0x006cd6fcu, 2u, 0x16aull, 0x0ull);
    {   /* 006cd6fc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd6feu, 1u, 0x58ull, 0x0ull);
    {   /* 006cd6fe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006cd6ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd6ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd700u, 1u, 0x57ull, 0x0ull);
    {   /* 006cd700 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd701u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd702u, 2u, 0xa6aull, 0x0ull);
    {   /* 006cd702 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd704u, 2u, 0x26aull, 0x0ull);
    {   /* 006cd704 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd706u, 2u, 0x26aull, 0x0ull);
    {   /* 006cd706 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd708u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd708 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd709u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd70au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006cd70a MOV ECX,EBX */
    s3_instruction(c, 0x006cd70cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd70c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd710u, 6u, 0xafc96003c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xafc960u));  /* 006cd710 MOV dword ptr [EBX],0xafc960 */
    s3_instruction(c, 0x006cd716u, 7u, 0xafc9140443c7ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(0xafc914u));  /* 006cd716 MOV dword ptr [EBX + 0x4],0xafc914 */
    s3_instruction(c, 0x006cd71du, 7u, 0xafc9100843c7ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(0xafc910u));  /* 006cd71d MOV dword ptr [EBX + 0x8],0xafc910 */
    s3_instruction(c, 0x006cd724u, 5u, 0x310da9e8ull, 0x0ull);
    {   /* 006cd724 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd729u);
        CALL_FN(009de4d2);
    }
    s3_verify_return(c, 0x006cd729u);
    s3_instruction(c, 0x006cd729u, 3u, 0x70738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x70u);  /* 006cd729 LEA ESI,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x006cd72cu, 7u, 0x96ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x96u));  /* 006cd72c MOV dword ptr [EBP + -0x14],0x96 */
    s3_instruction(c, 0x006cd733u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006cd733 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006cd736u, 2u, 0x5ebull, 0x0ull);
    goto L_006cd73d;  /* 006cd736 JMP 0x6cd73d */
L_006cd738: ;
    s3_instruction(c, 0x006cd738u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006cd738 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cd73bu, 2u, 0xff33ull, 0x0ull);
    {   /* 006cd73b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cd73d: ;
    s3_instruction(c, 0x006cd73du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006cd73d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cd740u, 5u, 0x3be68ull, 0x0ull);
    {   /* 006cd740 PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd745u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd746u, 5u, 0xd10bae8ull, 0x0ull);
    {   /* 006cd746 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd74bu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd74bu);
    s3_instruction(c, 0x006cd74bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd74b MOV ECX,EAX */
    s3_instruction(c, 0x006cd74du, 5u, 0xffd38b24e8ull, 0x0ull);
    {   /* 006cd74d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd752u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x006cd752u);
    s3_instruction(c, 0x006cd752u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006cd752 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd754u, 1u, 0x57ull, 0x0ull);
    {   /* 006cd754 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd755u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd755 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd756u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd756 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd757u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006cd757 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006cd75bu, 5u, 0xffd7a7e0e8ull, 0x0ull);
    {   /* 006cd75b CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd760u);
        CALL_FN(00447f40);
    }
    s3_verify_return(c, 0x006cd760u);
    s3_instruction(c, 0x006cd760u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006cd760 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cd763u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006cd763 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x006cd766u, 2u, 0xc73bull, 0x0ull);
    {   /* 006cd766 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd768u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd768 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd76cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd778; }  /* 006cd76c JE 0x6cd778 */
    s3_instruction(c, 0x006cd76eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cd76e ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cd771u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd772u, 5u, 0xffd35c30e8ull, 0x0ull);
    {   /* 006cd772 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd777u);
        CALL_FN(004033a7);
    }
    s3_verify_return(c, 0x006cd777u);
    s3_instruction(c, 0x006cd777u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd777 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cd778: ;
    s3_instruction(c, 0x006cd778u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 006cd778 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x006cd77eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cd77e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd781u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd782u, 5u, 0xffdbe41ee8ull, 0x0ull);
    {   /* 006cd782 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd787u);
        CALL_FN(0048bba5);
    }
    s3_verify_return(c, 0x006cd787u);
    s3_instruction(c, 0x006cd787u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006cd787 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd789u, 2u, 0x16aull, 0x0ull);
    {   /* 006cd789 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd78bu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd78cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006cd78c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006cd78fu, 5u, 0xffd4384be8ull, 0x0ull);
    {   /* 006cd78f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd794u);
        CALL_FN(00410fdf);
    }
    s3_verify_return(c, 0x006cd794u);
    s3_instruction(c, 0x006cd794u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006cd794 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd796u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006cd796 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006cd79au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cd7a6; }  /* 006cd79a JNE 0x6cd7a6 */
    s3_instruction(c, 0x006cd79cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006cd79c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7a1u, 5u, 0x39263ee8ull, 0x0ull);
    {   /* 006cd7a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7a6u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd7a6u);
L_006cd7a6: ;
    s3_instruction(c, 0x006cd7a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006cd7a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006cd7a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cd7a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd7aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006cd7aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x006cd7adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006cd7ad MOV EDI,ESP */
    s3_instruction(c, 0x006cd7afu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 006cd7af LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006cd7b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd7b2 MOVSD */
    s3_instruction(c, 0x006cd7b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd7b3 MOVSD */
    s3_instruction(c, 0x006cd7b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd7b4 MOVSD */
    s3_instruction(c, 0x006cd7b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd7b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7b6u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006cd7b6 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006cd7b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd7b9 MOVSD */
    s3_instruction(c, 0x006cd7bau, 3u, 0x6451ffull, 0x0ull);
    {   /* 006cd7ba CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cd7bdu);
    s3_instruction(c, 0x006cd7bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd7bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd7bfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd7cf; }  /* 006cd7bf JGE 0x6cd7cf */
    s3_instruction(c, 0x006cd7c1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006cd7c1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7c6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006cd7c6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd7c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7cau, 5u, 0x392623e8ull, 0x0ull);
    {   /* 006cd7ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7cfu);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x006cd7cfu);
L_006cd7cf: ;
    s3_instruction(c, 0x006cd7cfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006cd7cf LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006cd7d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd7d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7d3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006cd7d3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006cd7d7u, 5u, 0xffd35141e8ull, 0x0ull);
    {   /* 006cd7d7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7dcu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cd7dcu);
    s3_instruction(c, 0x006cd7dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd7dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd7deu, 1u, 0x59ull, 0x0ull);
    {   /* 006cd7de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd7dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd7e7; }  /* 006cd7df JGE 0x6cd7e7 */
    s3_instruction(c, 0x006cd7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7e2u, 5u, 0x3925fde8ull, 0x0ull);
    {   /* 006cd7e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7e7u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd7e7u);
L_006cd7e7: ;
    s3_instruction(c, 0x006cd7e7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006cd7e7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd7eau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd7ea MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd7eeu, 5u, 0xffd47eabe8ull, 0x0ull);
    {   /* 006cd7ee CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd7f3u);
        CALL_FN(0041569e);
    }
    s3_verify_return(c, 0x006cd7f3u);
    s3_instruction(c, 0x006cd7f3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006cd7f3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006cd7f8u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd7f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd7f9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006cd7f9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd7fcu, 5u, 0xffd35784e8ull, 0x0ull);
    {   /* 006cd7fc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd801u);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x006cd801u);
    s3_instruction(c, 0x006cd801u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd801 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd802u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006cd802 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006cd805u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006cd805 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006cd809u, 5u, 0xffd35777e8ull, 0x0ull);
    {   /* 006cd809 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd80eu);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x006cd80eu);
    s3_instruction(c, 0x006cd80eu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006cd80e MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cd811u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006cd811 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x006cd814u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006cd814 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006cd818u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cd824; }  /* 006cd818 JNE 0x6cd824 */
    s3_instruction(c, 0x006cd81au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006cd81a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd81fu, 5u, 0x3925c0e8ull, 0x0ull);
    {   /* 006cd81f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd824u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd824u);
L_006cd824: ;
    s3_instruction(c, 0x006cd824u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006cd824 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006cd826u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006cd826 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006cd829u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006cd829 MOV EDI,ESP */
    s3_instruction(c, 0x006cd82bu, 3u, 0xac758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffacu);  /* 006cd82b LEA ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd82eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd82e MOVSD */
    s3_instruction(c, 0x006cd82fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd82f MOVSD */
    s3_instruction(c, 0x006cd830u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cd830 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd832u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd832 MOVSD */
    s3_instruction(c, 0x006cd833u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd833 MOVSD */
    s3_instruction(c, 0x006cd834u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006cd834 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006cd837u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006cd837 MOV EDI,ESP */
    s3_instruction(c, 0x006cd839u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006cd839 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd83cu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 006cd83c LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006cd83fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd83f MOVSD */
    s3_instruction(c, 0x006cd840u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd840 MOVSD */
    s3_instruction(c, 0x006cd841u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd841 MOVSD */
    s3_instruction(c, 0x006cd842u, 5u, 0x19068ull, 0x0ull);
    {   /* 006cd842 PUSH 0x190 */
        uint32_t v_ = 0x190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd847u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd848u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006cd848 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006cd84bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006cd84b MOVSD */
    s3_instruction(c, 0x006cd84cu, 6u, 0x9091ffull, 0x0ull);
    {   /* 006cd84c CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cd852u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cd852u);
    s3_instruction(c, 0x006cd852u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd852 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd854u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd864; }  /* 006cd854 JGE 0x6cd864 */
    s3_instruction(c, 0x006cd856u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006cd856 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd85bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006cd85b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd85eu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd85e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd85fu, 5u, 0x39258ee8ull, 0x0ull);
    {   /* 006cd85f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd864u);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x006cd864u);
L_006cd864: ;
    s3_instruction(c, 0x006cd864u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006cd864 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006cd867u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd868u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006cd868 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006cd86cu, 5u, 0xffd350ace8ull, 0x0ull);
    {   /* 006cd86c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd871u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cd871u);
    s3_instruction(c, 0x006cd871u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd871 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd873u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd873 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd874u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd87c; }  /* 006cd874 JGE 0x6cd87c */
    s3_instruction(c, 0x006cd876u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd877u, 5u, 0x392568e8ull, 0x0ull);
    {   /* 006cd877 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd87cu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd87cu);
L_006cd87c: ;
    s3_instruction(c, 0x006cd87cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006cd87c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd87fu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd87f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd880u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd880 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd884u, 5u, 0xffd35094e8ull, 0x0ull);
    {   /* 006cd884 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd889u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cd889u);
    s3_instruction(c, 0x006cd889u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd88bu, 1u, 0x59ull, 0x0ull);
    {   /* 006cd88b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd88cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd894; }  /* 006cd88c JGE 0x6cd894 */
    s3_instruction(c, 0x006cd88eu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd88e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd88fu, 5u, 0x392550e8ull, 0x0ull);
    {   /* 006cd88f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd894u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd894u);
L_006cd894: ;
    s3_instruction(c, 0x006cd894u, 4u, 0x14ec6d83ull, 0x0ull);
    {   /* 006cd894 SUB dword ptr [EBP + -0x14],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd898u, 4u, 0x2cf04583ull, 0x0ull);
    {   /* 006cd898 ADD dword ptr [EBP + -0x10],0x2c */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2cu;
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
    s3_instruction(c, 0x006cd89cu, 4u, 0x32ec7d83ull, 0x0ull);
    {   /* 006cd89c CMP dword ptr [EBP + -0x14],0x32 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd8a0u, 6u, 0xfffffe928f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_006cd738; }  /* 006cd8a0 JG 0x6cd738 */
    s3_instruction(c, 0x006cd8a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cd8a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd8a9u, 5u, 0x58268ull, 0x0ull);
    {   /* 006cd8a9 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd8ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8afu, 5u, 0xd0f51e8ull, 0x0ull);
    {   /* 006cd8af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8b4u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd8b4u);
    s3_instruction(c, 0x006cd8b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd8b4 MOV ECX,EAX */
    s3_instruction(c, 0x006cd8b6u, 5u, 0xffd389bbe8ull, 0x0ull);
    {   /* 006cd8b6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8bbu);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x006cd8bbu);
    s3_instruction(c, 0x006cd8bbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006cd8bb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd8bdu, 2u, 0x6aull, 0x0ull);
    {   /* 006cd8bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8bfu, 6u, 0x1488b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x148u);  /* 006cd8bf LEA ECX,dword ptr [EBX + 0x148] */
    s3_instruction(c, 0x006cd8c5u, 1u, 0x51ull, 0x0ull);
    {   /* 006cd8c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd8c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8c7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006cd8c7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006cd8cbu, 5u, 0xffd95da0e8ull, 0x0ull);
    {   /* 006cd8cb CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8d0u);
        CALL_FN(00463670);
    }
    s3_verify_return(c, 0x006cd8d0u);
    s3_instruction(c, 0x006cd8d0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006cd8d0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd8d3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006cd8d3 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x006cd8d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd8d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd8d8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd8d8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd8dcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cd8e8; }  /* 006cd8dc JE 0x6cd8e8 */
    s3_instruction(c, 0x006cd8deu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cd8de ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cd8e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd8e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8e2u, 5u, 0xffd35ac0e8ull, 0x0ull);
    {   /* 006cd8e2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8e7u);
        CALL_FN(004033a7);
    }
    s3_verify_return(c, 0x006cd8e7u);
    s3_instruction(c, 0x006cd8e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd8e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cd8e8: ;
    s3_instruction(c, 0x006cd8e8u, 5u, 0x584bfull, 0x0ull);
    c->r[7] = 0x584u;  /* 006cd8e8 MOV EDI,0x584 */
    s3_instruction(c, 0x006cd8edu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cd8ed LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd8f0u, 1u, 0x57ull, 0x0ull);
    {   /* 006cd8f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd8f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8f2u, 5u, 0xd0f0ee8ull, 0x0ull);
    {   /* 006cd8f2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8f7u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd8f7u);
    s3_instruction(c, 0x006cd8f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd8f7 MOV ECX,EAX */
    s3_instruction(c, 0x006cd8f9u, 5u, 0xffd38994e8ull, 0x0ull);
    {   /* 006cd8f9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd8feu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006cd8feu);
    s3_instruction(c, 0x006cd8feu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd8fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd8ffu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006cd8ff LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd902u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006cd902 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006cd906u, 5u, 0xffd94da8e8ull, 0x0ull);
    {   /* 006cd906 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd90bu);
        CALL_FN(004626b3);
    }
    s3_verify_return(c, 0x006cd90bu);
    s3_instruction(c, 0x006cd90bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006cd90b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd90eu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd90e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd90fu, 5u, 0xffffc60068ull, 0x0ull);
    {   /* 006cd90f PUSH 0xffffc600 */
        uint32_t v_ = 0xffffc600u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd914u, 2u, 0xf6aull, 0x0ull);
    {   /* 006cd914 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd916u, 1u, 0x51ull, 0x0ull);
    {   /* 006cd916 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd917u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006cd917 MOV EAX,ESP */
    s3_instruction(c, 0x006cd919u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006cd919 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006cd91cu, 5u, 0x1597beull, 0x0ull);
    c->r[6] = 0x1597u;  /* 006cd91c MOV ESI,0x1597 */
    s3_instruction(c, 0x006cd921u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd922u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd922 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd923u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006cd923 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006cd927u, 5u, 0xd0ed9e8ull, 0x0ull);
    {   /* 006cd927 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd92cu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd92cu);
    s3_instruction(c, 0x006cd92cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd92c MOV ECX,EAX */
    s3_instruction(c, 0x006cd92eu, 5u, 0xffd3895fe8ull, 0x0ull);
    {   /* 006cd92e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd933u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006cd933u);
    s3_instruction(c, 0x006cd933u, 6u, 0x1488b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x148u);  /* 006cd933 LEA ECX,dword ptr [EBX + 0x148] */
    s3_instruction(c, 0x006cd939u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006cd939 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006cd93du, 5u, 0xffd5ab66e8ull, 0x0ull);
    {   /* 006cd93d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd942u);
        CALL_FN(004284a8);
    }
    s3_verify_return(c, 0x006cd942u);
    s3_instruction(c, 0x006cd942u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd942 MOV ECX,EAX */
    s3_instruction(c, 0x006cd944u, 5u, 0xffd95ad1e8ull, 0x0ull);
    {   /* 006cd944 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd949u);
        CALL_FN(0046341a);
    }
    s3_verify_return(c, 0x006cd949u);
    s3_instruction(c, 0x006cd949u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006cd949 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd94cu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd94c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd94du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006cd94d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006cd951u, 5u, 0xffd34fc7e8ull, 0x0ull);
    {   /* 006cd951 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd956u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cd956u);
    s3_instruction(c, 0x006cd956u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cd956 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cd958u, 1u, 0x59ull, 0x0ull);
    {   /* 006cd958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cd959u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cd961; }  /* 006cd959 JGE 0x6cd961 */
    s3_instruction(c, 0x006cd95bu, 1u, 0x50ull, 0x0ull);
    {   /* 006cd95b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd95cu, 5u, 0x392483e8ull, 0x0ull);
    {   /* 006cd95c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd961u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cd961u);
L_006cd961: ;
    s3_instruction(c, 0x006cd961u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006cd961 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd964u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd964 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd968u, 5u, 0xffd3542de8ull, 0x0ull);
    {   /* 006cd968 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd96du);
        CALL_FN(00402d9a);
    }
    s3_verify_return(c, 0x006cd96du);
    s3_instruction(c, 0x006cd96du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cd96d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd970u, 5u, 0x58268ull, 0x0ull);
    {   /* 006cd970 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd975u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd976u, 5u, 0xd0e8ae8ull, 0x0ull);
    {   /* 006cd976 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd97bu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd97bu);
    s3_instruction(c, 0x006cd97bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd97b MOV ECX,EAX */
    s3_instruction(c, 0x006cd97du, 5u, 0xffd388f4e8ull, 0x0ull);
    {   /* 006cd97d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd982u);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x006cd982u);
    s3_instruction(c, 0x006cd982u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006cd982 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006cd984u, 2u, 0x6aull, 0x0ull);
    {   /* 006cd984 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd986u, 6u, 0x14c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14cu);  /* 006cd986 LEA ECX,dword ptr [EBX + 0x14c] */
    s3_instruction(c, 0x006cd98cu, 1u, 0x51ull, 0x0ull);
    {   /* 006cd98c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd98du, 1u, 0x50ull, 0x0ull);
    {   /* 006cd98d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd98eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006cd98e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006cd992u, 5u, 0xffd95cd9e8ull, 0x0ull);
    {   /* 006cd992 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd997u);
        CALL_FN(00463670);
    }
    s3_verify_return(c, 0x006cd997u);
    s3_instruction(c, 0x006cd997u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006cd997 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x006cd99au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006cd99a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd99du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006cd99d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006cd9a1u, 5u, 0xffd34cb8e8ull, 0x0ull);
    {   /* 006cd9a1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9a6u);
        CALL_FN(0040265e);
    }
    s3_verify_return(c, 0x006cd9a6u);
    s3_instruction(c, 0x006cd9a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cd9a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cd9a9u, 1u, 0x57ull, 0x0ull);
    {   /* 006cd9a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9aau, 1u, 0x50ull, 0x0ull);
    {   /* 006cd9aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9abu, 5u, 0xd0e55e8ull, 0x0ull);
    {   /* 006cd9ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9b0u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd9b0u);
    s3_instruction(c, 0x006cd9b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd9b0 MOV ECX,EAX */
    s3_instruction(c, 0x006cd9b2u, 5u, 0xffd388dbe8ull, 0x0ull);
    {   /* 006cd9b2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9b7u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006cd9b7u);
    s3_instruction(c, 0x006cd9b7u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd9b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9b8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006cd9b8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd9bbu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006cd9bb MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006cd9bfu, 5u, 0xffd94cefe8ull, 0x0ull);
    {   /* 006cd9bf CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9c4u);
        CALL_FN(004626b3);
    }
    s3_verify_return(c, 0x006cd9c4u);
    s3_instruction(c, 0x006cd9c4u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006cd9c4 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cd9c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd9c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9c8u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 006cd9c8 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9cdu, 2u, 0xf6aull, 0x0ull);
    {   /* 006cd9cd PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9cfu, 1u, 0x51ull, 0x0ull);
    {   /* 006cd9cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9d0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006cd9d0 MOV EAX,ESP */
    s3_instruction(c, 0x006cd9d2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006cd9d2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006cd9d5u, 1u, 0x56ull, 0x0ull);
    {   /* 006cd9d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006cd9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cd9d7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006cd9d7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006cd9dbu, 5u, 0xd0e25e8ull, 0x0ull);
    {   /* 006cd9db CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9e0u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cd9e0u);
    s3_instruction(c, 0x006cd9e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd9e0 MOV ECX,EAX */
    s3_instruction(c, 0x006cd9e2u, 5u, 0xffd388abe8ull, 0x0ull);
    {   /* 006cd9e2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9e7u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006cd9e7u);
    s3_instruction(c, 0x006cd9e7u, 6u, 0x14c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14cu);  /* 006cd9e7 LEA ECX,dword ptr [EBX + 0x14c] */
    s3_instruction(c, 0x006cd9edu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006cd9ed MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006cd9f1u, 5u, 0xffd5aab2e8ull, 0x0ull);
    {   /* 006cd9f1 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9f6u);
        CALL_FN(004284a8);
    }
    s3_verify_return(c, 0x006cd9f6u);
    s3_instruction(c, 0x006cd9f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cd9f6 MOV ECX,EAX */
    s3_instruction(c, 0x006cd9f8u, 5u, 0xffd95a1de8ull, 0x0ull);
    {   /* 006cd9f8 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cd9fdu);
        CALL_FN(0046341a);
    }
    s3_verify_return(c, 0x006cd9fdu);
    s3_instruction(c, 0x006cd9fdu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006cd9fd LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006cda00u, 1u, 0x50ull, 0x0ull);
    {   /* 006cda00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda01u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006cda01 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006cda05u, 5u, 0xffd34f13e8ull, 0x0ull);
    {   /* 006cda05 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda0au);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cda0au);
    s3_instruction(c, 0x006cda0au, 2u, 0xc085ull, 0x0ull);
    {   /* 006cda0a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cda0cu, 1u, 0x59ull, 0x0ull);
    {   /* 006cda0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cda0du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cda15; }  /* 006cda0d JGE 0x6cda15 */
    s3_instruction(c, 0x006cda0fu, 1u, 0x50ull, 0x0ull);
    {   /* 006cda0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda10u, 5u, 0x3923cfe8ull, 0x0ull);
    {   /* 006cda10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda15u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cda15u);
L_006cda15: ;
    s3_instruction(c, 0x006cda15u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 006cda15 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cda18u, 2u, 0xc985ull, 0x0ull);
    {   /* 006cda18 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cda1au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cda21; }  /* 006cda1a JE 0x6cda21 */
    s3_instruction(c, 0x006cda1cu, 5u, 0xffd35484e8ull, 0x0ull);
    {   /* 006cda1c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda21u);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x006cda21u);
L_006cda21: ;
    s3_instruction(c, 0x006cda21u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cda21 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cda24u, 1u, 0x5full, 0x0ull);
    {   /* 006cda24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cda25u, 1u, 0x5eull, 0x0ull);
    {   /* 006cda25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cda26u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006cda26 MOV EAX,EBX */
    s3_instruction(c, 0x006cda28u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cda28 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cda2fu, 1u, 0x5bull, 0x0ull);
    {   /* 006cda2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cda30u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cda30 LEAVE */
    s3_instruction(c, 0x006cda31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cda31 RET */
}
void fn_006cda32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cda32u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006cda32 MOV EAX,ECX */
    s3_instruction(c, 0x006cda34u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cda34 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cda36u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006cda36 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006cda38u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 006cda38 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x006cda3bu, 4u, 0x8488966ull, 0x0ull);
    wr16((c->r[0] + 0x8u), (uint16_t)((uint16_t)c->r[1]));  /* 006cda3b MOV word ptr [EAX + 0x8],CX */
    s3_instruction(c, 0x006cda3fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cda3f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cda42u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006cda42 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x006cda45u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cda45 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cda48u, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 006cda48 MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x006cda4bu, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 006cda4b MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x006cda4eu, 3u, 0x284889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006cda4e MOV dword ptr [EAX + 0x28],ECX */
    s3_instruction(c, 0x006cda51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cda51 RET */
}
void fn_006cda76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cda76u, 5u, 0xaa93e6b8ull, 0x0ull);
    c->r[0] = 0xaa93e6u;  /* 006cda76 MOV EAX,0xaa93e6 */
    s3_instruction(c, 0x006cda7bu, 5u, 0x393118e8ull, 0x0ull);
    {   /* 006cda7b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda80u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006cda80u);
    s3_instruction(c, 0x006cda80u, 1u, 0x51ull, 0x0ull);
    {   /* 006cda80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda81u, 1u, 0x56ull, 0x0ull);
    {   /* 006cda81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cda82 MOV ESI,ECX */
    s3_instruction(c, 0x006cda84u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006cda84 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006cda87u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 006cda87 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x006cda8au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006cda8a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006cda91u, 5u, 0xffd38849e8ull, 0x0ull);
    {   /* 006cda91 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda96u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006cda96u);
    s3_instruction(c, 0x006cda96u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 006cda96 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x006cda99u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006cda99 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006cda9du, 5u, 0xffd3883de8ull, 0x0ull);
    {   /* 006cda9d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdaa2u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006cdaa2u);
    s3_instruction(c, 0x006cdaa2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cdaa2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cdaa5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006cdaa5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdaa9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdaa9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdaabu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdab3; }  /* 006cdaab JE 0x6cdab3 */
    s3_instruction(c, 0x006cdaadu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cdaad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cdaafu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdaaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdab0u, 3u, 0x851ffull, 0x0ull);
    {   /* 006cdab0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cdab3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cdab3u);
L_006cdab3: ;
    s3_instruction(c, 0x006cdab3u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 006cdab3 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x006cdab5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cdab5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdab9u, 2u, 0xf685ull, 0x0ull);
    {   /* 006cdab9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdabbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdac3; }  /* 006cdabb JE 0x6cdac3 */
    s3_instruction(c, 0x006cdabdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006cdabd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006cdabfu, 1u, 0x56ull, 0x0ull);
    {   /* 006cdabf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdac0u, 3u, 0x850ffull, 0x0ull);
    {   /* 006cdac0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cdac3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cdac3u);
L_006cdac3: ;
    s3_instruction(c, 0x006cdac3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cdac3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cdac6u, 1u, 0x5eull, 0x0ull);
    {   /* 006cdac6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cdac7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cdac7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cdaceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cdace LEAVE */
    s3_instruction(c, 0x006cdacfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cdacf RET */
}
void fn_006cdb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cdb4eu, 5u, 0xaa9438b8ull, 0x0ull);
    c->r[0] = 0xaa9438u;  /* 006cdb4e MOV EAX,0xaa9438 */
    s3_instruction(c, 0x006cdb53u, 5u, 0x393040e8ull, 0x0ull);
    {   /* 006cdb53 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb58u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006cdb58u);
    s3_instruction(c, 0x006cdb58u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006cdb58 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006cdb5bu, 1u, 0x53ull, 0x0ull);
    {   /* 006cdb5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb5cu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006cdb5c MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cdb5fu, 1u, 0x56ull, 0x0ull);
    {   /* 006cdb5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb60u, 2u, 0xf633ull, 0x0ull);
    {   /* 006cdb60 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb62u, 2u, 0xde3bull, 0x0ull);
    {   /* 006cdb62 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb64u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdb64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb65u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 006cdb65 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x006cdb68u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 006cdb68 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x006cdb6bu, 6u, 0x184840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdcf5; }  /* 006cdb6b JE 0x6cdcf5 */
    s3_instruction(c, 0x006cdb71u, 3u, 0x875ffull, 0x0ull);
    {   /* 006cdb71 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb74u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 006cdb74 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x006cdb7au, 5u, 0x187e8ull, 0x0ull);
    {   /* 006cdb7a CALL 0x6cdd06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb7fu);
        CALL_FN(006cdd06);
    }
    s3_verify_return(c, 0x006cdb7fu);
    s3_instruction(c, 0x006cdb7fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006cdb7f MOV EDI,EAX */
    s3_instruction(c, 0x006cdb81u, 2u, 0xfe3bull, 0x0ull);
    {   /* 006cdb81 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb83u, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdcf5; }  /* 006cdb83 JE 0x6cdcf5 */
    s3_instruction(c, 0x006cdb89u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006cdb89 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006cdb8cu, 3u, 0x5c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5cu));  /* 006cdb8c MOV EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x006cdb8fu, 2u, 0xc63bull, 0x0ull);
    {   /* 006cdb8f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb91u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006cdb91 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006cdb94u, 6u, 0x14f840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdb94 JE 0x6cdce9 */
    s3_instruction(c, 0x006cdb9au, 3u, 0xfc7039ull, 0x0ull);
    {   /* 006cdb9a CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb9du, 6u, 0x146840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdb9d JE 0x6cdce9 */
    s3_instruction(c, 0x006cdba3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cdba3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cdba5: ;
    s3_instruction(c, 0x006cdba5u, 3u, 0x5c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5cu));  /* 006cdba5 MOV ECX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x006cdba8u, 2u, 0xce3bull, 0x0ull);
    {   /* 006cdba8 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdbaau, 6u, 0x139840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdbaa JE 0x6cdce9 */
    s3_instruction(c, 0x006cdbb0u, 3u, 0xfc413bull, 0x0ull);
    {   /* 006cdbb0 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdbb3u, 6u, 0x130830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006cdce9; }  /* 006cdbb3 JAE 0x6cdce9 */
    s3_instruction(c, 0x006cdbb9u, 3u, 0xc11c3bull, 0x0ull);
    {   /* 006cdbb9 CMP EBX,dword ptr [ECX + EAX*0x8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[1] + c->r[0] * 8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdbbcu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdbc1; }  /* 006cdbbc JE 0x6cdbc1 */
    s3_instruction(c, 0x006cdbbeu, 1u, 0x40ull, 0x0ull);
    {   /* 006cdbbe INC EAX */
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
    s3_instruction(c, 0x006cdbbfu, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006cdba5;  /* 006cdbbf JMP 0x6cdba5 */
L_006cdbc1: ;
    s3_instruction(c, 0x006cdbc1u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006cdbc1 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006cdbc7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006cdbc7 MOV ESI,EAX */
    s3_instruction(c, 0x006cdbc9u, 3u, 0x5c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5cu));  /* 006cdbc9 MOV EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x006cdbccu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 006cdbcc SHL ESI,0x3 */
    s3_instruction(c, 0x006cdbcfu, 3u, 0x3034ffull, 0x0ull);
    {   /* 006cdbcf PUSH dword ptr [EAX + ESI*0x1] */
        uint32_t v_ = rd32((c->r[0] + c->r[6]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdbd2u, 5u, 0x35a9b5e8ull, 0x0ull);
    {   /* 006cdbd2 CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdbd7u);
        CALL_FN(00a2858c);
    }
    s3_verify_return(c, 0x006cdbd7u);
    s3_instruction(c, 0x006cdbd7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006cdbd7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdbdau, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006cdbda MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006cdbe0u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006cdbe0 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006cdbe3u, 3u, 0x5c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5cu));  /* 006cdbe3 MOV EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x006cdbe6u, 4u, 0x4305c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[6] + 0x4u));  /* 006cdbe6 MOV EBX,dword ptr [EAX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x006cdbeau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006cdbea LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cdbedu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdbed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdbeeu, 5u, 0xfff01a4be8ull, 0x0ull);
    {   /* 006cdbee CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdbf3u);
        CALL_FN(005cf63e);
    }
    s3_verify_return(c, 0x006cdbf3u);
    s3_instruction(c, 0x006cdbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdbf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006cdbf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cdbf7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006cdbf7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006cdbfbu, 5u, 0xffd4a5c9e8ull, 0x0ull);
    {   /* 006cdbfb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdc00u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006cdc00u);
    s3_instruction(c, 0x006cdc00u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006cdc00 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006cdc04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cdc07u, 5u, 0xffd386d3e8ull, 0x0ull);
    {   /* 006cdc07 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdc0cu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006cdc0cu);
    s3_instruction(c, 0x006cdc0cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006cdc0c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc0eu, 6u, 0xd5840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdc0e JE 0x6cdce9 */
    s3_instruction(c, 0x006cdc14u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006cdc14 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cdc17u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdc17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc19u, 6u, 0xca840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdc19 JE 0x6cdce9 */
    s3_instruction(c, 0x006cdc1fu, 3u, 0x3880ull, 0x0ull);
    {   /* 006cdc1f CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc22u, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cdce9; }  /* 006cdc22 JE 0x6cdce9 */
    s3_instruction(c, 0x006cdc28u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006cdc28 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cdc2bu, 2u, 0xff33ull, 0x0ull);
    {   /* 006cdc2b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc2du, 3u, 0x74708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x74u);  /* 006cdc2d LEA ESI,dword ptr [EAX + 0x74] */
L_006cdc30: ;
    s3_instruction(c, 0x006cdc30u, 5u, 0x2b9622e8ull, 0x0ull);
    {   /* 006cdc30 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdc35u);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006cdc35u);
    s3_instruction(c, 0x006cdc35u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006cdc35 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006cdc38u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 006cdc38 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x006cdc3eu, 2u, 0xc83bull, 0x0ull);
    {   /* 006cdc3e CMP ECX,EAX */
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
    s3_instruction(c, 0x006cdc40u, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006cdc53; }  /* 006cdc40 JL 0x6cdc53 */
    s3_instruction(c, 0x006cdc42u, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 006cdc42 MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cdc46u, 3u, 0x63b66ull, 0x0ull);
    {   /* 006cdc46 CMP AX,word ptr [ESI] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc49u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cdc53; }  /* 006cdc49 JNE 0x6cdc53 */
    s3_instruction(c, 0x006cdc4bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006cdc4b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cdc4eu, 3u, 0x4463bull, 0x0ull);
    {   /* 006cdc4e CMP EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc51u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdc5c; }  /* 006cdc51 JE 0x6cdc5c */
L_006cdc53: ;
    s3_instruction(c, 0x006cdc53u, 1u, 0x47ull, 0x0ull);
    {   /* 006cdc53 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc54u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 006cdc54 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x006cdc57u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006cdc57 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc5au, 2u, 0xd47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006cdc30; }  /* 006cdc5a JL 0x6cdc30 */
L_006cdc5c: ;
    s3_instruction(c, 0x006cdc5cu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006cdc5c CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc5fu, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006cdc8b; }  /* 006cdc5f JL 0x6cdc8b */
    s3_instruction(c, 0x006cdc61u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006cdc61 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cdc64u, 2u, 0xff33ull, 0x0ull);
    {   /* 006cdc64 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc66u, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 006cdc66 LEA ESI,dword ptr [EAX + 0x80] */
L_006cdc6c: ;
    s3_instruction(c, 0x006cdc6cu, 5u, 0x2b95e6e8ull, 0x0ull);
    {   /* 006cdc6c CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdc71u);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006cdc71u);
    s3_instruction(c, 0x006cdc71u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006cdc71 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006cdc73u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 006cdc73 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x006cdc79u, 2u, 0xc83bull, 0x0ull);
    {   /* 006cdc79 CMP ECX,EAX */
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
    s3_instruction(c, 0x006cdc7bu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006cdc86; }  /* 006cdc7b JL 0x6cdc86 */
    s3_instruction(c, 0x006cdc7du, 1u, 0x47ull, 0x0ull);
    {   /* 006cdc7d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc7eu, 3u, 0x2cc683ull, 0x0ull);
    {   /* 006cdc7e ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x006cdc81u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006cdc81 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc84u, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006cdc6c; }  /* 006cdc84 JL 0x6cdc6c */
L_006cdc86: ;
    s3_instruction(c, 0x006cdc86u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006cdc86 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdc89u, 2u, 0x5e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cdce9; }  /* 006cdc89 JGE 0x6cdce9 */
L_006cdc8b: ;
    s3_instruction(c, 0x006cdc8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006cdc8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cdc8eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006cdc8e MOV EAX,EDI */
    s3_instruction(c, 0x006cdc90u, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 006cdc90 IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x006cdc93u, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 006cdc93 LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006cdc96u, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 006cdc96 MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cdc9au, 3u, 0x34f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3u);  /* 006cdc9a LEA ECX,dword ptr [EDI + 0x3] */
    s3_instruction(c, 0x006cdc9du, 3u, 0x2cc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x2cu);  /* 006cdc9d IMUL ECX,ECX,0x2c */
    s3_instruction(c, 0x006cdca0u, 3u, 0xec4d03ull, 0x0ull);
    {   /* 006cdca0 ADD ECX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x006cdca3u, 4u, 0x74468966ull, 0x0ull);
    wr16((c->r[6] + 0x74u), (uint16_t)((uint16_t)c->r[0]));  /* 006cdca3 MOV word ptr [ESI + 0x74],AX */
    s3_instruction(c, 0x006cdca7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006cdca7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cdcaau, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 006cdcaa MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x006cdcadu, 4u, 0x7c6683ull, 0x0ull);
    {   /* 006cdcad AND dword ptr [ESI + 0x7c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdcb1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006cdcb1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cdcb4u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdcb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdcb5u, 5u, 0xffd4a50fe8ull, 0x0ull);
    {   /* 006cdcb5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdcbau);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006cdcbau);
    s3_instruction(c, 0x006cdcbau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006cdcba MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006cdcbdu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 006cdcbd MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x006cdcc3u, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 006cdcc3 MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x006cdcc9u, 5u, 0x2b9589e8ull, 0x0ull);
    {   /* 006cdcc9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdcceu);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006cdcceu);
    s3_instruction(c, 0x006cdcceu, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006cdcce MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006cdcd4u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 006cdcd4 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x006cdcdau, 10u, 0x10000009086c7ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(0x1u));  /* 006cdcda MOV dword ptr [ESI + 0x90],0x1 */
    s3_instruction(c, 0x006cdce4u, 5u, 0xffd4697ae8ull, 0x0ull);
    {   /* 006cdce4 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdce9u);
        CALL_FN(00414663);
    }
    s3_verify_return(c, 0x006cdce9u);
L_006cdce9: ;
    s3_instruction(c, 0x006cdce9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cdce9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdcedu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006cdced LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cdcf0u, 5u, 0xffd385eae8ull, 0x0ull);
    {   /* 006cdcf0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdcf5u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006cdcf5u);
L_006cdcf5: ;
    s3_instruction(c, 0x006cdcf5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cdcf5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cdcf8u, 1u, 0x5full, 0x0ull);
    {   /* 006cdcf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cdcf9u, 1u, 0x5eull, 0x0ull);
    {   /* 006cdcf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cdcfau, 1u, 0x5bull, 0x0ull);
    {   /* 006cdcfa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cdcfbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cdcfb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cdd02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cdd02 LEAVE */
    s3_instruction(c, 0x006cdd03u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006cdd03 RET 0x8 */
}
void fn_006cdd06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cdd06u, 5u, 0xaa944cb8ull, 0x0ull);
    c->r[0] = 0xaa944cu;  /* 006cdd06 MOV EAX,0xaa944c */
    s3_instruction(c, 0x006cdd0bu, 5u, 0x392e88e8ull, 0x0ull);
    {   /* 006cdd0b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdd10u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006cdd10u);
    s3_instruction(c, 0x006cdd10u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 006cdd10 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x006cdd13u, 1u, 0x56ull, 0x0ull);
    {   /* 006cdd13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd14u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdd14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd15u, 2u, 0xff33ull, 0x0ull);
    {   /* 006cdd15 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd17u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006cdd17 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006cdd1au, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006cdd1a MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006cdd1du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cdd1d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cdd20u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdd20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd21u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006cdd21 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cdd24u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdd24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd25u, 3u, 0x68c183ull, 0x0ull);
    {   /* 006cdd25 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x006cdd28u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006cdd28 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006cdd2bu, 5u, 0xfa6e8ull, 0x0ull);
    {   /* 006cdd2b CALL 0x6cecd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdd30u);
        CALL_FN(006cecd6);
    }
    s3_verify_return(c, 0x006cdd30u);
    s3_instruction(c, 0x006cdd30u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdd30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd32u, 2u, 0x16aull, 0x0ull);
    {   /* 006cdd32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd34u, 1u, 0x59ull, 0x0ull);
    {   /* 006cdd34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cdd35u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdd3c; }  /* 006cdd35 JE 0x6cdd3c */
    s3_instruction(c, 0x006cdd37u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006cdd37 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cdd3au, 2u, 0x9ebull, 0x0ull);
    goto L_006cdd45;  /* 006cdd3a JMP 0x6cdd45 */
L_006cdd3c: ;
    s3_instruction(c, 0x006cdd3cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006cdd3c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006cdd3fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006cdd3f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006cdd42u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006cdd42 LEA EAX,dword ptr [EBP + -0x18] */
L_006cdd45: ;
    s3_instruction(c, 0x006cdd45u, 3u, 0xf04d84ull, 0x0ull);
    {   /* 006cdd45 TEST byte ptr [EBP + -0x10],CL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd48u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 006cdd48 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006cdd4bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdd5e; }  /* 006cdd4b JE 0x6cdd5e */
    s3_instruction(c, 0x006cdd4du, 3u, 0xec7d39ull, 0x0ull);
    {   /* 006cdd4d CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd50u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdd5e; }  /* 006cdd50 JE 0x6cdd5e */
    s3_instruction(c, 0x006cdd52u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdd52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd53u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006cdd53 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cdd56u, 5u, 0xf13e8ull, 0x0ull);
    {   /* 006cdd56 CALL 0x6cec6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdd5bu);
        CALL_FN(006cec6e);
    }
    s3_verify_return(c, 0x006cdd5bu);
    s3_instruction(c, 0x006cdd5bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006cdd5b MOV dword ptr [EBP + -0x14],EDI */
L_006cdd5e: ;
    s3_instruction(c, 0x006cdd5eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cdd5e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd62u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 006cdd62 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd65u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdd70; }  /* 006cdd65 JE 0x6cdd70 */
    s3_instruction(c, 0x006cdd67u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdd67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd68u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006cdd68 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006cdd6bu, 5u, 0xefee8ull, 0x0ull);
    {   /* 006cdd6b CALL 0x6cec6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdd70u);
        CALL_FN(006cec6e);
    }
    s3_verify_return(c, 0x006cdd70u);
L_006cdd70: ;
    s3_instruction(c, 0x006cdd70u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cdd70 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cdd73u, 1u, 0x5full, 0x0ull);
    {   /* 006cdd73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cdd74u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006cdd74 MOV EAX,ESI */
    s3_instruction(c, 0x006cdd76u, 1u, 0x5eull, 0x0ull);
    {   /* 006cdd76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cdd77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cdd77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cdd7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cdd7e LEAVE */
    s3_instruction(c, 0x006cdd7fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cdd7f RET 0x4 */
}
void fn_006cdd82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cdd82u, 5u, 0xaa94c3b8ull, 0x0ull);
    c->r[0] = 0xaa94c3u;  /* 006cdd82 MOV EAX,0xaa94c3 */
    s3_instruction(c, 0x006cdd87u, 5u, 0x392e0ce8ull, 0x0ull);
    {   /* 006cdd87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdd8cu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006cdd8cu);
    s3_instruction(c, 0x006cdd8cu, 3u, 0x7cec83ull, 0x0ull);
    {   /* 006cdd8c SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x006cdd8fu, 1u, 0x53ull, 0x0ull);
    {   /* 006cdd8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd90u, 1u, 0x56ull, 0x0ull);
    {   /* 006cdd90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd91u, 2u, 0xf633ull, 0x0ull);
    {   /* 006cdd91 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdd93u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdd93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdd94u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006cdd94 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x006cdd97u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 006cdd97 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x006cdd9au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006cdd9a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006cdd9du, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 006cdd9d MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x006cdda3u, 1u, 0x57ull, 0x0ull);
    {   /* 006cdda3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdda4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006cdda4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006cdda7u, 5u, 0xffffff5ae8ull, 0x0ull);
    {   /* 006cdda7 CALL 0x6cdd06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cddacu);
        CALL_FN(006cdd06);
    }
    s3_verify_return(c, 0x006cddacu);
    s3_instruction(c, 0x006cddacu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006cddac MOV EBX,EAX */
    s3_instruction(c, 0x006cddaeu, 2u, 0xde3bull, 0x0ull);
    {   /* 006cddae CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cddb0u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 006cddb0 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x006cddb3u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cddc0; }  /* 006cddb3 JNE 0x6cddc0 */
L_006cddb5: ;
    s3_instruction(c, 0x006cddb5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006cddb5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cddb8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cddb8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cddbcu, 2u, 0xc63bull, 0x0ull);
    {   /* 006cddbc CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cddbeu, 2u, 0x7debull, 0x0ull);
    goto L_006cde3d;  /* 006cddbe JMP 0x6cde3d */
L_006cddc0: ;
    s3_instruction(c, 0x006cddc0u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006cddc0 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x006cddc3u, 3u, 0x60438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x60u));  /* 006cddc3 MOV EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x006cddc6u, 2u, 0xc63bull, 0x0ull);
    {   /* 006cddc6 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cddc8u, 2u, 0xeb74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cddb5; }  /* 006cddc8 JE 0x6cddb5 */
    s3_instruction(c, 0x006cddcau, 3u, 0xfc7039ull, 0x0ull);
    {   /* 006cddca CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cddcdu, 2u, 0xe674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006cddb5; }  /* 006cddcd JE 0x6cddb5 */
    s3_instruction(c, 0x006cddcfu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006cddcf MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006cddd2u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006cddd2 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006cddd8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006cddd8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006cdddbu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdddb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdddcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006cdddc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006cdde0u, 5u, 0xffd57f26e8ull, 0x0ull);
    {   /* 006cdde0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdde5u);
        CALL_FN(00425d0b);
    }
    s3_verify_return(c, 0x006cdde5u);
    s3_instruction(c, 0x006cdde5u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 006cdde5 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006cdde8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006cdde8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006cddebu, 5u, 0xffd5abc7e8ull, 0x0ull);
    {   /* 006cddeb CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cddf0u);
        CALL_FN(004289b7);
    }
    s3_verify_return(c, 0x006cddf0u);
    s3_instruction(c, 0x006cddf0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006cddf0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cddf3u, 1u, 0x50ull, 0x0ull);
    {   /* 006cddf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cddf4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006cddf4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006cddf7u, 1u, 0x50ull, 0x0ull);
    {   /* 006cddf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cddf8u, 6u, 0x5ff8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ffu);  /* 006cddf8 LEA ECX,dword ptr [ESI + 0x5ff] */
    s3_instruction(c, 0x006cddfeu, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 006cddfe MOV dword ptr [EBP + -0x3c],EDI */
    s3_instruction(c, 0x006cde01u, 5u, 0xffe1b215e8ull, 0x0ull);
    {   /* 006cde01 CALL 0x4e901b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cde06u);
        CALL_FN(004e901b);
    }
    s3_verify_return(c, 0x006cde06u);
    s3_instruction(c, 0x006cde06u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cde06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde08u, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cde52; }  /* 006cde08 JNE 0x6cde52 */
    s3_instruction(c, 0x006cde0au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006cde0a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cde0du, 2u, 0xc085ull, 0x0ull);
    {   /* 006cde0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde0fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006cde0f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006cde13u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cde1f; }  /* 006cde13 JE 0x6cde1f */
    s3_instruction(c, 0x006cde15u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cde15 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cde18u, 1u, 0x50ull, 0x0ull);
    {   /* 006cde18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cde19u, 5u, 0xffd5aef5e8ull, 0x0ull);
    {   /* 006cde19 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cde1eu);
        CALL_FN(00428d13);
    }
    s3_verify_return(c, 0x006cde1eu);
    s3_instruction(c, 0x006cde1eu, 1u, 0x59ull, 0x0ull);
    {   /* 006cde1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cde1f: ;
    s3_instruction(c, 0x006cde1fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006cde1f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cde22u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006cde22 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde26u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cde26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde28u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cde34; }  /* 006cde28 JE 0x6cde34 */
    s3_instruction(c, 0x006cde2au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cde2a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cde2du, 1u, 0x50ull, 0x0ull);
    {   /* 006cde2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cde2eu, 5u, 0xffd5aee0e8ull, 0x0ull);
    {   /* 006cde2e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cde33u);
        CALL_FN(00428d13);
    }
    s3_verify_return(c, 0x006cde33u);
    s3_instruction(c, 0x006cde33u, 1u, 0x59ull, 0x0ull);
    {   /* 006cde33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cde34: ;
    s3_instruction(c, 0x006cde34u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006cde34 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cde37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cde37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cde3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cde3d: ;
    s3_instruction(c, 0x006cde3du, 6u, 0x3fd840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce240; }  /* 006cde3d JE 0x6ce240 */
    s3_instruction(c, 0x006cde43u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cde43 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cde46u, 1u, 0x50ull, 0x0ull);
    {   /* 006cde46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cde47u, 5u, 0xffd5aec7e8ull, 0x0ull);
    {   /* 006cde47 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cde4cu);
        CALL_FN(00428d13);
    }
    s3_verify_return(c, 0x006cde4cu);
    s3_instruction(c, 0x006cde4cu, 1u, 0x59ull, 0x0ull);
    {   /* 006cde4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cde4du, 5u, 0x3eee9ull, 0x0ull);
    goto L_006ce240;  /* 006cde4d JMP 0x6ce240 */
L_006cde52: ;
    s3_instruction(c, 0x006cde52u, 2u, 0xff33ull, 0x0ull);
    {   /* 006cde52 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde54u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006cde54 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006cde57u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 006cde57 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x006cde5au, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 006cde5a MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x006cde5du, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 006cde5d MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x006cde60u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006cde60 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006cde64u, 3u, 0xc87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[7]));  /* 006cde64 MOV dword ptr [EBP + -0x38],EDI */
    s3_instruction(c, 0x006cde67u, 7u, 0x8c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x8u));  /* 006cde67 MOV dword ptr [EBP + -0x3c],0x8 */
    s3_instruction(c, 0x006cde6eu, 7u, 0x3e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x3u));  /* 006cde6e MOV dword ptr [EBP + -0x1c],0x3 */
L_006cde75: ;
    s3_instruction(c, 0x006cde75u, 3u, 0x60438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x60u));  /* 006cde75 MOV EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x006cde78u, 2u, 0xc73bull, 0x0ull);
    {   /* 006cde78 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde7au, 6u, 0x25d840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce0dd; }  /* 006cde7a JE 0x6ce0dd */
    s3_instruction(c, 0x006cde80u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 006cde80 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006cde83u, 3u, 0xfc483bull, 0x0ull);
    {   /* 006cde83 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde86u, 6u, 0x251830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ce0dd; }  /* 006cde86 JAE 0x6ce0dd */
    s3_instruction(c, 0x006cde8cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006cde8c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cde8fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006cde8f CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cde91u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cde98; }  /* 006cde91 JE 0x6cde98 */
    s3_instruction(c, 0x006cde93u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006cde93 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006cde96u, 2u, 0x2ebull, 0x0ull);
    goto L_006cde9a;  /* 006cde96 JMP 0x6cde9a */
L_006cde98: ;
    s3_instruction(c, 0x006cde98u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cde98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cde9a: ;
    s3_instruction(c, 0x006cde9au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 006cde9a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006cde9du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cde9d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cde9fu, 6u, 0x2238c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006ce0c8; }  /* 006cde9f JL 0x6ce0c8 */
    s3_instruction(c, 0x006cdea5u, 1u, 0x51ull, 0x0ull);
    {   /* 006cdea5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdea6u, 3u, 0xfd718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffdu);  /* 006cdea6 LEA ESI,dword ptr [ECX + -0x3] */
    s3_instruction(c, 0x006cdea9u, 1u, 0x56ull, 0x0ull);
    {   /* 006cdea9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdeaau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006cdeaa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006cdeadu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdeaeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006cdeae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cdeb1u, 5u, 0xffda58cce8ull, 0x0ull);
    {   /* 006cdeb1 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdeb6u);
        CALL_FN(00473782);
    }
    s3_verify_return(c, 0x006cdeb6u);
    s3_instruction(c, 0x006cdeb6u, 2u, 0x30ffull, 0x0ull);
    {   /* 006cdeb6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdeb8u, 5u, 0x39348de8ull, 0x0ull);
    {   /* 006cdeb8 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdebdu);
        CALL_FN(00a6134a);
    }
    s3_verify_return(c, 0x006cdebdu);
    s3_instruction(c, 0x006cdebdu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 006cdebd MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x006cdec0u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 006cdec0 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006cdec3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdec3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdec5u, 1u, 0x59ull, 0x0ull);
    {   /* 006cdec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cdec6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cded2; }  /* 006cdec6 JE 0x6cded2 */
    s3_instruction(c, 0x006cdec8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cdec8 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cdecbu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdeccu, 5u, 0xffd5ae42e8ull, 0x0ull);
    {   /* 006cdecc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cded1u);
        CALL_FN(00428d13);
    }
    s3_verify_return(c, 0x006cded1u);
    s3_instruction(c, 0x006cded1u, 1u, 0x59ull, 0x0ull);
    {   /* 006cded1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cded2: ;
    s3_instruction(c, 0x006cded2u, 4u, 0xcc7d83ull, 0x0ull);
    {   /* 006cded2 CMP dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x006cded6u, 6u, 0x1ec840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce0c8; }  /* 006cded6 JE 0x6ce0c8 */
    s3_instruction(c, 0x006cdedcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006cdedc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cdedfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdedf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdee1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdee8; }  /* 006cdee1 JE 0x6cdee8 */
    s3_instruction(c, 0x006cdee3u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006cdee3 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006cdee6u, 2u, 0x2ebull, 0x0ull);
    goto L_006cdeea;  /* 006cdee6 JMP 0x6cdeea */
L_006cdee8: ;
    s3_instruction(c, 0x006cdee8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cdee8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cdeea: ;
    s3_instruction(c, 0x006cdeeau, 3u, 0xe4453bull, 0x0ull);
    {   /* 006cdeea CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdeedu, 2u, 0x2b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006cdf1a; }  /* 006cdeed JL 0x6cdf1a */
    s3_instruction(c, 0x006cdeefu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006cdeef PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdef2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006cdef2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006cdef5u, 1u, 0x56ull, 0x0ull);
    {   /* 006cdef5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdef6u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdef7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006cdef7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006cdefau, 5u, 0xffda5883e8ull, 0x0ull);
    {   /* 006cdefa CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdeffu);
        CALL_FN(00473782);
    }
    s3_verify_return(c, 0x006cdeffu);
    s3_instruction(c, 0x006cdeffu, 2u, 0x30ffull, 0x0ull);
    {   /* 006cdeff PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf01u, 5u, 0x393444e8ull, 0x0ull);
    {   /* 006cdf01 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf06u);
        CALL_FN(00a6134a);
    }
    s3_verify_return(c, 0x006cdf06u);
    s3_instruction(c, 0x006cdf06u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006cdf06 MOV EDI,EAX */
    s3_instruction(c, 0x006cdf08u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 006cdf08 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006cdf0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdf0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdf0du, 1u, 0x59ull, 0x0ull);
    {   /* 006cdf0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cdf0eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdf1a; }  /* 006cdf0e JE 0x6cdf1a */
    s3_instruction(c, 0x006cdf10u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006cdf10 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x006cdf13u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdf13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf14u, 5u, 0xffd5adfae8ull, 0x0ull);
    {   /* 006cdf14 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf19u);
        CALL_FN(00428d13);
    }
    s3_verify_return(c, 0x006cdf19u);
    s3_instruction(c, 0x006cdf19u, 1u, 0x59ull, 0x0ull);
    {   /* 006cdf19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cdf1a: ;
    s3_instruction(c, 0x006cdf1au, 3u, 0xcc7d39ull, 0x0ull);
    {   /* 006cdf1a CMP dword ptr [EBP + -0x34],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdf1du, 6u, 0x1a5840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce0c8; }  /* 006cdf1d JE 0x6ce0c8 */
    s3_instruction(c, 0x006cdf23u, 3u, 0x60438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x60u));  /* 006cdf23 MOV EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x006cdf26u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 006cdf26 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006cdf29u, 4u, 0xfc087c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] + 0xfffffffcu));  /* 006cdf29 MOV EDI,dword ptr [EAX + ECX*0x1 + -0x4] */
    s3_instruction(c, 0x006cdf2du, 2u, 0xc103ull, 0x0ull);
    {   /* 006cdf2d ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006cdf2fu, 2u, 0xff85ull, 0x0ull);
    {   /* 006cdf2f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdf31u, 6u, 0x191840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce0c8; }  /* 006cdf31 JE 0x6ce0c8 */
    s3_instruction(c, 0x006cdf37u, 3u, 0xf8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffff8u));  /* 006cdf37 MOV ESI,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x006cdf3au, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006cdf3a MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006cdf3fu, 1u, 0x53ull, 0x0ull);
    {   /* 006cdf3f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf40u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 006cdf40 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006cdf43u, 5u, 0xffd3503de8ull, 0x0ull);
    {   /* 006cdf43 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf48u);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x006cdf48u);
    s3_instruction(c, 0x006cdf48u, 1u, 0x53ull, 0x0ull);
    {   /* 006cdf48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf49u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006cdf49 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006cdf4cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006cdf4c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006cdf50u, 5u, 0xffd35030e8ull, 0x0ull);
    {   /* 006cdf50 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf55u);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x006cdf55u);
    s3_instruction(c, 0x006cdf55u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006cdf55 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdf57u, 1u, 0x53ull, 0x0ull);
    {   /* 006cdf57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf58u, 1u, 0x53ull, 0x0ull);
    {   /* 006cdf58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf59u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006cdf59 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006cdf5cu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdf5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf5du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006cdf5d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006cdf60u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdf60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf61u, 1u, 0x51ull, 0x0ull);
    {   /* 006cdf61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf62u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006cdf62 MOV EAX,ESP */
    s3_instruction(c, 0x006cdf64u, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 006cdf64 MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x006cdf67u, 5u, 0x8c068ull, 0x0ull);
    {   /* 006cdf67 PUSH 0x8c0 */
        uint32_t v_ = 0x8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdf6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf6du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006cdf6d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006cdf71u, 5u, 0xd088fe8ull, 0x0ull);
    {   /* 006cdf71 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf76u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006cdf76u);
    s3_instruction(c, 0x006cdf76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cdf76 MOV ECX,EAX */
    s3_instruction(c, 0x006cdf78u, 5u, 0xffd38315e8ull, 0x0ull);
    {   /* 006cdf78 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf7du);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006cdf7du);
    s3_instruction(c, 0x006cdf7du, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006cdf7d LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006cdf83u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdf83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdf84u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006cdf84 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006cdf88u, 5u, 0xffd384e5e8ull, 0x0ull);
    {   /* 006cdf88 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf8du);
        CALL_FN(00406472);
    }
    s3_verify_return(c, 0x006cdf8du);
    s3_instruction(c, 0x006cdf8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cdf8d MOV ECX,EAX */
    s3_instruction(c, 0x006cdf8fu, 5u, 0xffd346ece8ull, 0x0ull);
    {   /* 006cdf8f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf94u);
        CALL_FN(00402680);
    }
    s3_verify_return(c, 0x006cdf94u);
    s3_instruction(c, 0x006cdf94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cdf94 MOV ECX,EAX */
    s3_instruction(c, 0x006cdf96u, 5u, 0xffd35af8e8ull, 0x0ull);
    {   /* 006cdf96 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdf9bu);
        CALL_FN(00403a93);
    }
    s3_verify_return(c, 0x006cdf9bu);
    s3_instruction(c, 0x006cdf9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cdf9b MOV ECX,EAX */
    s3_instruction(c, 0x006cdf9du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006cdf9d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006cdfa1u, 5u, 0xffd3530ce8ull, 0x0ull);
    {   /* 006cdfa1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdfa6u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x006cdfa6u);
    s3_instruction(c, 0x006cdfa6u, 2u, 0xc33bull, 0x0ull);
    {   /* 006cdfa6 CMP EAX,EBX */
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
    s3_instruction(c, 0x006cdfa8u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 006cdfa8 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x006cdfabu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 006cdfab MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x006cdfaeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdfcd; }  /* 006cdfae JE 0x6cdfcd */
    s3_instruction(c, 0x006cdfb0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006cdfb0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006cdfb3u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdfb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdfb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006cdfb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006cdfb7u, 5u, 0xffd372f1e8ull, 0x0ull);
    {   /* 006cdfb7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdfbcu);
        CALL_FN(004052ad);
    }
    s3_verify_return(c, 0x006cdfbcu);
    s3_instruction(c, 0x006cdfbcu, 2u, 0xc33bull, 0x0ull);
    {   /* 006cdfbc CMP EAX,EBX */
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
    s3_instruction(c, 0x006cdfbeu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cdfcd; }  /* 006cdfbe JGE 0x6cdfcd */
    s3_instruction(c, 0x006cdfc0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006cdfc0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006cdfc5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdfcd; }  /* 006cdfc5 JE 0x6cdfcd */
    s3_instruction(c, 0x006cdfc7u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdfc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdfc8u, 5u, 0x391e17e8ull, 0x0ull);
    {   /* 006cdfc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdfcdu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cdfcdu);
L_006cdfcd: ;
    s3_instruction(c, 0x006cdfcdu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006cdfcd LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006cdfd3u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdfd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdfd4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006cdfd4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006cdfd8u, 5u, 0xffd34940e8ull, 0x0ull);
    {   /* 006cdfd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdfddu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cdfddu);
    s3_instruction(c, 0x006cdfddu, 2u, 0xc33bull, 0x0ull);
    {   /* 006cdfdd CMP EAX,EBX */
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
    s3_instruction(c, 0x006cdfdfu, 1u, 0x59ull, 0x0ull);
    {   /* 006cdfdf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cdfe0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cdfe8; }  /* 006cdfe0 JGE 0x6cdfe8 */
    s3_instruction(c, 0x006cdfe2u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdfe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdfe3u, 5u, 0x391dfce8ull, 0x0ull);
    {   /* 006cdfe3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdfe8u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006cdfe8u);
L_006cdfe8: ;
    s3_instruction(c, 0x006cdfe8u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006cdfe8 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006cdfebu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdfeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdfecu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006cdfec MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006cdff0u, 5u, 0xffd34928e8ull, 0x0ull);
    {   /* 006cdff0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdff5u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006cdff5u);
    s3_instruction(c, 0x006cdff5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006cdff5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006cdff7u, 1u, 0x59ull, 0x0ull);
    {   /* 006cdff7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cdff8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce000; }  /* 006cdff8 JGE 0x6ce000 */
    s3_instruction(c, 0x006cdffau, 1u, 0x50ull, 0x0ull);
    {   /* 006cdffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdffbu, 5u, 0x391de4e8ull, 0x0ull);
    {   /* 006cdffb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce000u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006ce000u);
L_006ce000: ;
    s3_instruction(c, 0x006ce000u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006ce000 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006ce003u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce004u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006ce004 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006ce008u, 5u, 0xffd34910e8ull, 0x0ull);
    {   /* 006ce008 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce00du);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006ce00du);
    s3_instruction(c, 0x006ce00du, 2u, 0xc33bull, 0x0ull);
    {   /* 006ce00d CMP EAX,EBX */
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
    s3_instruction(c, 0x006ce00fu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce00f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce010u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce018; }  /* 006ce010 JGE 0x6ce018 */
    s3_instruction(c, 0x006ce012u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce013u, 5u, 0x391dcce8ull, 0x0ull);
    {   /* 006ce013 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce018u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006ce018u);
L_006ce018: ;
    s3_instruction(c, 0x006ce018u, 1u, 0x51ull, 0x0ull);
    {   /* 006ce018 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce019u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006ce019 MOV EAX,ESP */
    s3_instruction(c, 0x006ce01bu, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 006ce01b MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x006ce01eu, 5u, 0x64468ull, 0x0ull);
    {   /* 006ce01e PUSH 0x644 */
        uint32_t v_ = 0x644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce023u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce024u, 5u, 0xd07dce8ull, 0x0ull);
    {   /* 006ce024 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce029u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x006ce029u);
    s3_instruction(c, 0x006ce029u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce029 MOV ECX,EAX */
    s3_instruction(c, 0x006ce02bu, 5u, 0xffd38262e8ull, 0x0ull);
    {   /* 006ce02b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce030u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x006ce030u);
    s3_instruction(c, 0x006ce030u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce031u, 1u, 0x51ull, 0x0ull);
    {   /* 006ce031 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce032u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006ce032 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ce035u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce035 MOV ECX,ESP */
    s3_instruction(c, 0x006ce037u, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 006ce037 MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x006ce03au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce03a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce03bu, 5u, 0xffd5a182e8ull, 0x0ull);
    {   /* 006ce03b CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce040u);
        CALL_FN(004281c2);
    }
    s3_verify_return(c, 0x006ce040u);
    s3_instruction(c, 0x006ce040u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006ce040 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006ce043u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce044u, 5u, 0x2bef0de8ull, 0x0ull);
    {   /* 006ce044 CALL 0x98cf56 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce049u);
        CALL_FN(0098cf56);
    }
    s3_verify_return(c, 0x006ce049u);
    s3_instruction(c, 0x006ce049u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006ce049 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006ce04cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce04c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce04du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006ce04d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ce050u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006ce050 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006ce054u, 5u, 0xffd4a170e8ull, 0x0ull);
    {   /* 006ce054 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce059u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006ce059u);
    s3_instruction(c, 0x006ce059u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006ce059 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006ce05cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006ce05c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006ce060u, 5u, 0xffd3827ae8ull, 0x0ull);
    {   /* 006ce060 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce065u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006ce065u);
    s3_instruction(c, 0x006ce065u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006ce065 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ce068u, 2u, 0xc33bull, 0x0ull);
    {   /* 006ce068 CMP EAX,EBX */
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
    s3_instruction(c, 0x006ce06au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce071; }  /* 006ce06a JE 0x6ce071 */
    s3_instruction(c, 0x006ce06cu, 3u, 0x3880ull, 0x0ull);
    {   /* 006ce06c CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce06fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce07c; }  /* 006ce06f JNE 0x6ce07c */
L_006ce071: ;
    s3_instruction(c, 0x006ce071u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006ce071 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ce074u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce074 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce078u, 2u, 0xc33bull, 0x0ull);
    {   /* 006ce078 CMP EAX,EBX */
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
    s3_instruction(c, 0x006ce07au, 2u, 0x44ebull, 0x0ull);
    goto L_006ce0c0;  /* 006ce07a JMP 0x6ce0c0 */
L_006ce07c: ;
    s3_instruction(c, 0x006ce07cu, 3u, 0xffcb83ull, 0x0ull);
    {   /* 006ce07c OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce07fu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce07f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce080u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce080 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce083u, 5u, 0xffdd16fce8ull, 0x0ull);
    {   /* 006ce083 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce088u);
        CALL_FN(0049f784);
    }
    s3_verify_return(c, 0x006ce088u);
    s3_instruction(c, 0x006ce088u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce088 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce089u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006ce089 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006ce08cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 006ce08c MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x006ce08eu, 5u, 0xffda6b9be8ull, 0x0ull);
    {   /* 006ce08e CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce093u);
        CALL_FN(00474c2e);
    }
    s3_verify_return(c, 0x006ce093u);
    s3_instruction(c, 0x006ce093u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 006ce093 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006ce096u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006ce096 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006ce098u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce098 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce099u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006ce099 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006ce09cu, 5u, 0xffda6b8de8ull, 0x0ull);
    {   /* 006ce09c CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce0a1u);
        CALL_FN(00474c2e);
    }
    s3_verify_return(c, 0x006ce0a1u);
    s3_instruction(c, 0x006ce0a1u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 006ce0a1 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x006ce0a3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006ce0a3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ce0a6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce0a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce0a7u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce0a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce0a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006ce0a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006ce0abu, 5u, 0xffdaea7de8ull, 0x0ull);
    {   /* 006ce0ab CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce0b0u);
        CALL_FN(0047cb2d);
    }
    s3_verify_return(c, 0x006ce0b0u);
    s3_instruction(c, 0x006ce0b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce0b0 MOV ECX,EAX */
    s3_instruction(c, 0x006ce0b2u, 5u, 0xffd4a112e8ull, 0x0ull);
    {   /* 006ce0b2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce0b7u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006ce0b7u);
    s3_instruction(c, 0x006ce0b7u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006ce0b7 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ce0bau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce0ba MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce0beu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce0be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ce0c0: ;
    s3_instruction(c, 0x006ce0c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce0c8; }  /* 006ce0c0 JE 0x6ce0c8 */
    s3_instruction(c, 0x006ce0c2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ce0c2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ce0c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce0c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce0c5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006ce0c5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce0c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce0c8u);
L_006ce0c8: ;
    s3_instruction(c, 0x006ce0c8u, 3u, 0xc845ffull, 0x0ull);
    {   /* 006ce0c8 INC dword ptr [EBP + -0x38] */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x006ce0cbu, 4u, 0x3e44583ull, 0x0ull);
    {   /* 006ce0cb ADD dword ptr [EBP + -0x1c],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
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
    s3_instruction(c, 0x006ce0cfu, 4u, 0x8c44583ull, 0x0ull);
    {   /* 006ce0cf ADD dword ptr [EBP + -0x3c],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x006ce0d3u, 3u, 0xb05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffb0u));  /* 006ce0d3 MOV EBX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x006ce0d6u, 2u, 0xff33ull, 0x0ull);
    {   /* 006ce0d6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce0d8u, 5u, 0xfffffd98e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006cde75;  /* 006ce0d8 JMP 0x6cde75 */
L_006ce0dd: ;
    s3_instruction(c, 0x006ce0ddu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce0dd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce0e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce0e0 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce0e2u, 6u, 0x104840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce1ec; }  /* 006ce0e2 JE 0x6ce1ec */
    s3_instruction(c, 0x006ce0e8u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 006ce0e8 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce0ebu, 6u, 0xfb840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce1ec; }  /* 006ce0eb JE 0x6ce1ec */
    s3_instruction(c, 0x006ce0f1u, 3u, 0xc47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[7]));  /* 006ce0f1 MOV dword ptr [EBP + -0x3c],EDI */
L_006ce0f4: ;
    s3_instruction(c, 0x006ce0f4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce0f4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce0f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce0f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce0f9u, 6u, 0xed840full, 0x0ull);
    if (c->eflags_zf) { goto L_006ce1ec; }  /* 006ce0f9 JE 0x6ce1ec */
    s3_instruction(c, 0x006ce0ffu, 3u, 0xfc783bull, 0x0ull);
    {   /* 006ce0ff CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce102u, 6u, 0xe4830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006ce1ec; }  /* 006ce102 JAE 0x6ce1ec */
    s3_instruction(c, 0x006ce108u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006ce108 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006ce10bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006ce10b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce10du, 3u, 0x74708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x74u);  /* 006ce10d LEA ESI,dword ptr [EAX + 0x74] */
L_006ce110: ;
    s3_instruction(c, 0x006ce110u, 5u, 0x2b9142e8ull, 0x0ull);
    {   /* 006ce110 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce115u);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006ce115u);
    s3_instruction(c, 0x006ce115u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006ce115 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ce118u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 006ce118 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x006ce11eu, 2u, 0xc83bull, 0x0ull);
    {   /* 006ce11e CMP ECX,EAX */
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
    s3_instruction(c, 0x006ce120u, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006ce13a; }  /* 006ce120 JL 0x6ce13a */
    s3_instruction(c, 0x006ce122u, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 006ce122 MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ce126u, 3u, 0x63b66ull, 0x0ull);
    {   /* 006ce126 CMP AX,word ptr [ESI] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce129u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce13a; }  /* 006ce129 JNE 0x6ce13a */
    s3_instruction(c, 0x006ce12bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce12b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce12eu, 3u, 0xb8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 4u));  /* 006ce12e MOV EAX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x006ce131u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce131 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce133u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce13a; }  /* 006ce133 JE 0x6ce13a */
    s3_instruction(c, 0x006ce135u, 3u, 0x8463bull, 0x0ull);
    {   /* 006ce135 CMP EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce138u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce143; }  /* 006ce138 JE 0x6ce143 */
L_006ce13a: ;
    s3_instruction(c, 0x006ce13au, 1u, 0x43ull, 0x0ull);
    {   /* 006ce13a INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce13bu, 3u, 0x2cc683ull, 0x0ull);
    {   /* 006ce13b ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x006ce13eu, 3u, 0x5fb83ull, 0x0ull);
    {   /* 006ce13e CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce141u, 2u, 0xcd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006ce110; }  /* 006ce141 JL 0x6ce110 */
L_006ce143: ;
    s3_instruction(c, 0x006ce143u, 3u, 0x5fb83ull, 0x0ull);
    {   /* 006ce143 CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce146u, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006ce172; }  /* 006ce146 JL 0x6ce172 */
    s3_instruction(c, 0x006ce148u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006ce148 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006ce14bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006ce14b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce14du, 6u, 0x80b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x80u);  /* 006ce14d LEA ESI,dword ptr [EAX + 0x80] */
L_006ce153: ;
    s3_instruction(c, 0x006ce153u, 5u, 0x2b90ffe8ull, 0x0ull);
    {   /* 006ce153 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce158u);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006ce158u);
    s3_instruction(c, 0x006ce158u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006ce158 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006ce15au, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 006ce15a ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x006ce160u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ce160 CMP ECX,EAX */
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
    s3_instruction(c, 0x006ce162u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006ce16d; }  /* 006ce162 JL 0x6ce16d */
    s3_instruction(c, 0x006ce164u, 1u, 0x43ull, 0x0ull);
    {   /* 006ce164 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce165u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 006ce165 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x006ce168u, 3u, 0x5fb83ull, 0x0ull);
    {   /* 006ce168 CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce16bu, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006ce153; }  /* 006ce16b JL 0x6ce153 */
L_006ce16d: ;
    s3_instruction(c, 0x006ce16du, 3u, 0x5fb83ull, 0x0ull);
    {   /* 006ce16d CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce170u, 2u, 0x7a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce1ec; }  /* 006ce170 JGE 0x6ce1ec */
L_006ce172: ;
    s3_instruction(c, 0x006ce172u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 006ce172 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006ce175u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006ce175 MOV EAX,EBX */
    s3_instruction(c, 0x006ce177u, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 006ce177 IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x006ce17au, 3u, 0x8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1]);  /* 006ce17a LEA ESI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006ce17du, 4u, 0x8458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 006ce17d MOV AX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ce181u, 4u, 0x74468966ull, 0x0ull);
    wr16((c->r[6] + 0x74u), (uint16_t)((uint16_t)c->r[0]));  /* 006ce181 MOV word ptr [ESI + 0x74],AX */
    s3_instruction(c, 0x006ce185u, 4u, 0x786683ull, 0x0ull);
    {   /* 006ce185 AND dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce189u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce189 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce18cu, 3u, 0x34b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3u);  /* 006ce18c LEA ECX,dword ptr [EBX + 0x3] */
    s3_instruction(c, 0x006ce18fu, 3u, 0x2cc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x2cu);  /* 006ce18f IMUL ECX,ECX,0x2c */
    s3_instruction(c, 0x006ce192u, 3u, 0xd04d03ull, 0x0ull);
    {   /* 006ce192 ADD ECX,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffd0u));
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
    s3_instruction(c, 0x006ce195u, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 006ce195 SHL EDI,0x2 */
    s3_instruction(c, 0x006ce198u, 3u, 0x7048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0]));  /* 006ce198 MOV EAX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006ce19bu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006ce19b MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x006ce19eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006ce19e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006ce1a1u, 2u, 0xc703ull, 0x0ull);
    {   /* 006ce1a1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x006ce1a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce1a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce1a4u, 5u, 0xffd4a020e8ull, 0x0ull);
    {   /* 006ce1a4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce1a9u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006ce1a9u);
    s3_instruction(c, 0x006ce1a9u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 006ce1a9 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006ce1acu, 3u, 0x7048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0]));  /* 006ce1ac MOV EAX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006ce1afu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 006ce1af MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x006ce1b5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006ce1b5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006ce1b8u, 3u, 0x7048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0]));  /* 006ce1b8 MOV EAX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006ce1bbu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 006ce1bb MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x006ce1c1u, 5u, 0x2b9091e8ull, 0x0ull);
    {   /* 006ce1c1 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce1c6u);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006ce1c6u);
    s3_instruction(c, 0x006ce1c6u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006ce1c6 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006ce1ccu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 006ce1cc LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x006ce1d2u, 10u, 0x10000009086c7ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(0x1u));  /* 006ce1d2 MOV dword ptr [ESI + 0x90],0x1 */
    s3_instruction(c, 0x006ce1dcu, 5u, 0xffd46482e8ull, 0x0ull);
    {   /* 006ce1dc CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce1e1u);
        CALL_FN(00414663);
    }
    s3_verify_return(c, 0x006ce1e1u);
    s3_instruction(c, 0x006ce1e1u, 3u, 0xc445ffull, 0x0ull);
    {   /* 006ce1e1 INC dword ptr [EBP + -0x3c] */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x006ce1e4u, 3u, 0xc47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc4u));  /* 006ce1e4 MOV EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006ce1e7u, 5u, 0xffffff08e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ce0f4;  /* 006ce1e7 JMP 0x6ce0f4 */
L_006ce1ec: ;
    s3_instruction(c, 0x006ce1ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006ce1ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006ce1efu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006ce1ef MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006ce1f3u, 5u, 0xffda6554e8ull, 0x0ull);
    {   /* 006ce1f3 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce1f8u);
        CALL_FN(0047474c);
    }
    s3_verify_return(c, 0x006ce1f8u);
    s3_instruction(c, 0x006ce1f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006ce1f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006ce1fbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006ce1fb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006ce1ffu, 5u, 0xffd89041e8ull, 0x0ull);
    {   /* 006ce1ff CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce204u);
        CALL_FN(00457245);
    }
    s3_verify_return(c, 0x006ce204u);
    s3_instruction(c, 0x006ce204u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006ce204 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006ce207u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006ce207 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006ce20bu, 5u, 0xffd89035e8ull, 0x0ull);
    {   /* 006ce20b CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce210u);
        CALL_FN(00457245);
    }
    s3_verify_return(c, 0x006ce210u);
    s3_instruction(c, 0x006ce210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce213u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006ce213 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006ce217u, 5u, 0xffdd1546e8ull, 0x0ull);
    {   /* 006ce217 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce21cu);
        CALL_FN(0049f762);
    }
    s3_verify_return(c, 0x006ce21cu);
    s3_instruction(c, 0x006ce21cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce21c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce21fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006ce21f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ce223u, 5u, 0xffd380b7e8ull, 0x0ull);
    {   /* 006ce223 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce228u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006ce228u);
    s3_instruction(c, 0x006ce228u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006ce228 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce22cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006ce22c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006ce22fu, 5u, 0xffd380abe8ull, 0x0ull);
    {   /* 006ce22f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce234u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006ce234u);
    s3_instruction(c, 0x006ce234u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006ce234 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce238u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006ce238 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006ce23bu, 5u, 0xffd3809fe8ull, 0x0ull);
    {   /* 006ce23b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce240u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006ce240u);
L_006ce240: ;
    s3_instruction(c, 0x006ce240u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ce240 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ce243u, 1u, 0x5full, 0x0ull);
    {   /* 006ce243 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ce244u, 1u, 0x5eull, 0x0ull);
    {   /* 006ce244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ce245u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ce245 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ce24cu, 1u, 0x5bull, 0x0ull);
    {   /* 006ce24c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ce24du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ce24d LEAVE */
    s3_instruction(c, 0x006ce24eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ce24e RET 0x8 */
}
void fn_006ce251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ce251u, 5u, 0xaa94d8b8ull, 0x0ull);
    c->r[0] = 0xaa94d8u;  /* 006ce251 MOV EAX,0xaa94d8 */
    s3_instruction(c, 0x006ce256u, 5u, 0x39293de8ull, 0x0ull);
    {   /* 006ce256 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce25bu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006ce25bu);
    s3_instruction(c, 0x006ce25bu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce25b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce25cu, 1u, 0x56ull, 0x0ull);
    {   /* 006ce25c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce25du, 1u, 0x57ull, 0x0ull);
    {   /* 006ce25d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce25eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006ce25e MOV EBX,ECX */
    s3_instruction(c, 0x006ce260u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006ce260 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ce263u, 2u, 0xff33ull, 0x0ull);
    {   /* 006ce263 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce265u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce265 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce267u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006ce267 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006ce26au, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce2e9; }  /* 006ce26a JE 0x6ce2e9 */
    s3_instruction(c, 0x006ce26cu, 3u, 0x3880ull, 0x0ull);
    {   /* 006ce26c CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce26fu, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce2e9; }  /* 006ce26f JE 0x6ce2e9 */
    s3_instruction(c, 0x006ce271u, 6u, 0x80b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x80u);  /* 006ce271 LEA ESI,dword ptr [EBX + 0x80] */
L_006ce277: ;
    s3_instruction(c, 0x006ce277u, 5u, 0x2b8fdbe8ull, 0x0ull);
    {   /* 006ce277 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce27cu);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006ce27cu);
    s3_instruction(c, 0x006ce27cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006ce27c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006ce27eu, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 006ce27e ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x006ce284u, 2u, 0xc83bull, 0x0ull);
    {   /* 006ce284 CMP ECX,EAX */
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
    s3_instruction(c, 0x006ce286u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006ce291; }  /* 006ce286 JL 0x6ce291 */
    s3_instruction(c, 0x006ce288u, 1u, 0x47ull, 0x0ull);
    {   /* 006ce288 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce289u, 3u, 0x2cc683ull, 0x0ull);
    {   /* 006ce289 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    s3_instruction(c, 0x006ce28cu, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006ce28c CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce28fu, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006ce277; }  /* 006ce28f JL 0x6ce277 */
L_006ce291: ;
    s3_instruction(c, 0x006ce291u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 006ce291 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce294u, 2u, 0x537dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce2e9; }  /* 006ce294 JGE 0x6ce2e9 */
    s3_instruction(c, 0x006ce296u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006ce296 MOV EAX,EDI */
    s3_instruction(c, 0x006ce298u, 3u, 0x2cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2cu);  /* 006ce298 IMUL EAX,EAX,0x2c */
    s3_instruction(c, 0x006ce29bu, 3u, 0x34f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x3u);  /* 006ce29b LEA ECX,dword ptr [EDI + 0x3] */
    s3_instruction(c, 0x006ce29eu, 3u, 0x2cc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x2cu);  /* 006ce29e IMUL ECX,ECX,0x2c */
    s3_instruction(c, 0x006ce2a1u, 3u, 0x18348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3]);  /* 006ce2a1 LEA ESI,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x006ce2a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ce2a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce2a6u, 4u, 0x74468966ull, 0x0ull);
    wr16((c->r[6] + 0x74u), (uint16_t)((uint16_t)c->r[0]));  /* 006ce2a6 MOV word ptr [ESI + 0x74],AX */
    s3_instruction(c, 0x006ce2aau, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 006ce2aa MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x006ce2adu, 2u, 0xcb03ull, 0x0ull);
    {   /* 006ce2ad ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x006ce2afu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 006ce2af MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x006ce2b2u, 5u, 0xffd463ace8ull, 0x0ull);
    {   /* 006ce2b2 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce2b7u);
        CALL_FN(00414663);
    }
    s3_verify_return(c, 0x006ce2b7u);
    s3_instruction(c, 0x006ce2b7u, 7u, 0x88a683ull, 0x0ull);
    {   /* 006ce2b7 AND dword ptr [ESI + 0x88],0x0 */
        uint32_t ad_ = (c->r[6] + 0x88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce2beu, 7u, 0x8ca683ull, 0x0ull);
    {   /* 006ce2be AND dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce2c5u, 5u, 0x2b8f8de8ull, 0x0ull);
    {   /* 006ce2c5 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce2cau);
        CALL_FN(00987257);
    }
    s3_verify_return(c, 0x006ce2cau);
    s3_instruction(c, 0x006ce2cau, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006ce2ca MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006ce2d0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006ce2d0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ce2d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce2d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce2d4u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 006ce2d4 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x006ce2dau, 10u, 0x10000009086c7ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(0x1u));  /* 006ce2da MOV dword ptr [ESI + 0x90],0x1 */
    s3_instruction(c, 0x006ce2e4u, 5u, 0xffd49ee0e8ull, 0x0ull);
    {   /* 006ce2e4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce2e9u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x006ce2e9u);
L_006ce2e9: ;
    s3_instruction(c, 0x006ce2e9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006ce2e9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce2edu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006ce2ed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006ce2f0u, 5u, 0xffd37feae8ull, 0x0ull);
    {   /* 006ce2f0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce2f5u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x006ce2f5u);
    s3_instruction(c, 0x006ce2f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006ce2f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006ce2f8u, 1u, 0x5full, 0x0ull);
    {   /* 006ce2f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ce2f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006ce2f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ce2fau, 1u, 0x5bull, 0x0ull);
    {   /* 006ce2fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006ce2fbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006ce2fb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006ce302u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006ce302 LEAVE */
    s3_instruction(c, 0x006ce303u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006ce303 RET 0x4 */
}
void fn_006cec58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cec58u, 1u, 0x56ull, 0x0ull);
    {   /* 006cec58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cec59 MOV ESI,ECX */
    s3_instruction(c, 0x006cec5bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 006cec5b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006cec5fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cec6c; }  /* 006cec5f JE 0x6cec6c */
    s3_instruction(c, 0x006cec61u, 2u, 0x6aull, 0x0ull);
    {   /* 006cec61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec63u, 5u, 0x6e8ull, 0x0ull);
    {   /* 006cec63 CALL 0x6cec6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec68u);
        CALL_FN(006cec6e);
    }
    s3_verify_return(c, 0x006cec68u);
    s3_instruction(c, 0x006cec68u, 4u, 0x46683ull, 0x0ull);
    {   /* 006cec68 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cec6c: ;
    s3_instruction(c, 0x006cec6cu, 1u, 0x5eull, 0x0ull);
    {   /* 006cec6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cec6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cec6d RET */
}
void fn_006cec6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cec6eu, 1u, 0x56ull, 0x0ull);
    {   /* 006cec6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec6fu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 006cec6f MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006cec72u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 006cec72 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x006cec75u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006cec75 NEG ESI */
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
    s3_instruction(c, 0x006cec77u, 2u, 0xf61bull, 0x0ull);
    {   /* 006cec77 SBB ESI,ESI */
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
    s3_instruction(c, 0x006cec79u, 1u, 0x57ull, 0x0ull);
    {   /* 006cec79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec7au, 2u, 0xf023ull, 0x0ull);
    {   /* 006cec7a AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec7cu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 006cec7c LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cec7fu, 1u, 0x57ull, 0x0ull);
    {   /* 006cec7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec80u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 006cec80 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x6cec86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cec86u);
    s3_instruction(c, 0x006cec86u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cec86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec88u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cec98; }  /* 006cec88 JNE 0x6cec98 */
    s3_instruction(c, 0x006cec8au, 1u, 0x57ull, 0x0ull);
    {   /* 006cec8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec8bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006cec8b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6cec91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cec91u);
    s3_instruction(c, 0x006cec91u, 1u, 0x56ull, 0x0ull);
    {   /* 006cec91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec92u, 5u, 0xffd34097e8ull, 0x0ull);
    {   /* 006cec92 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec97u);
        CALL_FN(00402d2e);
    }
    s3_verify_return(c, 0x006cec97u);
    s3_instruction(c, 0x006cec97u, 1u, 0x59ull, 0x0ull);
    {   /* 006cec97 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006cec98: ;
    s3_instruction(c, 0x006cec98u, 1u, 0x5full, 0x0ull);
    {   /* 006cec98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cec99u, 1u, 0x5eull, 0x0ull);
    {   /* 006cec99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cec9au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cec9a RET 0x4 */
}
void fn_006cec9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cec9du, 5u, 0x5e8ull, 0x0ull);
    {   /* 006cec9d CALL 0x6ceca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceca2u);
        CALL_FN(006ceca7);
    }
    s3_verify_return(c, 0x006ceca2u);
    s3_instruction(c, 0x006ceca2u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(006cecc0); return;  /* 006ceca2 JMP 0x6cecc0 */
}
void fn_006ceca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ceca7u, 7u, 0xbedc442583ull, 0x0ull);
    {   /* 006ceca7 AND dword ptr [0xbedc44],0x0 */
        uint32_t ad_ = 0xbedc44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cecaeu, 2u, 0xff6aull, 0x0ull);
    {   /* 006cecae PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cecb0u, 5u, 0xaf073868ull, 0x0ull);
    {   /* 006cecb0 PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cecb5u, 5u, 0xbedc44b9ull, 0x0ull);
    c->r[1] = 0xbedc44u;  /* 006cecb5 MOV ECX,0xbedc44 */
    s3_instruction(c, 0x006cecbau, 5u, 0xffd45958e8ull, 0x0ull);
    {   /* 006cecba CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cecbfu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x006cecbfu);
    s3_instruction(c, 0x006cecbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cecbf RET */
}
void fn_006cecc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cecc0u, 5u, 0x6ceccc68ull, 0x0ull);
    {   /* 006cecc0 PUSH 0x6ceccc */
        uint32_t v_ = 0x6cecccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cecc5u, 5u, 0x3919e4e8ull, 0x0ull);
    {   /* 006cecc5 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceccau);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006ceccau);
    s3_instruction(c, 0x006ceccau, 1u, 0x59ull, 0x0ull);
    {   /* 006cecca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceccbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ceccb RET */
}
void fn_006cecd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cecd6u, 1u, 0x56ull, 0x0ull);
    {   /* 006cecd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cecd7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cecd7 MOV ESI,ECX */
    s3_instruction(c, 0x006cecd9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006cecd9 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006cecddu, 1u, 0x57ull, 0x0ull);
    {   /* 006cecdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cecdeu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ced10; }  /* 006cecde JE 0x6ced10 */
    s3_instruction(c, 0x006cece0u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006cece0 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006cece4u, 3u, 0x7b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[7]));  /* 006cece4 MOVZX EAX,word ptr [EDI] */
    s3_instruction(c, 0x006cece7u, 2u, 0x56aull, 0x0ull);
    {   /* 006cece7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cece9u, 1u, 0x50ull, 0x0ull);
    {   /* 006cece9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceceau, 5u, 0x392315e8ull, 0x0ull);
    {   /* 006cecea CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cecefu);
        CALL_FN(00a61004);
    }
    s3_verify_return(c, 0x006cecefu);
    s3_instruction(c, 0x006cecefu, 2u, 0xd233ull, 0x0ull);
    {   /* 006cecef XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cecf1u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x6cecf1u);  /* 006cecf1 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006cecf4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006cecf4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006cecf7u, 1u, 0x59ull, 0x0ull);
    {   /* 006cecf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cecf8u, 1u, 0x59ull, 0x0ull);
    {   /* 006cecf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cecf9u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 006cecf9 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x006cecfcu, 2u, 0xf685ull, 0x0ull);
    {   /* 006cecfc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cecfeu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ced10; }  /* 006cecfe JE 0x6ced10 */
    s3_instruction(c, 0x006ced00u, 3u, 0x3f8b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 006ced00 MOV DI,word ptr [EDI] */
L_006ced03: ;
    s3_instruction(c, 0x006ced03u, 4u, 0x87e3966ull, 0x0ull);
    {   /* 006ced03 CMP word ptr [ESI + 0x8],DI */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ced07u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ced17; }  /* 006ced07 JE 0x6ced17 */
    s3_instruction(c, 0x006ced09u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006ced09 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ced0cu, 2u, 0xf685ull, 0x0ull);
    {   /* 006ced0c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ced0eu, 2u, 0xf375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ced03; }  /* 006ced0e JNE 0x6ced03 */
L_006ced10: ;
    s3_instruction(c, 0x006ced10u, 2u, 0xc033ull, 0x0ull);
    {   /* 006ced10 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ced12: ;
    s3_instruction(c, 0x006ced12u, 1u, 0x5full, 0x0ull);
    {   /* 006ced12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006ced13u, 1u, 0x5eull, 0x0ull);
    {   /* 006ced13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ced14u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006ced14 RET 0x8 */
L_006ced17: ;
    s3_instruction(c, 0x006ced17u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 006ced17 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006ced1bu, 2u, 0xc985ull, 0x0ull);
    {   /* 006ced1b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ced1du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ced28; }  /* 006ced1d JE 0x6ced28 */
    s3_instruction(c, 0x006ced1fu, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 006ced1f LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ced22u, 1u, 0x50ull, 0x0ull);
    {   /* 006ced22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ced23u, 5u, 0xfb1e8ull, 0x0ull);
    {   /* 006ced23 CALL 0x6cfcd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced28u);
        CALL_FN(006cfcd9);
    }
    s3_verify_return(c, 0x006ced28u);
L_006ced28: ;
    s3_instruction(c, 0x006ced28u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 006ced28 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006ced2bu, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006ced12;  /* 006ced2b JMP 0x6ced12 */
}
void fn_006ced2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ced2du, 5u, 0x122e8ull, 0x0ull);
    {   /* 006ced2d CALL 0x6cee54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced32u);
        CALL_FN(006cee54);
    }
    s3_verify_return(c, 0x006ced32u);
    s3_instruction(c, 0x006ced32u, 5u, 0x15ce8ull, 0x0ull);
    {   /* 006ced32 CALL 0x6cee93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced37u);
        CALL_FN(006cee93);
    }
    s3_verify_return(c, 0x006ced37u);
    s3_instruction(c, 0x006ced37u, 5u, 0x196e8ull, 0x0ull);
    {   /* 006ced37 CALL 0x6ceed2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced3cu);
        CALL_FN(006ceed2);
    }
    s3_verify_return(c, 0x006ced3cu);
    s3_instruction(c, 0x006ced3cu, 5u, 0x1d0e8ull, 0x0ull);
    {   /* 006ced3c CALL 0x6cef11 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced41u);
        CALL_FN(006cef11);
    }
    s3_verify_return(c, 0x006ced41u);
    s3_instruction(c, 0x006ced41u, 5u, 0x20ae8ull, 0x0ull);
    {   /* 006ced41 CALL 0x6cef50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced46u);
        CALL_FN(006cef50);
    }
    s3_verify_return(c, 0x006ced46u);
    s3_instruction(c, 0x006ced46u, 5u, 0x244e8ull, 0x0ull);
    {   /* 006ced46 CALL 0x6cef8f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced4bu);
        CALL_FN(006cef8f);
    }
    s3_verify_return(c, 0x006ced4bu);
    s3_instruction(c, 0x006ced4bu, 5u, 0x27ee8ull, 0x0ull);
    {   /* 006ced4b CALL 0x6cefce */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced50u);
        CALL_FN(006cefce);
    }
    s3_verify_return(c, 0x006ced50u);
    s3_instruction(c, 0x006ced50u, 5u, 0x2b8e8ull, 0x0ull);
    {   /* 006ced50 CALL 0x6cf00d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced55u);
        CALL_FN(006cf00d);
    }
    s3_verify_return(c, 0x006ced55u);
    s3_instruction(c, 0x006ced55u, 5u, 0x2f2e8ull, 0x0ull);
    {   /* 006ced55 CALL 0x6cf04c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced5au);
        CALL_FN(006cf04c);
    }
    s3_verify_return(c, 0x006ced5au);
    s3_instruction(c, 0x006ced5au, 5u, 0x32ce8ull, 0x0ull);
    {   /* 006ced5a CALL 0x6cf08b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced5fu);
        CALL_FN(006cf08b);
    }
    s3_verify_return(c, 0x006ced5fu);
    s3_instruction(c, 0x006ced5fu, 5u, 0x366e8ull, 0x0ull);
    {   /* 006ced5f CALL 0x6cf0ca */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced64u);
        CALL_FN(006cf0ca);
    }
    s3_verify_return(c, 0x006ced64u);
    s3_instruction(c, 0x006ced64u, 5u, 0x3a0e8ull, 0x0ull);
    {   /* 006ced64 CALL 0x6cf109 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced69u);
        CALL_FN(006cf109);
    }
    s3_verify_return(c, 0x006ced69u);
    s3_instruction(c, 0x006ced69u, 5u, 0x3dae8ull, 0x0ull);
    {   /* 006ced69 CALL 0x6cf148 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced6eu);
        CALL_FN(006cf148);
    }
    s3_verify_return(c, 0x006ced6eu);
    s3_instruction(c, 0x006ced6eu, 5u, 0x414e8ull, 0x0ull);
    {   /* 006ced6e CALL 0x6cf187 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced73u);
        CALL_FN(006cf187);
    }
    s3_verify_return(c, 0x006ced73u);
    s3_instruction(c, 0x006ced73u, 5u, 0x44ee8ull, 0x0ull);
    {   /* 006ced73 CALL 0x6cf1c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced78u);
        CALL_FN(006cf1c6);
    }
    s3_verify_return(c, 0x006ced78u);
    s3_instruction(c, 0x006ced78u, 5u, 0x488e8ull, 0x0ull);
    {   /* 006ced78 CALL 0x6cf205 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced7du);
        CALL_FN(006cf205);
    }
    s3_verify_return(c, 0x006ced7du);
    s3_instruction(c, 0x006ced7du, 5u, 0x4c2e8ull, 0x0ull);
    {   /* 006ced7d CALL 0x6cf244 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced82u);
        CALL_FN(006cf244);
    }
    s3_verify_return(c, 0x006ced82u);
    s3_instruction(c, 0x006ced82u, 5u, 0x4fce8ull, 0x0ull);
    {   /* 006ced82 CALL 0x6cf283 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced87u);
        CALL_FN(006cf283);
    }
    s3_verify_return(c, 0x006ced87u);
    s3_instruction(c, 0x006ced87u, 5u, 0x536e8ull, 0x0ull);
    {   /* 006ced87 CALL 0x6cf2c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced8cu);
        CALL_FN(006cf2c2);
    }
    s3_verify_return(c, 0x006ced8cu);
    s3_instruction(c, 0x006ced8cu, 5u, 0x570e8ull, 0x0ull);
    {   /* 006ced8c CALL 0x6cf301 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced91u);
        CALL_FN(006cf301);
    }
    s3_verify_return(c, 0x006ced91u);
    s3_instruction(c, 0x006ced91u, 5u, 0x5aae8ull, 0x0ull);
    {   /* 006ced91 CALL 0x6cf340 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced96u);
        CALL_FN(006cf340);
    }
    s3_verify_return(c, 0x006ced96u);
    s3_instruction(c, 0x006ced96u, 5u, 0x5e4e8ull, 0x0ull);
    {   /* 006ced96 CALL 0x6cf37f */
        c->r[4] -= 4; wr32(c->r[4], 0x6ced9bu);
        CALL_FN(006cf37f);
    }
    s3_verify_return(c, 0x006ced9bu);
    s3_instruction(c, 0x006ced9bu, 5u, 0x61ee8ull, 0x0ull);
    {   /* 006ced9b CALL 0x6cf3be */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceda0u);
        CALL_FN(006cf3be);
    }
    s3_verify_return(c, 0x006ceda0u);
    s3_instruction(c, 0x006ceda0u, 5u, 0x658e8ull, 0x0ull);
    {   /* 006ceda0 CALL 0x6cf3fd */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceda5u);
        CALL_FN(006cf3fd);
    }
    s3_verify_return(c, 0x006ceda5u);
    s3_instruction(c, 0x006ceda5u, 5u, 0x692e8ull, 0x0ull);
    {   /* 006ceda5 CALL 0x6cf43c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedaau);
        CALL_FN(006cf43c);
    }
    s3_verify_return(c, 0x006cedaau);
    s3_instruction(c, 0x006cedaau, 5u, 0x6cce8ull, 0x0ull);
    {   /* 006cedaa CALL 0x6cf47b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedafu);
        CALL_FN(006cf47b);
    }
    s3_verify_return(c, 0x006cedafu);
    s3_instruction(c, 0x006cedafu, 5u, 0x706e8ull, 0x0ull);
    {   /* 006cedaf CALL 0x6cf4ba */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedb4u);
        CALL_FN(006cf4ba);
    }
    s3_verify_return(c, 0x006cedb4u);
    s3_instruction(c, 0x006cedb4u, 5u, 0x740e8ull, 0x0ull);
    {   /* 006cedb4 CALL 0x6cf4f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedb9u);
        CALL_FN(006cf4f9);
    }
    s3_verify_return(c, 0x006cedb9u);
    s3_instruction(c, 0x006cedb9u, 5u, 0x77ae8ull, 0x0ull);
    {   /* 006cedb9 CALL 0x6cf538 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedbeu);
        CALL_FN(006cf538);
    }
    s3_verify_return(c, 0x006cedbeu);
    s3_instruction(c, 0x006cedbeu, 5u, 0x7b4e8ull, 0x0ull);
    {   /* 006cedbe CALL 0x6cf577 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedc3u);
        CALL_FN(006cf577);
    }
    s3_verify_return(c, 0x006cedc3u);
    s3_instruction(c, 0x006cedc3u, 5u, 0x7eee8ull, 0x0ull);
    {   /* 006cedc3 CALL 0x6cf5b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedc8u);
        CALL_FN(006cf5b6);
    }
    s3_verify_return(c, 0x006cedc8u);
    s3_instruction(c, 0x006cedc8u, 5u, 0x828e8ull, 0x0ull);
    {   /* 006cedc8 CALL 0x6cf5f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedcdu);
        CALL_FN(006cf5f5);
    }
    s3_verify_return(c, 0x006cedcdu);
    s3_instruction(c, 0x006cedcdu, 5u, 0x862e8ull, 0x0ull);
    {   /* 006cedcd CALL 0x6cf634 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedd2u);
        CALL_FN(006cf634);
    }
    s3_verify_return(c, 0x006cedd2u);
    s3_instruction(c, 0x006cedd2u, 5u, 0x89ce8ull, 0x0ull);
    {   /* 006cedd2 CALL 0x6cf673 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedd7u);
        CALL_FN(006cf673);
    }
    s3_verify_return(c, 0x006cedd7u);
    s3_instruction(c, 0x006cedd7u, 5u, 0x8d6e8ull, 0x0ull);
    {   /* 006cedd7 CALL 0x6cf6b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceddcu);
        CALL_FN(006cf6b2);
    }
    s3_verify_return(c, 0x006ceddcu);
    s3_instruction(c, 0x006ceddcu, 5u, 0x910e8ull, 0x0ull);
    {   /* 006ceddc CALL 0x6cf6f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cede1u);
        CALL_FN(006cf6f1);
    }
    s3_verify_return(c, 0x006cede1u);
    s3_instruction(c, 0x006cede1u, 5u, 0x94ae8ull, 0x0ull);
    {   /* 006cede1 CALL 0x6cf730 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cede6u);
        CALL_FN(006cf730);
    }
    s3_verify_return(c, 0x006cede6u);
    s3_instruction(c, 0x006cede6u, 5u, 0x984e8ull, 0x0ull);
    {   /* 006cede6 CALL 0x6cf76f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedebu);
        CALL_FN(006cf76f);
    }
    s3_verify_return(c, 0x006cedebu);
    TAIL_FN(006cedeb); return;
}
void fn_006cedeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cedebu, 5u, 0x9bee8ull, 0x0ull);
    {   /* 006cedeb CALL 0x6cf7ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedf0u);
        CALL_FN(006cf7ae);
    }
    s3_verify_return(c, 0x006cedf0u);
    s3_instruction(c, 0x006cedf0u, 5u, 0x9f8e8ull, 0x0ull);
    {   /* 006cedf0 CALL 0x6cf7ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedf5u);
        CALL_FN(006cf7ed);
    }
    s3_verify_return(c, 0x006cedf5u);
    s3_instruction(c, 0x006cedf5u, 5u, 0xa32e8ull, 0x0ull);
    {   /* 006cedf5 CALL 0x6cf82c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedfau);
        CALL_FN(006cf82c);
    }
    s3_verify_return(c, 0x006cedfau);
    s3_instruction(c, 0x006cedfau, 5u, 0xa6ce8ull, 0x0ull);
    {   /* 006cedfa CALL 0x6cf86b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cedffu);
        CALL_FN(006cf86b);
    }
    s3_verify_return(c, 0x006cedffu);
    s3_instruction(c, 0x006cedffu, 5u, 0xaa6e8ull, 0x0ull);
    {   /* 006cedff CALL 0x6cf8aa */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee04u);
        CALL_FN(006cf8aa);
    }
    s3_verify_return(c, 0x006cee04u);
    s3_instruction(c, 0x006cee04u, 5u, 0xae0e8ull, 0x0ull);
    {   /* 006cee04 CALL 0x6cf8e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee09u);
        CALL_FN(006cf8e9);
    }
    s3_verify_return(c, 0x006cee09u);
    s3_instruction(c, 0x006cee09u, 5u, 0xb1ae8ull, 0x0ull);
    {   /* 006cee09 CALL 0x6cf928 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee0eu);
        CALL_FN(006cf928);
    }
    s3_verify_return(c, 0x006cee0eu);
    s3_instruction(c, 0x006cee0eu, 5u, 0xb54e8ull, 0x0ull);
    {   /* 006cee0e CALL 0x6cf967 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee13u);
        CALL_FN(006cf967);
    }
    s3_verify_return(c, 0x006cee13u);
    s3_instruction(c, 0x006cee13u, 5u, 0xb8ee8ull, 0x0ull);
    {   /* 006cee13 CALL 0x6cf9a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee18u);
        CALL_FN(006cf9a6);
    }
    s3_verify_return(c, 0x006cee18u);
    s3_instruction(c, 0x006cee18u, 5u, 0xbc8e8ull, 0x0ull);
    {   /* 006cee18 CALL 0x6cf9e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee1du);
        CALL_FN(006cf9e5);
    }
    s3_verify_return(c, 0x006cee1du);
    s3_instruction(c, 0x006cee1du, 5u, 0xc02e8ull, 0x0ull);
    {   /* 006cee1d CALL 0x6cfa24 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee22u);
        CALL_FN(006cfa24);
    }
    s3_verify_return(c, 0x006cee22u);
    s3_instruction(c, 0x006cee22u, 5u, 0xc3ce8ull, 0x0ull);
    {   /* 006cee22 CALL 0x6cfa63 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee27u);
        CALL_FN(006cfa63);
    }
    s3_verify_return(c, 0x006cee27u);
    s3_instruction(c, 0x006cee27u, 5u, 0xc76e8ull, 0x0ull);
    {   /* 006cee27 CALL 0x6cfaa2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee2cu);
        CALL_FN(006cfaa2);
    }
    s3_verify_return(c, 0x006cee2cu);
    s3_instruction(c, 0x006cee2cu, 5u, 0xcb0e8ull, 0x0ull);
    {   /* 006cee2c CALL 0x6cfae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee31u);
        CALL_FN(006cfae1);
    }
    s3_verify_return(c, 0x006cee31u);
    s3_instruction(c, 0x006cee31u, 5u, 0xceae8ull, 0x0ull);
    {   /* 006cee31 CALL 0x6cfb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee36u);
        CALL_FN(006cfb20);
    }
    s3_verify_return(c, 0x006cee36u);
    s3_instruction(c, 0x006cee36u, 5u, 0xd24e8ull, 0x0ull);
    {   /* 006cee36 CALL 0x6cfb5f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee3bu);
        CALL_FN(006cfb5f);
    }
    s3_verify_return(c, 0x006cee3bu);
    s3_instruction(c, 0x006cee3bu, 5u, 0xd5ee8ull, 0x0ull);
    {   /* 006cee3b CALL 0x6cfb9e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee40u);
        CALL_FN(006cfb9e);
    }
    s3_verify_return(c, 0x006cee40u);
    s3_instruction(c, 0x006cee40u, 5u, 0xd98e8ull, 0x0ull);
    {   /* 006cee40 CALL 0x6cfbdd */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee45u);
        CALL_FN(006cfbdd);
    }
    s3_verify_return(c, 0x006cee45u);
    s3_instruction(c, 0x006cee45u, 5u, 0xdd2e8ull, 0x0ull);
    {   /* 006cee45 CALL 0x6cfc1c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee4au);
        CALL_FN(006cfc1c);
    }
    s3_verify_return(c, 0x006cee4au);
    s3_instruction(c, 0x006cee4au, 5u, 0xe0ce8ull, 0x0ull);
    {   /* 006cee4a CALL 0x6cfc5b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee4fu);
        CALL_FN(006cfc5b);
    }
    s3_verify_return(c, 0x006cee4fu);
    s3_instruction(c, 0x006cee4fu, 5u, 0xe46e9ull, 0x0ull);
    TAIL_FN(006cfc9a); return;  /* 006cee4f JMP 0x6cfc9a */
}
void fn_006cee54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cee54u, 2u, 0x186aull, 0x0ull);
    {   /* 006cee54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cee56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cee56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cee5bu, 5u, 0xffd34205e8ull, 0x0ull);
    {   /* 006cee5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cee60u);
    TAIL_FN(006cee60); return;
}
void fn_006cee60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cee60u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cee60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cee62u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cee62 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cee64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cee8b; }  /* 006cee64 JE 0x6cee8b */
    s3_instruction(c, 0x006cee66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cee66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cee6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cee6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cee72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cee72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cee75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cee75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cee7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cee7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cee7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cee7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cee80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cee80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cee83u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 006cee83 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006cee89u, 2u, 0x2ebull, 0x0ull);
    goto L_006cee8d;  /* 006cee89 JMP 0x6cee8d */
L_006cee8b: ;
    s3_instruction(c, 0x006cee8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cee8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cee8d: ;
    s3_instruction(c, 0x006cee8du, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006cee8d MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006cee92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cee92 RET */
}
void fn_006cee93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cee93u, 2u, 0x186aull, 0x0ull);
    {   /* 006cee93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cee95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cee95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cee9au, 5u, 0xffd341c6e8ull, 0x0ull);
    {   /* 006cee9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cee9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cee9fu);
    TAIL_FN(006cee9f); return;
}
void fn_006cee9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cee9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cee9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceea1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006ceea1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006ceea3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ceeca; }  /* 006ceea3 JE 0x6ceeca */
    s3_instruction(c, 0x006ceea5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006ceea5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006ceeabu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006ceeab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006ceeb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006ceeb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006ceeb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006ceeb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006ceeb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ceeb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006ceebcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ceebc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006ceebfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006ceebf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006ceec2u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 006ceec2 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x006ceec8u, 2u, 0x2ebull, 0x0ull);
    goto L_006ceecc;  /* 006ceec8 JMP 0x6ceecc */
L_006ceeca: ;
    s3_instruction(c, 0x006ceecau, 2u, 0xc033ull, 0x0ull);
    {   /* 006ceeca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ceecc: ;
    s3_instruction(c, 0x006ceeccu, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 006ceecc MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x006ceed1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ceed1 RET */
}
void fn_006ceed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ceed2u, 2u, 0x186aull, 0x0ull);
    {   /* 006ceed2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceed4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ceed4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ceed9u, 5u, 0xffd34187e8ull, 0x0ull);
    {   /* 006ceed9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceedeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006ceedeu);
    TAIL_FN(006ceede); return;
}
void fn_006ceede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ceedeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006ceede XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceee0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006ceee0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006ceee2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cef09; }  /* 006ceee2 JE 0x6cef09 */
    s3_instruction(c, 0x006ceee4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006ceee4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006ceeeau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006ceeea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006ceef0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006ceef0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006ceef3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006ceef3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006ceef8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ceef8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006ceefbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ceefb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006ceefeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006ceefe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cef01u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 006cef01 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x006cef07u, 2u, 0x2ebull, 0x0ull);
    goto L_006cef0b;  /* 006cef07 JMP 0x6cef0b */
L_006cef09: ;
    s3_instruction(c, 0x006cef09u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cef09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cef0b: ;
    s3_instruction(c, 0x006cef0bu, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 006cef0b MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x006cef10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cef10 RET */
}
void fn_006cef11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef11u, 2u, 0x186aull, 0x0ull);
    {   /* 006cef11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cef13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cef13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cef18u, 5u, 0xffd34148e8ull, 0x0ull);
    {   /* 006cef18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cef1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cef1du);
    TAIL_FN(006cef1d); return;
}
void fn_006cef1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef1du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cef1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cef1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cef1f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cef21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cef48; }  /* 006cef21 JE 0x6cef48 */
    s3_instruction(c, 0x006cef23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cef23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cef29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cef29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cef2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cef2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cef32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cef32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cef37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cef37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cef3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cef3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cef3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cef3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cef40u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 006cef40 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x006cef46u, 2u, 0x2ebull, 0x0ull);
    goto L_006cef4a;  /* 006cef46 JMP 0x6cef4a */
L_006cef48: ;
    s3_instruction(c, 0x006cef48u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cef48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cef4a: ;
    s3_instruction(c, 0x006cef4au, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 006cef4a MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x006cef4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cef4f RET */
}
void fn_006cef50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef50u, 2u, 0x186aull, 0x0ull);
    {   /* 006cef50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cef52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cef52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cef57u, 5u, 0xffd34109e8ull, 0x0ull);
    {   /* 006cef57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cef5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cef5cu);
    TAIL_FN(006cef5c); return;
}
void fn_006cef5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cef5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cef5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cef5e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cef60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cef87; }  /* 006cef60 JE 0x6cef87 */
    s3_instruction(c, 0x006cef62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cef62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cef68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cef68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cef6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cef6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cef71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cef71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cef76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cef76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cef79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cef79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cef7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cef7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cef7fu, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 006cef7f MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x006cef85u, 2u, 0x2ebull, 0x0ull);
    goto L_006cef89;  /* 006cef85 JMP 0x6cef89 */
L_006cef87: ;
    s3_instruction(c, 0x006cef87u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cef87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cef89: ;
    s3_instruction(c, 0x006cef89u, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 006cef89 MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x006cef8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cef8e RET */
}
void fn_006cef8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef8fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cef8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cef91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cef91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cef96u, 5u, 0xffd340cae8ull, 0x0ull);
    {   /* 006cef96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cef9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cef9bu);
    TAIL_FN(006cef9b); return;
}
void fn_006cef9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cef9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cef9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cef9du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cef9d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cef9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cefc6; }  /* 006cef9f JE 0x6cefc6 */
    s3_instruction(c, 0x006cefa1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cefa1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cefa7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cefa7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cefadu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cefad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cefb0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cefb0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cefb5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cefb5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cefb8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cefb8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cefbbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cefbb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cefbeu, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 006cefbe MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x006cefc4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cefc8;  /* 006cefc4 JMP 0x6cefc8 */
L_006cefc6: ;
    s3_instruction(c, 0x006cefc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cefc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cefc8: ;
    s3_instruction(c, 0x006cefc8u, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 006cefc8 MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x006cefcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cefcd RET */
}
void fn_006cefce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cefceu, 2u, 0x186aull, 0x0ull);
    {   /* 006cefce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cefd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cefd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cefd5u, 5u, 0xffd3408be8ull, 0x0ull);
    {   /* 006cefd5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cefdau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cefdau);
    TAIL_FN(006cefda); return;
}
void fn_006cefda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cefdau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cefda XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cefdcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cefdc CMP EAX,ECX */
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
    s3_instruction(c, 0x006cefdeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf005; }  /* 006cefde JE 0x6cf005 */
    s3_instruction(c, 0x006cefe0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cefe0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cefe6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cefe6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cefecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cefec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cefefu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cefef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006ceff4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006ceff4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006ceff7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006ceff7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006ceffau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006ceffa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006ceffdu, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 006ceffd MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x006cf003u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf007;  /* 006cf003 JMP 0x6cf007 */
L_006cf005: ;
    s3_instruction(c, 0x006cf005u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf005 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf007: ;
    s3_instruction(c, 0x006cf007u, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 006cf007 MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x006cf00cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf00c RET */
}
void fn_006cf00d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf00du, 2u, 0x186aull, 0x0ull);
    {   /* 006cf00d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf00fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf00f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf014u, 5u, 0xffd3404ce8ull, 0x0ull);
    {   /* 006cf014 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf019u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf019u);
    TAIL_FN(006cf019); return;
}
void fn_006cf019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf019u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf019 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf01bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf01b CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf01du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf044; }  /* 006cf01d JE 0x6cf044 */
    s3_instruction(c, 0x006cf01fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf01f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf025u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf025 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf02bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf02b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf02eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf02e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf033u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf033 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf036u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf036 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf039u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf039 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf03cu, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 006cf03c MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x006cf042u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf046;  /* 006cf042 JMP 0x6cf046 */
L_006cf044: ;
    s3_instruction(c, 0x006cf044u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf044 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf046: ;
    s3_instruction(c, 0x006cf046u, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 006cf046 MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x006cf04bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf04b RET */
}
void fn_006cf04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf04cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf04c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf04eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf04e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf053u, 5u, 0xffd3400de8ull, 0x0ull);
    {   /* 006cf053 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf058u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf058u);
    TAIL_FN(006cf058); return;
}
void fn_006cf058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf058u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf058 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf05au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf05a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf05cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf083; }  /* 006cf05c JE 0x6cf083 */
    s3_instruction(c, 0x006cf05eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf05e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf064u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf064 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf06au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf06a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf06du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf06d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf072u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf072 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf075u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf075 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf078u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf078 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf07bu, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 006cf07b MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x006cf081u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf085;  /* 006cf081 JMP 0x6cf085 */
L_006cf083: ;
    s3_instruction(c, 0x006cf083u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf083 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf085: ;
    s3_instruction(c, 0x006cf085u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 006cf085 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x006cf08au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf08a RET */
}
void fn_006cf08b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf08bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf08b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf08du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf08d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf092u, 5u, 0xffd33fcee8ull, 0x0ull);
    {   /* 006cf092 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf097u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf097u);
    TAIL_FN(006cf097); return;
}
void fn_006cf097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf097u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf097 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf099u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf099 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf09bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf0c2; }  /* 006cf09b JE 0x6cf0c2 */
    s3_instruction(c, 0x006cf09du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf09d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf0a3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf0a3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf0a9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf0a9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf0acu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf0ac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf0b1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf0b1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf0b4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf0b4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf0b7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf0b7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf0bau, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 006cf0ba MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x006cf0c0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf0c4;  /* 006cf0c0 JMP 0x6cf0c4 */
L_006cf0c2: ;
    s3_instruction(c, 0x006cf0c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf0c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf0c4: ;
    s3_instruction(c, 0x006cf0c4u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 006cf0c4 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x006cf0c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf0c9 RET */
}
void fn_006cf0ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf0cau, 2u, 0x186aull, 0x0ull);
    {   /* 006cf0ca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf0ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf0cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf0d1u, 5u, 0xffd33f8fe8ull, 0x0ull);
    {   /* 006cf0d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf0d6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf0d6u);
    TAIL_FN(006cf0d6); return;
}
void fn_006cf0d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf0d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf0d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf0d8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf0d8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf0dau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf101; }  /* 006cf0da JE 0x6cf101 */
    s3_instruction(c, 0x006cf0dcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf0dc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf0e2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf0e2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf0e8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf0e8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf0ebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf0eb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf0f0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf0f0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf0f3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf0f3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf0f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf0f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf0f9u, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 006cf0f9 MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x006cf0ffu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf103;  /* 006cf0ff JMP 0x6cf103 */
L_006cf101: ;
    s3_instruction(c, 0x006cf101u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf101 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf103: ;
    s3_instruction(c, 0x006cf103u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 006cf103 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x006cf108u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf108 RET */
}
void fn_006cf109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf109u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf109 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf10bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf10b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf110u, 5u, 0xffd33f50e8ull, 0x0ull);
    {   /* 006cf110 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf115u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf115u);
    TAIL_FN(006cf115); return;
}
void fn_006cf115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf115u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf115 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf117u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf117 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf119u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf140; }  /* 006cf119 JE 0x6cf140 */
    s3_instruction(c, 0x006cf11bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf11b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf121u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf121 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf127u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf127 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf12au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf12a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf12fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf12f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf132u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf132 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf135u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf135 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf138u, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 006cf138 MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x006cf13eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf142;  /* 006cf13e JMP 0x6cf142 */
L_006cf140: ;
    s3_instruction(c, 0x006cf140u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf140 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf142: ;
    s3_instruction(c, 0x006cf142u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 006cf142 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x006cf147u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf147 RET */
}
void fn_006cf148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf148u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf148 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf14au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf14a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf14fu, 5u, 0xffd33f11e8ull, 0x0ull);
    {   /* 006cf14f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf154u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf154u);
    TAIL_FN(006cf154); return;
}
void fn_006cf154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf154u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf154 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf156u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf156 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf158u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf17f; }  /* 006cf158 JE 0x6cf17f */
    s3_instruction(c, 0x006cf15au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf15a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf160u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf160 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf166u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf166 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf169u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf169 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf16eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf16e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf171u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf171 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf174u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf174 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf177u, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 006cf177 MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x006cf17du, 2u, 0x2ebull, 0x0ull);
    goto L_006cf181;  /* 006cf17d JMP 0x6cf181 */
L_006cf17f: ;
    s3_instruction(c, 0x006cf17fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf17f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf181: ;
    s3_instruction(c, 0x006cf181u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 006cf181 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x006cf186u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf186 RET */
}
void fn_006cf187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf187u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf187 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf189u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf189 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf18eu, 5u, 0xffd33ed2e8ull, 0x0ull);
    {   /* 006cf18e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf193u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf193u);
    TAIL_FN(006cf193); return;
}
void fn_006cf193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf193u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf193 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf195u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf195 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf197u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf1be; }  /* 006cf197 JE 0x6cf1be */
    s3_instruction(c, 0x006cf199u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf199 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf19fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf19f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf1a5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf1a5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf1a8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf1a8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf1adu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf1ad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf1b0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf1b0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf1b3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf1b3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf1b6u, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 006cf1b6 MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x006cf1bcu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf1c0;  /* 006cf1bc JMP 0x6cf1c0 */
L_006cf1be: ;
    s3_instruction(c, 0x006cf1beu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf1be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf1c0: ;
    s3_instruction(c, 0x006cf1c0u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 006cf1c0 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x006cf1c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf1c5 RET */
}
void fn_006cf1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf1c6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf1c6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf1c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf1c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf1cdu, 5u, 0xffd33e93e8ull, 0x0ull);
    {   /* 006cf1cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf1d2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf1d2u);
    TAIL_FN(006cf1d2); return;
}
void fn_006cf1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf1d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf1d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf1d4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf1d4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf1d6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf1fd; }  /* 006cf1d6 JE 0x6cf1fd */
    s3_instruction(c, 0x006cf1d8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf1d8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf1deu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf1de MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf1e4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf1e4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf1e7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf1e7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf1ecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf1ec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf1efu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf1ef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf1f2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf1f2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf1f5u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 006cf1f5 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x006cf1fbu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf1ff;  /* 006cf1fb JMP 0x6cf1ff */
L_006cf1fd: ;
    s3_instruction(c, 0x006cf1fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf1fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf1ff: ;
    s3_instruction(c, 0x006cf1ffu, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 006cf1ff MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x006cf204u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf204 RET */
}
void fn_006cf205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf205u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf205 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf207u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf207 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf20cu, 5u, 0xffd33e54e8ull, 0x0ull);
    {   /* 006cf20c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf211u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf211u);
    TAIL_FN(006cf211); return;
}
void fn_006cf211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf211u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf211 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf213u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf213 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf215u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf23c; }  /* 006cf215 JE 0x6cf23c */
    s3_instruction(c, 0x006cf217u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf217 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf21du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf21d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf223u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf223 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf226u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf226 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf22bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf22b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf22eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf22e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf231u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf231 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf234u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 006cf234 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x006cf23au, 2u, 0x2ebull, 0x0ull);
    goto L_006cf23e;  /* 006cf23a JMP 0x6cf23e */
L_006cf23c: ;
    s3_instruction(c, 0x006cf23cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf23c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf23e: ;
    s3_instruction(c, 0x006cf23eu, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 006cf23e MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x006cf243u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf243 RET */
}
void fn_006cf244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf244u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf244 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf246u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf246 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf24bu, 5u, 0xffd33e15e8ull, 0x0ull);
    {   /* 006cf24b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf250u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf250u);
    TAIL_FN(006cf250); return;
}
void fn_006cf250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf250u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf250 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf252u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf252 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf254u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf27b; }  /* 006cf254 JE 0x6cf27b */
    s3_instruction(c, 0x006cf256u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf256 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf25cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf25c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf262u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf262 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf265u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf265 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf26au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf26a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf26du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf26d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf270u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf270 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf273u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 006cf273 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x006cf279u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf27d;  /* 006cf279 JMP 0x6cf27d */
L_006cf27b: ;
    s3_instruction(c, 0x006cf27bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf27b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf27d: ;
    s3_instruction(c, 0x006cf27du, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 006cf27d MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x006cf282u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf282 RET */
}
void fn_006cf283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf283u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf283 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf285u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf285 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf28au, 5u, 0xffd33dd6e8ull, 0x0ull);
    {   /* 006cf28a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf28fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf28fu);
    TAIL_FN(006cf28f); return;
}
void fn_006cf28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf28fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf28f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf291u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf291 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf293u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf2ba; }  /* 006cf293 JE 0x6cf2ba */
    s3_instruction(c, 0x006cf295u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf295 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf29bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf29b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf2a1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf2a1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf2a4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf2a4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf2a9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf2a9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf2acu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf2ac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf2afu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf2af MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf2b2u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 006cf2b2 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x006cf2b8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf2bc;  /* 006cf2b8 JMP 0x6cf2bc */
L_006cf2ba: ;
    s3_instruction(c, 0x006cf2bau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf2ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf2bc: ;
    s3_instruction(c, 0x006cf2bcu, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 006cf2bc MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x006cf2c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf2c1 RET */
}
void fn_006cf2c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf2c2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf2c2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf2c4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf2c4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf2c9u, 5u, 0xffd33d97e8ull, 0x0ull);
    {   /* 006cf2c9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf2ceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf2ceu);
    TAIL_FN(006cf2ce); return;
}
void fn_006cf2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf2ceu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf2ce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf2d0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf2d0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf2d2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf2f9; }  /* 006cf2d2 JE 0x6cf2f9 */
    s3_instruction(c, 0x006cf2d4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf2d4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf2dau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf2da MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf2e0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf2e0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf2e3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf2e3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf2e8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf2e8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf2ebu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf2eb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf2eeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf2ee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf2f1u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 006cf2f1 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x006cf2f7u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf2fb;  /* 006cf2f7 JMP 0x6cf2fb */
L_006cf2f9: ;
    s3_instruction(c, 0x006cf2f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf2f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf2fb: ;
    s3_instruction(c, 0x006cf2fbu, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 006cf2fb MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x006cf300u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf300 RET */
}
void fn_006cf301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf301u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf301 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf303u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf303 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf308u, 5u, 0xffd33d58e8ull, 0x0ull);
    {   /* 006cf308 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf30du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf30du);
    TAIL_FN(006cf30d); return;
}
void fn_006cf30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf30du, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf30d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf30fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf30f CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf311u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf338; }  /* 006cf311 JE 0x6cf338 */
    s3_instruction(c, 0x006cf313u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf313 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf319u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf319 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf31fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf31f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf322u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf322 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf327u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf327 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf32au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf32a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf32du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf32d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf330u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 006cf330 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x006cf336u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf33a;  /* 006cf336 JMP 0x6cf33a */
L_006cf338: ;
    s3_instruction(c, 0x006cf338u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf338 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf33a: ;
    s3_instruction(c, 0x006cf33au, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 006cf33a MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x006cf33fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf33f RET */
}
void fn_006cf340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf340u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf340 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf342u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf342 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf347u, 5u, 0xffd33d19e8ull, 0x0ull);
    {   /* 006cf347 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf34cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf34cu);
    TAIL_FN(006cf34c); return;
}
void fn_006cf34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf34cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf34c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf34eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf34e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf350u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf377; }  /* 006cf350 JE 0x6cf377 */
    s3_instruction(c, 0x006cf352u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf352 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf358u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf358 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf35eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf35e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf361u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf361 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf366u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf366 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf369u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf369 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf36cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf36c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf36fu, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 006cf36f MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x006cf375u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf379;  /* 006cf375 JMP 0x6cf379 */
L_006cf377: ;
    s3_instruction(c, 0x006cf377u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf377 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf379: ;
    s3_instruction(c, 0x006cf379u, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 006cf379 MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x006cf37eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf37e RET */
}
void fn_006cf37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf37fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf37f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf381u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf381 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf386u, 5u, 0xffd33cdae8ull, 0x0ull);
    {   /* 006cf386 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf38bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf38bu);
    TAIL_FN(006cf38b); return;
}
void fn_006cf38b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf38bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf38b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf38du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf38d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf38fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf3b6; }  /* 006cf38f JE 0x6cf3b6 */
    s3_instruction(c, 0x006cf391u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf391 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf397u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf397 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf39du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf39d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf3a0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf3a0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf3a5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf3a5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf3a8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf3a8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf3abu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf3ab MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf3aeu, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 006cf3ae MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x006cf3b4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf3b8;  /* 006cf3b4 JMP 0x6cf3b8 */
L_006cf3b6: ;
    s3_instruction(c, 0x006cf3b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf3b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf3b8: ;
    s3_instruction(c, 0x006cf3b8u, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 006cf3b8 MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x006cf3bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf3bd RET */
}
void fn_006cf3be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf3beu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf3be PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf3c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf3c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf3c5u, 5u, 0xffd33c9be8ull, 0x0ull);
    {   /* 006cf3c5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf3cau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf3cau);
    TAIL_FN(006cf3ca); return;
}
void fn_006cf3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf3cau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf3ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf3ccu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf3cc CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf3ceu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf3f5; }  /* 006cf3ce JE 0x6cf3f5 */
    s3_instruction(c, 0x006cf3d0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf3d0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf3d6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf3d6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf3dcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf3dc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf3dfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf3df MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf3e4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf3e4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf3e7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf3e7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf3eau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf3ea MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf3edu, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 006cf3ed MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x006cf3f3u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf3f7;  /* 006cf3f3 JMP 0x6cf3f7 */
L_006cf3f5: ;
    s3_instruction(c, 0x006cf3f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf3f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf3f7: ;
    s3_instruction(c, 0x006cf3f7u, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 006cf3f7 MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x006cf3fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf3fc RET */
}
void fn_006cf3fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf3fdu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf3fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf3ffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf3ff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf404u, 5u, 0xffd33c5ce8ull, 0x0ull);
    {   /* 006cf404 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf409u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf409u);
    TAIL_FN(006cf409); return;
}
void fn_006cf409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf409u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf409 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf40bu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf40b CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf40du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf434; }  /* 006cf40d JE 0x6cf434 */
    s3_instruction(c, 0x006cf40fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf40f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf415u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf415 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf41bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf41b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf41eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf41e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf423u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf423 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf426u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf426 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf429u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf429 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf42cu, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 006cf42c MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x006cf432u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf436;  /* 006cf432 JMP 0x6cf436 */
L_006cf434: ;
    s3_instruction(c, 0x006cf434u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf434 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf436: ;
    s3_instruction(c, 0x006cf436u, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 006cf436 MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x006cf43bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf43b RET */
}
void fn_006cf43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf43cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf43c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf43eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf43e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf443u, 5u, 0xffd33c1de8ull, 0x0ull);
    {   /* 006cf443 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf448u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf448u);
    TAIL_FN(006cf448); return;
}
void fn_006cf448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf448u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf448 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf44au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf44a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf44cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf473; }  /* 006cf44c JE 0x6cf473 */
    s3_instruction(c, 0x006cf44eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf44e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf454u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf454 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf45au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf45a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf45du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf45d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf462u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf462 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf465u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf465 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf468u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf468 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf46bu, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 006cf46b MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x006cf471u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf475;  /* 006cf471 JMP 0x6cf475 */
L_006cf473: ;
    s3_instruction(c, 0x006cf473u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf473 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf475: ;
    s3_instruction(c, 0x006cf475u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 006cf475 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x006cf47au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf47a RET */
}
void fn_006cf47b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf47bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf47b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf47du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf47d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf482u, 5u, 0xffd33bdee8ull, 0x0ull);
    {   /* 006cf482 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf487u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf487u);
    TAIL_FN(006cf487); return;
}
void fn_006cf487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf487u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf487 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf489u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf489 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf48bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf4b2; }  /* 006cf48b JE 0x6cf4b2 */
    s3_instruction(c, 0x006cf48du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf48d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf493u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf493 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf499u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf499 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf49cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf49c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf4a1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf4a1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf4a4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf4a4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf4a7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf4a7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf4aau, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 006cf4aa MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x006cf4b0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf4b4;  /* 006cf4b0 JMP 0x6cf4b4 */
L_006cf4b2: ;
    s3_instruction(c, 0x006cf4b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf4b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf4b4: ;
    s3_instruction(c, 0x006cf4b4u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 006cf4b4 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x006cf4b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf4b9 RET */
}
void fn_006cf4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf4bau, 2u, 0x186aull, 0x0ull);
    {   /* 006cf4ba PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf4bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf4bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf4c1u, 5u, 0xffd33b9fe8ull, 0x0ull);
    {   /* 006cf4c1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf4c6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf4c6u);
    TAIL_FN(006cf4c6); return;
}
void fn_006cf4c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf4c6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf4c6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf4c8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf4c8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf4cau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf4f1; }  /* 006cf4ca JE 0x6cf4f1 */
    s3_instruction(c, 0x006cf4ccu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf4cc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf4d2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf4d2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf4d8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf4d8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf4dbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf4db MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf4e0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf4e0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf4e3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf4e3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf4e6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf4e6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf4e9u, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 006cf4e9 MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x006cf4efu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf4f3;  /* 006cf4ef JMP 0x6cf4f3 */
L_006cf4f1: ;
    s3_instruction(c, 0x006cf4f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf4f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf4f3: ;
    s3_instruction(c, 0x006cf4f3u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 006cf4f3 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x006cf4f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf4f8 RET */
}
void fn_006cf4f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf4f9u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf4f9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf4fbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf4fb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf500u, 5u, 0xffd33b60e8ull, 0x0ull);
    {   /* 006cf500 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf505u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf505u);
    TAIL_FN(006cf505); return;
}
void fn_006cf505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf505u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf505 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf507u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf507 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf509u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf530; }  /* 006cf509 JE 0x6cf530 */
    s3_instruction(c, 0x006cf50bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf50b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf511u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf511 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf517u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf517 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf51au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf51a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf51fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf51f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf522u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf522 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf525u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf525 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf528u, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 006cf528 MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x006cf52eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf532;  /* 006cf52e JMP 0x6cf532 */
L_006cf530: ;
    s3_instruction(c, 0x006cf530u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf530 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf532: ;
    s3_instruction(c, 0x006cf532u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 006cf532 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x006cf537u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf537 RET */
}
void fn_006cf538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf538u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf538 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf53au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf53a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf53fu, 5u, 0xffd33b21e8ull, 0x0ull);
    {   /* 006cf53f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf544u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf544u);
    TAIL_FN(006cf544); return;
}
void fn_006cf544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf544u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf544 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf546u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf546 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf548u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf56f; }  /* 006cf548 JE 0x6cf56f */
    s3_instruction(c, 0x006cf54au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf54a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf550u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf550 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf556u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf556 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf559u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf559 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf55eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf55e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf561u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf561 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf564u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf564 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf567u, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 006cf567 MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x006cf56du, 2u, 0x2ebull, 0x0ull);
    goto L_006cf571;  /* 006cf56d JMP 0x6cf571 */
L_006cf56f: ;
    s3_instruction(c, 0x006cf56fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf56f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf571: ;
    s3_instruction(c, 0x006cf571u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 006cf571 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x006cf576u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf576 RET */
}
void fn_006cf577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf577u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf577 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf579u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf579 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf57eu, 5u, 0xffd33ae2e8ull, 0x0ull);
    {   /* 006cf57e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf583u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf583u);
    TAIL_FN(006cf583); return;
}
void fn_006cf583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf583u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf583 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf585u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf585 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf587u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf5ae; }  /* 006cf587 JE 0x6cf5ae */
    s3_instruction(c, 0x006cf589u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf589 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf58fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf58f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf595u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf595 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf598u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf598 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf59du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf59d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf5a0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf5a0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf5a3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf5a3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf5a6u, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 006cf5a6 MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x006cf5acu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf5b0;  /* 006cf5ac JMP 0x6cf5b0 */
L_006cf5ae: ;
    s3_instruction(c, 0x006cf5aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf5ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf5b0: ;
    s3_instruction(c, 0x006cf5b0u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 006cf5b0 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x006cf5b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf5b5 RET */
}
void fn_006cf5b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf5b6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf5b6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf5b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf5b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf5bdu, 5u, 0xffd33aa3e8ull, 0x0ull);
    {   /* 006cf5bd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf5c2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf5c2u);
    TAIL_FN(006cf5c2); return;
}
void fn_006cf5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf5c2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf5c2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf5c4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf5c4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf5c6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf5ed; }  /* 006cf5c6 JE 0x6cf5ed */
    s3_instruction(c, 0x006cf5c8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf5c8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf5ceu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf5ce MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf5d4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf5d4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf5d7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf5d7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf5dcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf5dc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf5dfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf5df MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf5e2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf5e2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf5e5u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 006cf5e5 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x006cf5ebu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf5ef;  /* 006cf5eb JMP 0x6cf5ef */
L_006cf5ed: ;
    s3_instruction(c, 0x006cf5edu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf5ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf5ef: ;
    s3_instruction(c, 0x006cf5efu, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 006cf5ef MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x006cf5f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf5f4 RET */
}
void fn_006cf5f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf5f5u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf5f5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf5f7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf5f7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf5fcu, 5u, 0xffd33a64e8ull, 0x0ull);
    {   /* 006cf5fc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf601u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf601u);
    TAIL_FN(006cf601); return;
}
void fn_006cf601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf601u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf601 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf603u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf603 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf605u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf62c; }  /* 006cf605 JE 0x6cf62c */
    s3_instruction(c, 0x006cf607u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf607 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf60du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf60d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf613u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf613 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf616u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf616 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf61bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf61b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf61eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf61e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf621u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf621 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf624u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 006cf624 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x006cf62au, 2u, 0x2ebull, 0x0ull);
    goto L_006cf62e;  /* 006cf62a JMP 0x6cf62e */
L_006cf62c: ;
    s3_instruction(c, 0x006cf62cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf62c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf62e: ;
    s3_instruction(c, 0x006cf62eu, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 006cf62e MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x006cf633u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf633 RET */
}
void fn_006cf634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf634u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf634 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf636u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf636 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf63bu, 5u, 0xffd33a25e8ull, 0x0ull);
    {   /* 006cf63b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf640u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf640u);
    TAIL_FN(006cf640); return;
}
void fn_006cf640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf640u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf640 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf642u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf642 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf644u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf66b; }  /* 006cf644 JE 0x6cf66b */
    s3_instruction(c, 0x006cf646u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf646 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf64cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf64c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf652u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf652 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf655u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf655 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf65au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf65a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf65du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf65d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf660u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf660 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf663u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 006cf663 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x006cf669u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf66d;  /* 006cf669 JMP 0x6cf66d */
L_006cf66b: ;
    s3_instruction(c, 0x006cf66bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf66b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf66d: ;
    s3_instruction(c, 0x006cf66du, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 006cf66d MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x006cf672u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf672 RET */
}
void fn_006cf673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf673u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf673 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf675u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf675 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf67au, 5u, 0xffd339e6e8ull, 0x0ull);
    {   /* 006cf67a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf67fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf67fu);
    TAIL_FN(006cf67f); return;
}
void fn_006cf67f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf67fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf67f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf681u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf681 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf683u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf6aa; }  /* 006cf683 JE 0x6cf6aa */
    s3_instruction(c, 0x006cf685u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf685 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf68bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf68b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf691u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf691 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf694u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf694 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf699u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf699 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf69cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf69c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf69fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf69f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf6a2u, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 006cf6a2 MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x006cf6a8u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf6ac;  /* 006cf6a8 JMP 0x6cf6ac */
L_006cf6aa: ;
    s3_instruction(c, 0x006cf6aau, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf6aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf6ac: ;
    s3_instruction(c, 0x006cf6acu, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 006cf6ac MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x006cf6b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf6b1 RET */
}
void fn_006cf6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf6b2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf6b2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf6b4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf6b4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf6b9u, 5u, 0xffd339a7e8ull, 0x0ull);
    {   /* 006cf6b9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf6beu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf6beu);
    TAIL_FN(006cf6be); return;
}
void fn_006cf6be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf6beu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf6be XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf6c0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf6c0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf6c2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf6e9; }  /* 006cf6c2 JE 0x6cf6e9 */
    s3_instruction(c, 0x006cf6c4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf6c4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf6cau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf6ca MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf6d0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf6d0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf6d3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf6d3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf6d8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf6d8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf6dbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf6db MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf6deu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf6de MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf6e1u, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 006cf6e1 MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x006cf6e7u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf6eb;  /* 006cf6e7 JMP 0x6cf6eb */
L_006cf6e9: ;
    s3_instruction(c, 0x006cf6e9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf6e9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf6eb: ;
    s3_instruction(c, 0x006cf6ebu, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 006cf6eb MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x006cf6f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf6f0 RET */
}
void fn_006cf6f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf6f1u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf6f1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf6f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf6f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf6f8u, 5u, 0xffd33968e8ull, 0x0ull);
    {   /* 006cf6f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf6fdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf6fdu);
    TAIL_FN(006cf6fd); return;
}
void fn_006cf6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf6fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf6fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf6ffu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf6ff CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf701u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf728; }  /* 006cf701 JE 0x6cf728 */
    s3_instruction(c, 0x006cf703u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf703 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf709u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf709 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf70fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf70f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf712u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf712 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf717u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf717 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf71au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf71a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf71du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf71d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf720u, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 006cf720 MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x006cf726u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf72a;  /* 006cf726 JMP 0x6cf72a */
L_006cf728: ;
    s3_instruction(c, 0x006cf728u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf728 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf72a: ;
    s3_instruction(c, 0x006cf72au, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 006cf72a MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x006cf72fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf72f RET */
}
void fn_006cf730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf730u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf730 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf732u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf732 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf737u, 5u, 0xffd33929e8ull, 0x0ull);
    {   /* 006cf737 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf73cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf73cu);
    TAIL_FN(006cf73c); return;
}
void fn_006cf73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf73cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf73c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf73eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf73e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf740u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf767; }  /* 006cf740 JE 0x6cf767 */
    s3_instruction(c, 0x006cf742u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf742 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf748u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf748 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf74eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf74e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf751u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf751 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf756u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf756 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf759u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf759 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf75cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf75c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf75fu, 6u, 0xaf153400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1534u));  /* 006cf75f MOV dword ptr [EAX],0xaf1534 */
    s3_instruction(c, 0x006cf765u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf769;  /* 006cf765 JMP 0x6cf769 */
L_006cf767: ;
    s3_instruction(c, 0x006cf767u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf767 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf769: ;
    s3_instruction(c, 0x006cf769u, 5u, 0xbf6918a3ull, 0x0ull);
    wr32(0xbf6918u, (uint32_t)(c->r[0]));  /* 006cf769 MOV dword ptr [0xbf6918],EAX */
    s3_instruction(c, 0x006cf76eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf76e RET */
}
void fn_006cf76f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf76fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf76f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf771u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf771 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf776u, 5u, 0xffd338eae8ull, 0x0ull);
    {   /* 006cf776 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf77bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf77bu);
    TAIL_FN(006cf77b); return;
}
void fn_006cf77b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf77bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf77b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf77du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf77d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf77fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf7a6; }  /* 006cf77f JE 0x6cf7a6 */
    s3_instruction(c, 0x006cf781u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf781 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf787u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf787 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf78du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf78d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf790u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf790 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf795u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf795 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf798u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf798 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf79bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf79b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf79eu, 6u, 0xaf153800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1538u));  /* 006cf79e MOV dword ptr [EAX],0xaf1538 */
    s3_instruction(c, 0x006cf7a4u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf7a8;  /* 006cf7a4 JMP 0x6cf7a8 */
L_006cf7a6: ;
    s3_instruction(c, 0x006cf7a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf7a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf7a8: ;
    s3_instruction(c, 0x006cf7a8u, 5u, 0xbf6914a3ull, 0x0ull);
    wr32(0xbf6914u, (uint32_t)(c->r[0]));  /* 006cf7a8 MOV dword ptr [0xbf6914],EAX */
    s3_instruction(c, 0x006cf7adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf7ad RET */
}
void fn_006cf7ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf7aeu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf7ae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf7b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf7b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf7b5u, 5u, 0xffd338abe8ull, 0x0ull);
    {   /* 006cf7b5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf7bau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf7bau);
    TAIL_FN(006cf7ba); return;
}
void fn_006cf7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf7bau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf7ba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf7bcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf7bc CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf7beu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf7e5; }  /* 006cf7be JE 0x6cf7e5 */
    s3_instruction(c, 0x006cf7c0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf7c0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf7c6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf7c6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf7ccu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf7cc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf7cfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf7cf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf7d4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf7d4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf7d7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf7d7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf7dau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf7da MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf7ddu, 6u, 0xaf153c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf153cu));  /* 006cf7dd MOV dword ptr [EAX],0xaf153c */
    s3_instruction(c, 0x006cf7e3u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf7e7;  /* 006cf7e3 JMP 0x6cf7e7 */
L_006cf7e5: ;
    s3_instruction(c, 0x006cf7e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf7e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf7e7: ;
    s3_instruction(c, 0x006cf7e7u, 5u, 0xbf6910a3ull, 0x0ull);
    wr32(0xbf6910u, (uint32_t)(c->r[0]));  /* 006cf7e7 MOV dword ptr [0xbf6910],EAX */
    s3_instruction(c, 0x006cf7ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf7ec RET */
}
void fn_006cf7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf7edu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf7ed PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf7efu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf7ef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf7f4u, 5u, 0xffd3386ce8ull, 0x0ull);
    {   /* 006cf7f4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf7f9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf7f9u);
    TAIL_FN(006cf7f9); return;
}
void fn_006cf7f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf7f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf7f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf7fbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf7fb CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf7fdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf824; }  /* 006cf7fd JE 0x6cf824 */
    s3_instruction(c, 0x006cf7ffu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf7ff MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf805u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf805 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf80bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf80b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf80eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf80e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf813u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf813 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf816u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf816 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf819u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf819 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf81cu, 6u, 0xaf154000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1540u));  /* 006cf81c MOV dword ptr [EAX],0xaf1540 */
    s3_instruction(c, 0x006cf822u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf826;  /* 006cf822 JMP 0x6cf826 */
L_006cf824: ;
    s3_instruction(c, 0x006cf824u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf824 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf826: ;
    s3_instruction(c, 0x006cf826u, 5u, 0xbf690ca3ull, 0x0ull);
    wr32(0xbf690cu, (uint32_t)(c->r[0]));  /* 006cf826 MOV dword ptr [0xbf690c],EAX */
    s3_instruction(c, 0x006cf82bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf82b RET */
}
void fn_006cf82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf82cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf82c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf82eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf82e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf833u, 5u, 0xffd3382de8ull, 0x0ull);
    {   /* 006cf833 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf838u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf838u);
    TAIL_FN(006cf838); return;
}
void fn_006cf838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf838u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf838 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf83au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf83a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf83cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf863; }  /* 006cf83c JE 0x6cf863 */
    s3_instruction(c, 0x006cf83eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf83e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf844u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf844 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf84au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf84a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf84du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf84d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf852u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf852 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf855u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf855 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf858u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf858 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf85bu, 6u, 0xaf154400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1544u));  /* 006cf85b MOV dword ptr [EAX],0xaf1544 */
    s3_instruction(c, 0x006cf861u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf865;  /* 006cf861 JMP 0x6cf865 */
L_006cf863: ;
    s3_instruction(c, 0x006cf863u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf863 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf865: ;
    s3_instruction(c, 0x006cf865u, 5u, 0xbf6908a3ull, 0x0ull);
    wr32(0xbf6908u, (uint32_t)(c->r[0]));  /* 006cf865 MOV dword ptr [0xbf6908],EAX */
    s3_instruction(c, 0x006cf86au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf86a RET */
}
void fn_006cf86b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf86bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cf86b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf86du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf86d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf872u, 5u, 0xffd337eee8ull, 0x0ull);
    {   /* 006cf872 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf877u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf877u);
    TAIL_FN(006cf877); return;
}
void fn_006cf877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf877u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf877 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf879u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf879 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf87bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf8a2; }  /* 006cf87b JE 0x6cf8a2 */
    s3_instruction(c, 0x006cf87du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf87d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf883u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf883 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf889u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf889 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf88cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf88c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf891u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf891 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf894u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf894 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf897u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf897 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf89au, 6u, 0xaf154800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1548u));  /* 006cf89a MOV dword ptr [EAX],0xaf1548 */
    s3_instruction(c, 0x006cf8a0u, 2u, 0x2ebull, 0x0ull);
    goto L_006cf8a4;  /* 006cf8a0 JMP 0x6cf8a4 */
L_006cf8a2: ;
    s3_instruction(c, 0x006cf8a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf8a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf8a4: ;
    s3_instruction(c, 0x006cf8a4u, 5u, 0xbf6904a3ull, 0x0ull);
    wr32(0xbf6904u, (uint32_t)(c->r[0]));  /* 006cf8a4 MOV dword ptr [0xbf6904],EAX */
    s3_instruction(c, 0x006cf8a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf8a9 RET */
}
void fn_006cf8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf8aau, 2u, 0x186aull, 0x0ull);
    {   /* 006cf8aa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf8acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf8ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf8b1u, 5u, 0xffd337afe8ull, 0x0ull);
    {   /* 006cf8b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf8b6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf8b6u);
    TAIL_FN(006cf8b6); return;
}
void fn_006cf8b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf8b6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf8b6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf8b8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf8b8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf8bau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf8e1; }  /* 006cf8ba JE 0x6cf8e1 */
    s3_instruction(c, 0x006cf8bcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf8bc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf8c2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf8c2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf8c8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf8c8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf8cbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf8cb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf8d0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf8d0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf8d3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf8d3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf8d6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf8d6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf8d9u, 6u, 0xaf154c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf154cu));  /* 006cf8d9 MOV dword ptr [EAX],0xaf154c */
    s3_instruction(c, 0x006cf8dfu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf8e3;  /* 006cf8df JMP 0x6cf8e3 */
L_006cf8e1: ;
    s3_instruction(c, 0x006cf8e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf8e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf8e3: ;
    s3_instruction(c, 0x006cf8e3u, 5u, 0xbf6900a3ull, 0x0ull);
    wr32(0xbf6900u, (uint32_t)(c->r[0]));  /* 006cf8e3 MOV dword ptr [0xbf6900],EAX */
    s3_instruction(c, 0x006cf8e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf8e8 RET */
}
void fn_006cf8e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf8e9u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf8e9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf8ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf8eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf8f0u, 5u, 0xffd33770e8ull, 0x0ull);
    {   /* 006cf8f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf8f5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf8f5u);
    TAIL_FN(006cf8f5); return;
}
void fn_006cf8f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf8f5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf8f5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf8f7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf8f7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf8f9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf920; }  /* 006cf8f9 JE 0x6cf920 */
    s3_instruction(c, 0x006cf8fbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf8fb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf901u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf901 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf907u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf907 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf90au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf90a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf90fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf90f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf912u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf912 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf915u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf915 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf918u, 6u, 0xaf155000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1550u));  /* 006cf918 MOV dword ptr [EAX],0xaf1550 */
    s3_instruction(c, 0x006cf91eu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf922;  /* 006cf91e JMP 0x6cf922 */
L_006cf920: ;
    s3_instruction(c, 0x006cf920u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf920 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf922: ;
    s3_instruction(c, 0x006cf922u, 5u, 0xbf68fca3ull, 0x0ull);
    wr32(0xbf68fcu, (uint32_t)(c->r[0]));  /* 006cf922 MOV dword ptr [0xbf68fc],EAX */
    s3_instruction(c, 0x006cf927u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf927 RET */
}
void fn_006cf928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf928u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf928 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf92au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf92a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf92fu, 5u, 0xffd33731e8ull, 0x0ull);
    {   /* 006cf92f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf934u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf934u);
    TAIL_FN(006cf934); return;
}
void fn_006cf934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf934u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf934 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf936u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf936 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf938u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf95f; }  /* 006cf938 JE 0x6cf95f */
    s3_instruction(c, 0x006cf93au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf93a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf940u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf940 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf946u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf946 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf949u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf949 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf94eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf94e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf951u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf951 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf954u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf954 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf957u, 6u, 0xaf155400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1554u));  /* 006cf957 MOV dword ptr [EAX],0xaf1554 */
    s3_instruction(c, 0x006cf95du, 2u, 0x2ebull, 0x0ull);
    goto L_006cf961;  /* 006cf95d JMP 0x6cf961 */
L_006cf95f: ;
    s3_instruction(c, 0x006cf95fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf95f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf961: ;
    s3_instruction(c, 0x006cf961u, 5u, 0xbf68f8a3ull, 0x0ull);
    wr32(0xbf68f8u, (uint32_t)(c->r[0]));  /* 006cf961 MOV dword ptr [0xbf68f8],EAX */
    s3_instruction(c, 0x006cf966u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf966 RET */
}
void fn_006cf967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf967u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf967 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf969u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf969 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf96eu, 5u, 0xffd336f2e8ull, 0x0ull);
    {   /* 006cf96e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf973u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf973u);
    TAIL_FN(006cf973); return;
}
void fn_006cf973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf973u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf973 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf975u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf975 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf977u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf99e; }  /* 006cf977 JE 0x6cf99e */
    s3_instruction(c, 0x006cf979u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf979 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf97fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf97f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf985u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf985 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf988u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf988 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf98du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf98d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf990u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf990 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf993u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf993 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf996u, 6u, 0xaf155800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1558u));  /* 006cf996 MOV dword ptr [EAX],0xaf1558 */
    s3_instruction(c, 0x006cf99cu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf9a0;  /* 006cf99c JMP 0x6cf9a0 */
L_006cf99e: ;
    s3_instruction(c, 0x006cf99eu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf99e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf9a0: ;
    s3_instruction(c, 0x006cf9a0u, 5u, 0xbf68f4a3ull, 0x0ull);
    wr32(0xbf68f4u, (uint32_t)(c->r[0]));  /* 006cf9a0 MOV dword ptr [0xbf68f4],EAX */
    s3_instruction(c, 0x006cf9a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf9a5 RET */
}
void fn_006cf9a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf9a6u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf9a6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf9a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf9a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf9adu, 5u, 0xffd336b3e8ull, 0x0ull);
    {   /* 006cf9ad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf9b2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf9b2u);
    TAIL_FN(006cf9b2); return;
}
void fn_006cf9b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf9b2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf9b2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf9b4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf9b4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf9b6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cf9dd; }  /* 006cf9b6 JE 0x6cf9dd */
    s3_instruction(c, 0x006cf9b8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf9b8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf9beu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf9be MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cf9c4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cf9c4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cf9c7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cf9c7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cf9ccu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cf9cc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cf9cfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cf9cf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cf9d2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cf9d2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cf9d5u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 006cf9d5 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x006cf9dbu, 2u, 0x2ebull, 0x0ull);
    goto L_006cf9df;  /* 006cf9db JMP 0x6cf9df */
L_006cf9dd: ;
    s3_instruction(c, 0x006cf9ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cf9dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cf9df: ;
    s3_instruction(c, 0x006cf9dfu, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 006cf9df MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x006cf9e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cf9e4 RET */
}
void fn_006cf9e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf9e5u, 2u, 0x186aull, 0x0ull);
    {   /* 006cf9e5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cf9e7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cf9e7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cf9ecu, 5u, 0xffd33674e8ull, 0x0ull);
    {   /* 006cf9ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cf9f1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cf9f1u);
    TAIL_FN(006cf9f1); return;
}
void fn_006cf9f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cf9f1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cf9f1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cf9f3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cf9f3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cf9f5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfa1c; }  /* 006cf9f5 JE 0x6cfa1c */
    s3_instruction(c, 0x006cf9f7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cf9f7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cf9fdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cf9fd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfa03u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfa03 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfa06u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfa06 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfa0bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfa0b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfa0eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfa0e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfa11u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfa11 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfa14u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 006cfa14 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x006cfa1au, 2u, 0x2ebull, 0x0ull);
    goto L_006cfa1e;  /* 006cfa1a JMP 0x6cfa1e */
L_006cfa1c: ;
    s3_instruction(c, 0x006cfa1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfa1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfa1e: ;
    s3_instruction(c, 0x006cfa1eu, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 006cfa1e MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x006cfa23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfa23 RET */
}
void fn_006cfa24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfa24u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfa24 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfa26u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfa26 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfa2bu, 5u, 0xffd33635e8ull, 0x0ull);
    {   /* 006cfa2b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfa30u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfa30u);
    TAIL_FN(006cfa30); return;
}
void fn_006cfa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfa30u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfa30 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfa32u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfa32 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfa34u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfa5b; }  /* 006cfa34 JE 0x6cfa5b */
    s3_instruction(c, 0x006cfa36u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfa36 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfa3cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfa3c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfa42u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfa42 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfa45u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfa45 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfa4au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfa4a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfa4du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfa4d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfa50u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfa50 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfa53u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 006cfa53 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x006cfa59u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfa5d;  /* 006cfa59 JMP 0x6cfa5d */
L_006cfa5b: ;
    s3_instruction(c, 0x006cfa5bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfa5b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfa5d: ;
    s3_instruction(c, 0x006cfa5du, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 006cfa5d MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x006cfa62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfa62 RET */
}
void fn_006cfa63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfa63u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfa63 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfa65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfa65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfa6au, 5u, 0xffd335f6e8ull, 0x0ull);
    {   /* 006cfa6a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfa6fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfa6fu);
    TAIL_FN(006cfa6f); return;
}
void fn_006cfa6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfa6fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfa6f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfa71u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfa71 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfa73u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfa9a; }  /* 006cfa73 JE 0x6cfa9a */
    s3_instruction(c, 0x006cfa75u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfa75 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfa7bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfa7b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfa81u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfa81 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfa84u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfa84 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfa89u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfa89 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfa8cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfa8c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfa8fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfa8f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfa92u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 006cfa92 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x006cfa98u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfa9c;  /* 006cfa98 JMP 0x6cfa9c */
L_006cfa9a: ;
    s3_instruction(c, 0x006cfa9au, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfa9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfa9c: ;
    s3_instruction(c, 0x006cfa9cu, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 006cfa9c MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x006cfaa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfaa1 RET */
}
void fn_006cfaa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfaa2u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfaa2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfaa4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfaa4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfaa9u, 5u, 0xffd335b7e8ull, 0x0ull);
    {   /* 006cfaa9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfaaeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfaaeu);
    TAIL_FN(006cfaae); return;
}
void fn_006cfaae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfaaeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfaae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfab0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfab0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfab2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfad9; }  /* 006cfab2 JE 0x6cfad9 */
    s3_instruction(c, 0x006cfab4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfab4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfabau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfaba MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfac0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfac0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfac3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfac3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfac8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfac8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfacbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfacb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfaceu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cface MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfad1u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 006cfad1 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x006cfad7u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfadb;  /* 006cfad7 JMP 0x6cfadb */
L_006cfad9: ;
    s3_instruction(c, 0x006cfad9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfad9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfadb: ;
    s3_instruction(c, 0x006cfadbu, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 006cfadb MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x006cfae0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfae0 RET */
}
void fn_006cfae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfae1u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfae1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfae3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfae3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfae8u, 5u, 0xffd33578e8ull, 0x0ull);
    {   /* 006cfae8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfaedu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfaedu);
    TAIL_FN(006cfaed); return;
}
void fn_006cfaed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfaedu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfaed XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfaefu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfaef CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfaf1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfb18; }  /* 006cfaf1 JE 0x6cfb18 */
    s3_instruction(c, 0x006cfaf3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfaf3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfaf9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfaf9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfaffu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfaff MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfb02u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfb02 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfb07u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfb07 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfb0au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfb0a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfb0du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfb0d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfb10u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 006cfb10 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x006cfb16u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfb1a;  /* 006cfb16 JMP 0x6cfb1a */
L_006cfb18: ;
    s3_instruction(c, 0x006cfb18u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfb18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfb1a: ;
    s3_instruction(c, 0x006cfb1au, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 006cfb1a MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006cfb1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfb1f RET */
}
void fn_006cfb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfb20u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfb20 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfb22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfb22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfb27u, 5u, 0xffd33539e8ull, 0x0ull);
    {   /* 006cfb27 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfb2cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfb2cu);
    TAIL_FN(006cfb2c); return;
}
void fn_006cfb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfb2cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfb2c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfb2eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfb2e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfb30u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfb57; }  /* 006cfb30 JE 0x6cfb57 */
    s3_instruction(c, 0x006cfb32u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfb32 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfb38u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfb38 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfb3eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfb3e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfb41u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfb41 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfb46u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfb46 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfb49u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfb49 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfb4cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfb4c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfb4fu, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 006cfb4f MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x006cfb55u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfb59;  /* 006cfb55 JMP 0x6cfb59 */
L_006cfb57: ;
    s3_instruction(c, 0x006cfb57u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfb57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfb59: ;
    s3_instruction(c, 0x006cfb59u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 006cfb59 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x006cfb5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfb5e RET */
}
void fn_006cfb5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfb5fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfb5f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfb61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfb61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfb66u, 5u, 0xffd334fae8ull, 0x0ull);
    {   /* 006cfb66 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfb6bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfb6bu);
    TAIL_FN(006cfb6b); return;
}
void fn_006cfb6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfb6bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfb6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfb6du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfb6d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfb6fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfb96; }  /* 006cfb6f JE 0x6cfb96 */
    s3_instruction(c, 0x006cfb71u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfb71 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfb77u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfb77 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfb7du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfb7d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfb80u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfb80 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfb85u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfb85 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfb88u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfb88 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfb8bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfb8b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfb8eu, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 006cfb8e MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x006cfb94u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfb98;  /* 006cfb94 JMP 0x6cfb98 */
L_006cfb96: ;
    s3_instruction(c, 0x006cfb96u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfb96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfb98: ;
    s3_instruction(c, 0x006cfb98u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 006cfb98 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x006cfb9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfb9d RET */
}
void fn_006cfb9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfb9eu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfb9e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfba0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfba0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfba5u, 5u, 0xffd334bbe8ull, 0x0ull);
    {   /* 006cfba5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfbaau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfbaau);
    TAIL_FN(006cfbaa); return;
}
void fn_006cfbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfbaau, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfbaa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfbacu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfbac CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfbaeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfbd5; }  /* 006cfbae JE 0x6cfbd5 */
    s3_instruction(c, 0x006cfbb0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfbb0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfbb6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfbb6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfbbcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfbbc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfbbfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfbbf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfbc4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfbc4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfbc7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfbc7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfbcau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfbca MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfbcdu, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 006cfbcd MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x006cfbd3u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfbd7;  /* 006cfbd3 JMP 0x6cfbd7 */
L_006cfbd5: ;
    s3_instruction(c, 0x006cfbd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfbd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfbd7: ;
    s3_instruction(c, 0x006cfbd7u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 006cfbd7 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x006cfbdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfbdc RET */
}
void fn_006cfbdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfbddu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfbdd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfbdfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfbdf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfbe4u, 5u, 0xffd3347ce8ull, 0x0ull);
    {   /* 006cfbe4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfbe9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfbe9u);
    TAIL_FN(006cfbe9); return;
}
void fn_006cfbe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfbe9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfbe9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfbebu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfbeb CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfbedu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfc14; }  /* 006cfbed JE 0x6cfc14 */
    s3_instruction(c, 0x006cfbefu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfbef MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfbf5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfbf5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfbfbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfbfb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfbfeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfbfe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfc03u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfc03 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfc06u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfc06 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfc09u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfc09 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfc0cu, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 006cfc0c MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x006cfc12u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfc16;  /* 006cfc12 JMP 0x6cfc16 */
L_006cfc14: ;
    s3_instruction(c, 0x006cfc14u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfc14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfc16: ;
    s3_instruction(c, 0x006cfc16u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 006cfc16 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006cfc1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfc1b RET */
}
void fn_006cfc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfc1cu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfc1c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfc1eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfc1e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfc23u, 5u, 0xffd3343de8ull, 0x0ull);
    {   /* 006cfc23 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfc28u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfc28u);
    TAIL_FN(006cfc28); return;
}
void fn_006cfc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfc28u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfc28 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfc2au, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfc2a CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfc2cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfc53; }  /* 006cfc2c JE 0x6cfc53 */
    s3_instruction(c, 0x006cfc2eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfc2e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfc34u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfc34 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfc3au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfc3a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfc3du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfc3d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfc42u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfc42 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfc45u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfc45 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfc48u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfc48 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfc4bu, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006cfc4b MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006cfc51u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfc55;  /* 006cfc51 JMP 0x6cfc55 */
L_006cfc53: ;
    s3_instruction(c, 0x006cfc53u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfc53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfc55: ;
    s3_instruction(c, 0x006cfc55u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006cfc55 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006cfc5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfc5a RET */
}
void fn_006cfc5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfc5bu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfc5b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfc5du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfc5d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfc62u, 5u, 0xffd333fee8ull, 0x0ull);
    {   /* 006cfc62 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfc67u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfc67u);
    TAIL_FN(006cfc67); return;
}
void fn_006cfc67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfc67u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfc67 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfc69u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfc69 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfc6bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfc92; }  /* 006cfc6b JE 0x6cfc92 */
    s3_instruction(c, 0x006cfc6du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfc6d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfc73u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfc73 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfc79u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfc79 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfc7cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfc7c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfc81u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfc81 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfc84u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfc84 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfc87u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfc87 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfc8au, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 006cfc8a MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x006cfc90u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfc94;  /* 006cfc90 JMP 0x6cfc94 */
L_006cfc92: ;
    s3_instruction(c, 0x006cfc92u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfc92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfc94: ;
    s3_instruction(c, 0x006cfc94u, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 006cfc94 MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x006cfc99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfc99 RET */
}
void fn_006cfc9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfc9au, 2u, 0x186aull, 0x0ull);
    {   /* 006cfc9a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfc9cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfc9c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfca1u, 5u, 0xffd333bfe8ull, 0x0ull);
    {   /* 006cfca1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfca6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfca6u);
    TAIL_FN(006cfca6); return;
}
void fn_006cfca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfca6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfca6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfca8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfca8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfcaau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfcd1; }  /* 006cfcaa JE 0x6cfcd1 */
    s3_instruction(c, 0x006cfcacu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfcac MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfcb2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfcb2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfcb8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfcb8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfcbbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfcbb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfcc0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfcc0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfcc3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfcc3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfcc6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfcc6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfcc9u, 6u, 0xaf155c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf155cu));  /* 006cfcc9 MOV dword ptr [EAX],0xaf155c */
    s3_instruction(c, 0x006cfccfu, 2u, 0x2ebull, 0x0ull);
    goto L_006cfcd3;  /* 006cfccf JMP 0x6cfcd3 */
L_006cfcd1: ;
    s3_instruction(c, 0x006cfcd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfcd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfcd3: ;
    s3_instruction(c, 0x006cfcd3u, 5u, 0xbf68f0a3ull, 0x0ull);
    wr32(0xbf68f0u, (uint32_t)(c->r[0]));  /* 006cfcd3 MOV dword ptr [0xbf68f0],EAX */
    s3_instruction(c, 0x006cfcd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfcd8 RET */
}
void fn_006cfcd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfcd9u, 1u, 0x56ull, 0x0ull);
    {   /* 006cfcd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfcdau, 1u, 0x57ull, 0x0ull);
    {   /* 006cfcda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfcdbu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006cfcdb MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006cfcdfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cfcdf MOV ESI,ECX */
    s3_instruction(c, 0x006cfce1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006cfce1 MOV ECX,EDI */
    s3_instruction(c, 0x006cfce3u, 5u, 0x20e8ull, 0x0ull);
    {   /* 006cfce3 CALL 0x6cfd08 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfce8u);
        CALL_FN(006cfd08);
    }
    s3_verify_return(c, 0x006cfce8u);
    s3_instruction(c, 0x006cfce8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006cfce8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006cfcecu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfcfb; }  /* 006cfcec JE 0x6cfcfb */
    s3_instruction(c, 0x006cfceeu, 2u, 0x6aull, 0x0ull);
    {   /* 006cfcee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfcf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006cfcf0 MOV ECX,ESI */
    s3_instruction(c, 0x006cfcf2u, 5u, 0xffffef77e8ull, 0x0ull);
    {   /* 006cfcf2 CALL 0x6cec6e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfcf7u);
        CALL_FN(006cec6e);
    }
    s3_verify_return(c, 0x006cfcf7u);
    s3_instruction(c, 0x006cfcf7u, 4u, 0x46683ull, 0x0ull);
    {   /* 006cfcf7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfcfb: ;
    s3_instruction(c, 0x006cfcfbu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006cfcfb MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006cfcfeu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006cfcfe MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006cfd01u, 1u, 0x5full, 0x0ull);
    {   /* 006cfd01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cfd02u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006cfd02 MOV EAX,ESI */
    s3_instruction(c, 0x006cfd04u, 1u, 0x5eull, 0x0ull);
    {   /* 006cfd04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cfd05u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cfd05 RET 0x4 */
}
void fn_006cfd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfd08u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006cfd08 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006cfd0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cfd0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfd0du, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfd24; }  /* 006cfd0d JE 0x6cfd24 */
    s3_instruction(c, 0x006cfd0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cfd0f MOV ECX,EAX */
    s3_instruction(c, 0x006cfd11u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006cfd11 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006cfd14u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006cfd14 NEG ECX */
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
    s3_instruction(c, 0x006cfd16u, 2u, 0xc91bull, 0x0ull);
    {   /* 006cfd16 SBB ECX,ECX */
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
    s3_instruction(c, 0x006cfd18u, 2u, 0xc823ull, 0x0ull);
    {   /* 006cfd18 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfd1au, 3u, 0x4c183ull, 0x0ull);
    {   /* 006cfd1a ADD ECX,0x4 */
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
    s3_instruction(c, 0x006cfd1du, 1u, 0x51ull, 0x0ull);
    {   /* 006cfd1d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfd1eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006cfd1e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cfd24u);
L_006cfd24: ;
    s3_instruction(c, 0x006cfd24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfd24 RET */
}
void fn_006cfd25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfd25u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 006cfd25 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfd2cu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006cfd3c; }  /* 006cfd2c JNE 0x6cfd3c */
    s3_instruction(c, 0x006cfd2eu, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 006cfd2e OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfd35u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 006cfd35 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfd3c: ;
    s3_instruction(c, 0x006cfd3cu, 5u, 0x78e8ull, 0x0ull);
    {   /* 006cfd3c CALL 0x6cfdb9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd41u);
        CALL_FN(006cfdb9);
    }
    s3_verify_return(c, 0x006cfd41u);
    s3_instruction(c, 0x006cfd41u, 5u, 0x7fe8ull, 0x0ull);
    {   /* 006cfd41 CALL 0x6cfdc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd46u);
        CALL_FN(006cfdc5);
    }
    s3_verify_return(c, 0x006cfd46u);
    s3_instruction(c, 0x006cfd46u, 5u, 0xb9e8ull, 0x0ull);
    {   /* 006cfd46 CALL 0x6cfe04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd4bu);
        CALL_FN(006cfe04);
    }
    s3_verify_return(c, 0x006cfd4bu);
    s3_instruction(c, 0x006cfd4bu, 5u, 0xf3e8ull, 0x0ull);
    {   /* 006cfd4b CALL 0x6cfe43 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd50u);
        CALL_FN(006cfe43);
    }
    s3_verify_return(c, 0x006cfd50u);
    s3_instruction(c, 0x006cfd50u, 5u, 0x12de8ull, 0x0ull);
    {   /* 006cfd50 CALL 0x6cfe82 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd55u);
        CALL_FN(006cfe82);
    }
    s3_verify_return(c, 0x006cfd55u);
    s3_instruction(c, 0x006cfd55u, 5u, 0x167e8ull, 0x0ull);
    {   /* 006cfd55 CALL 0x6cfec1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd5au);
        CALL_FN(006cfec1);
    }
    s3_verify_return(c, 0x006cfd5au);
    s3_instruction(c, 0x006cfd5au, 5u, 0x1a1e8ull, 0x0ull);
    {   /* 006cfd5a CALL 0x6cff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd5fu);
        CALL_FN(006cff00);
    }
    s3_verify_return(c, 0x006cfd5fu);
    s3_instruction(c, 0x006cfd5fu, 5u, 0x1dbe8ull, 0x0ull);
    {   /* 006cfd5f CALL 0x6cff3f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd64u);
        CALL_FN(006cff3f);
    }
    s3_verify_return(c, 0x006cfd64u);
    s3_instruction(c, 0x006cfd64u, 5u, 0x215e8ull, 0x0ull);
    {   /* 006cfd64 CALL 0x6cff7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd69u);
        CALL_FN(006cff7e);
    }
    s3_verify_return(c, 0x006cfd69u);
    s3_instruction(c, 0x006cfd69u, 5u, 0x24fe8ull, 0x0ull);
    {   /* 006cfd69 CALL 0x6cffbd */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd6eu);
        CALL_FN(006cffbd);
    }
    s3_verify_return(c, 0x006cfd6eu);
    s3_instruction(c, 0x006cfd6eu, 5u, 0x289e8ull, 0x0ull);
    {   /* 006cfd6e CALL 0x6cfffc */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd73u);
        CALL_FN(006cfffc);
    }
    s3_verify_return(c, 0x006cfd73u);
    s3_instruction(c, 0x006cfd73u, 5u, 0x2c3e8ull, 0x0ull);
    {   /* 006cfd73 CALL 0x6d003b */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd78u);
        CALL_FN(006d003b);
    }
    s3_verify_return(c, 0x006cfd78u);
    s3_instruction(c, 0x006cfd78u, 5u, 0x2fde8ull, 0x0ull);
    {   /* 006cfd78 CALL 0x6d007a */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd7du);
        CALL_FN(006d007a);
    }
    s3_verify_return(c, 0x006cfd7du);
    s3_instruction(c, 0x006cfd7du, 5u, 0x337e8ull, 0x0ull);
    {   /* 006cfd7d CALL 0x6d00b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd82u);
        CALL_FN(006d00b9);
    }
    s3_verify_return(c, 0x006cfd82u);
    s3_instruction(c, 0x006cfd82u, 5u, 0x371e8ull, 0x0ull);
    {   /* 006cfd82 CALL 0x6d00f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd87u);
        CALL_FN(006d00f8);
    }
    s3_verify_return(c, 0x006cfd87u);
    s3_instruction(c, 0x006cfd87u, 5u, 0x3abe8ull, 0x0ull);
    {   /* 006cfd87 CALL 0x6d0137 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd8cu);
        CALL_FN(006d0137);
    }
    s3_verify_return(c, 0x006cfd8cu);
    s3_instruction(c, 0x006cfd8cu, 5u, 0x3e5e8ull, 0x0ull);
    {   /* 006cfd8c CALL 0x6d0176 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd91u);
        CALL_FN(006d0176);
    }
    s3_verify_return(c, 0x006cfd91u);
    s3_instruction(c, 0x006cfd91u, 5u, 0x41fe8ull, 0x0ull);
    {   /* 006cfd91 CALL 0x6d01b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd96u);
        CALL_FN(006d01b5);
    }
    s3_verify_return(c, 0x006cfd96u);
    s3_instruction(c, 0x006cfd96u, 5u, 0x459e8ull, 0x0ull);
    {   /* 006cfd96 CALL 0x6d01f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfd9bu);
        CALL_FN(006d01f4);
    }
    s3_verify_return(c, 0x006cfd9bu);
    s3_instruction(c, 0x006cfd9bu, 5u, 0x493e8ull, 0x0ull);
    {   /* 006cfd9b CALL 0x6d0233 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfda0u);
        CALL_FN(006d0233);
    }
    s3_verify_return(c, 0x006cfda0u);
    s3_instruction(c, 0x006cfda0u, 5u, 0x4cde8ull, 0x0ull);
    {   /* 006cfda0 CALL 0x6d0272 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfda5u);
        CALL_FN(006d0272);
    }
    s3_verify_return(c, 0x006cfda5u);
    s3_instruction(c, 0x006cfda5u, 5u, 0x507e8ull, 0x0ull);
    {   /* 006cfda5 CALL 0x6d02b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfdaau);
        CALL_FN(006d02b1);
    }
    s3_verify_return(c, 0x006cfdaau);
    s3_instruction(c, 0x006cfdaau, 5u, 0x541e8ull, 0x0ull);
    {   /* 006cfdaa CALL 0x6d02f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfdafu);
        CALL_FN(006d02f0);
    }
    s3_verify_return(c, 0x006cfdafu);
    s3_instruction(c, 0x006cfdafu, 5u, 0x57be8ull, 0x0ull);
    {   /* 006cfdaf CALL 0x6d032f */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfdb4u);
        CALL_FN(006d032f);
    }
    s3_verify_return(c, 0x006cfdb4u);
    s3_instruction(c, 0x006cfdb4u, 5u, 0x5b5e9ull, 0x0ull);
    TAIL_FN(006d036e); return;  /* 006cfdb4 JMP 0x6d036e */
}
void fn_006cfdb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfdb9u, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 006cfdb9 PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfdbeu, 5u, 0x3908ebe8ull, 0x0ull);
    {   /* 006cfdbe CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfdc3u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x006cfdc3u);
    s3_instruction(c, 0x006cfdc3u, 1u, 0x59ull, 0x0ull);
    {   /* 006cfdc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cfdc4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfdc4 RET */
}
void fn_006cfdc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfdc5u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfdc5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfdc7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfdc7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfdccu, 5u, 0xffd33294e8ull, 0x0ull);
    {   /* 006cfdcc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfdd1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfdd1u);
    TAIL_FN(006cfdd1); return;
}
void fn_006cfdd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfdd1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfdd1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfdd3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfdd3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfdd5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfdfc; }  /* 006cfdd5 JE 0x6cfdfc */
    s3_instruction(c, 0x006cfdd7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfdd7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfdddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfddd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfde3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfde3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfde6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfde6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfdebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfdeb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfdeeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfdee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfdf1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfdf1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfdf4u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 006cfdf4 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x006cfdfau, 2u, 0x2ebull, 0x0ull);
    goto L_006cfdfe;  /* 006cfdfa JMP 0x6cfdfe */
L_006cfdfc: ;
    s3_instruction(c, 0x006cfdfcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfdfc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfdfe: ;
    s3_instruction(c, 0x006cfdfeu, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006cfdfe MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006cfe03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfe03 RET */
}
void fn_006cfe04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe04u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfe04 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfe06u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfe06 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfe0bu, 5u, 0xffd33255e8ull, 0x0ull);
    {   /* 006cfe0b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfe10u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfe10u);
    TAIL_FN(006cfe10); return;
}
void fn_006cfe10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe10u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfe10 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfe12u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfe12 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfe14u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfe3b; }  /* 006cfe14 JE 0x6cfe3b */
    s3_instruction(c, 0x006cfe16u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfe16 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfe1cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfe1c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfe22u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfe22 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfe25u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfe25 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfe2au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfe2a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfe2du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfe2d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfe30u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfe30 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfe33u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 006cfe33 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x006cfe39u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfe3d;  /* 006cfe39 JMP 0x6cfe3d */
L_006cfe3b: ;
    s3_instruction(c, 0x006cfe3bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfe3b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfe3d: ;
    s3_instruction(c, 0x006cfe3du, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 006cfe3d MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x006cfe42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfe42 RET */
}
void fn_006cfe43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe43u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfe43 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfe45u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfe45 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfe4au, 5u, 0xffd33216e8ull, 0x0ull);
    {   /* 006cfe4a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfe4fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfe4fu);
    TAIL_FN(006cfe4f); return;
}
void fn_006cfe4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe4fu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfe4f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfe51u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfe51 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfe53u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfe7a; }  /* 006cfe53 JE 0x6cfe7a */
    s3_instruction(c, 0x006cfe55u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfe55 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfe5bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfe5b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfe61u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfe61 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfe64u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfe64 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfe69u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfe69 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfe6cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfe6c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfe6fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfe6f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfe72u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 006cfe72 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x006cfe78u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfe7c;  /* 006cfe78 JMP 0x6cfe7c */
L_006cfe7a: ;
    s3_instruction(c, 0x006cfe7au, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfe7a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfe7c: ;
    s3_instruction(c, 0x006cfe7cu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 006cfe7c MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x006cfe81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfe81 RET */
}
void fn_006cfe82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe82u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfe82 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfe84u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfe84 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfe89u, 5u, 0xffd331d7e8ull, 0x0ull);
    {   /* 006cfe89 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfe8eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfe8eu);
    TAIL_FN(006cfe8e); return;
}
void fn_006cfe8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfe8eu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfe8e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfe90u, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfe90 CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfe92u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfeb9; }  /* 006cfe92 JE 0x6cfeb9 */
    s3_instruction(c, 0x006cfe94u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfe94 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfe9au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfe9a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfea0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfea0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfea3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfea3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfea8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfea8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfeabu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfeab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfeaeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfeae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfeb1u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 006cfeb1 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x006cfeb7u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfebb;  /* 006cfeb7 JMP 0x6cfebb */
L_006cfeb9: ;
    s3_instruction(c, 0x006cfeb9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfeb9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfebb: ;
    s3_instruction(c, 0x006cfebbu, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 006cfebb MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x006cfec0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfec0 RET */
}
void fn_006cfec1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfec1u, 2u, 0x186aull, 0x0ull);
    {   /* 006cfec1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfec3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfec3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cfec8u, 5u, 0xffd33198e8ull, 0x0ull);
    {   /* 006cfec8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cfecdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cfecdu);
    TAIL_FN(006cfecd); return;
}
void fn_006cfecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfecdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cfecd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cfecfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cfecf CMP EAX,ECX */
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
    s3_instruction(c, 0x006cfed1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfef8; }  /* 006cfed1 JE 0x6cfef8 */
    s3_instruction(c, 0x006cfed3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cfed3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cfed9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cfed9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cfedfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cfedf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cfee2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cfee2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cfee7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cfee7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cfeeau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cfeea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cfeedu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cfeed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cfef0u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 006cfef0 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x006cfef6u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfefa;  /* 006cfef6 JMP 0x6cfefa */
L_006cfef8: ;
    s3_instruction(c, 0x006cfef8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfef8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfefa: ;
    s3_instruction(c, 0x006cfefau, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 006cfefa MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x006cfeffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfeff RET */
}
void fn_006cff00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff00u, 2u, 0x186aull, 0x0ull);
    {   /* 006cff00 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cff02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cff02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cff07u, 5u, 0xffd33159e8ull, 0x0ull);
    {   /* 006cff07 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cff0cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cff0cu);
    TAIL_FN(006cff0c); return;
}
void fn_006cff0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff0cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cff0c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cff0eu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cff0e CMP EAX,ECX */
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
    s3_instruction(c, 0x006cff10u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cff37; }  /* 006cff10 JE 0x6cff37 */
    s3_instruction(c, 0x006cff12u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cff12 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cff18u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cff18 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cff1eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cff1e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cff21u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cff21 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cff26u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cff26 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cff29u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cff29 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cff2cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cff2c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cff2fu, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 006cff2f MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x006cff35u, 2u, 0x2ebull, 0x0ull);
    goto L_006cff39;  /* 006cff35 JMP 0x6cff39 */
L_006cff37: ;
    s3_instruction(c, 0x006cff37u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cff37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cff39: ;
    s3_instruction(c, 0x006cff39u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 006cff39 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x006cff3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cff3e RET */
}
void fn_006cff3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff3fu, 2u, 0x186aull, 0x0ull);
    {   /* 006cff3f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cff41u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cff41 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cff46u, 5u, 0xffd3311ae8ull, 0x0ull);
    {   /* 006cff46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cff4bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cff4bu);
    TAIL_FN(006cff4b); return;
}
void fn_006cff4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff4bu, 2u, 0xc933ull, 0x0ull);
    {   /* 006cff4b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cff4du, 2u, 0xc13bull, 0x0ull);
    {   /* 006cff4d CMP EAX,ECX */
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
    s3_instruction(c, 0x006cff4fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cff76; }  /* 006cff4f JE 0x6cff76 */
    s3_instruction(c, 0x006cff51u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cff51 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cff57u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cff57 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cff5du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cff5d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cff60u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cff60 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cff65u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cff65 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cff68u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cff68 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cff6bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cff6b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cff6eu, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 006cff6e MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x006cff74u, 2u, 0x2ebull, 0x0ull);
    goto L_006cff78;  /* 006cff74 JMP 0x6cff78 */
L_006cff76: ;
    s3_instruction(c, 0x006cff76u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cff76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cff78: ;
    s3_instruction(c, 0x006cff78u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 006cff78 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x006cff7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cff7d RET */
}
void fn_006cff7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff7eu, 2u, 0x186aull, 0x0ull);
    {   /* 006cff7e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cff80u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cff80 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cff85u, 5u, 0xffd330dbe8ull, 0x0ull);
    {   /* 006cff85 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cff8au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cff8au);
    TAIL_FN(006cff8a); return;
}
void fn_006cff8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cff8au, 2u, 0xc933ull, 0x0ull);
    {   /* 006cff8a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cff8cu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cff8c CMP EAX,ECX */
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
    s3_instruction(c, 0x006cff8eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cffb5; }  /* 006cff8e JE 0x6cffb5 */
    s3_instruction(c, 0x006cff90u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cff90 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cff96u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cff96 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cff9cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cff9c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cff9fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cff9f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cffa4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cffa4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cffa7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cffa7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cffaau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cffaa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cffadu, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 006cffad MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x006cffb3u, 2u, 0x2ebull, 0x0ull);
    goto L_006cffb7;  /* 006cffb3 JMP 0x6cffb7 */
L_006cffb5: ;
    s3_instruction(c, 0x006cffb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cffb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cffb7: ;
    s3_instruction(c, 0x006cffb7u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 006cffb7 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x006cffbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cffbc RET */
}
void fn_006cffbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cffbdu, 2u, 0x186aull, 0x0ull);
    {   /* 006cffbd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cffbfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cffbf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cffc4u, 5u, 0xffd3309ce8ull, 0x0ull);
    {   /* 006cffc4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cffc9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006cffc9u);
    TAIL_FN(006cffc9); return;
}
void fn_006cffc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cffc9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006cffc9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cffcbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006cffcb CMP EAX,ECX */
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
    s3_instruction(c, 0x006cffcdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cfff4; }  /* 006cffcd JE 0x6cfff4 */
    s3_instruction(c, 0x006cffcfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006cffcf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006cffd5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006cffd5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006cffdbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006cffdb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006cffdeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006cffde MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006cffe3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006cffe3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006cffe6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006cffe6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006cffe9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006cffe9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006cffecu, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 006cffec MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x006cfff2u, 2u, 0x2ebull, 0x0ull);
    goto L_006cfff6;  /* 006cfff2 JMP 0x6cfff6 */
L_006cfff4: ;
    s3_instruction(c, 0x006cfff4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006cfff4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006cfff6: ;
    s3_instruction(c, 0x006cfff6u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 006cfff6 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x006cfffbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cfffb RET */
}
void fn_006cfffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cfffcu, 2u, 0x186aull, 0x0ull);
    {   /* 006cfffc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cfffeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cfffe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d0003u, 5u, 0xffd3305de8ull, 0x0ull);
    {   /* 006d0003 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0008u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006d0008u);
    TAIL_FN(006d0008); return;
}
