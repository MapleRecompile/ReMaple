#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00690027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690027u, 2u, 0x186aull, 0x0ull);
    {   /* 00690027 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690029u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690029 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069002eu, 5u, 0xffd73032e8ull, 0x0ull);
    {   /* 0069002e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690033u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690033u);
    TAIL_FN(00690033); return;
}
void fn_00690033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690033u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690033 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690035u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690035 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690037u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069005e; }  /* 00690037 JE 0x69005e */
    s3_instruction(c, 0x00690039u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690039 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069003fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069003f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690045u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690045 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690048u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690048 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069004du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069004d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690050u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690050 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690053u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690053 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690056u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00690056 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x0069005cu, 2u, 0x2ebull, 0x0ull);
    goto L_00690060;  /* 0069005c JMP 0x690060 */
L_0069005e: ;
    s3_instruction(c, 0x0069005eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069005e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690060: ;
    s3_instruction(c, 0x00690060u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00690060 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x00690065u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690065 RET */
}
void fn_00690066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690066u, 2u, 0x186aull, 0x0ull);
    {   /* 00690066 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690068u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690068 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069006du, 5u, 0xffd72ff3e8ull, 0x0ull);
    {   /* 0069006d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690072u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690072u);
    TAIL_FN(00690072); return;
}
void fn_00690072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690072u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690072 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690074u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690074 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690076u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069009d; }  /* 00690076 JE 0x69009d */
    s3_instruction(c, 0x00690078u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690078 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069007eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069007e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690084u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690084 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690087u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690087 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069008cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069008c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069008fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069008f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690092u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690092 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690095u, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 00690095 MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x0069009bu, 2u, 0x2ebull, 0x0ull);
    goto L_0069009f;  /* 0069009b JMP 0x69009f */
L_0069009d: ;
    s3_instruction(c, 0x0069009du, 2u, 0xc033ull, 0x0ull);
    {   /* 0069009d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069009f: ;
    s3_instruction(c, 0x0069009fu, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 0069009f MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x006900a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006900a4 RET */
}
void fn_006900a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006900a5u, 2u, 0x186aull, 0x0ull);
    {   /* 006900a5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006900a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006900a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006900acu, 5u, 0xffd72fb4e8ull, 0x0ull);
    {   /* 006900ac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6900b1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006900b1u);
    TAIL_FN(006900b1); return;
}
void fn_006900b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006900b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006900b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006900b3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006900b3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006900b5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006900dc; }  /* 006900b5 JE 0x6900dc */
    s3_instruction(c, 0x006900b7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006900b7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006900bdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006900bd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006900c3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006900c3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006900c6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006900c6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006900cbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006900cb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006900ceu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006900ce MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006900d1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006900d1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006900d4u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 006900d4 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x006900dau, 2u, 0x2ebull, 0x0ull);
    goto L_006900de;  /* 006900da JMP 0x6900de */
L_006900dc: ;
    s3_instruction(c, 0x006900dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006900dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006900de: ;
    s3_instruction(c, 0x006900deu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 006900de MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x006900e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006900e3 RET */
}
void fn_006900e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006900e4u, 2u, 0x186aull, 0x0ull);
    {   /* 006900e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006900e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006900e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006900ebu, 5u, 0xffd72f75e8ull, 0x0ull);
    {   /* 006900eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6900f0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006900f0u);
    TAIL_FN(006900f0); return;
}
void fn_006900f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006900f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006900f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006900f2u, 2u, 0xc13bull, 0x0ull);
    {   /* 006900f2 CMP EAX,ECX */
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
    s3_instruction(c, 0x006900f4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069011b; }  /* 006900f4 JE 0x69011b */
    s3_instruction(c, 0x006900f6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006900f6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006900fcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006900fc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690102u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690102 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690105u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690105 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069010au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069010a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069010du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069010d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690110u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690110 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690113u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 00690113 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x00690119u, 2u, 0x2ebull, 0x0ull);
    goto L_0069011d;  /* 00690119 JMP 0x69011d */
L_0069011b: ;
    s3_instruction(c, 0x0069011bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069011b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069011d: ;
    s3_instruction(c, 0x0069011du, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 0069011d MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x00690122u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690122 RET */
}
void fn_00690123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690123u, 2u, 0x186aull, 0x0ull);
    {   /* 00690123 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690125u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690125 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069012au, 5u, 0xffd72f36e8ull, 0x0ull);
    {   /* 0069012a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69012fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069012fu);
    TAIL_FN(0069012f); return;
}
void fn_0069012f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069012fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0069012f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690131u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690131 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690133u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069015a; }  /* 00690133 JE 0x69015a */
    s3_instruction(c, 0x00690135u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690135 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069013bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069013b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690141u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690141 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690144u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690144 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690149u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690149 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069014cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069014c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069014fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069014f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690152u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 00690152 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x00690158u, 2u, 0x2ebull, 0x0ull);
    goto L_0069015c;  /* 00690158 JMP 0x69015c */
L_0069015a: ;
    s3_instruction(c, 0x0069015au, 2u, 0xc033ull, 0x0ull);
    {   /* 0069015a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069015c: ;
    s3_instruction(c, 0x0069015cu, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 0069015c MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x00690161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690161 RET */
}
void fn_00690162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690162u, 2u, 0x186aull, 0x0ull);
    {   /* 00690162 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690164u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690164 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690169u, 5u, 0xffd72ef7e8ull, 0x0ull);
    {   /* 00690169 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69016eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069016eu);
    TAIL_FN(0069016e); return;
}
void fn_0069016e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069016eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0069016e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690170u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690170 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690172u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690199; }  /* 00690172 JE 0x690199 */
    s3_instruction(c, 0x00690174u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690174 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069017au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069017a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690180u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690180 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690183u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690183 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690188u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690188 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069018bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069018b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069018eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069018e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690191u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 00690191 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x00690197u, 2u, 0x2ebull, 0x0ull);
    goto L_0069019b;  /* 00690197 JMP 0x69019b */
L_00690199: ;
    s3_instruction(c, 0x00690199u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690199 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069019b: ;
    s3_instruction(c, 0x0069019bu, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 0069019b MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006901a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006901a0 RET */
}
void fn_006901a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006901a1u, 2u, 0x186aull, 0x0ull);
    {   /* 006901a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006901a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006901a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006901a8u, 5u, 0xffd72eb8e8ull, 0x0ull);
    {   /* 006901a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6901adu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006901adu);
    TAIL_FN(006901ad); return;
}
void fn_006901ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006901adu, 2u, 0xc933ull, 0x0ull);
    {   /* 006901ad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006901afu, 2u, 0xc13bull, 0x0ull);
    {   /* 006901af CMP EAX,ECX */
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
    s3_instruction(c, 0x006901b1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006901d8; }  /* 006901b1 JE 0x6901d8 */
    s3_instruction(c, 0x006901b3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006901b3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006901b9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006901b9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006901bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006901bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006901c2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006901c2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006901c7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006901c7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006901cau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006901ca MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006901cdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006901cd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006901d0u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006901d0 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006901d6u, 2u, 0x2ebull, 0x0ull);
    goto L_006901da;  /* 006901d6 JMP 0x6901da */
L_006901d8: ;
    s3_instruction(c, 0x006901d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006901d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006901da: ;
    s3_instruction(c, 0x006901dau, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006901da MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006901dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006901df RET */
}
void fn_006901e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006901e0u, 5u, 0x46e8ull, 0x0ull);
    {   /* 006901e0 CALL 0x69022b */
        c->r[4] -= 4; wr32(c->r[4], 0x6901e5u);
        CALL_FN(0069022b);
    }
    s3_verify_return(c, 0x006901e5u);
    s3_instruction(c, 0x006901e5u, 5u, 0x80e8ull, 0x0ull);
    {   /* 006901e5 CALL 0x69026a */
        c->r[4] -= 4; wr32(c->r[4], 0x6901eau);
        CALL_FN(0069026a);
    }
    s3_verify_return(c, 0x006901eau);
    s3_instruction(c, 0x006901eau, 5u, 0xbae8ull, 0x0ull);
    {   /* 006901ea CALL 0x6902a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6901efu);
        CALL_FN(006902a9);
    }
    s3_verify_return(c, 0x006901efu);
    s3_instruction(c, 0x006901efu, 5u, 0xf4e8ull, 0x0ull);
    {   /* 006901ef CALL 0x6902e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6901f4u);
        CALL_FN(006902e8);
    }
    s3_verify_return(c, 0x006901f4u);
    s3_instruction(c, 0x006901f4u, 5u, 0x12ee8ull, 0x0ull);
    {   /* 006901f4 CALL 0x690327 */
        c->r[4] -= 4; wr32(c->r[4], 0x6901f9u);
        CALL_FN(00690327);
    }
    s3_verify_return(c, 0x006901f9u);
    s3_instruction(c, 0x006901f9u, 5u, 0x168e8ull, 0x0ull);
    {   /* 006901f9 CALL 0x690366 */
        c->r[4] -= 4; wr32(c->r[4], 0x6901feu);
        CALL_FN(00690366);
    }
    s3_verify_return(c, 0x006901feu);
    s3_instruction(c, 0x006901feu, 5u, 0x1a2e8ull, 0x0ull);
    {   /* 006901fe CALL 0x6903a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x690203u);
        CALL_FN(006903a5);
    }
    s3_verify_return(c, 0x00690203u);
    s3_instruction(c, 0x00690203u, 5u, 0x1dce8ull, 0x0ull);
    {   /* 00690203 CALL 0x6903e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x690208u);
        CALL_FN(006903e4);
    }
    s3_verify_return(c, 0x00690208u);
    s3_instruction(c, 0x00690208u, 5u, 0x216e8ull, 0x0ull);
    {   /* 00690208 CALL 0x690423 */
        c->r[4] -= 4; wr32(c->r[4], 0x69020du);
        CALL_FN(00690423);
    }
    s3_verify_return(c, 0x0069020du);
    s3_instruction(c, 0x0069020du, 5u, 0x250e8ull, 0x0ull);
    {   /* 0069020d CALL 0x690462 */
        c->r[4] -= 4; wr32(c->r[4], 0x690212u);
        CALL_FN(00690462);
    }
    s3_verify_return(c, 0x00690212u);
    s3_instruction(c, 0x00690212u, 5u, 0x28ae8ull, 0x0ull);
    {   /* 00690212 CALL 0x6904a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x690217u);
        CALL_FN(006904a1);
    }
    s3_verify_return(c, 0x00690217u);
    s3_instruction(c, 0x00690217u, 5u, 0x2c4e8ull, 0x0ull);
    {   /* 00690217 CALL 0x6904e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x69021cu);
        CALL_FN(006904e0);
    }
    s3_verify_return(c, 0x0069021cu);
    s3_instruction(c, 0x0069021cu, 5u, 0x2fee8ull, 0x0ull);
    {   /* 0069021c CALL 0x69051f */
        c->r[4] -= 4; wr32(c->r[4], 0x690221u);
        CALL_FN(0069051f);
    }
    s3_verify_return(c, 0x00690221u);
    s3_instruction(c, 0x00690221u, 5u, 0x338e8ull, 0x0ull);
    {   /* 00690221 CALL 0x69055e */
        c->r[4] -= 4; wr32(c->r[4], 0x690226u);
        CALL_FN(0069055e);
    }
    s3_verify_return(c, 0x00690226u);
    s3_instruction(c, 0x00690226u, 5u, 0x372e9ull, 0x0ull);
    TAIL_FN(0069059d); return;  /* 00690226 JMP 0x69059d */
}
void fn_0069022b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069022bu, 2u, 0x186aull, 0x0ull);
    {   /* 0069022b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069022du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0069022d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690232u, 5u, 0xffd72e2ee8ull, 0x0ull);
    {   /* 00690232 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690237u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690237u);
    TAIL_FN(00690237); return;
}
void fn_00690237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690237u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690237 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690239u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690239 CMP EAX,ECX */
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
    s3_instruction(c, 0x0069023bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690262; }  /* 0069023b JE 0x690262 */
    s3_instruction(c, 0x0069023du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0069023d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00690243u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00690243 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690249u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690249 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0069024cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0069024c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690251u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690251 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690254u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690254 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690257u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690257 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0069025au, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 0069025a MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x00690260u, 2u, 0x2ebull, 0x0ull);
    goto L_00690264;  /* 00690260 JMP 0x690264 */
L_00690262: ;
    s3_instruction(c, 0x00690262u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690262 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690264: ;
    s3_instruction(c, 0x00690264u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 00690264 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x00690269u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690269 RET */
}
void fn_0069026a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069026au, 2u, 0x186aull, 0x0ull);
    {   /* 0069026a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069026cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0069026c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690271u, 5u, 0xffd72defe8ull, 0x0ull);
    {   /* 00690271 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690276u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690276u);
    TAIL_FN(00690276); return;
}
void fn_00690276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690276u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690276 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690278u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690278 CMP EAX,ECX */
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
    s3_instruction(c, 0x0069027au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006902a1; }  /* 0069027a JE 0x6902a1 */
    s3_instruction(c, 0x0069027cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0069027c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00690282u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00690282 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690288u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690288 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0069028bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0069028b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690290u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690290 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690293u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690293 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690296u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690296 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690299u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 00690299 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x0069029fu, 2u, 0x2ebull, 0x0ull);
    goto L_006902a3;  /* 0069029f JMP 0x6902a3 */
L_006902a1: ;
    s3_instruction(c, 0x006902a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006902a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006902a3: ;
    s3_instruction(c, 0x006902a3u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 006902a3 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x006902a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006902a8 RET */
}
void fn_006902a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006902a9u, 2u, 0x186aull, 0x0ull);
    {   /* 006902a9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006902abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006902ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006902b0u, 5u, 0xffd72db0e8ull, 0x0ull);
    {   /* 006902b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6902b5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006902b5u);
    TAIL_FN(006902b5); return;
}
void fn_006902b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006902b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006902b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006902b7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006902b7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006902b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006902e0; }  /* 006902b9 JE 0x6902e0 */
    s3_instruction(c, 0x006902bbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006902bb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006902c1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006902c1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006902c7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006902c7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006902cau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006902ca MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006902cfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006902cf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006902d2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006902d2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006902d5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006902d5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006902d8u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 006902d8 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x006902deu, 2u, 0x2ebull, 0x0ull);
    goto L_006902e2;  /* 006902de JMP 0x6902e2 */
L_006902e0: ;
    s3_instruction(c, 0x006902e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006902e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006902e2: ;
    s3_instruction(c, 0x006902e2u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 006902e2 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x006902e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006902e7 RET */
}
void fn_006902e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006902e8u, 2u, 0x186aull, 0x0ull);
    {   /* 006902e8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006902eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006902ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006902efu, 5u, 0xffd72d71e8ull, 0x0ull);
    {   /* 006902ef CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6902f4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006902f4u);
    TAIL_FN(006902f4); return;
}
void fn_006902f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006902f4u, 2u, 0xc933ull, 0x0ull);
    {   /* 006902f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006902f6u, 2u, 0xc13bull, 0x0ull);
    {   /* 006902f6 CMP EAX,ECX */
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
    s3_instruction(c, 0x006902f8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069031f; }  /* 006902f8 JE 0x69031f */
    s3_instruction(c, 0x006902fau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006902fa MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00690300u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00690300 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690306u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690306 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690309u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690309 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069030eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069030e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690311u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690311 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690314u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690314 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690317u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00690317 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x0069031du, 2u, 0x2ebull, 0x0ull);
    goto L_00690321;  /* 0069031d JMP 0x690321 */
L_0069031f: ;
    s3_instruction(c, 0x0069031fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069031f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690321: ;
    s3_instruction(c, 0x00690321u, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 00690321 MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00690326u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690326 RET */
}
void fn_00690327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690327u, 2u, 0x186aull, 0x0ull);
    {   /* 00690327 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690329u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690329 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069032eu, 5u, 0xffd72d32e8ull, 0x0ull);
    {   /* 0069032e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690333u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690333u);
    TAIL_FN(00690333); return;
}
void fn_00690333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690333u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690333 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690335u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690335 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690337u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069035e; }  /* 00690337 JE 0x69035e */
    s3_instruction(c, 0x00690339u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690339 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069033fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069033f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690345u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690345 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690348u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690348 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069034du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069034d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690350u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690350 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690353u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690353 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690356u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00690356 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x0069035cu, 2u, 0x2ebull, 0x0ull);
    goto L_00690360;  /* 0069035c JMP 0x690360 */
L_0069035e: ;
    s3_instruction(c, 0x0069035eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069035e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690360: ;
    s3_instruction(c, 0x00690360u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 00690360 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00690365u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690365 RET */
}
void fn_00690366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690366u, 2u, 0x186aull, 0x0ull);
    {   /* 00690366 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690368u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690368 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069036du, 5u, 0xffd72cf3e8ull, 0x0ull);
    {   /* 0069036d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690372u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00690372u);
    TAIL_FN(00690372); return;
}
void fn_00690372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690372u, 2u, 0xc933ull, 0x0ull);
    {   /* 00690372 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690374u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690374 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690376u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069039d; }  /* 00690376 JE 0x69039d */
    s3_instruction(c, 0x00690378u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690378 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069037eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069037e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690384u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690384 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690387u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690387 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069038cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069038c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069038fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069038f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690392u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690392 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690395u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00690395 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x0069039bu, 2u, 0x2ebull, 0x0ull);
    goto L_0069039f;  /* 0069039b JMP 0x69039f */
L_0069039d: ;
    s3_instruction(c, 0x0069039du, 2u, 0xc033ull, 0x0ull);
    {   /* 0069039d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069039f: ;
    s3_instruction(c, 0x0069039fu, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 0069039f MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x006903a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006903a4 RET */
}
void fn_006903a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006903a5u, 2u, 0x186aull, 0x0ull);
    {   /* 006903a5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006903a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006903a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006903acu, 5u, 0xffd72cb4e8ull, 0x0ull);
    {   /* 006903ac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6903b1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006903b1u);
    TAIL_FN(006903b1); return;
}
void fn_006903b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006903b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006903b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006903b3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006903b3 CMP EAX,ECX */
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
    s3_instruction(c, 0x006903b5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006903dc; }  /* 006903b5 JE 0x6903dc */
    s3_instruction(c, 0x006903b7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006903b7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006903bdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006903bd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006903c3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006903c3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006903c6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006903c6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006903cbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006903cb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006903ceu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006903ce MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006903d1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006903d1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006903d4u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 006903d4 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x006903dau, 2u, 0x2ebull, 0x0ull);
    goto L_006903de;  /* 006903da JMP 0x6903de */
L_006903dc: ;
    s3_instruction(c, 0x006903dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006903dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006903de: ;
    s3_instruction(c, 0x006903deu, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 006903de MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x006903e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006903e3 RET */
}
void fn_006903e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006903e4u, 2u, 0x186aull, 0x0ull);
    {   /* 006903e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006903e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006903e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006903ebu, 5u, 0xffd72c75e8ull, 0x0ull);
    {   /* 006903eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6903f0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006903f0u);
    TAIL_FN(006903f0); return;
}
void fn_006903f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006903f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006903f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006903f2u, 2u, 0xc13bull, 0x0ull);
    {   /* 006903f2 CMP EAX,ECX */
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
    s3_instruction(c, 0x006903f4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069041b; }  /* 006903f4 JE 0x69041b */
    s3_instruction(c, 0x006903f6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006903f6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006903fcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006903fc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690402u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690402 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690405u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690405 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0069040au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0069040a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069040du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069040d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00690410u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00690410 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690413u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 00690413 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x00690419u, 2u, 0x2ebull, 0x0ull);
    goto L_0069041d;  /* 00690419 JMP 0x69041d */
L_0069041b: ;
    s3_instruction(c, 0x0069041bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069041b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069041d: ;
    s3_instruction(c, 0x0069041du, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 0069041d MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x00690422u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690422 RET */
}
void fn_00690423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690423u, 2u, 0x186aull, 0x0ull);
    {   /* 00690423 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690425u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690425 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069042au, 5u, 0xffd72c36e8ull, 0x0ull);
    {   /* 0069042a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69042fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069042fu);
    TAIL_FN(0069042f); return;
}
void fn_0069042f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069042fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0069042f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690431u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690431 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690433u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069045a; }  /* 00690433 JE 0x69045a */
    s3_instruction(c, 0x00690435u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690435 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069043bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069043b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690441u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690441 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690444u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690444 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690449u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690449 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069044cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069044c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069044fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069044f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690452u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 00690452 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x00690458u, 2u, 0x2ebull, 0x0ull);
    goto L_0069045c;  /* 00690458 JMP 0x69045c */
L_0069045a: ;
    s3_instruction(c, 0x0069045au, 2u, 0xc033ull, 0x0ull);
    {   /* 0069045a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069045c: ;
    s3_instruction(c, 0x0069045cu, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 0069045c MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x00690461u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690461 RET */
}
void fn_00690462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690462u, 2u, 0x186aull, 0x0ull);
    {   /* 00690462 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690464u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690464 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690469u, 5u, 0xffd72bf7e8ull, 0x0ull);
    {   /* 00690469 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69046eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069046eu);
    TAIL_FN(0069046e); return;
}
void fn_0069046e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069046eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0069046e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690470u, 2u, 0xc13bull, 0x0ull);
    {   /* 00690470 CMP EAX,ECX */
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
    s3_instruction(c, 0x00690472u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690499; }  /* 00690472 JE 0x690499 */
    s3_instruction(c, 0x00690474u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690474 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0069047au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0069047a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00690480u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00690480 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690483u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690483 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690488u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690488 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0069048bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0069048b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069048eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069048e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00690491u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 00690491 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x00690497u, 2u, 0x2ebull, 0x0ull);
    goto L_0069049b;  /* 00690497 JMP 0x69049b */
L_00690499: ;
    s3_instruction(c, 0x00690499u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690499 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069049b: ;
    s3_instruction(c, 0x0069049bu, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 0069049b MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x006904a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006904a0 RET */
}
void fn_006904a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006904a1u, 2u, 0x186aull, 0x0ull);
    {   /* 006904a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006904a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006904a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006904a8u, 5u, 0xffd72bb8e8ull, 0x0ull);
    {   /* 006904a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6904adu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006904adu);
    TAIL_FN(006904ad); return;
}
void fn_006904ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006904adu, 2u, 0xc933ull, 0x0ull);
    {   /* 006904ad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006904afu, 2u, 0xc13bull, 0x0ull);
    {   /* 006904af CMP EAX,ECX */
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
    s3_instruction(c, 0x006904b1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006904d8; }  /* 006904b1 JE 0x6904d8 */
    s3_instruction(c, 0x006904b3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006904b3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006904b9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006904b9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006904bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006904bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006904c2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006904c2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006904c7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006904c7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006904cau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006904ca MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006904cdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006904cd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006904d0u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006904d0 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006904d6u, 2u, 0x2ebull, 0x0ull);
    goto L_006904da;  /* 006904d6 JMP 0x6904da */
L_006904d8: ;
    s3_instruction(c, 0x006904d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006904d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006904da: ;
    s3_instruction(c, 0x006904dau, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006904da MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006904dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006904df RET */
}
void fn_006904e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006904e0u, 2u, 0x186aull, 0x0ull);
    {   /* 006904e0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006904e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006904e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006904e7u, 5u, 0xffd72b79e8ull, 0x0ull);
    {   /* 006904e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6904ecu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006904ecu);
    TAIL_FN(006904ec); return;
}
void fn_006904ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006904ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 006904ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006904eeu, 2u, 0xc13bull, 0x0ull);
    {   /* 006904ee CMP EAX,ECX */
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
    s3_instruction(c, 0x006904f0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690517; }  /* 006904f0 JE 0x690517 */
    s3_instruction(c, 0x006904f2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006904f2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006904f8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006904f8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006904feu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006904fe MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690501u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690501 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690506u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690506 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690509u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690509 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069050cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069050c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0069050fu, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 0069050f MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x00690515u, 2u, 0x2ebull, 0x0ull);
    goto L_00690519;  /* 00690515 JMP 0x690519 */
L_00690517: ;
    s3_instruction(c, 0x00690517u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690517 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690519: ;
    s3_instruction(c, 0x00690519u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 00690519 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x0069051eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069051e RET */
}
void fn_0069051f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069051fu, 2u, 0x186aull, 0x0ull);
    {   /* 0069051f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690521u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690521 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690526u, 5u, 0xffd72b3ae8ull, 0x0ull);
    {   /* 00690526 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69052bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069052bu);
    TAIL_FN(0069052b); return;
}
void fn_0069052b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069052bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0069052b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069052du, 2u, 0xc13bull, 0x0ull);
    {   /* 0069052d CMP EAX,ECX */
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
    s3_instruction(c, 0x0069052fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690556; }  /* 0069052f JE 0x690556 */
    s3_instruction(c, 0x00690531u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690531 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00690537u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00690537 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0069053du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0069053d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00690540u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00690540 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690545u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690545 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690548u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690548 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069054bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069054b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0069054eu, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 0069054e MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x00690554u, 2u, 0x2ebull, 0x0ull);
    goto L_00690558;  /* 00690554 JMP 0x690558 */
L_00690556: ;
    s3_instruction(c, 0x00690556u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690556 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690558: ;
    s3_instruction(c, 0x00690558u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 00690558 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x0069055du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069055d RET */
}
void fn_0069055e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069055eu, 2u, 0x186aull, 0x0ull);
    {   /* 0069055e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690560u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00690560 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00690565u, 5u, 0xffd72afbe8ull, 0x0ull);
    {   /* 00690565 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x69056au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0069056au);
    TAIL_FN(0069056a); return;
}
void fn_0069056a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069056au, 2u, 0xc933ull, 0x0ull);
    {   /* 0069056a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069056cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0069056c CMP EAX,ECX */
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
    s3_instruction(c, 0x0069056eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690595; }  /* 0069056e JE 0x690595 */
    s3_instruction(c, 0x00690570u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00690570 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00690576u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00690576 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0069057cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0069057c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0069057fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0069057f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00690584u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00690584 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00690587u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00690587 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0069058au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0069058a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0069058du, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 0069058d MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x00690593u, 2u, 0x2ebull, 0x0ull);
    goto L_00690597;  /* 00690593 JMP 0x690597 */
L_00690595: ;
    s3_instruction(c, 0x00690595u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690595 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690597: ;
    s3_instruction(c, 0x00690597u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 00690597 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x0069059cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069059c RET */
}
void fn_0069059d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069059du, 2u, 0x186aull, 0x0ull);
    {   /* 0069059d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069059fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0069059f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006905a4u, 5u, 0xffd72abce8ull, 0x0ull);
    {   /* 006905a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6905a9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006905a9u);
    TAIL_FN(006905a9); return;
}
void fn_006905a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006905a9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006905a9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006905abu, 2u, 0xc13bull, 0x0ull);
    {   /* 006905ab CMP EAX,ECX */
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
    s3_instruction(c, 0x006905adu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006905d4; }  /* 006905ad JE 0x6905d4 */
    s3_instruction(c, 0x006905afu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006905af MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006905b5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006905b5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006905bbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006905bb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006905beu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006905be MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006905c3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006905c3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006905c6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006905c6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006905c9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006905c9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006905ccu, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 006905cc MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x006905d2u, 2u, 0x2ebull, 0x0ull);
    goto L_006905d6;  /* 006905d2 JMP 0x6905d6 */
L_006905d4: ;
    s3_instruction(c, 0x006905d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006905d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006905d6: ;
    s3_instruction(c, 0x006905d6u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 006905d6 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x006905dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006905db RET */
}
void fn_006905dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006905dcu, 1u, 0x56ull, 0x0ull);
    {   /* 006905dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006905ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006905dd MOV ESI,ECX */
    s3_instruction(c, 0x006905dfu, 3u, 0x2683ull, 0x0ull);
    {   /* 006905df AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006905e2u, 4u, 0x46683ull, 0x0ull);
    {   /* 006905e2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006905e6u, 5u, 0xeee8ull, 0x0ull);
    {   /* 006905e6 CALL 0x6906d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6905ebu);
        CALL_FN(006906d9);
    }
    s3_verify_return(c, 0x006905ebu);
    s3_instruction(c, 0x006905ebu, 5u, 0x40068ull, 0x0ull);
    {   /* 006905eb PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006905f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006905f0 MOV ECX,ESI */
    s3_instruction(c, 0x006905f2u, 5u, 0x116e8ull, 0x0ull);
    {   /* 006905f2 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x6905f7u);
        CALL_FN(0069070d);
    }
    s3_verify_return(c, 0x006905f7u);
    s3_instruction(c, 0x006905f7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006905f7 MOV EAX,ESI */
    s3_instruction(c, 0x006905f9u, 1u, 0x5eull, 0x0ull);
    {   /* 006905f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006905fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006905fa RET */
}
void fn_006905fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006905fbu, 5u, 0xd9e9ull, 0x0ull);
    TAIL_FN(006906d9); return;  /* 006905fb JMP 0x6906d9 */
}
void fn_00690600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690600u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 00690600 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x00690603u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690603 RET */
}
void fn_00690604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690604u, 1u, 0x56ull, 0x0ull);
    {   /* 00690604 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690605u, 1u, 0x57ull, 0x0ull);
    {   /* 00690605 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690606u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00690606 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0069060au, 2u, 0xff85ull, 0x0ull);
    {   /* 0069060a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069060cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069060c MOV ESI,ECX */
    s3_instruction(c, 0x0069060eu, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_006906a3; }  /* 0069060e JE 0x6906a3 */
    s3_instruction(c, 0x00690614u, 5u, 0xc0e8ull, 0x0ull);
    {   /* 00690614 CALL 0x6906d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x690619u);
        CALL_FN(006906d9);
    }
    s3_verify_return(c, 0x00690619u);
    s3_instruction(c, 0x00690619u, 6u, 0x1fca343f81ull, 0x0ull);
    {   /* 00690619 CMP dword ptr [EDI],0x1fca34 */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd32(ad_), b_ = 0x1fca34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069061fu, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069069c; }  /* 0069061f JNE 0x69069c */
    s3_instruction(c, 0x00690621u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00690621 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00690624u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00690624 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00690627u, 8u, 0x8a119e08387c81ull, 0x0ull);
    {   /* 00690627 CMP dword ptr [EAX + EDI*0x1 + 0x8],0x8a119e */
        uint32_t ad_ = (c->r[0] + c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8a119eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069062fu, 2u, 0x6b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069069c; }  /* 0069062f JNE 0x69069c */
    s3_instruction(c, 0x00690631u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00690631 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00690635u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690635 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690637u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00690637 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0069063au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690640; }  /* 0069063a JE 0x690640 */
    s3_instruction(c, 0x0069063cu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0069063c MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x0069063eu, 2u, 0x4debull, 0x0ull);
    goto L_0069068d;  /* 0069063e JMP 0x69068d */
L_00690640: ;
    s3_instruction(c, 0x00690640u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690640 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690643u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00690643 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00690646u, 1u, 0x50ull, 0x0ull);
    {   /* 00690646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690647u, 2u, 0x6aull, 0x0ull);
    {   /* 00690647 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690649u, 6u, 0xaf009815ffull, 0x0ull);
    {   /* 00690649 CALL dword ptr [0xaf0098] */
        uint32_t t_ = rd32(0xaf0098u);
        c->r[4] -= 4; wr32(c->r[4], 0x69064fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069064fu);
    s3_instruction(c, 0x0069064fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069064f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690650u, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 00690650 CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x690656u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690656u);
    s3_instruction(c, 0x00690656u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690656 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690658u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00690658 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0069065au, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069069c; }  /* 0069065a JE 0x69069c */
    s3_instruction(c, 0x0069065cu, 6u, 0x1fca3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1fca34u));  /* 0069065c MOV dword ptr [EAX],0x1fca34 */
    s3_instruction(c, 0x00690662u, 3u, 0x876ffull, 0x0ull);
    {   /* 00690662 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690665u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690665 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690667u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00690667 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0069066au, 3u, 0x8c083ull, 0x0ull);
    {   /* 0069066a ADD EAX,0x8 */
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
    s3_instruction(c, 0x0069066du, 1u, 0x57ull, 0x0ull);
    {   /* 0069066d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069066eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069066e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069066fu, 5u, 0x3d058ce8ull, 0x0ull);
    {   /* 0069066f CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690674u);
        CALL_FN(00a60c00);
    }
    s3_verify_return(c, 0x00690674u);
    s3_instruction(c, 0x00690674u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690674 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690677u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00690677 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690679u, 8u, 0x8a119e080844c7ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(0x8a119eu));  /* 00690679 MOV dword ptr [EAX + ECX*0x1 + 0x8],0x8a119e */
    s3_instruction(c, 0x00690681u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690681 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690684u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690684 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690687u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00690687 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0069068au, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0069068a MOV dword ptr [ESI + 0xc],EAX */
L_0069068d: ;
    s3_instruction(c, 0x0069068du, 2u, 0x16aull, 0x0ull);
    {   /* 0069068d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069068fu, 1u, 0x58ull, 0x0ull);
    {   /* 0069068f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00690690u, 7u, 0x81046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x8u));  /* 00690690 MOV dword ptr [ESI + 0x10],0x8 */
    s3_instruction(c, 0x00690697u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00690697 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x0069069au, 2u, 0x9ebull, 0x0ull);
    goto L_006906a5;  /* 0069069a JMP 0x6906a5 */
L_0069069c: ;
    s3_instruction(c, 0x0069069cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069069c MOV ECX,ESI */
    s3_instruction(c, 0x0069069eu, 5u, 0x36e8ull, 0x0ull);
    {   /* 0069069e CALL 0x6906d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6906a3u);
        CALL_FN(006906d9);
    }
    s3_verify_return(c, 0x006906a3u);
L_006906a3: ;
    s3_instruction(c, 0x006906a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006906a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006906a5: ;
    s3_instruction(c, 0x006906a5u, 1u, 0x5full, 0x0ull);
    {   /* 006906a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006906a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006906a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006906a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006906a7 RET 0x8 */
}
void fn_006906b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006906b2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006906b2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006906b4u, 6u, 0x1fca3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1fca34u));  /* 006906b4 MOV dword ptr [EAX],0x1fca34 */
    s3_instruction(c, 0x006906bau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006906ba MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006906bcu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 006906bc MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006906bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006906bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006906c2u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006906c2 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006906c5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 006906c5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x006906c7u, 8u, 0x8a119e081044c7ull, 0x0ull);
    wr32((c->r[0] + c->r[2] + 0x8u), (uint32_t)(0x8a119eu));  /* 006906c7 MOV dword ptr [EAX + EDX*0x1 + 0x8],0x8a119e */
    s3_instruction(c, 0x006906cfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006906cf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006906d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006906d1 RET */
}
void fn_006906d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006906d9u, 1u, 0x56ull, 0x0ull);
    {   /* 006906d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006906dau, 1u, 0x57ull, 0x0ull);
    {   /* 006906da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006906dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006906db MOV ESI,ECX */
    s3_instruction(c, 0x006906ddu, 2u, 0xff33ull, 0x0ull);
    {   /* 006906dd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006906dfu, 3u, 0x47e39ull, 0x0ull);
    {   /* 006906df CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006906e2u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006906f9; }  /* 006906e2 JNE 0x6906f9 */
    s3_instruction(c, 0x006906e4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006906e4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006906e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006906e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006906e8u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006906f9; }  /* 006906e8 JE 0x6906f9 */
    s3_instruction(c, 0x006906eau, 1u, 0x50ull, 0x0ull);
    {   /* 006906ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006906ebu, 1u, 0x57ull, 0x0ull);
    {   /* 006906eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006906ecu, 6u, 0xaf009815ffull, 0x0ull);
    {   /* 006906ec CALL dword ptr [0xaf0098] */
        uint32_t t_ = rd32(0xaf0098u);
        c->r[4] -= 4; wr32(c->r[4], 0x6906f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006906f2u);
    s3_instruction(c, 0x006906f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006906f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006906f3u, 6u, 0xaf009c15ffull, 0x0ull);
    {   /* 006906f3 CALL dword ptr [0xaf009c] */
        uint32_t t_ = rd32(0xaf009cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6906f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006906f9u);
L_006906f9: ;
    s3_instruction(c, 0x006906f9u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 006906f9 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x006906fbu, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 006906fb MOV dword ptr [ESI + 0x4],EDI */
    s3_instruction(c, 0x006906feu, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006906fe MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x00690701u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 00690701 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x00690704u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 00690704 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x00690707u, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 00690707 MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x0069070au, 1u, 0x5full, 0x0ull);
    {   /* 0069070a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069070bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069070b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069070cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069070c RET */
}
void fn_0069070d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069070du, 1u, 0x53ull, 0x0ull);
    {   /* 0069070d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069070eu, 1u, 0x55ull, 0x0ull);
    {   /* 0069070e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069070fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069070f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690710u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690710 MOV ESI,ECX */
    s3_instruction(c, 0x00690712u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690712 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690714u, 3u, 0x45e39ull, 0x0ull);
    {   /* 00690714 CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00690717u, 1u, 0x57ull, 0x0ull);
    {   /* 00690717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690718u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069071f; }  /* 00690718 JNE 0x69071f */
    s3_instruction(c, 0x0069071au, 3u, 0x145e39ull, 0x0ull);
    {   /* 0069071a CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0069071du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00690726; }  /* 0069071d JNE 0x690726 */
L_0069071f: ;
    s3_instruction(c, 0x0069071fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069071f MOV ECX,ESI */
    s3_instruction(c, 0x00690721u, 5u, 0xffffffb3e8ull, 0x0ull);
    {   /* 00690721 CALL 0x6906d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x690726u);
        CALL_FN(006906d9);
    }
    s3_verify_return(c, 0x00690726u);
L_00690726: ;
    s3_instruction(c, 0x00690726u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00690726 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00690728u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00690776; }  /* 00690728 JNE 0x690776 */
    s3_instruction(c, 0x0069072au, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 0069072a MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0069072eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0069072e ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00690731u, 3u, 0xce8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0xcu);  /* 00690731 SHR EAX,0xc */
    s3_instruction(c, 0x00690734u, 1u, 0x40ull, 0x0ull);
    {   /* 00690734 INC EAX */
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
    s3_instruction(c, 0x00690735u, 3u, 0xce0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0xcu);  /* 00690735 SHL EAX,0xc */
    s3_instruction(c, 0x00690738u, 1u, 0x50ull, 0x0ull);
    {   /* 00690738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690739u, 1u, 0x53ull, 0x0ull);
    {   /* 00690739 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069073au, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0069073a MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0069073du, 6u, 0xaf009815ffull, 0x0ull);
    {   /* 0069073d CALL dword ptr [0xaf0098] */
        uint32_t t_ = rd32(0xaf0098u);
        c->r[4] -= 4; wr32(c->r[4], 0x690743u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690743u);
    s3_instruction(c, 0x00690743u, 1u, 0x50ull, 0x0ull);
    {   /* 00690743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690744u, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 00690744 CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x69074au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069074au);
    s3_instruction(c, 0x0069074au, 2u, 0xc33bull, 0x0ull);
    {   /* 0069074a CMP EAX,EBX */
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
    s3_instruction(c, 0x0069074cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0069074c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0069074eu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0069074e MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00690751u, 7u, 0x11446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x1u));  /* 00690751 MOV dword ptr [ESI + 0x14],0x1 */
    s3_instruction(c, 0x00690758u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690771; }  /* 00690758 JE 0x690771 */
    s3_instruction(c, 0x0069075au, 6u, 0x1fca3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1fca34u));  /* 0069075a MOV dword ptr [EAX],0x1fca34 */
    s3_instruction(c, 0x00690760u, 7u, 0x81046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x8u));  /* 00690760 MOV dword ptr [ESI + 0x10],0x8 */
L_00690767: ;
    s3_instruction(c, 0x00690767u, 2u, 0x16aull, 0x0ull);
    {   /* 00690767 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690769u, 1u, 0x58ull, 0x0ull);
    {   /* 00690769 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0069076a: ;
    s3_instruction(c, 0x0069076au, 1u, 0x5full, 0x0ull);
    {   /* 0069076a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069076bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069076b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069076cu, 1u, 0x5dull, 0x0ull);
    {   /* 0069076c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0069076du, 1u, 0x5bull, 0x0ull);
    {   /* 0069076d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069076eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069076e RET 0x4 */
L_00690771: ;
    s3_instruction(c, 0x00690771u, 3u, 0x145e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 00690771 MOV dword ptr [ESI + 0x14],EBX */
    s3_instruction(c, 0x00690774u, 2u, 0x5eebull, 0x0ull);
    goto L_006907d4;  /* 00690774 JMP 0x6907d4 */
L_00690776: ;
    s3_instruction(c, 0x00690776u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00690776 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00690779u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00690779 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0069077du, 3u, 0x83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1]);  /* 0069077d LEA EDI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00690780u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00690780 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00690783u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00690783 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00690786u, 2u, 0xf83bull, 0x0ull);
    {   /* 00690786 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690788u, 2u, 0xdd76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_00690767; }  /* 00690788 JBE 0x690767 */
    s3_instruction(c, 0x0069078au, 6u, 0xaf00982d8bull, 0x0ull);
    c->r[5] = rd32(0xaf0098u);  /* 0069078a MOV EBP,dword ptr [0xaf0098] */
    s3_instruction(c, 0x00690790u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00690790 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00690793u, 3u, 0xcefc1ull, 0x0ull);
    c->r[7] = shr32_f(c, c->r[7], 0xcu);  /* 00690793 SHR EDI,0xc */
    s3_instruction(c, 0x00690796u, 1u, 0x47ull, 0x0ull);
    {   /* 00690796 INC EDI */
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
    s3_instruction(c, 0x00690797u, 3u, 0xce7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0xcu);  /* 00690797 SHL EDI,0xc */
    s3_instruction(c, 0x0069079au, 1u, 0x57ull, 0x0ull);
    {   /* 0069079a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069079bu, 1u, 0x53ull, 0x0ull);
    {   /* 0069079b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069079cu, 2u, 0xd5ffull, 0x0ull);
    {   /* 0069079c CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x69079eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069079eu);
    s3_instruction(c, 0x0069079eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069079e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069079fu, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 0069079f CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x6907a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006907a5u);
    s3_instruction(c, 0x006907a5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006907a5 MOV EBX,EAX */
    s3_instruction(c, 0x006907a7u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006907a7 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006907a9u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006907cd; }  /* 006907a9 JE 0x6907cd */
    s3_instruction(c, 0x006907abu, 3u, 0x1076ffull, 0x0ull);
    {   /* 006907ab PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907aeu, 2u, 0x36ffull, 0x0ull);
    {   /* 006907ae PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006907b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907b1u, 5u, 0x3d044ae8ull, 0x0ull);
    {   /* 006907b1 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6907b6u);
        CALL_FN(00a60c00);
    }
    s3_verify_return(c, 0x006907b6u);
    s3_instruction(c, 0x006907b6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006907b6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006907b9u, 2u, 0x36ffull, 0x0ull);
    {   /* 006907b9 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907bbu, 2u, 0x6aull, 0x0ull);
    {   /* 006907bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907bdu, 2u, 0xd5ffull, 0x0ull);
    {   /* 006907bd CALL EBP */
        uint32_t t_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], 0x6907bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006907bfu);
    s3_instruction(c, 0x006907bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006907bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907c0u, 6u, 0xaf009c15ffull, 0x0ull);
    {   /* 006907c0 CALL dword ptr [0xaf009c] */
        uint32_t t_ = rd32(0xaf009cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6907c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006907c6u);
    s3_instruction(c, 0x006907c6u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 006907c6 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x006907c8u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006907c8 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006907cbu, 2u, 0x9aebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00690767;  /* 006907cb JMP 0x690767 */
L_006907cd: ;
    s3_instruction(c, 0x006907cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006907cd MOV ECX,ESI */
    s3_instruction(c, 0x006907cfu, 5u, 0xffffff05e8ull, 0x0ull);
    {   /* 006907cf CALL 0x6906d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6907d4u);
        CALL_FN(006906d9);
    }
    s3_verify_return(c, 0x006907d4u);
L_006907d4: ;
    s3_instruction(c, 0x006907d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006907d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006907d6u, 2u, 0x92ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0069076a;  /* 006907d6 JMP 0x69076a */
}
void fn_006907d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006907d8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006907d8 MOV EAX,ECX */
    s3_instruction(c, 0x006907dau, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 006907da MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006907deu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006907de MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006907e0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006907e0 RET 0x4 */
}
void fn_006907e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006907e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006907e3 RET */
}
void fn_0069098f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069098fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069098f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690990u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690990 MOV ESI,ECX */
    s3_instruction(c, 0x00690992u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00690992 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690994u, 2u, 0xc985ull, 0x0ull);
    {   /* 00690994 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690996u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006909c6; }  /* 00690996 JE 0x6909c6 */
    s3_instruction(c, 0x00690998u, 2u, 0x46aull, 0x0ull);
    {   /* 00690998 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069099au, 5u, 0xfffffd6ee8ull, 0x0ull);
    {   /* 0069099a CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x69099fu);
        CALL_FN(0069070d);
    }
    s3_verify_return(c, 0x0069099fu);
    s3_instruction(c, 0x0069099fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0069099f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006909a1u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006909c6; }  /* 006909a1 JE 0x6909c6 */
    s3_instruction(c, 0x006909a3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006909a3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006909a5u, 2u, 0x46aull, 0x0ull);
    {   /* 006909a5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909a7u, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 006909a7 LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006909abu, 1u, 0x51ull, 0x0ull);
    {   /* 006909ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909acu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006909ac MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006909afu, 2u, 0x803ull, 0x0ull);
    {   /* 006909af ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x006909b1u, 1u, 0x51ull, 0x0ull);
    {   /* 006909b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909b2u, 5u, 0x3d0249e8ull, 0x0ull);
    {   /* 006909b2 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6909b7u);
        CALL_FN(00a60c00);
    }
    s3_verify_return(c, 0x006909b7u);
    s3_instruction(c, 0x006909b7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006909b7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006909b9u, 4u, 0x4104083ull, 0x0ull);
    {   /* 006909b9 ADD dword ptr [EAX + 0x10],0x4 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x006909bdu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 006909bd MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x006909bfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006909bf ADD ESP,0xc */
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
    s3_instruction(c, 0x006909c2u, 4u, 0x4084683ull, 0x0ull);
    {   /* 006909c2 ADD dword ptr [ESI + 0x8],0x4 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
L_006909c6: ;
    s3_instruction(c, 0x006909c6u, 1u, 0x5eull, 0x0ull);
    {   /* 006909c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006909c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006909c7 RET 0x4 */
}
void fn_00690b12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690b12u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00690b12 MOV EAX,ECX */
    s3_instruction(c, 0x00690b14u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00690b14 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00690b18u, 4u, 0x86083ull, 0x0ull);
    {   /* 00690b18 AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b1cu, 4u, 0xc6083ull, 0x0ull);
    {   /* 00690b1c AND dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b20u, 6u, 0xaf85e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf85e8u));  /* 00690b20 MOV dword ptr [EAX],0xaf85e8 */
    s3_instruction(c, 0x00690b26u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00690b26 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00690b29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00690b29 RET 0x4 */
}
void fn_00690b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690b2cu, 1u, 0x53ull, 0x0ull);
    {   /* 00690b2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b2du, 6u, 0xaf00981d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0098u);  /* 00690b2d MOV EBX,dword ptr [0xaf0098] */
    s3_instruction(c, 0x00690b33u, 1u, 0x56ull, 0x0ull);
    {   /* 00690b33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b34u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690b34 MOV ESI,ECX */
    s3_instruction(c, 0x00690b36u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00690b36 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00690b39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b3bu, 1u, 0x57ull, 0x0ull);
    {   /* 00690b3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b3cu, 6u, 0xaf009c3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf009cu);  /* 00690b3c MOV EDI,dword ptr [0xaf009c] */
    s3_instruction(c, 0x00690b42u, 6u, 0xaf85e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf85e8u));  /* 00690b42 MOV dword ptr [ESI],0xaf85e8 */
    s3_instruction(c, 0x00690b48u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690b56; }  /* 00690b48 JE 0x690b56 */
    s3_instruction(c, 0x00690b4au, 1u, 0x50ull, 0x0ull);
    {   /* 00690b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b4bu, 2u, 0x6aull, 0x0ull);
    {   /* 00690b4b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b4du, 2u, 0xd3ffull, 0x0ull);
    {   /* 00690b4d CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x690b4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690b4fu);
    s3_instruction(c, 0x00690b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00690b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b50u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00690b50 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x690b52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690b52u);
    s3_instruction(c, 0x00690b52u, 4u, 0x86683ull, 0x0ull);
    {   /* 00690b52 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690b56: ;
    s3_instruction(c, 0x00690b56u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00690b56 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00690b59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690b59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b5bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690b69; }  /* 00690b5b JE 0x690b69 */
    s3_instruction(c, 0x00690b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00690b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b5eu, 2u, 0x6aull, 0x0ull);
    {   /* 00690b5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b60u, 2u, 0xd3ffull, 0x0ull);
    {   /* 00690b60 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x690b62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690b62u);
    s3_instruction(c, 0x00690b62u, 1u, 0x50ull, 0x0ull);
    {   /* 00690b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b63u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00690b63 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x690b65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690b65u);
    s3_instruction(c, 0x00690b65u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00690b65 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690b69: ;
    s3_instruction(c, 0x00690b69u, 1u, 0x5full, 0x0ull);
    {   /* 00690b69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690b6au, 1u, 0x5eull, 0x0ull);
    {   /* 00690b6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690b6bu, 1u, 0x5bull, 0x0ull);
    {   /* 00690b6b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690b6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690b6c RET */
}
void fn_00690d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690d0cu, 1u, 0x55ull, 0x0ull);
    {   /* 00690d0c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d0du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690d0d MOV EBP,ESP */
    s3_instruction(c, 0x00690d0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00690d0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d10u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00690d10 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d14u, 1u, 0x56ull, 0x0ull);
    {   /* 00690d14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690d15 MOV ESI,ECX */
    s3_instruction(c, 0x00690d17u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690d17 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690d1au, 2u, 0xc985ull, 0x0ull);
    {   /* 00690d1a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d1cu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690d56; }  /* 00690d1c JE 0x690d56 */
    s3_instruction(c, 0x00690d1eu, 5u, 0xfffff8dde8ull, 0x0ull);
    {   /* 00690d1e CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690d23u);
        CALL_FN(00690600);
    }
    s3_verify_return(c, 0x00690d23u);
    s3_instruction(c, 0x00690d23u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690d23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d25u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690d56; }  /* 00690d25 JE 0x690d56 */
    s3_instruction(c, 0x00690d27u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690d27 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690d2au, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690d2a MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690d2du, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00690d2d MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690d30u, 1u, 0x57ull, 0x0ull);
    {   /* 00690d30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d31u, 3u, 0x4798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x4u);  /* 00690d31 LEA EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00690d34u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00690d34 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d37u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00690d37 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d39u, 1u, 0x5full, 0x0ull);
    {   /* 00690d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690d3au, 2u, 0x1a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690d56; }  /* 00690d3a JA 0x690d56 */
    s3_instruction(c, 0x00690d3cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00690d3c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00690d3eu, 2u, 0xc103ull, 0x0ull);
    {   /* 00690d3e ADD EAX,ECX */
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
    s3_instruction(c, 0x00690d40u, 2u, 0x46aull, 0x0ull);
    {   /* 00690d40 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00690d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d43u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00690d43 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00690d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d47u, 5u, 0x3cfeb4e8ull, 0x0ull);
    {   /* 00690d47 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690d4cu);
        CALL_FN(00a60c00);
    }
    s3_verify_return(c, 0x00690d4cu);
    s3_instruction(c, 0x00690d4cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690d4c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690d4fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690d4f ADD ESP,0xc */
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
    s3_instruction(c, 0x00690d52u, 4u, 0x4104083ull, 0x0ull);
    {   /* 00690d52 ADD dword ptr [EAX + 0x10],0x4 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
L_00690d56: ;
    s3_instruction(c, 0x00690d56u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00690d56 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690d59u, 1u, 0x5eull, 0x0ull);
    {   /* 00690d59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690d5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690d5a LEAVE */
    s3_instruction(c, 0x00690d5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690d5b RET */
}
void fn_00691043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691043u, 1u, 0x56ull, 0x0ull);
    {   /* 00691043 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691044u, 1u, 0x57ull, 0x0ull);
    {   /* 00691044 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691045u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00691045 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00691049u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691049 MOV ESI,ECX */
    s3_instruction(c, 0x0069104bu, 1u, 0x57ull, 0x0ull);
    {   /* 0069104b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069104cu, 5u, 0xfffff787e8ull, 0x0ull);
    {   /* 0069104c CALL 0x6907d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x691051u);
        CALL_FN(006907d8);
    }
    s3_verify_return(c, 0x00691051u);
    s3_instruction(c, 0x00691051u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00691051 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00691055u, 4u, 0x441b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x4u)));  /* 00691055 MOVZX EAX,word ptr [ECX + 0x4] */
    s3_instruction(c, 0x00691059u, 4u, 0x651b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[1] + 0x6u)));  /* 00691059 MOVZX EDX,byte ptr [ECX + 0x6] */
    s3_instruction(c, 0x0069105du, 4u, 0x749b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x7u)));  /* 0069105d MOVZX ECX,byte ptr [ECX + 0x7] */
    s3_instruction(c, 0x00691061u, 4u, 0x46683ull, 0x0ull);
    {   /* 00691061 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691065u, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 00691065 SHL EAX,0x8 */
    s3_instruction(c, 0x00691068u, 2u, 0xc20bull, 0x0ull);
    {   /* 00691068 OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069106au, 3u, 0x8e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 0069106a SHL EAX,0x8 */
    s3_instruction(c, 0x0069106du, 2u, 0xc10bull, 0x0ull);
    {   /* 0069106d OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069106fu, 3u, 0x104f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x10u));  /* 0069106f MOV ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00691072u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00691072 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00691075u, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 00691075 MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x00691078u, 1u, 0x50ull, 0x0ull);
    {   /* 00691078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691079u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691079 MOV ECX,ESI */
    s3_instruction(c, 0x0069107bu, 5u, 0xfffff90fe8ull, 0x0ull);
    {   /* 0069107b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691080u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x00691080u);
    s3_instruction(c, 0x00691080u, 2u, 0x6aull, 0x0ull);
    {   /* 00691080 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691082u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691082 MOV ECX,ESI */
    s3_instruction(c, 0x00691084u, 5u, 0xfffff906e8ull, 0x0ull);
    {   /* 00691084 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691089u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x00691089u);
    s3_instruction(c, 0x00691089u, 1u, 0x5full, 0x0ull);
    {   /* 00691089 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069108au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069108a MOV EAX,ESI */
    s3_instruction(c, 0x0069108cu, 1u, 0x5eull, 0x0ull);
    {   /* 0069108c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069108du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069108d RET 0x8 */
}
void fn_00691090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691090u, 5u, 0xaa3a18b8ull, 0x0ull);
    c->r[0] = 0xaa3a18u;  /* 00691090 MOV EAX,0xaa3a18 */
    s3_instruction(c, 0x00691095u, 5u, 0x3cfafee8ull, 0x0ull);
    {   /* 00691095 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x69109au);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0069109au);
    s3_instruction(c, 0x0069109au, 1u, 0x51ull, 0x0ull);
    {   /* 0069109a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069109bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0069109b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0069109eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0069109e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006910a2u, 5u, 0x14e8ull, 0x0ull);
    {   /* 006910a2 CALL 0x6910bb */
        c->r[4] -= 4; wr32(c->r[4], 0x6910a7u);
        CALL_FN(006910bb);
    }
    s3_verify_return(c, 0x006910a7u);
    s3_instruction(c, 0x006910a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006910a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006910aau, 5u, 0xfffff734e8ull, 0x0ull);
    {   /* 006910aa CALL 0x6907e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6910afu);
        CALL_FN(006907e3);
    }
    s3_verify_return(c, 0x006910afu);
    s3_instruction(c, 0x006910afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006910af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006910b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006910b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006910b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006910b9 LEAVE */
    s3_instruction(c, 0x006910bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006910ba RET */
}
void fn_006910bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006910bbu, 1u, 0x56ull, 0x0ull);
    {   /* 006910bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910bcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006910bc MOV ESI,ECX */
    s3_instruction(c, 0x006910beu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006910be MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006910c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 006910c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006910c2u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006910f1; }  /* 006910c2 JE 0x6910f1 */
    s3_instruction(c, 0x006910c4u, 5u, 0xfffff537e8ull, 0x0ull);
    {   /* 006910c4 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6910c9u);
        CALL_FN(00690600);
    }
    s3_verify_return(c, 0x006910c9u);
    s3_instruction(c, 0x006910c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006910c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006910cbu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006910f1; }  /* 006910cb JE 0x6910f1 */
    s3_instruction(c, 0x006910cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006910cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006910cfu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 006910cf MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006910d2u, 1u, 0x57ull, 0x0ull);
    {   /* 006910d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910d3u, 3u, 0x10788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x10u));  /* 006910d3 MOV EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006910d6u, 2u, 0xfa2bull, 0x0ull);
    {   /* 006910d6 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x006910d8u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 006910d8 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006910dbu, 3u, 0x4ef83ull, 0x0ull);
    {   /* 006910db SUB EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x006910deu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006910de MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006910e0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006910e0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006910e2u, 2u, 0x46aull, 0x0ull);
    {   /* 006910e2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006910e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910e5u, 2u, 0xc203ull, 0x0ull);
    {   /* 006910e5 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006910e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006910e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910e8u, 5u, 0x3cfb13e8ull, 0x0ull);
    {   /* 006910e8 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6910edu);
        CALL_FN(00a60c00);
    }
    s3_verify_return(c, 0x006910edu);
    s3_instruction(c, 0x006910edu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006910ed ADD ESP,0xc */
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
    s3_instruction(c, 0x006910f0u, 1u, 0x5full, 0x0ull);
    {   /* 006910f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006910f1: ;
    s3_instruction(c, 0x006910f1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006910f1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006910f4u, 1u, 0x5eull, 0x0ull);
    {   /* 006910f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006910f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006910f5 RET */
}
void fn_006910f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006910f6u, 1u, 0x53ull, 0x0ull);
    {   /* 006910f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910f7u, 1u, 0x56ull, 0x0ull);
    {   /* 006910f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910f8u, 1u, 0x57ull, 0x0ull);
    {   /* 006910f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910f9u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006910f9 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006910fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006910fd MOV ESI,ECX */
    s3_instruction(c, 0x006910ffu, 5u, 0xfffffa0ee8ull, 0x0ull);
    {   /* 006910ff CALL 0x690b12 */
        c->r[4] -= 4; wr32(c->r[4], 0x691104u);
        CALL_FN(00690b12);
    }
    s3_verify_return(c, 0x00691104u);
    s3_instruction(c, 0x00691104u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00691104 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691107u, 6u, 0xaf861806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8618u));  /* 00691107 MOV dword ptr [ESI],0xaf8618 */
    s3_instruction(c, 0x0069110du, 3u, 0x10788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x10u));  /* 0069110d MOV EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00691110u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691110 MOV ECX,ESI */
    s3_instruction(c, 0x00691112u, 5u, 0xfffffbf5e8ull, 0x0ull);
    {   /* 00691112 CALL 0x690d0c */
        c->r[4] -= 4; wr32(c->r[4], 0x691117u);
        CALL_FN(00690d0c);
    }
    s3_verify_return(c, 0x00691117u);
    s3_instruction(c, 0x00691117u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691117 MOV ECX,ESI */
    s3_instruction(c, 0x00691119u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00691119 MOV EBX,EAX */
    s3_instruction(c, 0x0069111bu, 5u, 0xfffffbece8ull, 0x0ull);
    {   /* 0069111b CALL 0x690d0c */
        c->r[4] -= 4; wr32(c->r[4], 0x691120u);
        CALL_FN(00690d0c);
    }
    s3_verify_return(c, 0x00691120u);
    s3_instruction(c, 0x00691120u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 00691120 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00691124u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00691124 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00691127u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00691127 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069112au, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0069112a MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0069112du, 3u, 0x1c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 0069112d MOV dword ptr [ESI + 0x1c],ECX */
    s3_instruction(c, 0x00691130u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00691130 MOV ECX,EBX */
    s3_instruction(c, 0x00691132u, 3u, 0x10e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x10u);  /* 00691132 SHR ECX,0x10 */
    s3_instruction(c, 0x00691135u, 4u, 0x44a3b66ull, 0x0ull);
    {   /* 00691135 CMP CX,word ptr [EDX + 0x4] */
        uint32_t a_ = (uint16_t)c->r[1], b_ = rd16((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691139u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691147; }  /* 00691139 JNE 0x691147 */
    s3_instruction(c, 0x0069113bu, 7u, 0x11446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x1u));  /* 0069113b MOV dword ptr [ESI + 0x14],0x1 */
    s3_instruction(c, 0x00691142u, 3u, 0x185e88ull, 0x0ull);
    wr8((c->r[6] + 0x18u), (uint8_t)((uint8_t)c->r[3]));  /* 00691142 MOV byte ptr [ESI + 0x18],BL */
    s3_instruction(c, 0x00691145u, 2u, 0x7ebull, 0x0ull);
    goto L_0069114e;  /* 00691145 JMP 0x69114e */
L_00691147: ;
    s3_instruction(c, 0x00691147u, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 00691147 MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x0069114au, 4u, 0x146683ull, 0x0ull);
    {   /* 0069114a AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069114e: ;
    s3_instruction(c, 0x0069114eu, 1u, 0x5full, 0x0ull);
    {   /* 0069114e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069114fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069114f MOV EAX,ESI */
    s3_instruction(c, 0x00691151u, 1u, 0x5eull, 0x0ull);
    {   /* 00691151 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691152u, 1u, 0x5bull, 0x0ull);
    {   /* 00691152 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00691153u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691153 RET 0x8 */
}
void fn_00691156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691156u, 4u, 0x147983ull, 0x0ull);
    {   /* 00691156 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x0069115au, 6u, 0xaf861801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8618u));  /* 0069115a MOV dword ptr [ECX],0xaf8618 */
    s3_instruction(c, 0x00691160u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069117f; }  /* 00691160 JE 0x69117f */
    s3_instruction(c, 0x00691162u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 00691162 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x00691165u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 00691165 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00691168u, 1u, 0x56ull, 0x0ull);
    {   /* 00691168 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691169u, 3u, 0x10348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2]);  /* 00691169 LEA ESI,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x0069116cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0069116c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0069116fu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 0069116f MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00691172u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00691172 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691175u, 2u, 0xf23bull, 0x0ull);
    {   /* 00691175 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691177u, 2u, 0x273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0069117b; }  /* 00691177 JAE 0x69117b */
    s3_instruction(c, 0x00691179u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00691179 MOV EDX,ESI */
L_0069117b: ;
    s3_instruction(c, 0x0069117bu, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 0069117b MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x0069117eu, 1u, 0x5eull, 0x0ull);
    {   /* 0069117e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0069117f: ;
    s3_instruction(c, 0x0069117fu, 5u, 0xfffff9a8e9ull, 0x0ull);
    TAIL_FN(00690b2c); return;  /* 0069117f JMP 0x690b2c */
}
void fn_006912df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006912dfu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006912df MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006912e2u, 3u, 0x1c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1cu));  /* 006912e2 MOV EAX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x006912e5u, 3u, 0x10528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 006912e5 MOV EDX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006912e8u, 3u, 0x104103ull, 0x0ull);
    {   /* 006912e8 ADD EAX,dword ptr [ECX + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x10u));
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
    s3_instruction(c, 0x006912ebu, 3u, 0x4c283ull, 0x0ull);
    {   /* 006912eb ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912eeu, 2u, 0xd03bull, 0x0ull);
    {   /* 006912ee CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912f0u, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006912f5; }  /* 006912f0 JBE 0x6912f5 */
    s3_instruction(c, 0x006912f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006912f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006912f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006912f4 RET */
L_006912f5: ;
    s3_instruction(c, 0x006912f5u, 5u, 0xfffffa12e9ull, 0x0ull);
    TAIL_FN(00690d0c); return;  /* 006912f5 JMP 0x690d0c */
}
void fn_006914e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006914e8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006914e8 MOV EAX,ECX */
    s3_instruction(c, 0x006914eau, 5u, 0x4244c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[4] + 0x4u))) & 0xffffu);  /* 006914ea MOV CX,word ptr [ESP + 0x4] */
    s3_instruction(c, 0x006914efu, 4u, 0x4488966ull, 0x0ull);
    wr16((c->r[0] + 0x4u), (uint16_t)((uint16_t)c->r[1]));  /* 006914ef MOV word ptr [EAX + 0x4],CX */
    s3_instruction(c, 0x006914f3u, 4u, 0x8244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 006914f3 MOV CL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x006914f7u, 3u, 0x64888ull, 0x0ull);
    wr8((c->r[0] + 0x6u), (uint8_t)((uint8_t)c->r[1]));  /* 006914f7 MOV byte ptr [EAX + 0x6],CL */
    s3_instruction(c, 0x006914fau, 4u, 0xc244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0xcu))) & 0xffu);  /* 006914fa MOV CL,byte ptr [ESP + 0xc] */
    s3_instruction(c, 0x006914feu, 6u, 0xaf864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8648u));  /* 006914fe MOV dword ptr [EAX],0xaf8648 */
    s3_instruction(c, 0x00691504u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 00691504 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x00691507u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00691507 RET 0xc */
}
void fn_006917e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006917e7u, 1u, 0x56ull, 0x0ull);
    {   /* 006917e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006917e8u, 2u, 0x16aull, 0x0ull);
    {   /* 006917e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006917eau, 2u, 0x16aull, 0x0ull);
    {   /* 006917ea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006917ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006917ec MOV ESI,ECX */
    s3_instruction(c, 0x006917eeu, 5u, 0x616968ull, 0x0ull);
    {   /* 006917ee PUSH 0x6169 */
        uint32_t v_ = 0x6169u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006917f3u, 5u, 0xfffffcf0e8ull, 0x0ull);
    {   /* 006917f3 CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6917f8u);
        CALL_FN(006914e8);
    }
    s3_verify_return(c, 0x006917f8u);
    s3_instruction(c, 0x006917f8u, 6u, 0xaf866806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8668u));  /* 006917f8 MOV dword ptr [ESI],0xaf8668 */
    s3_instruction(c, 0x006917feu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006917fe MOV EAX,ESI */
    s3_instruction(c, 0x00691800u, 1u, 0x5eull, 0x0ull);
    {   /* 00691800 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691801 RET */
}
void fn_0069193a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069193au, 1u, 0x56ull, 0x0ull);
    {   /* 0069193a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069193bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069193b MOV ESI,ECX */
    s3_instruction(c, 0x0069193du, 5u, 0xfffffea5e8ull, 0x0ull);
    {   /* 0069193d CALL 0x6917e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x691942u);
        CALL_FN(006917e7);
    }
    s3_verify_return(c, 0x00691942u);
    s3_instruction(c, 0x00691942u, 3u, 0x646feull, 0x0ull);
    {   /* 00691942 INC byte ptr [ESI + 0x6] */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691945u, 6u, 0xaf868806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8688u));  /* 00691945 MOV dword ptr [ESI],0xaf8688 */
    s3_instruction(c, 0x0069194bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069194b MOV EAX,ESI */
    s3_instruction(c, 0x0069194du, 1u, 0x5eull, 0x0ull);
    {   /* 0069194d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069194eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069194e RET */
}
void fn_00691ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691ae1u, 1u, 0x56ull, 0x0ull);
    {   /* 00691ae1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ae2u, 1u, 0x57ull, 0x0ull);
    {   /* 00691ae2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ae3u, 2u, 0x16aull, 0x0ull);
    {   /* 00691ae3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ae5u, 2u, 0x16aull, 0x0ull);
    {   /* 00691ae5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ae7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691ae7 MOV ESI,ECX */
    s3_instruction(c, 0x00691ae9u, 5u, 0x756968ull, 0x0ull);
    {   /* 00691ae9 PUSH 0x7569 */
        uint32_t v_ = 0x7569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691aeeu, 5u, 0xfffff9f5e8ull, 0x0ull);
    {   /* 00691aee CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x691af3u);
        CALL_FN(006914e8);
    }
    s3_verify_return(c, 0x00691af3u);
    s3_instruction(c, 0x00691af3u, 2u, 0x206aull, 0x0ull);
    {   /* 00691af3 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691af5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00691af5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691af7u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00691af7 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00691afau, 1u, 0x57ull, 0x0ull);
    {   /* 00691afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691afbu, 1u, 0x50ull, 0x0ull);
    {   /* 00691afb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691afcu, 6u, 0xaf86a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf86a8u));  /* 00691afc MOV dword ptr [ESI],0xaf86a8 */
    s3_instruction(c, 0x00691b02u, 5u, 0x3cf539e8ull, 0x0ull);
    {   /* 00691b02 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b07u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00691b07u);
    s3_instruction(c, 0x00691b07u, 2u, 0x406aull, 0x0ull);
    {   /* 00691b07 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b09u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 00691b09 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00691b0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00691b0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b0du, 3u, 0x287e89ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 00691b0d MOV dword ptr [ESI + 0x28],EDI */
    s3_instruction(c, 0x00691b10u, 1u, 0x50ull, 0x0ull);
    {   /* 00691b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b11u, 3u, 0x2c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 00691b11 MOV dword ptr [ESI + 0x2c],EDI */
    s3_instruction(c, 0x00691b14u, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 00691b14 MOV dword ptr [ESI + 0x30],EDI */
    s3_instruction(c, 0x00691b17u, 5u, 0x3cf524e8ull, 0x0ull);
    {   /* 00691b17 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b1cu);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00691b1cu);
    s3_instruction(c, 0x00691b1cu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00691b1c ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00691b1fu, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 00691b1f MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x00691b22u, 3u, 0x787e89ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 00691b22 MOV dword ptr [ESI + 0x78],EDI */
    s3_instruction(c, 0x00691b25u, 3u, 0x7c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 00691b25 MOV dword ptr [ESI + 0x7c],EDI */
    s3_instruction(c, 0x00691b28u, 7u, 0x80be8966ull, 0x0ull);
    wr16((c->r[6] + 0x80u), (uint16_t)((uint16_t)c->r[7]));  /* 00691b28 MOV word ptr [ESI + 0x80],DI */
    s3_instruction(c, 0x00691b2fu, 1u, 0x5full, 0x0ull);
    {   /* 00691b2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691b30u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691b30 MOV EAX,ESI */
    s3_instruction(c, 0x00691b32u, 1u, 0x5eull, 0x0ull);
    {   /* 00691b32 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691b33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691b33 RET */
}
void fn_006925d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006925d6u, 1u, 0x53ull, 0x0ull);
    {   /* 006925d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006925d7u, 1u, 0x56ull, 0x0ull);
    {   /* 006925d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006925d8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006925d8 MOV ESI,ECX */
    s3_instruction(c, 0x006925dau, 5u, 0xfffff502e8ull, 0x0ull);
    {   /* 006925da CALL 0x691ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6925dfu);
        CALL_FN(00691ae1);
    }
    s3_verify_return(c, 0x006925dfu);
    s3_instruction(c, 0x006925dfu, 6u, 0x18c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18cu);  /* 006925df LEA ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x006925e5u, 5u, 0xfffff350e8ull, 0x0ull);
    {   /* 006925e5 CALL 0x69193a */
        c->r[4] -= 4; wr32(c->r[4], 0x6925eau);
        CALL_FN(0069193a);
    }
    s3_verify_return(c, 0x006925eau);
    s3_instruction(c, 0x006925eau, 3u, 0x646feull, 0x0ull);
    {   /* 006925ea INC byte ptr [ESI + 0x6] */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006925edu, 2u, 0x206aull, 0x0ull);
    {   /* 006925ed PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006925efu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006925ef XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006925f1u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 006925f1 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006925f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006925f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006925f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006925f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006925f9u, 6u, 0xaf872806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8728u));  /* 006925f9 MOV dword ptr [ESI],0xaf8728 */
    s3_instruction(c, 0x006925ffu, 5u, 0x3cea3ce8ull, 0x0ull);
    {   /* 006925ff CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692604u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00692604u);
    s3_instruction(c, 0x00692604u, 2u, 0x206aull, 0x0ull);
    {   /* 00692604 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692606u, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 00692606 LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0069260cu, 1u, 0x53ull, 0x0ull);
    {   /* 0069260c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069260du, 1u, 0x50ull, 0x0ull);
    {   /* 0069260d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069260eu, 5u, 0x3cea2de8ull, 0x0ull);
    {   /* 0069260e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692613u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00692613u);
    s3_instruction(c, 0x00692613u, 2u, 0x206aull, 0x0ull);
    {   /* 00692613 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692615u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 00692615 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0069261bu, 1u, 0x53ull, 0x0ull);
    {   /* 0069261b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069261cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069261c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069261du, 6u, 0xc89e89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 0069261d MOV dword ptr [ESI + 0xc8],EBX */
    s3_instruction(c, 0x00692623u, 6u, 0xcc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 00692623 MOV dword ptr [ESI + 0xcc],EBX */
    s3_instruction(c, 0x00692629u, 6u, 0xd09e89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 00692629 MOV dword ptr [ESI + 0xd0],EBX */
    s3_instruction(c, 0x0069262fu, 6u, 0xd49e89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0069262f MOV dword ptr [ESI + 0xd4],EBX */
    s3_instruction(c, 0x00692635u, 5u, 0x3cea06e8ull, 0x0ull);
    {   /* 00692635 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x69263au);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x0069263au);
    s3_instruction(c, 0x0069263au, 5u, 0x8068ull, 0x0ull);
    {   /* 0069263a PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069263fu, 6u, 0xfc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfcu);  /* 0069263f LEA EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x00692645u, 1u, 0x53ull, 0x0ull);
    {   /* 00692645 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692646u, 1u, 0x50ull, 0x0ull);
    {   /* 00692646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692647u, 6u, 0xf89e89ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 00692647 MOV dword ptr [ESI + 0xf8],EBX */
    s3_instruction(c, 0x0069264du, 5u, 0x3ce9eee8ull, 0x0ull);
    {   /* 0069264d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692652u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00692652u);
    s3_instruction(c, 0x00692652u, 2u, 0x106aull, 0x0ull);
    {   /* 00692652 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692654u, 6u, 0x17c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x17cu);  /* 00692654 LEA EAX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x0069265au, 1u, 0x53ull, 0x0ull);
    {   /* 0069265a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069265bu, 1u, 0x50ull, 0x0ull);
    {   /* 0069265b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069265cu, 5u, 0x3ce9dfe8ull, 0x0ull);
    {   /* 0069265c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692661u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00692661u);
    s3_instruction(c, 0x00692661u, 2u, 0x206aull, 0x0ull);
    {   /* 00692661 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692663u, 6u, 0x1a5868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1a5u);  /* 00692663 LEA EAX,dword ptr [ESI + 0x1a5] */
    s3_instruction(c, 0x00692669u, 1u, 0x53ull, 0x0ull);
    {   /* 00692669 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069266au, 1u, 0x50ull, 0x0ull);
    {   /* 0069266a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069266bu, 6u, 0x1a49e88ull, 0x0ull);
    wr8((c->r[6] + 0x1a4u), (uint8_t)((uint8_t)c->r[3]));  /* 0069266b MOV byte ptr [ESI + 0x1a4],BL */
    s3_instruction(c, 0x00692671u, 5u, 0x3ce9cae8ull, 0x0ull);
    {   /* 00692671 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692676u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00692676u);
    s3_instruction(c, 0x00692676u, 3u, 0x48c483ull, 0x0ull);
    {   /* 00692676 ADD ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x00692679u, 6u, 0x1949e89ull, 0x0ull);
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[3]));  /* 00692679 MOV dword ptr [ESI + 0x194],EBX */
    s3_instruction(c, 0x0069267fu, 6u, 0x1989e89ull, 0x0ull);
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[3]));  /* 0069267f MOV dword ptr [ESI + 0x198],EBX */
    s3_instruction(c, 0x00692685u, 6u, 0x19c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[3]));  /* 00692685 MOV dword ptr [ESI + 0x19c],EBX */
    s3_instruction(c, 0x0069268bu, 6u, 0x1a09e89ull, 0x0ull);
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[3]));  /* 0069268b MOV dword ptr [ESI + 0x1a0],EBX */
    s3_instruction(c, 0x00692691u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692691 MOV EAX,ESI */
    s3_instruction(c, 0x00692693u, 1u, 0x5eull, 0x0ull);
    {   /* 00692693 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692694u, 1u, 0x5bull, 0x0ull);
    {   /* 00692694 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00692695u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00692695 RET */
}
void fn_00693c1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693c1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00693c1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c20u, 2u, 0x16aull, 0x0ull);
    {   /* 00693c20 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c22u, 2u, 0x16aull, 0x0ull);
    {   /* 00693c22 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693c24 MOV ESI,ECX */
    s3_instruction(c, 0x00693c26u, 5u, 0x637268ull, 0x0ull);
    {   /* 00693c26 PUSH 0x6372 */
        uint32_t v_ = 0x6372u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c2bu, 5u, 0xffffd8b8e8ull, 0x0ull);
    {   /* 00693c2b CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x693c30u);
        CALL_FN(006914e8);
    }
    s3_verify_return(c, 0x00693c30u);
    s3_instruction(c, 0x00693c30u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693c30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693c32u, 3u, 0x84688ull, 0x0ull);
    wr8((c->r[6] + 0x8u), (uint8_t)((uint8_t)c->r[0]));  /* 00693c32 MOV byte ptr [ESI + 0x8],AL */
    s3_instruction(c, 0x00693c35u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 00693c35 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x00693c38u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 00693c38 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x00693c3bu, 3u, 0x304688ull, 0x0ull);
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[0]));  /* 00693c3b MOV byte ptr [ESI + 0x30],AL */
    s3_instruction(c, 0x00693c3eu, 6u, 0xaf884006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8840u));  /* 00693c3e MOV dword ptr [ESI],0xaf8840 */
    s3_instruction(c, 0x00693c44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693c44 MOV EAX,ESI */
    s3_instruction(c, 0x00693c46u, 1u, 0x5eull, 0x0ull);
    {   /* 00693c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693c47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693c47 RET */
}
void fn_00693e5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e5fu, 5u, 0x5e8ull, 0x0ull);
    {   /* 00693e5f CALL 0x693e69 */
        c->r[4] -= 4; wr32(c->r[4], 0x693e64u);
        CALL_FN(00693e69);
    }
    s3_verify_return(c, 0x00693e64u);
    s3_instruction(c, 0x00693e64u, 5u, 0xae9ull, 0x0ull);
    TAIL_FN(00693e73); return;  /* 00693e64 JMP 0x693e73 */
}
void fn_00693e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e69u, 5u, 0xbedbd8b9ull, 0x0ull);
    c->r[1] = 0xbedbd8u;  /* 00693e69 MOV ECX,0xbedbd8 */
    s3_instruction(c, 0x00693e6eu, 5u, 0xfffffdace9ull, 0x0ull);
    TAIL_FN(00693c1f); return;  /* 00693e6e JMP 0x693c1f */
}
void fn_00693e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e73u, 5u, 0x693e7f68ull, 0x0ull);
    {   /* 00693e73 PUSH 0x693e7f */
        uint32_t v_ = 0x693e7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e78u, 5u, 0x3cc831e8ull, 0x0ull);
    {   /* 00693e78 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x693e7du);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00693e7du);
    s3_instruction(c, 0x00693e7du, 1u, 0x59ull, 0x0ull);
    {   /* 00693e7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00693e7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693e7e RET */
}
