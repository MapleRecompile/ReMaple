#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0066006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066006cu, 2u, 0x186aull, 0x0ull);
    {   /* 0066006c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066006eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066006e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660073u, 5u, 0xffda2fede8ull, 0x0ull);
    {   /* 00660073 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660078u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660078u);
    s3_instruction(c, 0x00660078u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660078 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066007au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066007a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066007cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006600a3; }  /* 0066007c JE 0x6600a3 */
    s3_instruction(c, 0x0066007eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066007e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660084u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660084 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066008au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066008a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066008du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066008d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660092u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660092 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660095u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660095 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660098u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660098 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066009bu, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 0066009b MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x006600a1u, 2u, 0x2ebull, 0x0ull);
    goto L_006600a5;  /* 006600a1 JMP 0x6600a5 */
L_006600a3: ;
    s3_instruction(c, 0x006600a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006600a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006600a5: ;
    s3_instruction(c, 0x006600a5u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 006600a5 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x006600aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006600aa RET */
}
void fn_006600ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006600abu, 2u, 0x186aull, 0x0ull);
    {   /* 006600ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006600adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006600ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006600b2u, 5u, 0xffda2faee8ull, 0x0ull);
    {   /* 006600b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6600b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006600b7u);
    s3_instruction(c, 0x006600b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006600b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006600b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006600b9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006600bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006600e2; }  /* 006600bb JE 0x6600e2 */
    s3_instruction(c, 0x006600bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006600bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006600c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006600c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006600c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006600c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006600ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006600cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006600d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006600d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006600d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006600d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006600d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006600d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006600dau, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 006600da MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x006600e0u, 2u, 0x2ebull, 0x0ull);
    goto L_006600e4;  /* 006600e0 JMP 0x6600e4 */
L_006600e2: ;
    s3_instruction(c, 0x006600e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006600e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006600e4: ;
    s3_instruction(c, 0x006600e4u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 006600e4 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x006600e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006600e9 RET */
}
void fn_006600ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006600eau, 2u, 0x186aull, 0x0ull);
    {   /* 006600ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006600ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006600ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006600f1u, 5u, 0xffda2f6fe8ull, 0x0ull);
    {   /* 006600f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6600f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006600f6u);
    s3_instruction(c, 0x006600f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006600f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006600f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006600f8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006600fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660121; }  /* 006600fa JE 0x660121 */
    s3_instruction(c, 0x006600fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006600fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660102u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660102 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660108u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660108 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066010bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066010b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660110u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660110 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660113u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660113 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660116u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660116 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660119u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 00660119 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x0066011fu, 2u, 0x2ebull, 0x0ull);
    goto L_00660123;  /* 0066011f JMP 0x660123 */
L_00660121: ;
    s3_instruction(c, 0x00660121u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660121 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660123: ;
    s3_instruction(c, 0x00660123u, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 00660123 MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x00660128u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660128 RET */
}
void fn_00660129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660129u, 2u, 0x186aull, 0x0ull);
    {   /* 00660129 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066012bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066012b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660130u, 5u, 0xffda2f30e8ull, 0x0ull);
    {   /* 00660130 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660135u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660135u);
    s3_instruction(c, 0x00660135u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660135 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660137u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660137 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660139u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660160; }  /* 00660139 JE 0x660160 */
    s3_instruction(c, 0x0066013bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066013b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660141u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660141 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660147u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660147 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066014au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066014a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066014fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066014f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660152u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660152 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660155u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660155 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660158u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 00660158 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x0066015eu, 2u, 0x2ebull, 0x0ull);
    goto L_00660162;  /* 0066015e JMP 0x660162 */
L_00660160: ;
    s3_instruction(c, 0x00660160u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660160 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660162: ;
    s3_instruction(c, 0x00660162u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 00660162 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x00660167u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660167 RET */
}
void fn_00660168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660168u, 2u, 0x186aull, 0x0ull);
    {   /* 00660168 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066016au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066016a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066016fu, 5u, 0xffda2ef1e8ull, 0x0ull);
    {   /* 0066016f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660174u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660174u);
    s3_instruction(c, 0x00660174u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660174 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660176u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660176 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660178u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066019f; }  /* 00660178 JE 0x66019f */
    s3_instruction(c, 0x0066017au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066017a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660180u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660180 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660186u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660186 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660189u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660189 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066018eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066018e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660191u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660191 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660194u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660194 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660197u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 00660197 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x0066019du, 2u, 0x2ebull, 0x0ull);
    goto L_006601a1;  /* 0066019d JMP 0x6601a1 */
L_0066019f: ;
    s3_instruction(c, 0x0066019fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066019f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006601a1: ;
    s3_instruction(c, 0x006601a1u, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 006601a1 MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x006601a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006601a6 RET */
}
void fn_006601a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006601a7u, 2u, 0x186aull, 0x0ull);
    {   /* 006601a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006601a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006601a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006601aeu, 5u, 0xffda2eb2e8ull, 0x0ull);
    {   /* 006601ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6601b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006601b3u);
    s3_instruction(c, 0x006601b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006601b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006601b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006601b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006601b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006601de; }  /* 006601b7 JE 0x6601de */
    s3_instruction(c, 0x006601b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006601b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006601bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006601bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006601c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006601c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006601c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006601c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006601cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006601cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006601d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006601d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006601d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006601d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006601d6u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 006601d6 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x006601dcu, 2u, 0x2ebull, 0x0ull);
    goto L_006601e0;  /* 006601dc JMP 0x6601e0 */
L_006601de: ;
    s3_instruction(c, 0x006601deu, 2u, 0xc033ull, 0x0ull);
    {   /* 006601de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006601e0: ;
    s3_instruction(c, 0x006601e0u, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 006601e0 MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x006601e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006601e5 RET */
}
void fn_006601e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006601e6u, 2u, 0x186aull, 0x0ull);
    {   /* 006601e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006601e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006601e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006601edu, 5u, 0xffda2e73e8ull, 0x0ull);
    {   /* 006601ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6601f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006601f2u);
    s3_instruction(c, 0x006601f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006601f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006601f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006601f4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006601f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066021d; }  /* 006601f6 JE 0x66021d */
    s3_instruction(c, 0x006601f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006601f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006601feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006601fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660204u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660204 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660207u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660207 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066020cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066020c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066020fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066020f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660212u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660212 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660215u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 00660215 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x0066021bu, 2u, 0x2ebull, 0x0ull);
    goto L_0066021f;  /* 0066021b JMP 0x66021f */
L_0066021d: ;
    s3_instruction(c, 0x0066021du, 2u, 0xc033ull, 0x0ull);
    {   /* 0066021d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066021f: ;
    s3_instruction(c, 0x0066021fu, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 0066021f MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x00660224u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660224 RET */
}
void fn_00660225(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660225u, 2u, 0x186aull, 0x0ull);
    {   /* 00660225 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660227u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660227 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066022cu, 5u, 0xffda2e34e8ull, 0x0ull);
    {   /* 0066022c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660231u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660231u);
    s3_instruction(c, 0x00660231u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660231 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660233u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660233 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660235u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066025c; }  /* 00660235 JE 0x66025c */
    s3_instruction(c, 0x00660237u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660237 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066023du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066023d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660243u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660243 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660246u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660246 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066024bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066024b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066024eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066024e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660251u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660251 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660254u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 00660254 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x0066025au, 2u, 0x2ebull, 0x0ull);
    goto L_0066025e;  /* 0066025a JMP 0x66025e */
L_0066025c: ;
    s3_instruction(c, 0x0066025cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066025c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066025e: ;
    s3_instruction(c, 0x0066025eu, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 0066025e MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x00660263u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660263 RET */
}
void fn_00660264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660264u, 2u, 0x186aull, 0x0ull);
    {   /* 00660264 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660266u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660266 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066026bu, 5u, 0xffda2df5e8ull, 0x0ull);
    {   /* 0066026b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660270u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660270u);
    s3_instruction(c, 0x00660270u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660270 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660272u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660272 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660274u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066029b; }  /* 00660274 JE 0x66029b */
    s3_instruction(c, 0x00660276u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660276 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066027cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066027c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660282u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660282 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660285u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660285 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066028au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066028a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066028du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066028d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660290u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660290 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660293u, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 00660293 MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x00660299u, 2u, 0x2ebull, 0x0ull);
    goto L_0066029d;  /* 00660299 JMP 0x66029d */
L_0066029b: ;
    s3_instruction(c, 0x0066029bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066029b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066029d: ;
    s3_instruction(c, 0x0066029du, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 0066029d MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x006602a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006602a2 RET */
}
void fn_006602a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006602a3u, 2u, 0x186aull, 0x0ull);
    {   /* 006602a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006602a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006602a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006602aau, 5u, 0xffda2db6e8ull, 0x0ull);
    {   /* 006602aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6602afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006602afu);
    s3_instruction(c, 0x006602afu, 2u, 0xc933ull, 0x0ull);
    {   /* 006602af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006602b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006602b1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006602b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006602da; }  /* 006602b3 JE 0x6602da */
    s3_instruction(c, 0x006602b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006602b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006602bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006602bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006602c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006602c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006602c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006602c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006602c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006602c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006602ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006602cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006602cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006602cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006602d2u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 006602d2 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x006602d8u, 2u, 0x2ebull, 0x0ull);
    goto L_006602dc;  /* 006602d8 JMP 0x6602dc */
L_006602da: ;
    s3_instruction(c, 0x006602dau, 2u, 0xc033ull, 0x0ull);
    {   /* 006602da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006602dc: ;
    s3_instruction(c, 0x006602dcu, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 006602dc MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x006602e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006602e1 RET */
}
void fn_006602e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006602e2u, 2u, 0x186aull, 0x0ull);
    {   /* 006602e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006602e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006602e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006602e9u, 5u, 0xffda2d77e8ull, 0x0ull);
    {   /* 006602e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6602eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006602eeu);
    s3_instruction(c, 0x006602eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 006602ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006602f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006602f0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006602f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660319; }  /* 006602f2 JE 0x660319 */
    s3_instruction(c, 0x006602f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006602f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006602fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006602fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660300u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660300 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660303u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660303 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660308u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660308 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066030bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066030b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066030eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066030e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660311u, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 00660311 MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x00660317u, 2u, 0x2ebull, 0x0ull);
    goto L_0066031b;  /* 00660317 JMP 0x66031b */
L_00660319: ;
    s3_instruction(c, 0x00660319u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660319 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066031b: ;
    s3_instruction(c, 0x0066031bu, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 0066031b MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x00660320u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660320 RET */
}
void fn_00660321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660321u, 2u, 0x186aull, 0x0ull);
    {   /* 00660321 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660323u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660323 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660328u, 5u, 0xffda2d38e8ull, 0x0ull);
    {   /* 00660328 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66032du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066032du);
    s3_instruction(c, 0x0066032du, 2u, 0xc933ull, 0x0ull);
    {   /* 0066032d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066032fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066032f CMP EAX,ECX */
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
    s3_instruction(c, 0x00660331u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660358; }  /* 00660331 JE 0x660358 */
    s3_instruction(c, 0x00660333u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660333 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660339u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660339 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066033fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066033f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660342u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660342 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660347u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660347 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066034au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066034a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066034du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066034d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660350u, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 00660350 MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x00660356u, 2u, 0x2ebull, 0x0ull);
    goto L_0066035a;  /* 00660356 JMP 0x66035a */
L_00660358: ;
    s3_instruction(c, 0x00660358u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660358 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066035a: ;
    s3_instruction(c, 0x0066035au, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 0066035a MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x0066035fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066035f RET */
}
void fn_00660360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660360u, 2u, 0x186aull, 0x0ull);
    {   /* 00660360 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660362u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660362 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660367u, 5u, 0xffda2cf9e8ull, 0x0ull);
    {   /* 00660367 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66036cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066036cu);
    s3_instruction(c, 0x0066036cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066036c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066036eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066036e CMP EAX,ECX */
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
    s3_instruction(c, 0x00660370u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660397; }  /* 00660370 JE 0x660397 */
    s3_instruction(c, 0x00660372u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660372 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660378u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660378 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066037eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066037e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660381u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660381 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660386u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660386 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660389u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660389 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066038cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066038c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066038fu, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 0066038f MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x00660395u, 2u, 0x2ebull, 0x0ull);
    goto L_00660399;  /* 00660395 JMP 0x660399 */
L_00660397: ;
    s3_instruction(c, 0x00660397u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660397 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660399: ;
    s3_instruction(c, 0x00660399u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 00660399 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x0066039eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066039e RET */
}
void fn_0066039f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066039fu, 2u, 0x186aull, 0x0ull);
    {   /* 0066039f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006603a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006603a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006603a6u, 5u, 0xffda2cbae8ull, 0x0ull);
    {   /* 006603a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6603abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006603abu);
    s3_instruction(c, 0x006603abu, 2u, 0xc933ull, 0x0ull);
    {   /* 006603ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006603adu, 2u, 0xc13bull, 0x0ull);
    {   /* 006603ad CMP EAX,ECX */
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
    s3_instruction(c, 0x006603afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006603d6; }  /* 006603af JE 0x6603d6 */
    s3_instruction(c, 0x006603b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006603b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006603b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006603b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006603bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006603bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006603c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006603c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006603c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006603c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006603c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006603c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006603cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006603cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006603ceu, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 006603ce MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x006603d4u, 2u, 0x2ebull, 0x0ull);
    goto L_006603d8;  /* 006603d4 JMP 0x6603d8 */
L_006603d6: ;
    s3_instruction(c, 0x006603d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006603d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006603d8: ;
    s3_instruction(c, 0x006603d8u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 006603d8 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x006603ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006603dd RET */
}
void fn_006603de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006603deu, 2u, 0x186aull, 0x0ull);
    {   /* 006603de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006603e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006603e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006603e5u, 5u, 0xffda2c7be8ull, 0x0ull);
    {   /* 006603e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6603eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006603eau);
    s3_instruction(c, 0x006603eau, 2u, 0xc933ull, 0x0ull);
    {   /* 006603ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006603ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 006603ec CMP EAX,ECX */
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
    s3_instruction(c, 0x006603eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660415; }  /* 006603ee JE 0x660415 */
    s3_instruction(c, 0x006603f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006603f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006603f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006603f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006603fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006603fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006603ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006603ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660404u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660404 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660407u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660407 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066040au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066040a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066040du, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 0066040d MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x00660413u, 2u, 0x2ebull, 0x0ull);
    goto L_00660417;  /* 00660413 JMP 0x660417 */
L_00660415: ;
    s3_instruction(c, 0x00660415u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660415 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660417: ;
    s3_instruction(c, 0x00660417u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 00660417 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x0066041cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066041c RET */
}
void fn_0066041d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066041du, 2u, 0x186aull, 0x0ull);
    {   /* 0066041d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066041fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066041f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660424u, 5u, 0xffda2c3ce8ull, 0x0ull);
    {   /* 00660424 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660429u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660429u);
    s3_instruction(c, 0x00660429u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660429 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066042bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066042b CMP EAX,ECX */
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
    s3_instruction(c, 0x0066042du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660454; }  /* 0066042d JE 0x660454 */
    s3_instruction(c, 0x0066042fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066042f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660435u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660435 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066043bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066043b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066043eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066043e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660443u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660443 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660446u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660446 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660449u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660449 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066044cu, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 0066044c MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x00660452u, 2u, 0x2ebull, 0x0ull);
    goto L_00660456;  /* 00660452 JMP 0x660456 */
L_00660454: ;
    s3_instruction(c, 0x00660454u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660454 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660456: ;
    s3_instruction(c, 0x00660456u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 00660456 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x0066045bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066045b RET */
}
void fn_0066045c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066045cu, 2u, 0x186aull, 0x0ull);
    {   /* 0066045c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066045eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066045e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660463u, 5u, 0xffda2bfde8ull, 0x0ull);
    {   /* 00660463 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660468u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660468u);
    s3_instruction(c, 0x00660468u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660468 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066046au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066046a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066046cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660493; }  /* 0066046c JE 0x660493 */
    s3_instruction(c, 0x0066046eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066046e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660474u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660474 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066047au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066047a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066047du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066047d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660482u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660482 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660485u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660485 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660488u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660488 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066048bu, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 0066048b MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x00660491u, 2u, 0x2ebull, 0x0ull);
    goto L_00660495;  /* 00660491 JMP 0x660495 */
L_00660493: ;
    s3_instruction(c, 0x00660493u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660493 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660495: ;
    s3_instruction(c, 0x00660495u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 00660495 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x0066049au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066049a RET */
}
void fn_0066049b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066049bu, 2u, 0x186aull, 0x0ull);
    {   /* 0066049b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066049du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066049d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006604a2u, 5u, 0xffda2bbee8ull, 0x0ull);
    {   /* 006604a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6604a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006604a7u);
    s3_instruction(c, 0x006604a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 006604a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006604a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 006604a9 CMP EAX,ECX */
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
    s3_instruction(c, 0x006604abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006604d2; }  /* 006604ab JE 0x6604d2 */
    s3_instruction(c, 0x006604adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006604ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006604b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006604b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006604b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006604b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006604bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006604bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006604c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006604c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006604c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006604c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006604c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006604c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006604cau, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 006604ca MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x006604d0u, 2u, 0x2ebull, 0x0ull);
    goto L_006604d4;  /* 006604d0 JMP 0x6604d4 */
L_006604d2: ;
    s3_instruction(c, 0x006604d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006604d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006604d4: ;
    s3_instruction(c, 0x006604d4u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 006604d4 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x006604d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006604d9 RET */
}
void fn_006604da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006604dau, 2u, 0x186aull, 0x0ull);
    {   /* 006604da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006604dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006604dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006604e1u, 5u, 0xffda2b7fe8ull, 0x0ull);
    {   /* 006604e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6604e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006604e6u);
    s3_instruction(c, 0x006604e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006604e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006604e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006604e8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006604eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660511; }  /* 006604ea JE 0x660511 */
    s3_instruction(c, 0x006604ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006604ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006604f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006604f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006604f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006604f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006604fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006604fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660500u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660500 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660503u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660503 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660506u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660506 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660509u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 00660509 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x0066050fu, 2u, 0x2ebull, 0x0ull);
    goto L_00660513;  /* 0066050f JMP 0x660513 */
L_00660511: ;
    s3_instruction(c, 0x00660511u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660511 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660513: ;
    s3_instruction(c, 0x00660513u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 00660513 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x00660518u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660518 RET */
}
void fn_00660519(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660519u, 2u, 0x186aull, 0x0ull);
    {   /* 00660519 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066051bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066051b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660520u, 5u, 0xffda2b40e8ull, 0x0ull);
    {   /* 00660520 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660525u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660525u);
    s3_instruction(c, 0x00660525u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660525 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660527u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660527 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660529u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660550; }  /* 00660529 JE 0x660550 */
    s3_instruction(c, 0x0066052bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066052b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660531u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660531 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660537u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660537 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066053au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066053a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066053fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066053f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660542u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660542 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660545u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660545 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660548u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 00660548 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x0066054eu, 2u, 0x2ebull, 0x0ull);
    goto L_00660552;  /* 0066054e JMP 0x660552 */
L_00660550: ;
    s3_instruction(c, 0x00660550u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660550 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660552: ;
    s3_instruction(c, 0x00660552u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 00660552 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x00660557u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660557 RET */
}
void fn_00660558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660558u, 2u, 0x186aull, 0x0ull);
    {   /* 00660558 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066055au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066055a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066055fu, 5u, 0xffda2b01e8ull, 0x0ull);
    {   /* 0066055f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660564u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660564u);
    s3_instruction(c, 0x00660564u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660564 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660566u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660566 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660568u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066058f; }  /* 00660568 JE 0x66058f */
    s3_instruction(c, 0x0066056au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066056a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660570u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660570 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660576u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660576 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660579u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660579 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066057eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066057e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660581u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660581 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660584u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660584 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660587u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 00660587 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x0066058du, 2u, 0x2ebull, 0x0ull);
    goto L_00660591;  /* 0066058d JMP 0x660591 */
L_0066058f: ;
    s3_instruction(c, 0x0066058fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066058f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660591: ;
    s3_instruction(c, 0x00660591u, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 00660591 MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x00660596u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660596 RET */
}
void fn_00660597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660597u, 2u, 0x186aull, 0x0ull);
    {   /* 00660597 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660599u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660599 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066059eu, 5u, 0xffda2ac2e8ull, 0x0ull);
    {   /* 0066059e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6605a3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006605a3u);
    s3_instruction(c, 0x006605a3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006605a3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006605a5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006605a5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006605a7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006605ce; }  /* 006605a7 JE 0x6605ce */
    s3_instruction(c, 0x006605a9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006605a9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006605afu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006605af MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006605b5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006605b5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006605b8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006605b8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006605bdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006605bd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006605c0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006605c0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006605c3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006605c3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006605c6u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 006605c6 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x006605ccu, 2u, 0x2ebull, 0x0ull);
    goto L_006605d0;  /* 006605cc JMP 0x6605d0 */
L_006605ce: ;
    s3_instruction(c, 0x006605ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 006605ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006605d0: ;
    s3_instruction(c, 0x006605d0u, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 006605d0 MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x006605d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006605d5 RET */
}
void fn_006605d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006605d6u, 2u, 0x186aull, 0x0ull);
    {   /* 006605d6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006605d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006605d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006605ddu, 5u, 0xffda2a83e8ull, 0x0ull);
    {   /* 006605dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6605e2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006605e2u);
    s3_instruction(c, 0x006605e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006605e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006605e4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006605e4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006605e6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066060d; }  /* 006605e6 JE 0x66060d */
    s3_instruction(c, 0x006605e8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006605e8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006605eeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006605ee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006605f4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006605f4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006605f7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006605f7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006605fcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006605fc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006605ffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006605ff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660602u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660602 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660605u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 00660605 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x0066060bu, 2u, 0x2ebull, 0x0ull);
    goto L_0066060f;  /* 0066060b JMP 0x66060f */
L_0066060d: ;
    s3_instruction(c, 0x0066060du, 2u, 0xc033ull, 0x0ull);
    {   /* 0066060d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066060f: ;
    s3_instruction(c, 0x0066060fu, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 0066060f MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x00660614u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660614 RET */
}
void fn_00660615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660615u, 2u, 0x186aull, 0x0ull);
    {   /* 00660615 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660617u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660617 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066061cu, 5u, 0xffda2a44e8ull, 0x0ull);
    {   /* 0066061c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660621u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660621u);
    s3_instruction(c, 0x00660621u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660621 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660623u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660623 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660625u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066064c; }  /* 00660625 JE 0x66064c */
    s3_instruction(c, 0x00660627u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660627 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066062du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066062d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660633u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660633 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660636u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660636 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066063bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066063b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066063eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066063e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660641u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660641 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660644u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 00660644 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x0066064au, 2u, 0x2ebull, 0x0ull);
    goto L_0066064e;  /* 0066064a JMP 0x66064e */
L_0066064c: ;
    s3_instruction(c, 0x0066064cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066064c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066064e: ;
    s3_instruction(c, 0x0066064eu, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 0066064e MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x00660653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660653 RET */
}
void fn_00660654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660654u, 2u, 0x186aull, 0x0ull);
    {   /* 00660654 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660656u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660656 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066065bu, 5u, 0xffda2a05e8ull, 0x0ull);
    {   /* 0066065b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660660u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660660u);
    s3_instruction(c, 0x00660660u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660660 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660662u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660662 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660664u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066068b; }  /* 00660664 JE 0x66068b */
    s3_instruction(c, 0x00660666u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660666 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066066cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066066c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660672u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660672 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660675u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660675 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066067au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066067a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066067du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066067d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660680u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660680 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660683u, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 00660683 MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x00660689u, 2u, 0x2ebull, 0x0ull);
    goto L_0066068d;  /* 00660689 JMP 0x66068d */
L_0066068b: ;
    s3_instruction(c, 0x0066068bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066068b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066068d: ;
    s3_instruction(c, 0x0066068du, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 0066068d MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x00660692u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660692 RET */
}
void fn_00660693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660693u, 2u, 0x186aull, 0x0ull);
    {   /* 00660693 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660695u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660695 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066069au, 5u, 0xffda29c6e8ull, 0x0ull);
    {   /* 0066069a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66069fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066069fu);
    s3_instruction(c, 0x0066069fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066069f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006606a1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006606a1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006606a3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006606ca; }  /* 006606a3 JE 0x6606ca */
    s3_instruction(c, 0x006606a5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006606a5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006606abu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006606ab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006606b1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006606b1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006606b4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006606b4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006606b9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006606b9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006606bcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006606bc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006606bfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006606bf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006606c2u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 006606c2 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x006606c8u, 2u, 0x2ebull, 0x0ull);
    goto L_006606cc;  /* 006606c8 JMP 0x6606cc */
L_006606ca: ;
    s3_instruction(c, 0x006606cau, 2u, 0xc033ull, 0x0ull);
    {   /* 006606ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006606cc: ;
    s3_instruction(c, 0x006606ccu, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 006606cc MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x006606d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006606d1 RET */
}
void fn_006606d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006606d2u, 2u, 0x186aull, 0x0ull);
    {   /* 006606d2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006606d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006606d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006606d9u, 5u, 0xffda2987e8ull, 0x0ull);
    {   /* 006606d9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6606deu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006606deu);
    s3_instruction(c, 0x006606deu, 2u, 0xc933ull, 0x0ull);
    {   /* 006606de XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006606e0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006606e0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006606e2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660709; }  /* 006606e2 JE 0x660709 */
    s3_instruction(c, 0x006606e4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006606e4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006606eau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006606ea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006606f0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006606f0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006606f3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006606f3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006606f8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006606f8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006606fbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006606fb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006606feu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006606fe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660701u, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 00660701 MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x00660707u, 2u, 0x2ebull, 0x0ull);
    goto L_0066070b;  /* 00660707 JMP 0x66070b */
L_00660709: ;
    s3_instruction(c, 0x00660709u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660709 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066070b: ;
    s3_instruction(c, 0x0066070bu, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 0066070b MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x00660710u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660710 RET */
}
void fn_00660711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660711u, 2u, 0x186aull, 0x0ull);
    {   /* 00660711 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660713u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660713 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660718u, 5u, 0xffda2948e8ull, 0x0ull);
    {   /* 00660718 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66071du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066071du);
    s3_instruction(c, 0x0066071du, 2u, 0xc933ull, 0x0ull);
    {   /* 0066071d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066071fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066071f CMP EAX,ECX */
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
    s3_instruction(c, 0x00660721u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660748; }  /* 00660721 JE 0x660748 */
    s3_instruction(c, 0x00660723u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660723 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660729u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660729 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066072fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066072f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660732u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660732 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660737u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660737 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066073au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066073a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066073du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066073d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660740u, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 00660740 MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x00660746u, 2u, 0x2ebull, 0x0ull);
    goto L_0066074a;  /* 00660746 JMP 0x66074a */
L_00660748: ;
    s3_instruction(c, 0x00660748u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660748 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066074a: ;
    s3_instruction(c, 0x0066074au, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 0066074a MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x0066074fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066074f RET */
}
void fn_00660750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660750u, 2u, 0x186aull, 0x0ull);
    {   /* 00660750 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660752u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660752 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660757u, 5u, 0xffda2909e8ull, 0x0ull);
    {   /* 00660757 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66075cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066075cu);
    s3_instruction(c, 0x0066075cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066075c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066075eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066075e CMP EAX,ECX */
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
    s3_instruction(c, 0x00660760u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660787; }  /* 00660760 JE 0x660787 */
    s3_instruction(c, 0x00660762u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660762 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660768u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660768 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066076eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066076e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660771u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660771 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660776u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660776 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660779u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660779 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066077cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066077c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066077fu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 0066077f MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x00660785u, 2u, 0x2ebull, 0x0ull);
    goto L_00660789;  /* 00660785 JMP 0x660789 */
L_00660787: ;
    s3_instruction(c, 0x00660787u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660787 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660789: ;
    s3_instruction(c, 0x00660789u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 00660789 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x0066078eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066078e RET */
}
void fn_0066078f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066078fu, 2u, 0x186aull, 0x0ull);
    {   /* 0066078f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660791u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660791 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660796u, 5u, 0xffda28cae8ull, 0x0ull);
    {   /* 00660796 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66079bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066079bu);
    s3_instruction(c, 0x0066079bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066079b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066079du, 2u, 0xc13bull, 0x0ull);
    {   /* 0066079d CMP EAX,ECX */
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
    s3_instruction(c, 0x0066079fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006607c6; }  /* 0066079f JE 0x6607c6 */
    s3_instruction(c, 0x006607a1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006607a1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006607a7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006607a7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006607adu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006607ad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006607b0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006607b0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006607b5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006607b5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006607b8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006607b8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006607bbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006607bb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006607beu, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 006607be MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x006607c4u, 2u, 0x2ebull, 0x0ull);
    goto L_006607c8;  /* 006607c4 JMP 0x6607c8 */
L_006607c6: ;
    s3_instruction(c, 0x006607c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006607c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006607c8: ;
    s3_instruction(c, 0x006607c8u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 006607c8 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x006607cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006607cd RET */
}
void fn_006607ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006607ceu, 2u, 0x186aull, 0x0ull);
    {   /* 006607ce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006607d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006607d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006607d5u, 5u, 0xffda288be8ull, 0x0ull);
    {   /* 006607d5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6607dau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006607dau);
    s3_instruction(c, 0x006607dau, 2u, 0xc933ull, 0x0ull);
    {   /* 006607da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006607dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006607dc CMP EAX,ECX */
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
    s3_instruction(c, 0x006607deu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660805; }  /* 006607de JE 0x660805 */
    s3_instruction(c, 0x006607e0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006607e0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006607e6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006607e6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006607ecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006607ec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006607efu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006607ef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006607f4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006607f4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006607f7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006607f7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006607fau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006607fa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006607fdu, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 006607fd MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x00660803u, 2u, 0x2ebull, 0x0ull);
    goto L_00660807;  /* 00660803 JMP 0x660807 */
L_00660805: ;
    s3_instruction(c, 0x00660805u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660805 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660807: ;
    s3_instruction(c, 0x00660807u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 00660807 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x0066080cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066080c RET */
}
void fn_0066080d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066080du, 2u, 0x186aull, 0x0ull);
    {   /* 0066080d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066080fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066080f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660814u, 5u, 0xffda284ce8ull, 0x0ull);
    {   /* 00660814 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660819u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660819u);
    s3_instruction(c, 0x00660819u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660819 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066081bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066081b CMP EAX,ECX */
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
    s3_instruction(c, 0x0066081du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660844; }  /* 0066081d JE 0x660844 */
    s3_instruction(c, 0x0066081fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066081f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660825u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660825 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066082bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066082b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066082eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066082e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660833u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660833 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660836u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660836 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660839u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660839 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066083cu, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 0066083c MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x00660842u, 2u, 0x2ebull, 0x0ull);
    goto L_00660846;  /* 00660842 JMP 0x660846 */
L_00660844: ;
    s3_instruction(c, 0x00660844u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660844 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660846: ;
    s3_instruction(c, 0x00660846u, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 00660846 MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x0066084bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066084b RET */
}
void fn_0066084c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066084cu, 2u, 0x186aull, 0x0ull);
    {   /* 0066084c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066084eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066084e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660853u, 5u, 0xffda280de8ull, 0x0ull);
    {   /* 00660853 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660858u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660858u);
    s3_instruction(c, 0x00660858u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660858 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066085au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066085a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066085cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660883; }  /* 0066085c JE 0x660883 */
    s3_instruction(c, 0x0066085eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066085e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660864u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660864 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066086au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066086a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066086du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066086d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660872u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660872 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660875u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660875 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660878u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660878 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066087bu, 6u, 0xaf07e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e8u));  /* 0066087b MOV dword ptr [EAX],0xaf07e8 */
    s3_instruction(c, 0x00660881u, 2u, 0x2ebull, 0x0ull);
    goto L_00660885;  /* 00660881 JMP 0x660885 */
L_00660883: ;
    s3_instruction(c, 0x00660883u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660883 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660885: ;
    s3_instruction(c, 0x00660885u, 5u, 0xbf6b58a3ull, 0x0ull);
    wr32(0xbf6b58u, (uint32_t)(c->r[0]));  /* 00660885 MOV dword ptr [0xbf6b58],EAX */
    s3_instruction(c, 0x0066088au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066088a RET */
}
void fn_0066088b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066088bu, 2u, 0x186aull, 0x0ull);
    {   /* 0066088b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066088du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066088d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660892u, 5u, 0xffda27cee8ull, 0x0ull);
    {   /* 00660892 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660897u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660897u);
    s3_instruction(c, 0x00660897u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660897 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660899u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660899 CMP EAX,ECX */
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
    s3_instruction(c, 0x0066089bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006608c2; }  /* 0066089b JE 0x6608c2 */
    s3_instruction(c, 0x0066089du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066089d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006608a3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006608a3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006608a9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006608a9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006608acu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006608ac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006608b1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006608b1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006608b4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006608b4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006608b7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006608b7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006608bau, 6u, 0xaf07ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07ecu));  /* 006608ba MOV dword ptr [EAX],0xaf07ec */
    s3_instruction(c, 0x006608c0u, 2u, 0x2ebull, 0x0ull);
    goto L_006608c4;  /* 006608c0 JMP 0x6608c4 */
L_006608c2: ;
    s3_instruction(c, 0x006608c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006608c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006608c4: ;
    s3_instruction(c, 0x006608c4u, 5u, 0xbf6b54a3ull, 0x0ull);
    wr32(0xbf6b54u, (uint32_t)(c->r[0]));  /* 006608c4 MOV dword ptr [0xbf6b54],EAX */
    s3_instruction(c, 0x006608c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006608c9 RET */
}
void fn_006608ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006608cau, 2u, 0x186aull, 0x0ull);
    {   /* 006608ca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006608ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006608cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006608d1u, 5u, 0xffda278fe8ull, 0x0ull);
    {   /* 006608d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6608d6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006608d6u);
    s3_instruction(c, 0x006608d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006608d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006608d8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006608d8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006608dau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660901; }  /* 006608da JE 0x660901 */
    s3_instruction(c, 0x006608dcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006608dc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006608e2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006608e2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006608e8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006608e8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006608ebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006608eb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006608f0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006608f0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006608f3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006608f3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006608f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006608f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006608f9u, 6u, 0xaf07f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f0u));  /* 006608f9 MOV dword ptr [EAX],0xaf07f0 */
    s3_instruction(c, 0x006608ffu, 2u, 0x2ebull, 0x0ull);
    goto L_00660903;  /* 006608ff JMP 0x660903 */
L_00660901: ;
    s3_instruction(c, 0x00660901u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660901 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660903: ;
    s3_instruction(c, 0x00660903u, 5u, 0xbf6b50a3ull, 0x0ull);
    wr32(0xbf6b50u, (uint32_t)(c->r[0]));  /* 00660903 MOV dword ptr [0xbf6b50],EAX */
    s3_instruction(c, 0x00660908u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660908 RET */
}
void fn_00660909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660909u, 2u, 0x186aull, 0x0ull);
    {   /* 00660909 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066090bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066090b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660910u, 5u, 0xffda2750e8ull, 0x0ull);
    {   /* 00660910 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660915u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660915u);
    s3_instruction(c, 0x00660915u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660915 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660917u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660917 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660919u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660940; }  /* 00660919 JE 0x660940 */
    s3_instruction(c, 0x0066091bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066091b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660921u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660921 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660927u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660927 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066092au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066092a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066092fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066092f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660932u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660932 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660935u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660935 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660938u, 6u, 0xaf07f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f4u));  /* 00660938 MOV dword ptr [EAX],0xaf07f4 */
    s3_instruction(c, 0x0066093eu, 2u, 0x2ebull, 0x0ull);
    goto L_00660942;  /* 0066093e JMP 0x660942 */
L_00660940: ;
    s3_instruction(c, 0x00660940u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660940 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660942: ;
    s3_instruction(c, 0x00660942u, 5u, 0xbf6b4ca3ull, 0x0ull);
    wr32(0xbf6b4cu, (uint32_t)(c->r[0]));  /* 00660942 MOV dword ptr [0xbf6b4c],EAX */
    s3_instruction(c, 0x00660947u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660947 RET */
}
void fn_00660948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660948u, 2u, 0x186aull, 0x0ull);
    {   /* 00660948 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066094au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066094a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066094fu, 5u, 0xffda2711e8ull, 0x0ull);
    {   /* 0066094f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660954u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660954u);
    s3_instruction(c, 0x00660954u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660954 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660956u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660956 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660958u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066097f; }  /* 00660958 JE 0x66097f */
    s3_instruction(c, 0x0066095au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066095a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660960u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660960 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660966u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660966 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660969u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660969 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066096eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066096e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660971u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660971 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660974u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660974 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660977u, 6u, 0xaf07f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f8u));  /* 00660977 MOV dword ptr [EAX],0xaf07f8 */
    s3_instruction(c, 0x0066097du, 2u, 0x2ebull, 0x0ull);
    goto L_00660981;  /* 0066097d JMP 0x660981 */
L_0066097f: ;
    s3_instruction(c, 0x0066097fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066097f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660981: ;
    s3_instruction(c, 0x00660981u, 5u, 0xbf6b48a3ull, 0x0ull);
    wr32(0xbf6b48u, (uint32_t)(c->r[0]));  /* 00660981 MOV dword ptr [0xbf6b48],EAX */
    s3_instruction(c, 0x00660986u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660986 RET */
}
void fn_00660987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660987u, 2u, 0x186aull, 0x0ull);
    {   /* 00660987 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660989u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660989 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066098eu, 5u, 0xffda26d2e8ull, 0x0ull);
    {   /* 0066098e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660993u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660993u);
    s3_instruction(c, 0x00660993u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660993 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660995u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660995 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660997u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006609be; }  /* 00660997 JE 0x6609be */
    s3_instruction(c, 0x00660999u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660999 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066099fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066099f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006609a5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006609a5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006609a8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006609a8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006609adu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006609ad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006609b0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006609b0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006609b3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006609b3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006609b6u, 6u, 0xaf07fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07fcu));  /* 006609b6 MOV dword ptr [EAX],0xaf07fc */
    s3_instruction(c, 0x006609bcu, 2u, 0x2ebull, 0x0ull);
    goto L_006609c0;  /* 006609bc JMP 0x6609c0 */
L_006609be: ;
    s3_instruction(c, 0x006609beu, 2u, 0xc033ull, 0x0ull);
    {   /* 006609be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006609c0: ;
    s3_instruction(c, 0x006609c0u, 5u, 0xbf6b40a3ull, 0x0ull);
    wr32(0xbf6b40u, (uint32_t)(c->r[0]));  /* 006609c0 MOV dword ptr [0xbf6b40],EAX */
    s3_instruction(c, 0x006609c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006609c5 RET */
}
void fn_006609c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006609c6u, 2u, 0x186aull, 0x0ull);
    {   /* 006609c6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006609c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006609c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006609cdu, 5u, 0xffda2693e8ull, 0x0ull);
    {   /* 006609cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6609d2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006609d2u);
    s3_instruction(c, 0x006609d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006609d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006609d4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006609d4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006609d6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006609fd; }  /* 006609d6 JE 0x6609fd */
    s3_instruction(c, 0x006609d8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006609d8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006609deu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006609de MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006609e4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006609e4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006609e7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006609e7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006609ecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006609ec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006609efu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006609ef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006609f2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006609f2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006609f5u, 6u, 0xaf080000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0800u));  /* 006609f5 MOV dword ptr [EAX],0xaf0800 */
    s3_instruction(c, 0x006609fbu, 2u, 0x2ebull, 0x0ull);
    goto L_006609ff;  /* 006609fb JMP 0x6609ff */
L_006609fd: ;
    s3_instruction(c, 0x006609fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006609fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006609ff: ;
    s3_instruction(c, 0x006609ffu, 5u, 0xbf6b3ca3ull, 0x0ull);
    wr32(0xbf6b3cu, (uint32_t)(c->r[0]));  /* 006609ff MOV dword ptr [0xbf6b3c],EAX */
    s3_instruction(c, 0x00660a04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660a04 RET */
}
void fn_00660a05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660a05u, 2u, 0x186aull, 0x0ull);
    {   /* 00660a05 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660a07u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660a07 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660a0cu, 5u, 0xffda2654e8ull, 0x0ull);
    {   /* 00660a0c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660a11u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660a11u);
    s3_instruction(c, 0x00660a11u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660a11 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660a13u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660a13 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660a15u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660a3c; }  /* 00660a15 JE 0x660a3c */
    s3_instruction(c, 0x00660a17u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660a17 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660a1du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660a1d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660a23u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660a23 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660a26u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660a26 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660a2bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660a2b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660a2eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660a2e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660a31u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660a31 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660a34u, 6u, 0xaf080400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0804u));  /* 00660a34 MOV dword ptr [EAX],0xaf0804 */
    s3_instruction(c, 0x00660a3au, 2u, 0x2ebull, 0x0ull);
    goto L_00660a3e;  /* 00660a3a JMP 0x660a3e */
L_00660a3c: ;
    s3_instruction(c, 0x00660a3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660a3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660a3e: ;
    s3_instruction(c, 0x00660a3eu, 5u, 0xbf6b38a3ull, 0x0ull);
    wr32(0xbf6b38u, (uint32_t)(c->r[0]));  /* 00660a3e MOV dword ptr [0xbf6b38],EAX */
    s3_instruction(c, 0x00660a43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660a43 RET */
}
void fn_00660a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660a44u, 2u, 0x186aull, 0x0ull);
    {   /* 00660a44 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660a46u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660a46 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660a4bu, 5u, 0xffda2615e8ull, 0x0ull);
    {   /* 00660a4b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660a50u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660a50u);
    s3_instruction(c, 0x00660a50u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660a50 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660a52u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660a52 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660a54u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660a7b; }  /* 00660a54 JE 0x660a7b */
    s3_instruction(c, 0x00660a56u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660a56 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660a5cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660a5c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660a62u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660a62 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660a65u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660a65 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660a6au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660a6a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660a6du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660a6d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660a70u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660a70 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660a73u, 6u, 0xaf080800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0808u));  /* 00660a73 MOV dword ptr [EAX],0xaf0808 */
    s3_instruction(c, 0x00660a79u, 2u, 0x2ebull, 0x0ull);
    goto L_00660a7d;  /* 00660a79 JMP 0x660a7d */
L_00660a7b: ;
    s3_instruction(c, 0x00660a7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660a7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660a7d: ;
    s3_instruction(c, 0x00660a7du, 5u, 0xbf6b34a3ull, 0x0ull);
    wr32(0xbf6b34u, (uint32_t)(c->r[0]));  /* 00660a7d MOV dword ptr [0xbf6b34],EAX */
    s3_instruction(c, 0x00660a82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660a82 RET */
}
void fn_00660a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660a83u, 2u, 0x186aull, 0x0ull);
    {   /* 00660a83 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660a85u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660a85 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660a8au, 5u, 0xffda25d6e8ull, 0x0ull);
    {   /* 00660a8a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660a8fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660a8fu);
    s3_instruction(c, 0x00660a8fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660a8f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660a91u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660a91 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660a93u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660aba; }  /* 00660a93 JE 0x660aba */
    s3_instruction(c, 0x00660a95u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660a95 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660a9bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660a9b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660aa1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660aa1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660aa4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660aa4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660aa9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660aa9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660aacu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660aac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660aafu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660aaf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660ab2u, 6u, 0xaf080c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf080cu));  /* 00660ab2 MOV dword ptr [EAX],0xaf080c */
    s3_instruction(c, 0x00660ab8u, 2u, 0x2ebull, 0x0ull);
    goto L_00660abc;  /* 00660ab8 JMP 0x660abc */
L_00660aba: ;
    s3_instruction(c, 0x00660abau, 2u, 0xc033ull, 0x0ull);
    {   /* 00660aba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660abc: ;
    s3_instruction(c, 0x00660abcu, 5u, 0xbf6b30a3ull, 0x0ull);
    wr32(0xbf6b30u, (uint32_t)(c->r[0]));  /* 00660abc MOV dword ptr [0xbf6b30],EAX */
    s3_instruction(c, 0x00660ac1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660ac1 RET */
}
void fn_00660ac2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660ac2u, 2u, 0x186aull, 0x0ull);
    {   /* 00660ac2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660ac4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660ac4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660ac9u, 5u, 0xffda2597e8ull, 0x0ull);
    {   /* 00660ac9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660aceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660aceu);
    s3_instruction(c, 0x00660aceu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660ace XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660ad0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660ad0 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660ad2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660af9; }  /* 00660ad2 JE 0x660af9 */
    s3_instruction(c, 0x00660ad4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660ad4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660adau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660ada MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660ae0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660ae0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660ae3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660ae3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ae8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ae8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660aebu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660aeb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660aeeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660aee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660af1u, 6u, 0xaf081000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0810u));  /* 00660af1 MOV dword ptr [EAX],0xaf0810 */
    s3_instruction(c, 0x00660af7u, 2u, 0x2ebull, 0x0ull);
    goto L_00660afb;  /* 00660af7 JMP 0x660afb */
L_00660af9: ;
    s3_instruction(c, 0x00660af9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660af9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660afb: ;
    s3_instruction(c, 0x00660afbu, 5u, 0xbf6b2ca3ull, 0x0ull);
    wr32(0xbf6b2cu, (uint32_t)(c->r[0]));  /* 00660afb MOV dword ptr [0xbf6b2c],EAX */
    s3_instruction(c, 0x00660b00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660b00 RET */
}
void fn_00660b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660b01u, 2u, 0x186aull, 0x0ull);
    {   /* 00660b01 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660b03u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660b03 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660b08u, 5u, 0xffda2558e8ull, 0x0ull);
    {   /* 00660b08 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660b0du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660b0du);
    s3_instruction(c, 0x00660b0du, 2u, 0xc933ull, 0x0ull);
    {   /* 00660b0d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660b0fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660b0f CMP EAX,ECX */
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
    s3_instruction(c, 0x00660b11u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660b38; }  /* 00660b11 JE 0x660b38 */
    s3_instruction(c, 0x00660b13u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660b13 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660b19u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660b19 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660b1fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660b1f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660b22u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660b22 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660b27u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660b27 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660b2au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660b2a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660b2du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660b2d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660b30u, 6u, 0xaf081400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0814u));  /* 00660b30 MOV dword ptr [EAX],0xaf0814 */
    s3_instruction(c, 0x00660b36u, 2u, 0x2ebull, 0x0ull);
    goto L_00660b3a;  /* 00660b36 JMP 0x660b3a */
L_00660b38: ;
    s3_instruction(c, 0x00660b38u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660b38 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660b3a: ;
    s3_instruction(c, 0x00660b3au, 5u, 0xbf6b28a3ull, 0x0ull);
    wr32(0xbf6b28u, (uint32_t)(c->r[0]));  /* 00660b3a MOV dword ptr [0xbf6b28],EAX */
    s3_instruction(c, 0x00660b3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660b3f RET */
}
void fn_00660b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660b40u, 2u, 0x186aull, 0x0ull);
    {   /* 00660b40 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660b42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660b42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660b47u, 5u, 0xffda2519e8ull, 0x0ull);
    {   /* 00660b47 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660b4cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660b4cu);
    s3_instruction(c, 0x00660b4cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660b4c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660b4eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660b4e CMP EAX,ECX */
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
    s3_instruction(c, 0x00660b50u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660b77; }  /* 00660b50 JE 0x660b77 */
    s3_instruction(c, 0x00660b52u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660b52 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660b58u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660b58 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660b5eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660b5e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660b61u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660b61 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660b66u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660b66 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660b69u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660b69 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660b6cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660b6c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660b6fu, 6u, 0xaf081800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0818u));  /* 00660b6f MOV dword ptr [EAX],0xaf0818 */
    s3_instruction(c, 0x00660b75u, 2u, 0x2ebull, 0x0ull);
    goto L_00660b79;  /* 00660b75 JMP 0x660b79 */
L_00660b77: ;
    s3_instruction(c, 0x00660b77u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660b77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660b79: ;
    s3_instruction(c, 0x00660b79u, 5u, 0xbf6b24a3ull, 0x0ull);
    wr32(0xbf6b24u, (uint32_t)(c->r[0]));  /* 00660b79 MOV dword ptr [0xbf6b24],EAX */
    s3_instruction(c, 0x00660b7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660b7e RET */
}
void fn_00660b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660b7fu, 2u, 0x186aull, 0x0ull);
    {   /* 00660b7f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660b81u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660b81 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660b86u, 5u, 0xffda24dae8ull, 0x0ull);
    {   /* 00660b86 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660b8bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660b8bu);
    s3_instruction(c, 0x00660b8bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660b8b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660b8du, 2u, 0xc13bull, 0x0ull);
    {   /* 00660b8d CMP EAX,ECX */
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
    s3_instruction(c, 0x00660b8fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660bb6; }  /* 00660b8f JE 0x660bb6 */
    s3_instruction(c, 0x00660b91u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660b91 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660b97u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660b97 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660b9du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660b9d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660ba0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660ba0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ba5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ba5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660ba8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660ba8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660babu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660bab MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660baeu, 6u, 0xaf081c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf081cu));  /* 00660bae MOV dword ptr [EAX],0xaf081c */
    s3_instruction(c, 0x00660bb4u, 2u, 0x2ebull, 0x0ull);
    goto L_00660bb8;  /* 00660bb4 JMP 0x660bb8 */
L_00660bb6: ;
    s3_instruction(c, 0x00660bb6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660bb6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660bb8: ;
    s3_instruction(c, 0x00660bb8u, 5u, 0xbf6b20a3ull, 0x0ull);
    wr32(0xbf6b20u, (uint32_t)(c->r[0]));  /* 00660bb8 MOV dword ptr [0xbf6b20],EAX */
    s3_instruction(c, 0x00660bbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660bbd RET */
}
void fn_00660bbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660bbeu, 2u, 0x186aull, 0x0ull);
    {   /* 00660bbe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660bc0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660bc0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660bc5u, 5u, 0xffda249be8ull, 0x0ull);
    {   /* 00660bc5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660bcau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660bcau);
    s3_instruction(c, 0x00660bcau, 2u, 0xc933ull, 0x0ull);
    {   /* 00660bca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660bccu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660bcc CMP EAX,ECX */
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
    s3_instruction(c, 0x00660bceu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660bf5; }  /* 00660bce JE 0x660bf5 */
    s3_instruction(c, 0x00660bd0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660bd0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660bd6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660bd6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660bdcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660bdc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660bdfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660bdf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660be4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660be4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660be7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660be7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660beau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660bea MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660bedu, 6u, 0xaf082000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0820u));  /* 00660bed MOV dword ptr [EAX],0xaf0820 */
    s3_instruction(c, 0x00660bf3u, 2u, 0x2ebull, 0x0ull);
    goto L_00660bf7;  /* 00660bf3 JMP 0x660bf7 */
L_00660bf5: ;
    s3_instruction(c, 0x00660bf5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660bf5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660bf7: ;
    s3_instruction(c, 0x00660bf7u, 5u, 0xbf6b1ca3ull, 0x0ull);
    wr32(0xbf6b1cu, (uint32_t)(c->r[0]));  /* 00660bf7 MOV dword ptr [0xbf6b1c],EAX */
    s3_instruction(c, 0x00660bfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660bfc RET */
}
void fn_00660bfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660bfdu, 2u, 0x186aull, 0x0ull);
    {   /* 00660bfd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660bffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660bff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660c04u, 5u, 0xffda245ce8ull, 0x0ull);
    {   /* 00660c04 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660c09u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660c09u);
    s3_instruction(c, 0x00660c09u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660c09 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660c0bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660c0b CMP EAX,ECX */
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
    s3_instruction(c, 0x00660c0du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660c34; }  /* 00660c0d JE 0x660c34 */
    s3_instruction(c, 0x00660c0fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660c0f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660c15u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660c15 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660c1bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660c1b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660c1eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660c1e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660c23u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660c23 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660c26u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660c26 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660c29u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660c29 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660c2cu, 6u, 0xaf082400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0824u));  /* 00660c2c MOV dword ptr [EAX],0xaf0824 */
    s3_instruction(c, 0x00660c32u, 2u, 0x2ebull, 0x0ull);
    goto L_00660c36;  /* 00660c32 JMP 0x660c36 */
L_00660c34: ;
    s3_instruction(c, 0x00660c34u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660c34 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660c36: ;
    s3_instruction(c, 0x00660c36u, 5u, 0xbf6af8a3ull, 0x0ull);
    wr32(0xbf6af8u, (uint32_t)(c->r[0]));  /* 00660c36 MOV dword ptr [0xbf6af8],EAX */
    s3_instruction(c, 0x00660c3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660c3b RET */
}
void fn_00660c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660c3cu, 2u, 0x186aull, 0x0ull);
    {   /* 00660c3c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660c3eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660c3e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660c43u, 5u, 0xffda241de8ull, 0x0ull);
    {   /* 00660c43 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660c48u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660c48u);
    s3_instruction(c, 0x00660c48u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660c48 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660c4au, 2u, 0xc13bull, 0x0ull);
    {   /* 00660c4a CMP EAX,ECX */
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
    s3_instruction(c, 0x00660c4cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660c73; }  /* 00660c4c JE 0x660c73 */
    s3_instruction(c, 0x00660c4eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660c4e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660c54u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660c54 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660c5au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660c5a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660c5du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660c5d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660c62u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660c62 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660c65u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660c65 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660c68u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660c68 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660c6bu, 6u, 0xaf0c3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c38u));  /* 00660c6b MOV dword ptr [EAX],0xaf0c38 */
    s3_instruction(c, 0x00660c71u, 2u, 0x2ebull, 0x0ull);
    goto L_00660c75;  /* 00660c71 JMP 0x660c75 */
L_00660c73: ;
    s3_instruction(c, 0x00660c73u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660c73 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660c75: ;
    s3_instruction(c, 0x00660c75u, 5u, 0xbf6a04a3ull, 0x0ull);
    wr32(0xbf6a04u, (uint32_t)(c->r[0]));  /* 00660c75 MOV dword ptr [0xbf6a04],EAX */
    s3_instruction(c, 0x00660c7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660c7a RET */
}
void fn_00660c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660c7bu, 2u, 0x186aull, 0x0ull);
    {   /* 00660c7b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660c7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660c7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660c82u, 5u, 0xffda23dee8ull, 0x0ull);
    {   /* 00660c82 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660c87u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660c87u);
    s3_instruction(c, 0x00660c87u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660c87 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660c89u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660c89 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660c8bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660cb2; }  /* 00660c8b JE 0x660cb2 */
    s3_instruction(c, 0x00660c8du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660c8d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660c93u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660c93 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660c99u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660c99 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660c9cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660c9c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ca1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ca1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660ca4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660ca4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660ca7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660ca7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660caau, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 00660caa MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x00660cb0u, 2u, 0x2ebull, 0x0ull);
    goto L_00660cb4;  /* 00660cb0 JMP 0x660cb4 */
L_00660cb2: ;
    s3_instruction(c, 0x00660cb2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660cb2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660cb4: ;
    s3_instruction(c, 0x00660cb4u, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 00660cb4 MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x00660cb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660cb9 RET */
}
void fn_00660cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660cbau, 2u, 0x186aull, 0x0ull);
    {   /* 00660cba PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660cbcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660cbc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660cc1u, 5u, 0xffda239fe8ull, 0x0ull);
    {   /* 00660cc1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660cc6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660cc6u);
    s3_instruction(c, 0x00660cc6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660cc6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660cc8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660cc8 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660ccau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660cf1; }  /* 00660cca JE 0x660cf1 */
    s3_instruction(c, 0x00660cccu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660ccc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660cd2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660cd2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660cd8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660cd8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660cdbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660cdb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ce0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ce0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660ce3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660ce3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660ce6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660ce6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660ce9u, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 00660ce9 MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x00660cefu, 2u, 0x2ebull, 0x0ull);
    goto L_00660cf3;  /* 00660cef JMP 0x660cf3 */
L_00660cf1: ;
    s3_instruction(c, 0x00660cf1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660cf1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660cf3: ;
    s3_instruction(c, 0x00660cf3u, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 00660cf3 MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x00660cf8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660cf8 RET */
}
void fn_00660cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660cf9u, 2u, 0x186aull, 0x0ull);
    {   /* 00660cf9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660cfbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660cfb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660d00u, 5u, 0xffda2360e8ull, 0x0ull);
    {   /* 00660d00 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660d05u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660d05u);
    s3_instruction(c, 0x00660d05u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660d05 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660d07u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660d07 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660d09u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660d30; }  /* 00660d09 JE 0x660d30 */
    s3_instruction(c, 0x00660d0bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660d0b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660d11u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660d11 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660d17u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660d17 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660d1au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660d1a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660d1fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660d1f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660d22u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660d22 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660d25u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660d25 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660d28u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 00660d28 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x00660d2eu, 2u, 0x2ebull, 0x0ull);
    goto L_00660d32;  /* 00660d2e JMP 0x660d32 */
L_00660d30: ;
    s3_instruction(c, 0x00660d30u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660d30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660d32: ;
    s3_instruction(c, 0x00660d32u, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 00660d32 MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x00660d37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660d37 RET */
}
void fn_00660d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660d38u, 2u, 0x186aull, 0x0ull);
    {   /* 00660d38 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660d3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660d3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660d3fu, 5u, 0xffda2321e8ull, 0x0ull);
    {   /* 00660d3f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660d44u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660d44u);
    s3_instruction(c, 0x00660d44u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660d44 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660d46u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660d46 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660d48u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660d6f; }  /* 00660d48 JE 0x660d6f */
    s3_instruction(c, 0x00660d4au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660d4a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660d50u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660d50 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660d56u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660d56 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660d59u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660d59 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660d5eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660d5e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660d61u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660d61 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660d64u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660d64 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660d67u, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 00660d67 MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x00660d6du, 2u, 0x2ebull, 0x0ull);
    goto L_00660d71;  /* 00660d6d JMP 0x660d71 */
L_00660d6f: ;
    s3_instruction(c, 0x00660d6fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660d6f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660d71: ;
    s3_instruction(c, 0x00660d71u, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 00660d71 MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x00660d76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660d76 RET */
}
void fn_00660d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660d77u, 2u, 0x186aull, 0x0ull);
    {   /* 00660d77 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660d79u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660d79 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660d7eu, 5u, 0xffda22e2e8ull, 0x0ull);
    {   /* 00660d7e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660d83u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660d83u);
    s3_instruction(c, 0x00660d83u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660d83 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660d85u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660d85 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660d87u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660dae; }  /* 00660d87 JE 0x660dae */
    s3_instruction(c, 0x00660d89u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660d89 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660d8fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660d8f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660d95u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660d95 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660d98u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660d98 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660d9du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660d9d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660da0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660da0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660da3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660da3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660da6u, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 00660da6 MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x00660dacu, 2u, 0x2ebull, 0x0ull);
    goto L_00660db0;  /* 00660dac JMP 0x660db0 */
L_00660dae: ;
    s3_instruction(c, 0x00660daeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660dae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660db0: ;
    s3_instruction(c, 0x00660db0u, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 00660db0 MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x00660db5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660db5 RET */
}
void fn_00660db6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660db6u, 2u, 0x186aull, 0x0ull);
    {   /* 00660db6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660db8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660db8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660dbdu, 5u, 0xffda22a3e8ull, 0x0ull);
    {   /* 00660dbd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660dc2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660dc2u);
    s3_instruction(c, 0x00660dc2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660dc2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660dc4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660dc4 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660dc6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660ded; }  /* 00660dc6 JE 0x660ded */
    s3_instruction(c, 0x00660dc8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660dc8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660dceu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660dce MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660dd4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660dd4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660dd7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660dd7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ddcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ddc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660ddfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660ddf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660de2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660de2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660de5u, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 00660de5 MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x00660debu, 2u, 0x2ebull, 0x0ull);
    goto L_00660def;  /* 00660deb JMP 0x660def */
L_00660ded: ;
    s3_instruction(c, 0x00660dedu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660ded XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660def: ;
    s3_instruction(c, 0x00660defu, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 00660def MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x00660df4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660df4 RET */
}
void fn_00660df5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660df5u, 2u, 0x186aull, 0x0ull);
    {   /* 00660df5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660df7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660df7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660dfcu, 5u, 0xffda2264e8ull, 0x0ull);
    {   /* 00660dfc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660e01u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660e01u);
    s3_instruction(c, 0x00660e01u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660e01 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660e03u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660e03 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660e05u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660e2c; }  /* 00660e05 JE 0x660e2c */
    s3_instruction(c, 0x00660e07u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660e07 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660e0du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660e0d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660e13u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660e13 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660e16u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660e16 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660e1bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660e1b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660e1eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660e1e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660e21u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660e21 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660e24u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 00660e24 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x00660e2au, 2u, 0x2ebull, 0x0ull);
    goto L_00660e2e;  /* 00660e2a JMP 0x660e2e */
L_00660e2c: ;
    s3_instruction(c, 0x00660e2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660e2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660e2e: ;
    s3_instruction(c, 0x00660e2eu, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 00660e2e MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x00660e33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660e33 RET */
}
void fn_00660e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660e34u, 2u, 0x186aull, 0x0ull);
    {   /* 00660e34 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660e36u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660e36 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660e3bu, 5u, 0xffda2225e8ull, 0x0ull);
    {   /* 00660e3b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660e40u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660e40u);
    s3_instruction(c, 0x00660e40u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660e40 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660e42u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660e42 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660e44u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660e6b; }  /* 00660e44 JE 0x660e6b */
    s3_instruction(c, 0x00660e46u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660e46 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660e4cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660e4c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660e52u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660e52 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660e55u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660e55 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660e5au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660e5a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660e5du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660e5d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660e60u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660e60 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660e63u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 00660e63 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x00660e69u, 2u, 0x2ebull, 0x0ull);
    goto L_00660e6d;  /* 00660e69 JMP 0x660e6d */
L_00660e6b: ;
    s3_instruction(c, 0x00660e6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00660e6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660e6d: ;
    s3_instruction(c, 0x00660e6du, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 00660e6d MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x00660e72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660e72 RET */
}
void fn_00660e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660e73u, 2u, 0x186aull, 0x0ull);
    {   /* 00660e73 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660e75u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660e75 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660e7au, 5u, 0xffda21e6e8ull, 0x0ull);
    {   /* 00660e7a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660e7fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660e7fu);
    s3_instruction(c, 0x00660e7fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660e7f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660e81u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660e81 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660e83u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660eaa; }  /* 00660e83 JE 0x660eaa */
    s3_instruction(c, 0x00660e85u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660e85 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660e8bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660e8b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660e91u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660e91 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660e94u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660e94 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660e99u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660e99 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660e9cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660e9c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660e9fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660e9f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660ea2u, 6u, 0xaf245c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf245cu));  /* 00660ea2 MOV dword ptr [EAX],0xaf245c */
    s3_instruction(c, 0x00660ea8u, 2u, 0x2ebull, 0x0ull);
    goto L_00660eac;  /* 00660ea8 JMP 0x660eac */
L_00660eaa: ;
    s3_instruction(c, 0x00660eaau, 2u, 0xc033ull, 0x0ull);
    {   /* 00660eaa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660eac: ;
    s3_instruction(c, 0x00660eacu, 5u, 0xbf68c8a3ull, 0x0ull);
    wr32(0xbf68c8u, (uint32_t)(c->r[0]));  /* 00660eac MOV dword ptr [0xbf68c8],EAX */
    s3_instruction(c, 0x00660eb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660eb1 RET */
}
void fn_00660eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660eb2u, 2u, 0x186aull, 0x0ull);
    {   /* 00660eb2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660eb4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660eb4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660eb9u, 5u, 0xffda21a7e8ull, 0x0ull);
    {   /* 00660eb9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660ebeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660ebeu);
    s3_instruction(c, 0x00660ebeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660ebe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660ec0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00660ec0 CMP EAX,ECX */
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
    s3_instruction(c, 0x00660ec2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660ee9; }  /* 00660ec2 JE 0x660ee9 */
    s3_instruction(c, 0x00660ec4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660ec4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660ecau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660eca MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660ed0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660ed0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660ed3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660ed3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660ed8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660ed8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660edbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660edb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660edeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660ede MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660ee1u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 00660ee1 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x00660ee7u, 2u, 0x2ebull, 0x0ull);
    goto L_00660eeb;  /* 00660ee7 JMP 0x660eeb */
L_00660ee9: ;
    s3_instruction(c, 0x00660ee9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660ee9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660eeb: ;
    s3_instruction(c, 0x00660eebu, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 00660eeb MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x00660ef0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660ef0 RET */
}
void fn_00660ef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660ef1u, 2u, 0x186aull, 0x0ull);
    {   /* 00660ef1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660ef3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660ef3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660ef8u, 5u, 0xffda2168e8ull, 0x0ull);
    {   /* 00660ef8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660efdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660efdu);
    s3_instruction(c, 0x00660efdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660efd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660effu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660eff CMP EAX,ECX */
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
    s3_instruction(c, 0x00660f01u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660f28; }  /* 00660f01 JE 0x660f28 */
    s3_instruction(c, 0x00660f03u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660f03 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660f09u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660f09 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660f0fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660f0f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660f12u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660f12 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660f17u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660f17 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660f1au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660f1a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660f1du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660f1d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660f20u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 00660f20 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x00660f26u, 2u, 0x2ebull, 0x0ull);
    goto L_00660f2a;  /* 00660f26 JMP 0x660f2a */
L_00660f28: ;
    s3_instruction(c, 0x00660f28u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660f28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660f2a: ;
    s3_instruction(c, 0x00660f2au, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 00660f2a MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x00660f2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660f2f RET */
}
void fn_00660f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660f30u, 2u, 0x186aull, 0x0ull);
    {   /* 00660f30 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660f32u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660f32 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660f37u, 5u, 0xffda2129e8ull, 0x0ull);
    {   /* 00660f37 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660f3cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660f3cu);
    s3_instruction(c, 0x00660f3cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660f3c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660f3eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660f3e CMP EAX,ECX */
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
    s3_instruction(c, 0x00660f40u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660f67; }  /* 00660f40 JE 0x660f67 */
    s3_instruction(c, 0x00660f42u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660f42 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660f48u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660f48 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660f4eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660f4e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660f51u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660f51 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660f56u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660f56 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660f59u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660f59 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660f5cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660f5c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660f5fu, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00660f5f MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x00660f65u, 2u, 0x2ebull, 0x0ull);
    goto L_00660f69;  /* 00660f65 JMP 0x660f69 */
L_00660f67: ;
    s3_instruction(c, 0x00660f67u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660f67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660f69: ;
    s3_instruction(c, 0x00660f69u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00660f69 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x00660f6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660f6e RET */
}
void fn_00660f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660f6fu, 2u, 0x186aull, 0x0ull);
    {   /* 00660f6f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660f71u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660f71 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660f76u, 5u, 0xffda20eae8ull, 0x0ull);
    {   /* 00660f76 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660f7bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660f7bu);
    s3_instruction(c, 0x00660f7bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00660f7b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660f7du, 2u, 0xc13bull, 0x0ull);
    {   /* 00660f7d CMP EAX,ECX */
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
    s3_instruction(c, 0x00660f7fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660fa6; }  /* 00660f7f JE 0x660fa6 */
    s3_instruction(c, 0x00660f81u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660f81 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660f87u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660f87 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660f8du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660f8d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660f90u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660f90 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660f95u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660f95 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660f98u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660f98 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660f9bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660f9b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660f9eu, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 00660f9e MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x00660fa4u, 2u, 0x2ebull, 0x0ull);
    goto L_00660fa8;  /* 00660fa4 JMP 0x660fa8 */
L_00660fa6: ;
    s3_instruction(c, 0x00660fa6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660fa6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660fa8: ;
    s3_instruction(c, 0x00660fa8u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 00660fa8 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x00660fadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660fad RET */
}
void fn_00660fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660faeu, 2u, 0x186aull, 0x0ull);
    {   /* 00660fae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660fb0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660fb0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660fb5u, 5u, 0xffda20abe8ull, 0x0ull);
    {   /* 00660fb5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660fbau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660fbau);
    TAIL_FN(00660fba); return;
}
void fn_00660fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660fbau, 2u, 0xc933ull, 0x0ull);
    {   /* 00660fba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660fbcu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660fbc CMP EAX,ECX */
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
    s3_instruction(c, 0x00660fbeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00660fe5; }  /* 00660fbe JE 0x660fe5 */
    s3_instruction(c, 0x00660fc0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660fc0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00660fc6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00660fc6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00660fccu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00660fcc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00660fcfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00660fcf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00660fd4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00660fd4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00660fd7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00660fd7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00660fdau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00660fda MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00660fddu, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 00660fdd MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x00660fe3u, 2u, 0x2ebull, 0x0ull);
    goto L_00660fe7;  /* 00660fe3 JMP 0x660fe7 */
L_00660fe5: ;
    s3_instruction(c, 0x00660fe5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00660fe5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00660fe7: ;
    s3_instruction(c, 0x00660fe7u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 00660fe7 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x00660fecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00660fec RET */
}
void fn_00660fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660fedu, 2u, 0x186aull, 0x0ull);
    {   /* 00660fed PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00660fefu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00660fef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00660ff4u, 5u, 0xffda206ce8ull, 0x0ull);
    {   /* 00660ff4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x660ff9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00660ff9u);
    TAIL_FN(00660ff9); return;
}
void fn_00660ff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00660ff9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00660ff9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00660ffbu, 2u, 0xc13bull, 0x0ull);
    {   /* 00660ffb CMP EAX,ECX */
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
    s3_instruction(c, 0x00660ffdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661024; }  /* 00660ffd JE 0x661024 */
    s3_instruction(c, 0x00660fffu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00660fff MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661005u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661005 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066100bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066100b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066100eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066100e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661013u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661013 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661016u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661016 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661019u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661019 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066101cu, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 0066101c MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x00661022u, 2u, 0x2ebull, 0x0ull);
    goto L_00661026;  /* 00661022 JMP 0x661026 */
L_00661024: ;
    s3_instruction(c, 0x00661024u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661024 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661026: ;
    s3_instruction(c, 0x00661026u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 00661026 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x0066102bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066102b RET */
}
void fn_0066102c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066102cu, 2u, 0x186aull, 0x0ull);
    {   /* 0066102c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066102eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066102e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661033u, 5u, 0xffda202de8ull, 0x0ull);
    {   /* 00661033 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661038u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661038u);
    TAIL_FN(00661038); return;
}
void fn_00661038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661038u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661038 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066103au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066103a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066103cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661063; }  /* 0066103c JE 0x661063 */
    s3_instruction(c, 0x0066103eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066103e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661044u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661044 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066104au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066104a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066104du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066104d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661052u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661052 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661055u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661055 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661058u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661058 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066105bu, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 0066105b MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x00661061u, 2u, 0x2ebull, 0x0ull);
    goto L_00661065;  /* 00661061 JMP 0x661065 */
L_00661063: ;
    s3_instruction(c, 0x00661063u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661063 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661065: ;
    s3_instruction(c, 0x00661065u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 00661065 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x0066106au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066106a RET */
}
void fn_0066106b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066106bu, 2u, 0x186aull, 0x0ull);
    {   /* 0066106b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066106du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066106d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661072u, 5u, 0xffda1feee8ull, 0x0ull);
    {   /* 00661072 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661077u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661077u);
    TAIL_FN(00661077); return;
}
void fn_00661077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661077u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661077 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661079u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661079 CMP EAX,ECX */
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
    s3_instruction(c, 0x0066107bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006610a2; }  /* 0066107b JE 0x6610a2 */
    s3_instruction(c, 0x0066107du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066107d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661083u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661083 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661089u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661089 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066108cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066108c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661091u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661091 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661094u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661094 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661097u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661097 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066109au, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 0066109a MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x006610a0u, 2u, 0x2ebull, 0x0ull);
    goto L_006610a4;  /* 006610a0 JMP 0x6610a4 */
L_006610a2: ;
    s3_instruction(c, 0x006610a2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006610a2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006610a4: ;
    s3_instruction(c, 0x006610a4u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 006610a4 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x006610a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006610a9 RET */
}
void fn_006610aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006610aau, 2u, 0x186aull, 0x0ull);
    {   /* 006610aa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006610acu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006610ac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006610b1u, 5u, 0xffda1fafe8ull, 0x0ull);
    {   /* 006610b1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6610b6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006610b6u);
    TAIL_FN(006610b6); return;
}
void fn_006610b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006610b6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006610b6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006610b8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006610b8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006610bau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006610e1; }  /* 006610ba JE 0x6610e1 */
    s3_instruction(c, 0x006610bcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006610bc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006610c2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006610c2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006610c8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006610c8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006610cbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006610cb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006610d0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006610d0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006610d3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006610d3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006610d6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006610d6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006610d9u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 006610d9 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x006610dfu, 2u, 0x2ebull, 0x0ull);
    goto L_006610e3;  /* 006610df JMP 0x6610e3 */
L_006610e1: ;
    s3_instruction(c, 0x006610e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006610e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006610e3: ;
    s3_instruction(c, 0x006610e3u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 006610e3 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x006610e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006610e8 RET */
}
void fn_006610e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006610e9u, 2u, 0x186aull, 0x0ull);
    {   /* 006610e9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006610ebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006610eb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006610f0u, 5u, 0xffda1f70e8ull, 0x0ull);
    {   /* 006610f0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6610f5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006610f5u);
    TAIL_FN(006610f5); return;
}
void fn_006610f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006610f5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006610f5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006610f7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006610f7 CMP EAX,ECX */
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
    s3_instruction(c, 0x006610f9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661120; }  /* 006610f9 JE 0x661120 */
    s3_instruction(c, 0x006610fbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006610fb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661101u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661101 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661107u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661107 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066110au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066110a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066110fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066110f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661112u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661112 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661115u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661115 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661118u, 6u, 0xaf0c5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c5cu));  /* 00661118 MOV dword ptr [EAX],0xaf0c5c */
    s3_instruction(c, 0x0066111eu, 2u, 0x2ebull, 0x0ull);
    goto L_00661122;  /* 0066111e JMP 0x661122 */
L_00661120: ;
    s3_instruction(c, 0x00661120u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661120 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661122: ;
    s3_instruction(c, 0x00661122u, 5u, 0xbf6a08a3ull, 0x0ull);
    wr32(0xbf6a08u, (uint32_t)(c->r[0]));  /* 00661122 MOV dword ptr [0xbf6a08],EAX */
    s3_instruction(c, 0x00661127u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661127 RET */
}
void fn_00661128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661128u, 2u, 0x186aull, 0x0ull);
    {   /* 00661128 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066112au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066112a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066112fu, 5u, 0xffda1f31e8ull, 0x0ull);
    {   /* 0066112f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661134u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661134u);
    TAIL_FN(00661134); return;
}
void fn_00661134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661134u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661134 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661136u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661136 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661138u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066115f; }  /* 00661138 JE 0x66115f */
    s3_instruction(c, 0x0066113au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066113a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661140u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661140 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661146u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661146 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661149u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661149 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066114eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066114e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661151u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661151 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661154u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661154 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661157u, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 00661157 MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x0066115du, 2u, 0x2ebull, 0x0ull);
    goto L_00661161;  /* 0066115d JMP 0x661161 */
L_0066115f: ;
    s3_instruction(c, 0x0066115fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066115f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661161: ;
    s3_instruction(c, 0x00661161u, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 00661161 MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x00661166u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661166 RET */
}
void fn_00661270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661270u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 00661270 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661277u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00661287; }  /* 00661277 JNE 0x661287 */
    s3_instruction(c, 0x00661279u, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 00661279 OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661280u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 00661280 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661287: ;
    s3_instruction(c, 0x00661287u, 5u, 0xffe8ull, 0x0ull);
    {   /* 00661287 CALL 0x66138b */
        c->r[4] -= 4; wr32(c->r[4], 0x66128cu);
        CALL_FN(0066138b);
    }
    s3_verify_return(c, 0x0066128cu);
    s3_instruction(c, 0x0066128cu, 5u, 0x106e8ull, 0x0ull);
    {   /* 0066128c CALL 0x661397 */
        c->r[4] -= 4; wr32(c->r[4], 0x661291u);
        CALL_FN(00661397);
    }
    s3_verify_return(c, 0x00661291u);
    s3_instruction(c, 0x00661291u, 5u, 0x140e8ull, 0x0ull);
    {   /* 00661291 CALL 0x6613d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x661296u);
        CALL_FN(006613d6);
    }
    s3_verify_return(c, 0x00661296u);
    s3_instruction(c, 0x00661296u, 5u, 0x17ae8ull, 0x0ull);
    {   /* 00661296 CALL 0x661415 */
        c->r[4] -= 4; wr32(c->r[4], 0x66129bu);
        CALL_FN(00661415);
    }
    s3_verify_return(c, 0x0066129bu);
    s3_instruction(c, 0x0066129bu, 5u, 0x1b4e8ull, 0x0ull);
    {   /* 0066129b CALL 0x661454 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612a0u);
        CALL_FN(00661454);
    }
    s3_verify_return(c, 0x006612a0u);
    s3_instruction(c, 0x006612a0u, 5u, 0x1eee8ull, 0x0ull);
    {   /* 006612a0 CALL 0x661493 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612a5u);
        CALL_FN(00661493);
    }
    s3_verify_return(c, 0x006612a5u);
    s3_instruction(c, 0x006612a5u, 5u, 0x228e8ull, 0x0ull);
    {   /* 006612a5 CALL 0x6614d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612aau);
        CALL_FN(006614d2);
    }
    s3_verify_return(c, 0x006612aau);
    s3_instruction(c, 0x006612aau, 5u, 0x262e8ull, 0x0ull);
    {   /* 006612aa CALL 0x661511 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612afu);
        CALL_FN(00661511);
    }
    s3_verify_return(c, 0x006612afu);
    s3_instruction(c, 0x006612afu, 5u, 0x29ce8ull, 0x0ull);
    {   /* 006612af CALL 0x661550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612b4u);
        CALL_FN(00661550);
    }
    s3_verify_return(c, 0x006612b4u);
    s3_instruction(c, 0x006612b4u, 5u, 0x2d6e8ull, 0x0ull);
    {   /* 006612b4 CALL 0x66158f */
        c->r[4] -= 4; wr32(c->r[4], 0x6612b9u);
        CALL_FN(0066158f);
    }
    s3_verify_return(c, 0x006612b9u);
    s3_instruction(c, 0x006612b9u, 5u, 0x310e8ull, 0x0ull);
    {   /* 006612b9 CALL 0x6615ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6612beu);
        CALL_FN(006615ce);
    }
    s3_verify_return(c, 0x006612beu);
    s3_instruction(c, 0x006612beu, 5u, 0x34ae8ull, 0x0ull);
    {   /* 006612be CALL 0x66160d */
        c->r[4] -= 4; wr32(c->r[4], 0x6612c3u);
        CALL_FN(0066160d);
    }
    s3_verify_return(c, 0x006612c3u);
    s3_instruction(c, 0x006612c3u, 5u, 0x384e8ull, 0x0ull);
    {   /* 006612c3 CALL 0x66164c */
        c->r[4] -= 4; wr32(c->r[4], 0x6612c8u);
        CALL_FN(0066164c);
    }
    s3_verify_return(c, 0x006612c8u);
    s3_instruction(c, 0x006612c8u, 5u, 0x3bee8ull, 0x0ull);
    {   /* 006612c8 CALL 0x66168b */
        c->r[4] -= 4; wr32(c->r[4], 0x6612cdu);
        CALL_FN(0066168b);
    }
    s3_verify_return(c, 0x006612cdu);
    s3_instruction(c, 0x006612cdu, 5u, 0x3f8e8ull, 0x0ull);
    {   /* 006612cd CALL 0x6616ca */
        c->r[4] -= 4; wr32(c->r[4], 0x6612d2u);
        CALL_FN(006616ca);
    }
    s3_verify_return(c, 0x006612d2u);
    s3_instruction(c, 0x006612d2u, 5u, 0x432e8ull, 0x0ull);
    {   /* 006612d2 CALL 0x661709 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612d7u);
        CALL_FN(00661709);
    }
    s3_verify_return(c, 0x006612d7u);
    s3_instruction(c, 0x006612d7u, 5u, 0x46ce8ull, 0x0ull);
    {   /* 006612d7 CALL 0x661748 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612dcu);
        CALL_FN(00661748);
    }
    s3_verify_return(c, 0x006612dcu);
    s3_instruction(c, 0x006612dcu, 5u, 0x4a6e8ull, 0x0ull);
    {   /* 006612dc CALL 0x661787 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612e1u);
        CALL_FN(00661787);
    }
    s3_verify_return(c, 0x006612e1u);
    s3_instruction(c, 0x006612e1u, 5u, 0x4e0e8ull, 0x0ull);
    {   /* 006612e1 CALL 0x6617c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612e6u);
        CALL_FN(006617c6);
    }
    s3_verify_return(c, 0x006612e6u);
    s3_instruction(c, 0x006612e6u, 5u, 0x51ae8ull, 0x0ull);
    {   /* 006612e6 CALL 0x661805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612ebu);
        CALL_FN(00661805);
    }
    s3_verify_return(c, 0x006612ebu);
    s3_instruction(c, 0x006612ebu, 5u, 0x554e8ull, 0x0ull);
    {   /* 006612eb CALL 0x661844 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612f0u);
        CALL_FN(00661844);
    }
    s3_verify_return(c, 0x006612f0u);
    s3_instruction(c, 0x006612f0u, 5u, 0x58ee8ull, 0x0ull);
    {   /* 006612f0 CALL 0x661883 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612f5u);
        CALL_FN(00661883);
    }
    s3_verify_return(c, 0x006612f5u);
    s3_instruction(c, 0x006612f5u, 5u, 0x5c8e8ull, 0x0ull);
    {   /* 006612f5 CALL 0x6618c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612fau);
        CALL_FN(006618c2);
    }
    s3_verify_return(c, 0x006612fau);
    s3_instruction(c, 0x006612fau, 5u, 0x602e8ull, 0x0ull);
    {   /* 006612fa CALL 0x661901 */
        c->r[4] -= 4; wr32(c->r[4], 0x6612ffu);
        CALL_FN(00661901);
    }
    s3_verify_return(c, 0x006612ffu);
    s3_instruction(c, 0x006612ffu, 5u, 0x63ce8ull, 0x0ull);
    {   /* 006612ff CALL 0x661940 */
        c->r[4] -= 4; wr32(c->r[4], 0x661304u);
        CALL_FN(00661940);
    }
    s3_verify_return(c, 0x00661304u);
    s3_instruction(c, 0x00661304u, 5u, 0x676e8ull, 0x0ull);
    {   /* 00661304 CALL 0x66197f */
        c->r[4] -= 4; wr32(c->r[4], 0x661309u);
        CALL_FN(0066197f);
    }
    s3_verify_return(c, 0x00661309u);
    s3_instruction(c, 0x00661309u, 5u, 0x6b0e8ull, 0x0ull);
    {   /* 00661309 CALL 0x6619be */
        c->r[4] -= 4; wr32(c->r[4], 0x66130eu);
        CALL_FN(006619be);
    }
    s3_verify_return(c, 0x0066130eu);
    s3_instruction(c, 0x0066130eu, 5u, 0x6eae8ull, 0x0ull);
    {   /* 0066130e CALL 0x6619fd */
        c->r[4] -= 4; wr32(c->r[4], 0x661313u);
        CALL_FN(006619fd);
    }
    s3_verify_return(c, 0x00661313u);
    s3_instruction(c, 0x00661313u, 5u, 0x724e8ull, 0x0ull);
    {   /* 00661313 CALL 0x661a3c */
        c->r[4] -= 4; wr32(c->r[4], 0x661318u);
        CALL_FN(00661a3c);
    }
    s3_verify_return(c, 0x00661318u);
    s3_instruction(c, 0x00661318u, 5u, 0x75ee8ull, 0x0ull);
    {   /* 00661318 CALL 0x661a7b */
        c->r[4] -= 4; wr32(c->r[4], 0x66131du);
        CALL_FN(00661a7b);
    }
    s3_verify_return(c, 0x0066131du);
    s3_instruction(c, 0x0066131du, 5u, 0x798e8ull, 0x0ull);
    {   /* 0066131d CALL 0x661aba */
        c->r[4] -= 4; wr32(c->r[4], 0x661322u);
        CALL_FN(00661aba);
    }
    s3_verify_return(c, 0x00661322u);
    s3_instruction(c, 0x00661322u, 5u, 0x7d2e8ull, 0x0ull);
    {   /* 00661322 CALL 0x661af9 */
        c->r[4] -= 4; wr32(c->r[4], 0x661327u);
        CALL_FN(00661af9);
    }
    s3_verify_return(c, 0x00661327u);
    s3_instruction(c, 0x00661327u, 5u, 0x80ce8ull, 0x0ull);
    {   /* 00661327 CALL 0x661b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x66132cu);
        CALL_FN(00661b38);
    }
    s3_verify_return(c, 0x0066132cu);
    TAIL_FN(0066132c); return;
}
void fn_0066132c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066132cu, 5u, 0x846e8ull, 0x0ull);
    {   /* 0066132c CALL 0x661b77 */
        c->r[4] -= 4; wr32(c->r[4], 0x661331u);
        CALL_FN(00661b77);
    }
    s3_verify_return(c, 0x00661331u);
    s3_instruction(c, 0x00661331u, 5u, 0x880e8ull, 0x0ull);
    {   /* 00661331 CALL 0x661bb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x661336u);
        CALL_FN(00661bb6);
    }
    s3_verify_return(c, 0x00661336u);
    s3_instruction(c, 0x00661336u, 5u, 0x8bae8ull, 0x0ull);
    {   /* 00661336 CALL 0x661bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x66133bu);
        CALL_FN(00661bf5);
    }
    s3_verify_return(c, 0x0066133bu);
    s3_instruction(c, 0x0066133bu, 5u, 0x8f4e8ull, 0x0ull);
    {   /* 0066133b CALL 0x661c34 */
        c->r[4] -= 4; wr32(c->r[4], 0x661340u);
        CALL_FN(00661c34);
    }
    s3_verify_return(c, 0x00661340u);
    s3_instruction(c, 0x00661340u, 5u, 0x92ee8ull, 0x0ull);
    {   /* 00661340 CALL 0x661c73 */
        c->r[4] -= 4; wr32(c->r[4], 0x661345u);
        CALL_FN(00661c73);
    }
    s3_verify_return(c, 0x00661345u);
    s3_instruction(c, 0x00661345u, 5u, 0x968e8ull, 0x0ull);
    {   /* 00661345 CALL 0x661cb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x66134au);
        CALL_FN(00661cb2);
    }
    s3_verify_return(c, 0x0066134au);
    s3_instruction(c, 0x0066134au, 5u, 0x9a2e8ull, 0x0ull);
    {   /* 0066134a CALL 0x661cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66134fu);
        CALL_FN(00661cf1);
    }
    s3_verify_return(c, 0x0066134fu);
    s3_instruction(c, 0x0066134fu, 5u, 0x9dce8ull, 0x0ull);
    {   /* 0066134f CALL 0x661d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x661354u);
        CALL_FN(00661d30);
    }
    s3_verify_return(c, 0x00661354u);
    s3_instruction(c, 0x00661354u, 5u, 0xa16e8ull, 0x0ull);
    {   /* 00661354 CALL 0x661d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x661359u);
        CALL_FN(00661d6f);
    }
    s3_verify_return(c, 0x00661359u);
    s3_instruction(c, 0x00661359u, 5u, 0xa50e8ull, 0x0ull);
    {   /* 00661359 CALL 0x661dae */
        c->r[4] -= 4; wr32(c->r[4], 0x66135eu);
        CALL_FN(00661dae);
    }
    s3_verify_return(c, 0x0066135eu);
    s3_instruction(c, 0x0066135eu, 5u, 0xa8ae8ull, 0x0ull);
    {   /* 0066135e CALL 0x661ded */
        c->r[4] -= 4; wr32(c->r[4], 0x661363u);
        CALL_FN(00661ded);
    }
    s3_verify_return(c, 0x00661363u);
    s3_instruction(c, 0x00661363u, 5u, 0xac4e8ull, 0x0ull);
    {   /* 00661363 CALL 0x661e2c */
        c->r[4] -= 4; wr32(c->r[4], 0x661368u);
        CALL_FN(00661e2c);
    }
    s3_verify_return(c, 0x00661368u);
    s3_instruction(c, 0x00661368u, 5u, 0xafee8ull, 0x0ull);
    {   /* 00661368 CALL 0x661e6b */
        c->r[4] -= 4; wr32(c->r[4], 0x66136du);
        CALL_FN(00661e6b);
    }
    s3_verify_return(c, 0x0066136du);
    s3_instruction(c, 0x0066136du, 5u, 0xb38e8ull, 0x0ull);
    {   /* 0066136d CALL 0x661eaa */
        c->r[4] -= 4; wr32(c->r[4], 0x661372u);
        CALL_FN(00661eaa);
    }
    s3_verify_return(c, 0x00661372u);
    s3_instruction(c, 0x00661372u, 5u, 0xb72e8ull, 0x0ull);
    {   /* 00661372 CALL 0x661ee9 */
        c->r[4] -= 4; wr32(c->r[4], 0x661377u);
        CALL_FN(00661ee9);
    }
    s3_verify_return(c, 0x00661377u);
    s3_instruction(c, 0x00661377u, 5u, 0xbace8ull, 0x0ull);
    {   /* 00661377 CALL 0x661f28 */
        c->r[4] -= 4; wr32(c->r[4], 0x66137cu);
        CALL_FN(00661f28);
    }
    s3_verify_return(c, 0x0066137cu);
    s3_instruction(c, 0x0066137cu, 5u, 0xbe6e8ull, 0x0ull);
    {   /* 0066137c CALL 0x661f67 */
        c->r[4] -= 4; wr32(c->r[4], 0x661381u);
        CALL_FN(00661f67);
    }
    s3_verify_return(c, 0x00661381u);
    s3_instruction(c, 0x00661381u, 5u, 0xc20e8ull, 0x0ull);
    {   /* 00661381 CALL 0x661fa6 */
        c->r[4] -= 4; wr32(c->r[4], 0x661386u);
        CALL_FN(00661fa6);
    }
    s3_verify_return(c, 0x00661386u);
    s3_instruction(c, 0x00661386u, 5u, 0xc5ae9ull, 0x0ull);
    TAIL_FN(00661fe5); return;  /* 00661386 JMP 0x661fe5 */
}
void fn_0066138b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066138bu, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 0066138b PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661390u, 5u, 0x3ff319e8ull, 0x0ull);
    {   /* 00661390 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x661395u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00661395u);
    s3_instruction(c, 0x00661395u, 1u, 0x59ull, 0x0ull);
    {   /* 00661395 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00661396u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661396 RET */
}
void fn_00661397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661397u, 2u, 0x186aull, 0x0ull);
    {   /* 00661397 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661399u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661399 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066139eu, 5u, 0xffda1cc2e8ull, 0x0ull);
    {   /* 0066139e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6613a3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006613a3u);
    TAIL_FN(006613a3); return;
}
void fn_006613a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006613a3u, 2u, 0xc933ull, 0x0ull);
    {   /* 006613a3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006613a5u, 2u, 0xc13bull, 0x0ull);
    {   /* 006613a5 CMP EAX,ECX */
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
    s3_instruction(c, 0x006613a7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006613ce; }  /* 006613a7 JE 0x6613ce */
    s3_instruction(c, 0x006613a9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006613a9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006613afu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006613af MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006613b5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006613b5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006613b8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006613b8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006613bdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006613bd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006613c0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006613c0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006613c3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006613c3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006613c6u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 006613c6 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x006613ccu, 2u, 0x2ebull, 0x0ull);
    goto L_006613d0;  /* 006613cc JMP 0x6613d0 */
L_006613ce: ;
    s3_instruction(c, 0x006613ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 006613ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006613d0: ;
    s3_instruction(c, 0x006613d0u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 006613d0 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x006613d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006613d5 RET */
}
void fn_006613d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006613d6u, 2u, 0x186aull, 0x0ull);
    {   /* 006613d6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006613d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006613d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006613ddu, 5u, 0xffda1c83e8ull, 0x0ull);
    {   /* 006613dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6613e2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006613e2u);
    TAIL_FN(006613e2); return;
}
void fn_006613e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006613e2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006613e2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006613e4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006613e4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006613e6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066140d; }  /* 006613e6 JE 0x66140d */
    s3_instruction(c, 0x006613e8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006613e8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006613eeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006613ee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006613f4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006613f4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006613f7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006613f7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006613fcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006613fc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006613ffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006613ff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661402u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661402 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661405u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 00661405 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x0066140bu, 2u, 0x2ebull, 0x0ull);
    goto L_0066140f;  /* 0066140b JMP 0x66140f */
L_0066140d: ;
    s3_instruction(c, 0x0066140du, 2u, 0xc033ull, 0x0ull);
    {   /* 0066140d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066140f: ;
    s3_instruction(c, 0x0066140fu, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 0066140f MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x00661414u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661414 RET */
}
void fn_00661415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661415u, 2u, 0x186aull, 0x0ull);
    {   /* 00661415 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661417u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661417 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066141cu, 5u, 0xffda1c44e8ull, 0x0ull);
    {   /* 0066141c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661421u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661421u);
    TAIL_FN(00661421); return;
}
void fn_00661421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661421u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661421 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661423u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661423 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661425u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066144c; }  /* 00661425 JE 0x66144c */
    s3_instruction(c, 0x00661427u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661427 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066142du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066142d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661433u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661433 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661436u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661436 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066143bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066143b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066143eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066143e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661441u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661441 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661444u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 00661444 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x0066144au, 2u, 0x2ebull, 0x0ull);
    goto L_0066144e;  /* 0066144a JMP 0x66144e */
L_0066144c: ;
    s3_instruction(c, 0x0066144cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066144c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066144e: ;
    s3_instruction(c, 0x0066144eu, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 0066144e MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x00661453u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661453 RET */
}
void fn_00661454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661454u, 2u, 0x186aull, 0x0ull);
    {   /* 00661454 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661456u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661456 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066145bu, 5u, 0xffda1c05e8ull, 0x0ull);
    {   /* 0066145b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661460u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661460u);
    TAIL_FN(00661460); return;
}
void fn_00661460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661460u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661460 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661462u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661462 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661464u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066148b; }  /* 00661464 JE 0x66148b */
    s3_instruction(c, 0x00661466u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661466 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066146cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066146c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661472u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661472 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661475u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661475 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066147au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066147a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066147du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066147d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661480u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661480 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661483u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00661483 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x00661489u, 2u, 0x2ebull, 0x0ull);
    goto L_0066148d;  /* 00661489 JMP 0x66148d */
L_0066148b: ;
    s3_instruction(c, 0x0066148bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066148b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066148d: ;
    s3_instruction(c, 0x0066148du, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 0066148d MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00661492u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661492 RET */
}
void fn_00661493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661493u, 2u, 0x186aull, 0x0ull);
    {   /* 00661493 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661495u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661495 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066149au, 5u, 0xffda1bc6e8ull, 0x0ull);
    {   /* 0066149a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66149fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066149fu);
    TAIL_FN(0066149f); return;
}
void fn_0066149f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066149fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066149f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006614a1u, 2u, 0xc13bull, 0x0ull);
    {   /* 006614a1 CMP EAX,ECX */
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
    s3_instruction(c, 0x006614a3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006614ca; }  /* 006614a3 JE 0x6614ca */
    s3_instruction(c, 0x006614a5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006614a5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006614abu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006614ab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006614b1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006614b1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006614b4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006614b4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006614b9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006614b9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006614bcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006614bc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006614bfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006614bf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006614c2u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 006614c2 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x006614c8u, 2u, 0x2ebull, 0x0ull);
    goto L_006614cc;  /* 006614c8 JMP 0x6614cc */
L_006614ca: ;
    s3_instruction(c, 0x006614cau, 2u, 0xc033ull, 0x0ull);
    {   /* 006614ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006614cc: ;
    s3_instruction(c, 0x006614ccu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 006614cc MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x006614d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006614d1 RET */
}
void fn_006614d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006614d2u, 2u, 0x186aull, 0x0ull);
    {   /* 006614d2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006614d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006614d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006614d9u, 5u, 0xffda1b87e8ull, 0x0ull);
    {   /* 006614d9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6614deu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006614deu);
    TAIL_FN(006614de); return;
}
void fn_006614de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006614deu, 2u, 0xc933ull, 0x0ull);
    {   /* 006614de XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006614e0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006614e0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006614e2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661509; }  /* 006614e2 JE 0x661509 */
    s3_instruction(c, 0x006614e4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006614e4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006614eau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006614ea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006614f0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006614f0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006614f3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006614f3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006614f8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006614f8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006614fbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006614fb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006614feu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006614fe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661501u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00661501 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x00661507u, 2u, 0x2ebull, 0x0ull);
    goto L_0066150b;  /* 00661507 JMP 0x66150b */
L_00661509: ;
    s3_instruction(c, 0x00661509u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661509 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066150b: ;
    s3_instruction(c, 0x0066150bu, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 0066150b MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x00661510u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661510 RET */
}
void fn_00661511(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661511u, 2u, 0x186aull, 0x0ull);
    {   /* 00661511 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661513u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661513 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661518u, 5u, 0xffda1b48e8ull, 0x0ull);
    {   /* 00661518 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66151du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066151du);
    TAIL_FN(0066151d); return;
}
void fn_0066151d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066151du, 2u, 0xc933ull, 0x0ull);
    {   /* 0066151d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066151fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066151f CMP EAX,ECX */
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
    s3_instruction(c, 0x00661521u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661548; }  /* 00661521 JE 0x661548 */
    s3_instruction(c, 0x00661523u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661523 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661529u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661529 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066152fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066152f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661532u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661532 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661537u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661537 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066153au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066153a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066153du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066153d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661540u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 00661540 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x00661546u, 2u, 0x2ebull, 0x0ull);
    goto L_0066154a;  /* 00661546 JMP 0x66154a */
L_00661548: ;
    s3_instruction(c, 0x00661548u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661548 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066154a: ;
    s3_instruction(c, 0x0066154au, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 0066154a MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x0066154fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066154f RET */
}
void fn_00661550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661550u, 2u, 0x186aull, 0x0ull);
    {   /* 00661550 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661552u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661552 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661557u, 5u, 0xffda1b09e8ull, 0x0ull);
    {   /* 00661557 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66155cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066155cu);
    TAIL_FN(0066155c); return;
}
void fn_0066155c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066155cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066155c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066155eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066155e CMP EAX,ECX */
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
    s3_instruction(c, 0x00661560u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661587; }  /* 00661560 JE 0x661587 */
    s3_instruction(c, 0x00661562u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661562 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661568u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661568 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066156eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066156e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661571u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661571 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661576u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661576 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661579u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661579 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066157cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066157c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066157fu, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 0066157f MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x00661585u, 2u, 0x2ebull, 0x0ull);
    goto L_00661589;  /* 00661585 JMP 0x661589 */
L_00661587: ;
    s3_instruction(c, 0x00661587u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661587 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661589: ;
    s3_instruction(c, 0x00661589u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 00661589 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x0066158eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066158e RET */
}
void fn_0066158f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066158fu, 2u, 0x186aull, 0x0ull);
    {   /* 0066158f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661591u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661591 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661596u, 5u, 0xffda1acae8ull, 0x0ull);
    {   /* 00661596 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66159bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066159bu);
    TAIL_FN(0066159b); return;
}
void fn_0066159b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066159bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066159b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066159du, 2u, 0xc13bull, 0x0ull);
    {   /* 0066159d CMP EAX,ECX */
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
    s3_instruction(c, 0x0066159fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006615c6; }  /* 0066159f JE 0x6615c6 */
    s3_instruction(c, 0x006615a1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006615a1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006615a7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006615a7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006615adu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006615ad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006615b0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006615b0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006615b5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006615b5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006615b8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006615b8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006615bbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006615bb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006615beu, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 006615be MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x006615c4u, 2u, 0x2ebull, 0x0ull);
    goto L_006615c8;  /* 006615c4 JMP 0x6615c8 */
L_006615c6: ;
    s3_instruction(c, 0x006615c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006615c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006615c8: ;
    s3_instruction(c, 0x006615c8u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 006615c8 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x006615cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006615cd RET */
}
void fn_006615ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006615ceu, 2u, 0x186aull, 0x0ull);
    {   /* 006615ce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006615d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006615d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006615d5u, 5u, 0xffda1a8be8ull, 0x0ull);
    {   /* 006615d5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6615dau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006615dau);
    TAIL_FN(006615da); return;
}
void fn_006615da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006615dau, 2u, 0xc933ull, 0x0ull);
    {   /* 006615da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006615dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 006615dc CMP EAX,ECX */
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
    s3_instruction(c, 0x006615deu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661605; }  /* 006615de JE 0x661605 */
    s3_instruction(c, 0x006615e0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006615e0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006615e6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006615e6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006615ecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006615ec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006615efu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006615ef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006615f4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006615f4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006615f7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006615f7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006615fau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006615fa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006615fdu, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 006615fd MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x00661603u, 2u, 0x2ebull, 0x0ull);
    goto L_00661607;  /* 00661603 JMP 0x661607 */
L_00661605: ;
    s3_instruction(c, 0x00661605u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661605 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661607: ;
    s3_instruction(c, 0x00661607u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 00661607 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x0066160cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066160c RET */
}
void fn_0066160d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066160du, 2u, 0x186aull, 0x0ull);
    {   /* 0066160d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066160fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066160f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661614u, 5u, 0xffda1a4ce8ull, 0x0ull);
    {   /* 00661614 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661619u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661619u);
    TAIL_FN(00661619); return;
}
void fn_00661619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661619u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661619 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066161bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066161b CMP EAX,ECX */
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
    s3_instruction(c, 0x0066161du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661644; }  /* 0066161d JE 0x661644 */
    s3_instruction(c, 0x0066161fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066161f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661625u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661625 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066162bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066162b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066162eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066162e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661633u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661633 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661636u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661636 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661639u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661639 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066163cu, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 0066163c MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x00661642u, 2u, 0x2ebull, 0x0ull);
    goto L_00661646;  /* 00661642 JMP 0x661646 */
L_00661644: ;
    s3_instruction(c, 0x00661644u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661644 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661646: ;
    s3_instruction(c, 0x00661646u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 00661646 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x0066164bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066164b RET */
}
void fn_0066164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066164cu, 2u, 0x186aull, 0x0ull);
    {   /* 0066164c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066164eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066164e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661653u, 5u, 0xffda1a0de8ull, 0x0ull);
    {   /* 00661653 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661658u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661658u);
    TAIL_FN(00661658); return;
}
void fn_00661658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661658u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661658 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066165au, 2u, 0xc13bull, 0x0ull);
    {   /* 0066165a CMP EAX,ECX */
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
    s3_instruction(c, 0x0066165cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661683; }  /* 0066165c JE 0x661683 */
    s3_instruction(c, 0x0066165eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066165e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661664u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661664 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066166au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066166a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066166du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066166d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661672u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661672 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661675u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661675 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661678u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661678 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066167bu, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 0066167b MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x00661681u, 2u, 0x2ebull, 0x0ull);
    goto L_00661685;  /* 00661681 JMP 0x661685 */
L_00661683: ;
    s3_instruction(c, 0x00661683u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661683 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661685: ;
    s3_instruction(c, 0x00661685u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 00661685 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x0066168au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066168a RET */
}
void fn_0066168b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066168bu, 2u, 0x186aull, 0x0ull);
    {   /* 0066168b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066168du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066168d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661692u, 5u, 0xffda19cee8ull, 0x0ull);
    {   /* 00661692 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661697u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661697u);
    TAIL_FN(00661697); return;
}
void fn_00661697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661697u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661697 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661699u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661699 CMP EAX,ECX */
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
    s3_instruction(c, 0x0066169bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006616c2; }  /* 0066169b JE 0x6616c2 */
    s3_instruction(c, 0x0066169du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066169d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006616a3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006616a3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006616a9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006616a9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006616acu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006616ac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006616b1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006616b1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006616b4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006616b4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006616b7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006616b7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006616bau, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 006616ba MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x006616c0u, 2u, 0x2ebull, 0x0ull);
    goto L_006616c4;  /* 006616c0 JMP 0x6616c4 */
L_006616c2: ;
    s3_instruction(c, 0x006616c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006616c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006616c4: ;
    s3_instruction(c, 0x006616c4u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 006616c4 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x006616c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006616c9 RET */
}
void fn_006616ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006616cau, 2u, 0x186aull, 0x0ull);
    {   /* 006616ca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006616ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006616cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006616d1u, 5u, 0xffda198fe8ull, 0x0ull);
    {   /* 006616d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6616d6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006616d6u);
    TAIL_FN(006616d6); return;
}
void fn_006616d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006616d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 006616d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006616d8u, 2u, 0xc13bull, 0x0ull);
    {   /* 006616d8 CMP EAX,ECX */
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
    s3_instruction(c, 0x006616dau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661701; }  /* 006616da JE 0x661701 */
    s3_instruction(c, 0x006616dcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006616dc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006616e2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006616e2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006616e8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006616e8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006616ebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006616eb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006616f0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006616f0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006616f3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006616f3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006616f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006616f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006616f9u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 006616f9 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x006616ffu, 2u, 0x2ebull, 0x0ull);
    goto L_00661703;  /* 006616ff JMP 0x661703 */
L_00661701: ;
    s3_instruction(c, 0x00661701u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661701 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661703: ;
    s3_instruction(c, 0x00661703u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 00661703 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x00661708u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661708 RET */
}
void fn_00661709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661709u, 2u, 0x186aull, 0x0ull);
    {   /* 00661709 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066170bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066170b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661710u, 5u, 0xffda1950e8ull, 0x0ull);
    {   /* 00661710 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661715u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661715u);
    TAIL_FN(00661715); return;
}
void fn_00661715(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661715u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661715 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661717u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661717 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661719u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661740; }  /* 00661719 JE 0x661740 */
    s3_instruction(c, 0x0066171bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066171b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661721u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661721 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661727u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661727 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0066172au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0066172a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066172fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066172f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661732u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661732 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661735u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661735 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661738u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 00661738 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x0066173eu, 2u, 0x2ebull, 0x0ull);
    goto L_00661742;  /* 0066173e JMP 0x661742 */
L_00661740: ;
    s3_instruction(c, 0x00661740u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661740 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661742: ;
    s3_instruction(c, 0x00661742u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00661742 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x00661747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661747 RET */
}
void fn_00661748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661748u, 2u, 0x186aull, 0x0ull);
    {   /* 00661748 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066174au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0066174a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066174fu, 5u, 0xffda1911e8ull, 0x0ull);
    {   /* 0066174f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661754u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661754u);
    TAIL_FN(00661754); return;
}
void fn_00661754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661754u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661754 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661756u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661756 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661758u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066177f; }  /* 00661758 JE 0x66177f */
    s3_instruction(c, 0x0066175au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0066175a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661760u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661760 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661766u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661766 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661769u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661769 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066176eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066176e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661771u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661771 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661774u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661774 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661777u, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 00661777 MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x0066177du, 2u, 0x2ebull, 0x0ull);
    goto L_00661781;  /* 0066177d JMP 0x661781 */
L_0066177f: ;
    s3_instruction(c, 0x0066177fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066177f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661781: ;
    s3_instruction(c, 0x00661781u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 00661781 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x00661786u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661786 RET */
}
void fn_00661787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661787u, 2u, 0x186aull, 0x0ull);
    {   /* 00661787 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661789u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661789 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066178eu, 5u, 0xffda18d2e8ull, 0x0ull);
    {   /* 0066178e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661793u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661793u);
    TAIL_FN(00661793); return;
}
void fn_00661793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661793u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661793 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661795u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661795 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661797u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006617be; }  /* 00661797 JE 0x6617be */
    s3_instruction(c, 0x00661799u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661799 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066179fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066179f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006617a5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006617a5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006617a8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006617a8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006617adu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006617ad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006617b0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006617b0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006617b3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006617b3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006617b6u, 6u, 0xaf054400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0544u));  /* 006617b6 MOV dword ptr [EAX],0xaf0544 */
    s3_instruction(c, 0x006617bcu, 2u, 0x2ebull, 0x0ull);
    goto L_006617c0;  /* 006617bc JMP 0x6617c0 */
L_006617be: ;
    s3_instruction(c, 0x006617beu, 2u, 0xc033ull, 0x0ull);
    {   /* 006617be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006617c0: ;
    s3_instruction(c, 0x006617c0u, 5u, 0xbf6b84a3ull, 0x0ull);
    wr32(0xbf6b84u, (uint32_t)(c->r[0]));  /* 006617c0 MOV dword ptr [0xbf6b84],EAX */
    s3_instruction(c, 0x006617c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006617c5 RET */
}
void fn_006617c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006617c6u, 2u, 0x186aull, 0x0ull);
    {   /* 006617c6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006617c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006617c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006617cdu, 5u, 0xffda1893e8ull, 0x0ull);
    {   /* 006617cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6617d2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006617d2u);
    TAIL_FN(006617d2); return;
}
void fn_006617d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006617d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 006617d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006617d4u, 2u, 0xc13bull, 0x0ull);
    {   /* 006617d4 CMP EAX,ECX */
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
    s3_instruction(c, 0x006617d6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006617fd; }  /* 006617d6 JE 0x6617fd */
    s3_instruction(c, 0x006617d8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006617d8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006617deu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006617de MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006617e4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006617e4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006617e7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006617e7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006617ecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006617ec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006617efu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006617ef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006617f2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006617f2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006617f5u, 6u, 0xaf054800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0548u));  /* 006617f5 MOV dword ptr [EAX],0xaf0548 */
    s3_instruction(c, 0x006617fbu, 2u, 0x2ebull, 0x0ull);
    goto L_006617ff;  /* 006617fb JMP 0x6617ff */
L_006617fd: ;
    s3_instruction(c, 0x006617fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006617fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006617ff: ;
    s3_instruction(c, 0x006617ffu, 5u, 0xbf6b80a3ull, 0x0ull);
    wr32(0xbf6b80u, (uint32_t)(c->r[0]));  /* 006617ff MOV dword ptr [0xbf6b80],EAX */
    s3_instruction(c, 0x00661804u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661804 RET */
}
void fn_00661805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661805u, 2u, 0x186aull, 0x0ull);
    {   /* 00661805 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661807u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661807 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066180cu, 5u, 0xffda1854e8ull, 0x0ull);
    {   /* 0066180c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661811u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661811u);
    TAIL_FN(00661811); return;
}
void fn_00661811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661811u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661811 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661813u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661813 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661815u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066183c; }  /* 00661815 JE 0x66183c */
    s3_instruction(c, 0x00661817u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661817 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066181du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066181d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661823u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661823 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661826u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661826 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066182bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066182b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066182eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066182e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661831u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661831 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661834u, 6u, 0xaf087000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0870u));  /* 00661834 MOV dword ptr [EAX],0xaf0870 */
    s3_instruction(c, 0x0066183au, 2u, 0x2ebull, 0x0ull);
    goto L_0066183e;  /* 0066183a JMP 0x66183e */
L_0066183c: ;
    s3_instruction(c, 0x0066183cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066183c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066183e: ;
    s3_instruction(c, 0x0066183eu, 5u, 0xbf6ac4a3ull, 0x0ull);
    wr32(0xbf6ac4u, (uint32_t)(c->r[0]));  /* 0066183e MOV dword ptr [0xbf6ac4],EAX */
    s3_instruction(c, 0x00661843u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661843 RET */
}
void fn_00661844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661844u, 2u, 0x186aull, 0x0ull);
    {   /* 00661844 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661846u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661846 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066184bu, 5u, 0xffda1815e8ull, 0x0ull);
    {   /* 0066184b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661850u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661850u);
    TAIL_FN(00661850); return;
}
void fn_00661850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661850u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661850 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661852u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661852 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661854u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066187b; }  /* 00661854 JE 0x66187b */
    s3_instruction(c, 0x00661856u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661856 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066185cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066185c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661862u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661862 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661865u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661865 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066186au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066186a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066186du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066186d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661870u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661870 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661873u, 6u, 0xaf087400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0874u));  /* 00661873 MOV dword ptr [EAX],0xaf0874 */
    s3_instruction(c, 0x00661879u, 2u, 0x2ebull, 0x0ull);
    goto L_0066187d;  /* 00661879 JMP 0x66187d */
L_0066187b: ;
    s3_instruction(c, 0x0066187bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066187b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066187d: ;
    s3_instruction(c, 0x0066187du, 5u, 0xbf6ac0a3ull, 0x0ull);
    wr32(0xbf6ac0u, (uint32_t)(c->r[0]));  /* 0066187d MOV dword ptr [0xbf6ac0],EAX */
    s3_instruction(c, 0x00661882u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661882 RET */
}
void fn_00661883(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661883u, 2u, 0x186aull, 0x0ull);
    {   /* 00661883 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661885u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661885 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0066188au, 5u, 0xffda17d6e8ull, 0x0ull);
    {   /* 0066188a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66188fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066188fu);
    TAIL_FN(0066188f); return;
}
void fn_0066188f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066188fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066188f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661891u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661891 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661893u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006618ba; }  /* 00661893 JE 0x6618ba */
    s3_instruction(c, 0x00661895u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661895 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0066189bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0066189b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006618a1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006618a1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006618a4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006618a4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006618a9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006618a9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006618acu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006618ac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006618afu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006618af MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006618b2u, 6u, 0xaf087800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0878u));  /* 006618b2 MOV dword ptr [EAX],0xaf0878 */
    s3_instruction(c, 0x006618b8u, 2u, 0x2ebull, 0x0ull);
    goto L_006618bc;  /* 006618b8 JMP 0x6618bc */
L_006618ba: ;
    s3_instruction(c, 0x006618bau, 2u, 0xc033ull, 0x0ull);
    {   /* 006618ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006618bc: ;
    s3_instruction(c, 0x006618bcu, 5u, 0xbf6abca3ull, 0x0ull);
    wr32(0xbf6abcu, (uint32_t)(c->r[0]));  /* 006618bc MOV dword ptr [0xbf6abc],EAX */
    s3_instruction(c, 0x006618c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006618c1 RET */
}
void fn_006618c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006618c2u, 2u, 0x186aull, 0x0ull);
    {   /* 006618c2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006618c4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006618c4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006618c9u, 5u, 0xffda1797e8ull, 0x0ull);
    {   /* 006618c9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6618ceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006618ceu);
    TAIL_FN(006618ce); return;
}
void fn_006618ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006618ceu, 2u, 0xc933ull, 0x0ull);
    {   /* 006618ce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006618d0u, 2u, 0xc13bull, 0x0ull);
    {   /* 006618d0 CMP EAX,ECX */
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
    s3_instruction(c, 0x006618d2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006618f9; }  /* 006618d2 JE 0x6618f9 */
    s3_instruction(c, 0x006618d4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006618d4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006618dau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006618da MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006618e0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006618e0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006618e3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006618e3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006618e8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006618e8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006618ebu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006618eb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006618eeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006618ee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006618f1u, 6u, 0xaf087c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf087cu));  /* 006618f1 MOV dword ptr [EAX],0xaf087c */
    s3_instruction(c, 0x006618f7u, 2u, 0x2ebull, 0x0ull);
    goto L_006618fb;  /* 006618f7 JMP 0x6618fb */
L_006618f9: ;
    s3_instruction(c, 0x006618f9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006618f9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006618fb: ;
    s3_instruction(c, 0x006618fbu, 5u, 0xbf6ab8a3ull, 0x0ull);
    wr32(0xbf6ab8u, (uint32_t)(c->r[0]));  /* 006618fb MOV dword ptr [0xbf6ab8],EAX */
    s3_instruction(c, 0x00661900u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661900 RET */
}
void fn_00661901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661901u, 2u, 0x186aull, 0x0ull);
    {   /* 00661901 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661903u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661903 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661908u, 5u, 0xffda1758e8ull, 0x0ull);
    {   /* 00661908 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66190du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066190du);
    TAIL_FN(0066190d); return;
}
void fn_0066190d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066190du, 2u, 0xc933ull, 0x0ull);
    {   /* 0066190d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066190fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066190f CMP EAX,ECX */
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
    s3_instruction(c, 0x00661911u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661938; }  /* 00661911 JE 0x661938 */
    s3_instruction(c, 0x00661913u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661913 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661919u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661919 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066191fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066191f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661922u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661922 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661927u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661927 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066192au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066192a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066192du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066192d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661930u, 6u, 0xaf088000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0880u));  /* 00661930 MOV dword ptr [EAX],0xaf0880 */
    s3_instruction(c, 0x00661936u, 2u, 0x2ebull, 0x0ull);
    goto L_0066193a;  /* 00661936 JMP 0x66193a */
L_00661938: ;
    s3_instruction(c, 0x00661938u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661938 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066193a: ;
    s3_instruction(c, 0x0066193au, 5u, 0xbf6ab4a3ull, 0x0ull);
    wr32(0xbf6ab4u, (uint32_t)(c->r[0]));  /* 0066193a MOV dword ptr [0xbf6ab4],EAX */
    s3_instruction(c, 0x0066193fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066193f RET */
}
void fn_00661940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661940u, 2u, 0x186aull, 0x0ull);
    {   /* 00661940 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661942u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661942 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661947u, 5u, 0xffda1719e8ull, 0x0ull);
    {   /* 00661947 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66194cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066194cu);
    TAIL_FN(0066194c); return;
}
void fn_0066194c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066194cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066194c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066194eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0066194e CMP EAX,ECX */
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
    s3_instruction(c, 0x00661950u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661977; }  /* 00661950 JE 0x661977 */
    s3_instruction(c, 0x00661952u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661952 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661958u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661958 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066195eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066195e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661961u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661961 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661966u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661966 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661969u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661969 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0066196cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0066196c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0066196fu, 6u, 0xaf088400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0884u));  /* 0066196f MOV dword ptr [EAX],0xaf0884 */
    s3_instruction(c, 0x00661975u, 2u, 0x2ebull, 0x0ull);
    goto L_00661979;  /* 00661975 JMP 0x661979 */
L_00661977: ;
    s3_instruction(c, 0x00661977u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661977 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661979: ;
    s3_instruction(c, 0x00661979u, 5u, 0xbf6ab0a3ull, 0x0ull);
    wr32(0xbf6ab0u, (uint32_t)(c->r[0]));  /* 00661979 MOV dword ptr [0xbf6ab0],EAX */
    s3_instruction(c, 0x0066197eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066197e RET */
}
void fn_0066197f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066197fu, 2u, 0x186aull, 0x0ull);
    {   /* 0066197f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661981u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661981 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661986u, 5u, 0xffda16dae8ull, 0x0ull);
    {   /* 00661986 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x66198bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0066198bu);
    TAIL_FN(0066198b); return;
}
void fn_0066198b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066198bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0066198b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066198du, 2u, 0xc13bull, 0x0ull);
    {   /* 0066198d CMP EAX,ECX */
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
    s3_instruction(c, 0x0066198fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006619b6; }  /* 0066198f JE 0x6619b6 */
    s3_instruction(c, 0x00661991u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661991 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661997u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661997 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0066199du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0066199d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006619a0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006619a0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006619a5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006619a5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006619a8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006619a8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006619abu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006619ab MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006619aeu, 6u, 0xaf088800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0888u));  /* 006619ae MOV dword ptr [EAX],0xaf0888 */
    s3_instruction(c, 0x006619b4u, 2u, 0x2ebull, 0x0ull);
    goto L_006619b8;  /* 006619b4 JMP 0x6619b8 */
L_006619b6: ;
    s3_instruction(c, 0x006619b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006619b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006619b8: ;
    s3_instruction(c, 0x006619b8u, 5u, 0xbf6aaca3ull, 0x0ull);
    wr32(0xbf6aacu, (uint32_t)(c->r[0]));  /* 006619b8 MOV dword ptr [0xbf6aac],EAX */
    s3_instruction(c, 0x006619bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006619bd RET */
}
void fn_006619be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006619beu, 2u, 0x186aull, 0x0ull);
    {   /* 006619be PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006619c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006619c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006619c5u, 5u, 0xffda169be8ull, 0x0ull);
    {   /* 006619c5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6619cau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006619cau);
    TAIL_FN(006619ca); return;
}
void fn_006619ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006619cau, 2u, 0xc933ull, 0x0ull);
    {   /* 006619ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006619ccu, 2u, 0xc13bull, 0x0ull);
    {   /* 006619cc CMP EAX,ECX */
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
    s3_instruction(c, 0x006619ceu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006619f5; }  /* 006619ce JE 0x6619f5 */
    s3_instruction(c, 0x006619d0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006619d0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006619d6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006619d6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006619dcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006619dc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006619dfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006619df MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006619e4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006619e4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006619e7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006619e7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006619eau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006619ea MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006619edu, 6u, 0xaf088c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf088cu));  /* 006619ed MOV dword ptr [EAX],0xaf088c */
    s3_instruction(c, 0x006619f3u, 2u, 0x2ebull, 0x0ull);
    goto L_006619f7;  /* 006619f3 JMP 0x6619f7 */
L_006619f5: ;
    s3_instruction(c, 0x006619f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006619f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006619f7: ;
    s3_instruction(c, 0x006619f7u, 5u, 0xbf6aa8a3ull, 0x0ull);
    wr32(0xbf6aa8u, (uint32_t)(c->r[0]));  /* 006619f7 MOV dword ptr [0xbf6aa8],EAX */
    s3_instruction(c, 0x006619fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006619fc RET */
}
void fn_006619fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006619fdu, 2u, 0x186aull, 0x0ull);
    {   /* 006619fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006619ffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006619ff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661a04u, 5u, 0xffda165ce8ull, 0x0ull);
    {   /* 00661a04 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661a09u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661a09u);
    TAIL_FN(00661a09); return;
}
void fn_00661a09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661a09u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661a09 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661a0bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00661a0b CMP EAX,ECX */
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
    s3_instruction(c, 0x00661a0du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661a34; }  /* 00661a0d JE 0x661a34 */
    s3_instruction(c, 0x00661a0fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661a0f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661a15u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661a15 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661a1bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661a1b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661a1eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661a1e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661a23u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661a23 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661a26u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661a26 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661a29u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661a29 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661a2cu, 6u, 0xaf089000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0890u));  /* 00661a2c MOV dword ptr [EAX],0xaf0890 */
    s3_instruction(c, 0x00661a32u, 2u, 0x2ebull, 0x0ull);
    goto L_00661a36;  /* 00661a32 JMP 0x661a36 */
L_00661a34: ;
    s3_instruction(c, 0x00661a34u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661a34 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661a36: ;
    s3_instruction(c, 0x00661a36u, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 00661a36 MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x00661a3bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661a3b RET */
}
void fn_00661a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661a3cu, 2u, 0x186aull, 0x0ull);
    {   /* 00661a3c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661a3eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661a3e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661a43u, 5u, 0xffda161de8ull, 0x0ull);
    {   /* 00661a43 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661a48u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661a48u);
    TAIL_FN(00661a48); return;
}
void fn_00661a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661a48u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661a48 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661a4au, 2u, 0xc13bull, 0x0ull);
    {   /* 00661a4a CMP EAX,ECX */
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
    s3_instruction(c, 0x00661a4cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661a73; }  /* 00661a4c JE 0x661a73 */
    s3_instruction(c, 0x00661a4eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661a4e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661a54u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661a54 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661a5au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661a5a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661a5du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661a5d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661a62u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661a62 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661a65u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661a65 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661a68u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661a68 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661a6bu, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 00661a6b MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x00661a71u, 2u, 0x2ebull, 0x0ull);
    goto L_00661a75;  /* 00661a71 JMP 0x661a75 */
L_00661a73: ;
    s3_instruction(c, 0x00661a73u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661a73 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661a75: ;
    s3_instruction(c, 0x00661a75u, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 00661a75 MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x00661a7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661a7a RET */
}
void fn_00661a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661a7bu, 2u, 0x186aull, 0x0ull);
    {   /* 00661a7b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661a7du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661a7d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661a82u, 5u, 0xffda15dee8ull, 0x0ull);
    {   /* 00661a82 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661a87u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661a87u);
    TAIL_FN(00661a87); return;
}
void fn_00661a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661a87u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661a87 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661a89u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661a89 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661a8bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661ab2; }  /* 00661a8b JE 0x661ab2 */
    s3_instruction(c, 0x00661a8du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661a8d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661a93u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661a93 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661a99u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661a99 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661a9cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661a9c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661aa1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661aa1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661aa4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661aa4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661aa7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661aa7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661aaau, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 00661aaa MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x00661ab0u, 2u, 0x2ebull, 0x0ull);
    goto L_00661ab4;  /* 00661ab0 JMP 0x661ab4 */
L_00661ab2: ;
    s3_instruction(c, 0x00661ab2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661ab2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661ab4: ;
    s3_instruction(c, 0x00661ab4u, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 00661ab4 MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x00661ab9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661ab9 RET */
}
void fn_00661aba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661abau, 2u, 0x186aull, 0x0ull);
    {   /* 00661aba PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661abcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661abc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661ac1u, 5u, 0xffda159fe8ull, 0x0ull);
    {   /* 00661ac1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661ac6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661ac6u);
    TAIL_FN(00661ac6); return;
}
void fn_00661ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661ac6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661ac6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661ac8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661ac8 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661acau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661af1; }  /* 00661aca JE 0x661af1 */
    s3_instruction(c, 0x00661accu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661acc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661ad2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661ad2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661ad8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661ad8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661adbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661adb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661ae0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661ae0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661ae3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661ae3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661ae6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661ae6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661ae9u, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 00661ae9 MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x00661aefu, 2u, 0x2ebull, 0x0ull);
    goto L_00661af3;  /* 00661aef JMP 0x661af3 */
L_00661af1: ;
    s3_instruction(c, 0x00661af1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661af1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661af3: ;
    s3_instruction(c, 0x00661af3u, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 00661af3 MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x00661af8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661af8 RET */
}
void fn_00661af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661af9u, 2u, 0x186aull, 0x0ull);
    {   /* 00661af9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661afbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661afb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661b00u, 5u, 0xffda1560e8ull, 0x0ull);
    {   /* 00661b00 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661b05u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661b05u);
    TAIL_FN(00661b05); return;
}
void fn_00661b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661b05u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661b05 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661b07u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661b07 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661b09u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661b30; }  /* 00661b09 JE 0x661b30 */
    s3_instruction(c, 0x00661b0bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661b0b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661b11u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661b11 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661b17u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661b17 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661b1au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661b1a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661b1fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661b1f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661b22u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661b22 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661b25u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661b25 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661b28u, 6u, 0xaf08a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a0u));  /* 00661b28 MOV dword ptr [EAX],0xaf08a0 */
    s3_instruction(c, 0x00661b2eu, 2u, 0x2ebull, 0x0ull);
    goto L_00661b32;  /* 00661b2e JMP 0x661b32 */
L_00661b30: ;
    s3_instruction(c, 0x00661b30u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661b30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661b32: ;
    s3_instruction(c, 0x00661b32u, 5u, 0xbf6a94a3ull, 0x0ull);
    wr32(0xbf6a94u, (uint32_t)(c->r[0]));  /* 00661b32 MOV dword ptr [0xbf6a94],EAX */
    s3_instruction(c, 0x00661b37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661b37 RET */
}
void fn_00661b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661b38u, 2u, 0x186aull, 0x0ull);
    {   /* 00661b38 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661b3au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661b3a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661b3fu, 5u, 0xffda1521e8ull, 0x0ull);
    {   /* 00661b3f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661b44u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661b44u);
    TAIL_FN(00661b44); return;
}
void fn_00661b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661b44u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661b44 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661b46u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661b46 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661b48u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661b6f; }  /* 00661b48 JE 0x661b6f */
    s3_instruction(c, 0x00661b4au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661b4a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661b50u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661b50 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661b56u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661b56 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661b59u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661b59 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661b5eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661b5e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661b61u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661b61 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661b64u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661b64 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661b67u, 6u, 0xaf08a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a4u));  /* 00661b67 MOV dword ptr [EAX],0xaf08a4 */
    s3_instruction(c, 0x00661b6du, 2u, 0x2ebull, 0x0ull);
    goto L_00661b71;  /* 00661b6d JMP 0x661b71 */
L_00661b6f: ;
    s3_instruction(c, 0x00661b6fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661b6f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661b71: ;
    s3_instruction(c, 0x00661b71u, 5u, 0xbf6a90a3ull, 0x0ull);
    wr32(0xbf6a90u, (uint32_t)(c->r[0]));  /* 00661b71 MOV dword ptr [0xbf6a90],EAX */
    s3_instruction(c, 0x00661b76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661b76 RET */
}
void fn_00661b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661b77u, 2u, 0x186aull, 0x0ull);
    {   /* 00661b77 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661b79u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661b79 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661b7eu, 5u, 0xffda14e2e8ull, 0x0ull);
    {   /* 00661b7e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661b83u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661b83u);
    TAIL_FN(00661b83); return;
}
void fn_00661b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661b83u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661b83 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661b85u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661b85 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661b87u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661bae; }  /* 00661b87 JE 0x661bae */
    s3_instruction(c, 0x00661b89u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661b89 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661b8fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661b8f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661b95u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661b95 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661b98u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661b98 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661b9du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661b9d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661ba0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661ba0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661ba3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661ba3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661ba6u, 6u, 0xaf08a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a8u));  /* 00661ba6 MOV dword ptr [EAX],0xaf08a8 */
    s3_instruction(c, 0x00661bacu, 2u, 0x2ebull, 0x0ull);
    goto L_00661bb0;  /* 00661bac JMP 0x661bb0 */
L_00661bae: ;
    s3_instruction(c, 0x00661baeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661bae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661bb0: ;
    s3_instruction(c, 0x00661bb0u, 5u, 0xbf6a8ca3ull, 0x0ull);
    wr32(0xbf6a8cu, (uint32_t)(c->r[0]));  /* 00661bb0 MOV dword ptr [0xbf6a8c],EAX */
    s3_instruction(c, 0x00661bb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661bb5 RET */
}
void fn_00661bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661bb6u, 2u, 0x186aull, 0x0ull);
    {   /* 00661bb6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661bb8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661bb8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661bbdu, 5u, 0xffda14a3e8ull, 0x0ull);
    {   /* 00661bbd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661bc2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661bc2u);
    TAIL_FN(00661bc2); return;
}
void fn_00661bc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661bc2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661bc2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661bc4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661bc4 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661bc6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661bed; }  /* 00661bc6 JE 0x661bed */
    s3_instruction(c, 0x00661bc8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661bc8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661bceu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661bce MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661bd4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661bd4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661bd7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661bd7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661bdcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661bdc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661bdfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661bdf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661be2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661be2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661be5u, 6u, 0xaf08ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08acu));  /* 00661be5 MOV dword ptr [EAX],0xaf08ac */
    s3_instruction(c, 0x00661bebu, 2u, 0x2ebull, 0x0ull);
    goto L_00661bef;  /* 00661beb JMP 0x661bef */
L_00661bed: ;
    s3_instruction(c, 0x00661bedu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661bed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661bef: ;
    s3_instruction(c, 0x00661befu, 5u, 0xbf6a88a3ull, 0x0ull);
    wr32(0xbf6a88u, (uint32_t)(c->r[0]));  /* 00661bef MOV dword ptr [0xbf6a88],EAX */
    s3_instruction(c, 0x00661bf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661bf4 RET */
}
void fn_00661bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661bf5u, 2u, 0x186aull, 0x0ull);
    {   /* 00661bf5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661bf7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661bf7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661bfcu, 5u, 0xffda1464e8ull, 0x0ull);
    {   /* 00661bfc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661c01u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661c01u);
    TAIL_FN(00661c01); return;
}
void fn_00661c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661c01u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661c01 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661c03u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661c03 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661c05u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661c2c; }  /* 00661c05 JE 0x661c2c */
    s3_instruction(c, 0x00661c07u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661c07 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661c0du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661c0d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661c13u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661c13 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661c16u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661c16 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661c1bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661c1b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661c1eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661c1e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661c21u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661c21 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661c24u, 6u, 0xaf08b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b0u));  /* 00661c24 MOV dword ptr [EAX],0xaf08b0 */
    s3_instruction(c, 0x00661c2au, 2u, 0x2ebull, 0x0ull);
    goto L_00661c2e;  /* 00661c2a JMP 0x661c2e */
L_00661c2c: ;
    s3_instruction(c, 0x00661c2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661c2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661c2e: ;
    s3_instruction(c, 0x00661c2eu, 5u, 0xbf6a84a3ull, 0x0ull);
    wr32(0xbf6a84u, (uint32_t)(c->r[0]));  /* 00661c2e MOV dword ptr [0xbf6a84],EAX */
    s3_instruction(c, 0x00661c33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661c33 RET */
}
void fn_00661c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661c34u, 2u, 0x186aull, 0x0ull);
    {   /* 00661c34 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661c36u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661c36 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661c3bu, 5u, 0xffda1425e8ull, 0x0ull);
    {   /* 00661c3b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661c40u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661c40u);
    TAIL_FN(00661c40); return;
}
void fn_00661c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661c40u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661c40 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661c42u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661c42 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661c44u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661c6b; }  /* 00661c44 JE 0x661c6b */
    s3_instruction(c, 0x00661c46u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661c46 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661c4cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661c4c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661c52u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661c52 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661c55u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661c55 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661c5au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661c5a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661c5du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661c5d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661c60u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661c60 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661c63u, 6u, 0xaf08b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b4u));  /* 00661c63 MOV dword ptr [EAX],0xaf08b4 */
    s3_instruction(c, 0x00661c69u, 2u, 0x2ebull, 0x0ull);
    goto L_00661c6d;  /* 00661c69 JMP 0x661c6d */
L_00661c6b: ;
    s3_instruction(c, 0x00661c6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661c6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661c6d: ;
    s3_instruction(c, 0x00661c6du, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 00661c6d MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x00661c72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661c72 RET */
}
void fn_00661c73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661c73u, 2u, 0x186aull, 0x0ull);
    {   /* 00661c73 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661c75u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661c75 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661c7au, 5u, 0xffda13e6e8ull, 0x0ull);
    {   /* 00661c7a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661c7fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661c7fu);
    TAIL_FN(00661c7f); return;
}
void fn_00661c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661c7fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00661c7f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661c81u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661c81 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661c83u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661caa; }  /* 00661c83 JE 0x661caa */
    s3_instruction(c, 0x00661c85u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661c85 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661c8bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661c8b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661c91u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661c91 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661c94u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661c94 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661c99u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661c99 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661c9cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661c9c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661c9fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661c9f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661ca2u, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 00661ca2 MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x00661ca8u, 2u, 0x2ebull, 0x0ull);
    goto L_00661cac;  /* 00661ca8 JMP 0x661cac */
L_00661caa: ;
    s3_instruction(c, 0x00661caau, 2u, 0xc033ull, 0x0ull);
    {   /* 00661caa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661cac: ;
    s3_instruction(c, 0x00661cacu, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 00661cac MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x00661cb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661cb1 RET */
}
void fn_00661cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661cb2u, 2u, 0x186aull, 0x0ull);
    {   /* 00661cb2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661cb4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661cb4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661cb9u, 5u, 0xffda13a7e8ull, 0x0ull);
    {   /* 00661cb9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661cbeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661cbeu);
    TAIL_FN(00661cbe); return;
}
void fn_00661cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661cbeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00661cbe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661cc0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661cc0 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661cc2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661ce9; }  /* 00661cc2 JE 0x661ce9 */
    s3_instruction(c, 0x00661cc4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661cc4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661ccau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661cca MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661cd0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661cd0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661cd3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661cd3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661cd8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661cd8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661cdbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661cdb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661cdeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661cde MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661ce1u, 6u, 0xaf08bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08bcu));  /* 00661ce1 MOV dword ptr [EAX],0xaf08bc */
    s3_instruction(c, 0x00661ce7u, 2u, 0x2ebull, 0x0ull);
    goto L_00661ceb;  /* 00661ce7 JMP 0x661ceb */
L_00661ce9: ;
    s3_instruction(c, 0x00661ce9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661ce9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661ceb: ;
    s3_instruction(c, 0x00661cebu, 5u, 0xbf6a78a3ull, 0x0ull);
    wr32(0xbf6a78u, (uint32_t)(c->r[0]));  /* 00661ceb MOV dword ptr [0xbf6a78],EAX */
    s3_instruction(c, 0x00661cf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661cf0 RET */
}
void fn_00661cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661cf1u, 2u, 0x186aull, 0x0ull);
    {   /* 00661cf1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661cf3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661cf3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661cf8u, 5u, 0xffda1368e8ull, 0x0ull);
    {   /* 00661cf8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661cfdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661cfdu);
    TAIL_FN(00661cfd); return;
}
void fn_00661cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661cfdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00661cfd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661cffu, 2u, 0xc13bull, 0x0ull);
    {   /* 00661cff CMP EAX,ECX */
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
    s3_instruction(c, 0x00661d01u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661d28; }  /* 00661d01 JE 0x661d28 */
    s3_instruction(c, 0x00661d03u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661d03 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661d09u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661d09 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661d0fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661d0f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661d12u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661d12 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661d17u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661d17 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661d1au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661d1a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661d1du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661d1d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661d20u, 6u, 0xaf08c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c0u));  /* 00661d20 MOV dword ptr [EAX],0xaf08c0 */
    s3_instruction(c, 0x00661d26u, 2u, 0x2ebull, 0x0ull);
    goto L_00661d2a;  /* 00661d26 JMP 0x661d2a */
L_00661d28: ;
    s3_instruction(c, 0x00661d28u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661d28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661d2a: ;
    s3_instruction(c, 0x00661d2au, 5u, 0xbf6a74a3ull, 0x0ull);
    wr32(0xbf6a74u, (uint32_t)(c->r[0]));  /* 00661d2a MOV dword ptr [0xbf6a74],EAX */
    s3_instruction(c, 0x00661d2fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661d2f RET */
}
void fn_00661d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661d30u, 2u, 0x186aull, 0x0ull);
    {   /* 00661d30 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661d32u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661d32 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661d37u, 5u, 0xffda1329e8ull, 0x0ull);
    {   /* 00661d37 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661d3cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661d3cu);
    TAIL_FN(00661d3c); return;
}
void fn_00661d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661d3cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00661d3c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661d3eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00661d3e CMP EAX,ECX */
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
    s3_instruction(c, 0x00661d40u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661d67; }  /* 00661d40 JE 0x661d67 */
    s3_instruction(c, 0x00661d42u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661d42 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661d48u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661d48 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661d4eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661d4e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661d51u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661d51 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661d56u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661d56 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661d59u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661d59 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661d5cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661d5c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661d5fu, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 00661d5f MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x00661d65u, 2u, 0x2ebull, 0x0ull);
    goto L_00661d69;  /* 00661d65 JMP 0x661d69 */
L_00661d67: ;
    s3_instruction(c, 0x00661d67u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661d67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661d69: ;
    s3_instruction(c, 0x00661d69u, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 00661d69 MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x00661d6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661d6e RET */
}
void fn_00661d6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661d6fu, 2u, 0x186aull, 0x0ull);
    {   /* 00661d6f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661d71u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661d71 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661d76u, 5u, 0xffda12eae8ull, 0x0ull);
    {   /* 00661d76 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661d7bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661d7bu);
    TAIL_FN(00661d7b); return;
}
void fn_00661d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661d7bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00661d7b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661d7du, 2u, 0xc13bull, 0x0ull);
    {   /* 00661d7d CMP EAX,ECX */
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
    s3_instruction(c, 0x00661d7fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661da6; }  /* 00661d7f JE 0x661da6 */
    s3_instruction(c, 0x00661d81u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661d81 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661d87u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661d87 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661d8du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661d8d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661d90u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661d90 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661d95u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661d95 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661d98u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661d98 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661d9bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661d9b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661d9eu, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 00661d9e MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x00661da4u, 2u, 0x2ebull, 0x0ull);
    goto L_00661da8;  /* 00661da4 JMP 0x661da8 */
L_00661da6: ;
    s3_instruction(c, 0x00661da6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661da6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661da8: ;
    s3_instruction(c, 0x00661da8u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 00661da8 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x00661dadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661dad RET */
}
void fn_00661dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661daeu, 2u, 0x186aull, 0x0ull);
    {   /* 00661dae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661db0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661db0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661db5u, 5u, 0xffda12abe8ull, 0x0ull);
    {   /* 00661db5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661dbau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661dbau);
    TAIL_FN(00661dba); return;
}
void fn_00661dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661dbau, 2u, 0xc933ull, 0x0ull);
    {   /* 00661dba XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661dbcu, 2u, 0xc13bull, 0x0ull);
    {   /* 00661dbc CMP EAX,ECX */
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
    s3_instruction(c, 0x00661dbeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661de5; }  /* 00661dbe JE 0x661de5 */
    s3_instruction(c, 0x00661dc0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661dc0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661dc6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661dc6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661dccu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661dcc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661dcfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661dcf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661dd4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661dd4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661dd7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661dd7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661ddau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661dda MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661dddu, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 00661ddd MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x00661de3u, 2u, 0x2ebull, 0x0ull);
    goto L_00661de7;  /* 00661de3 JMP 0x661de7 */
L_00661de5: ;
    s3_instruction(c, 0x00661de5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661de5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661de7: ;
    s3_instruction(c, 0x00661de7u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 00661de7 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x00661decu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661dec RET */
}
void fn_00661ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661dedu, 2u, 0x186aull, 0x0ull);
    {   /* 00661ded PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661defu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661def MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661df4u, 5u, 0xffda126ce8ull, 0x0ull);
    {   /* 00661df4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661df9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661df9u);
    TAIL_FN(00661df9); return;
}
void fn_00661df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661df9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661df9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661dfbu, 2u, 0xc13bull, 0x0ull);
    {   /* 00661dfb CMP EAX,ECX */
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
    s3_instruction(c, 0x00661dfdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661e24; }  /* 00661dfd JE 0x661e24 */
    s3_instruction(c, 0x00661dffu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661dff MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661e05u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661e05 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661e0bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661e0b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661e0eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661e0e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661e13u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661e13 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661e16u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661e16 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661e19u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661e19 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661e1cu, 6u, 0xaf3adc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3adcu));  /* 00661e1c MOV dword ptr [EAX],0xaf3adc */
    s3_instruction(c, 0x00661e22u, 2u, 0x2ebull, 0x0ull);
    goto L_00661e26;  /* 00661e22 JMP 0x661e26 */
L_00661e24: ;
    s3_instruction(c, 0x00661e24u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661e24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661e26: ;
    s3_instruction(c, 0x00661e26u, 5u, 0xbf6854a3ull, 0x0ull);
    wr32(0xbf6854u, (uint32_t)(c->r[0]));  /* 00661e26 MOV dword ptr [0xbf6854],EAX */
    s3_instruction(c, 0x00661e2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661e2b RET */
}
void fn_00661e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661e2cu, 2u, 0x186aull, 0x0ull);
    {   /* 00661e2c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661e2eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661e2e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661e33u, 5u, 0xffda122de8ull, 0x0ull);
    {   /* 00661e33 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661e38u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661e38u);
    TAIL_FN(00661e38); return;
}
void fn_00661e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661e38u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661e38 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661e3au, 2u, 0xc13bull, 0x0ull);
    {   /* 00661e3a CMP EAX,ECX */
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
    s3_instruction(c, 0x00661e3cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661e63; }  /* 00661e3c JE 0x661e63 */
    s3_instruction(c, 0x00661e3eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661e3e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661e44u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661e44 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661e4au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661e4a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661e4du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661e4d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661e52u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661e52 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661e55u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661e55 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661e58u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661e58 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661e5bu, 6u, 0xaf809400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8094u));  /* 00661e5b MOV dword ptr [EAX],0xaf8094 */
    s3_instruction(c, 0x00661e61u, 2u, 0x2ebull, 0x0ull);
    goto L_00661e65;  /* 00661e61 JMP 0x661e65 */
L_00661e63: ;
    s3_instruction(c, 0x00661e63u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661e63 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661e65: ;
    s3_instruction(c, 0x00661e65u, 5u, 0xbf67d4a3ull, 0x0ull);
    wr32(0xbf67d4u, (uint32_t)(c->r[0]));  /* 00661e65 MOV dword ptr [0xbf67d4],EAX */
    s3_instruction(c, 0x00661e6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661e6a RET */
}
void fn_00661e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661e6bu, 2u, 0x186aull, 0x0ull);
    {   /* 00661e6b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661e6du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661e6d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661e72u, 5u, 0xffda11eee8ull, 0x0ull);
    {   /* 00661e72 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661e77u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661e77u);
    TAIL_FN(00661e77); return;
}
void fn_00661e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661e77u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661e77 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661e79u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661e79 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661e7bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661ea2; }  /* 00661e7b JE 0x661ea2 */
    s3_instruction(c, 0x00661e7du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661e7d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661e83u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661e83 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661e89u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661e89 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661e8cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661e8c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661e91u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661e91 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661e94u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661e94 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661e97u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661e97 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661e9au, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 00661e9a MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x00661ea0u, 2u, 0x2ebull, 0x0ull);
    goto L_00661ea4;  /* 00661ea0 JMP 0x661ea4 */
L_00661ea2: ;
    s3_instruction(c, 0x00661ea2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661ea2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661ea4: ;
    s3_instruction(c, 0x00661ea4u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 00661ea4 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x00661ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661ea9 RET */
}
void fn_00661eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661eaau, 2u, 0x186aull, 0x0ull);
    {   /* 00661eaa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661eacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661eac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661eb1u, 5u, 0xffda11afe8ull, 0x0ull);
    {   /* 00661eb1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661eb6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661eb6u);
    TAIL_FN(00661eb6); return;
}
void fn_00661eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661eb6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661eb6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661eb8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661eb8 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661ebau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661ee1; }  /* 00661eba JE 0x661ee1 */
    s3_instruction(c, 0x00661ebcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661ebc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661ec2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661ec2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661ec8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661ec8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661ecbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661ecb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661ed0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661ed0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661ed3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661ed3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661ed6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661ed6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661ed9u, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 00661ed9 MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x00661edfu, 2u, 0x2ebull, 0x0ull);
    goto L_00661ee3;  /* 00661edf JMP 0x661ee3 */
L_00661ee1: ;
    s3_instruction(c, 0x00661ee1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661ee1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661ee3: ;
    s3_instruction(c, 0x00661ee3u, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 00661ee3 MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x00661ee8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661ee8 RET */
}
void fn_00661ee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661ee9u, 2u, 0x186aull, 0x0ull);
    {   /* 00661ee9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661eebu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661eeb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661ef0u, 5u, 0xffda1170e8ull, 0x0ull);
    {   /* 00661ef0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661ef5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661ef5u);
    TAIL_FN(00661ef5); return;
}
void fn_00661ef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661ef5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661ef5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661ef7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661ef7 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661ef9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661f20; }  /* 00661ef9 JE 0x661f20 */
    s3_instruction(c, 0x00661efbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661efb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661f01u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661f01 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661f07u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661f07 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661f0au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661f0a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661f0fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661f0f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661f12u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661f12 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661f15u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661f15 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661f18u, 6u, 0xaf0cbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cbcu));  /* 00661f18 MOV dword ptr [EAX],0xaf0cbc */
    s3_instruction(c, 0x00661f1eu, 2u, 0x2ebull, 0x0ull);
    goto L_00661f22;  /* 00661f1e JMP 0x661f22 */
L_00661f20: ;
    s3_instruction(c, 0x00661f20u, 2u, 0xc033ull, 0x0ull);
    {   /* 00661f20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661f22: ;
    s3_instruction(c, 0x00661f22u, 5u, 0xbf6994a3ull, 0x0ull);
    wr32(0xbf6994u, (uint32_t)(c->r[0]));  /* 00661f22 MOV dword ptr [0xbf6994],EAX */
    s3_instruction(c, 0x00661f27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661f27 RET */
}
void fn_00661f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661f28u, 2u, 0x186aull, 0x0ull);
    {   /* 00661f28 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661f2au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661f2a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661f2fu, 5u, 0xffda1131e8ull, 0x0ull);
    {   /* 00661f2f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661f34u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661f34u);
    TAIL_FN(00661f34); return;
}
void fn_00661f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661f34u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661f34 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661f36u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661f36 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661f38u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661f5f; }  /* 00661f38 JE 0x661f5f */
    s3_instruction(c, 0x00661f3au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661f3a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661f40u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661f40 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661f46u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661f46 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661f49u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661f49 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661f4eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661f4e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661f51u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661f51 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661f54u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661f54 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661f57u, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 00661f57 MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x00661f5du, 2u, 0x2ebull, 0x0ull);
    goto L_00661f61;  /* 00661f5d JMP 0x661f61 */
L_00661f5f: ;
    s3_instruction(c, 0x00661f5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661f5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661f61: ;
    s3_instruction(c, 0x00661f61u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 00661f61 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x00661f66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661f66 RET */
}
void fn_00661f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661f67u, 2u, 0x186aull, 0x0ull);
    {   /* 00661f67 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661f69u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661f69 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661f6eu, 5u, 0xffda10f2e8ull, 0x0ull);
    {   /* 00661f6e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661f73u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661f73u);
    TAIL_FN(00661f73); return;
}
void fn_00661f73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661f73u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661f73 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661f75u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661f75 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661f77u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661f9e; }  /* 00661f77 JE 0x661f9e */
    s3_instruction(c, 0x00661f79u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661f79 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661f7fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661f7f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661f85u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661f85 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661f88u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661f88 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661f8du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661f8d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661f90u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661f90 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661f93u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661f93 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661f96u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 00661f96 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x00661f9cu, 2u, 0x2ebull, 0x0ull);
    goto L_00661fa0;  /* 00661f9c JMP 0x661fa0 */
L_00661f9e: ;
    s3_instruction(c, 0x00661f9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661f9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661fa0: ;
    s3_instruction(c, 0x00661fa0u, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 00661fa0 MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x00661fa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661fa5 RET */
}
void fn_00661fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661fa6u, 2u, 0x186aull, 0x0ull);
    {   /* 00661fa6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661fa8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661fa8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661fadu, 5u, 0xffda10b3e8ull, 0x0ull);
    {   /* 00661fad CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661fb2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661fb2u);
    TAIL_FN(00661fb2); return;
}
void fn_00661fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661fb2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661fb2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661fb4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661fb4 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661fb6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00661fdd; }  /* 00661fb6 JE 0x661fdd */
    s3_instruction(c, 0x00661fb8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661fb8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661fbeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661fbe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00661fc4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00661fc4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00661fc7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00661fc7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00661fccu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00661fcc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00661fcfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00661fcf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00661fd2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00661fd2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00661fd5u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 00661fd5 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x00661fdbu, 2u, 0x2ebull, 0x0ull);
    goto L_00661fdf;  /* 00661fdb JMP 0x661fdf */
L_00661fdd: ;
    s3_instruction(c, 0x00661fddu, 2u, 0xc033ull, 0x0ull);
    {   /* 00661fdd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00661fdf: ;
    s3_instruction(c, 0x00661fdfu, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 00661fdf MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x00661fe4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00661fe4 RET */
}
void fn_00661fe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661fe5u, 2u, 0x186aull, 0x0ull);
    {   /* 00661fe5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00661fe7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00661fe7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00661fecu, 5u, 0xffda1074e8ull, 0x0ull);
    {   /* 00661fec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x661ff1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00661ff1u);
    TAIL_FN(00661ff1); return;
}
void fn_00661ff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00661ff1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00661ff1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00661ff3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00661ff3 CMP EAX,ECX */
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
    s3_instruction(c, 0x00661ff5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066201c; }  /* 00661ff5 JE 0x66201c */
    s3_instruction(c, 0x00661ff7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00661ff7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00661ffdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00661ffd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00662003u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00662003 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00662006u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00662006 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0066200bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0066200b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0066200eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0066200e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00662011u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00662011 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00662014u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 00662014 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x0066201au, 2u, 0x2ebull, 0x0ull);
    goto L_0066201e;  /* 0066201a JMP 0x66201e */
L_0066201c: ;
    s3_instruction(c, 0x0066201cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066201c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066201e: ;
    s3_instruction(c, 0x0066201eu, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 0066201e MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x00662023u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662023 RET */
}
void fn_0066209c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066209cu, 5u, 0x5e8ull, 0x0ull);
    {   /* 0066209c CALL 0x6620a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6620a1u);
        CALL_FN(006620a6);
    }
    s3_verify_return(c, 0x006620a1u);
    s3_instruction(c, 0x006620a1u, 5u, 0x8ee9ull, 0x0ull);
    TAIL_FN(00662134); return;  /* 006620a1 JMP 0x662134 */
}
void fn_006620a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006620a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006620a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620a7u, 1u, 0x57ull, 0x0ull);
    {   /* 006620a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620a8u, 3u, 0xffce83ull, 0x0ull);
    {   /* 006620a8 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006620abu, 1u, 0x56ull, 0x0ull);
    {   /* 006620ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620acu, 2u, 0xff33ull, 0x0ull);
    {   /* 006620ac XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006620aeu, 5u, 0xaf05f868ull, 0x0ull);
    {   /* 006620ae PUSH 0xaf05f8 */
        uint32_t v_ = 0xaf05f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620b3u, 5u, 0xbedb38b9ull, 0x0ull);
    c->r[1] = 0xbedb38u;  /* 006620b3 MOV ECX,0xbedb38 */
    s3_instruction(c, 0x006620b8u, 6u, 0xbedb383d89ull, 0x0ull);
    wr32(0xbedb38u, (uint32_t)(c->r[7]));  /* 006620b8 MOV dword ptr [0xbedb38],EDI */
    s3_instruction(c, 0x006620beu, 5u, 0xffdb9fa9e8ull, 0x0ull);
    {   /* 006620be CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x6620c3u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x006620c3u);
    s3_instruction(c, 0x006620c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006620c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620c4u, 5u, 0xaf05dc68ull, 0x0ull);
    {   /* 006620c4 PUSH 0xaf05dc */
        uint32_t v_ = 0xaf05dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620c9u, 5u, 0xbedb3cb9ull, 0x0ull);
    c->r[1] = 0xbedb3cu;  /* 006620c9 MOV ECX,0xbedb3c */
    s3_instruction(c, 0x006620ceu, 6u, 0xbedb3c3d89ull, 0x0ull);
    wr32(0xbedb3cu, (uint32_t)(c->r[7]));  /* 006620ce MOV dword ptr [0xbedb3c],EDI */
    s3_instruction(c, 0x006620d4u, 5u, 0xffdb9f93e8ull, 0x0ull);
    {   /* 006620d4 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x6620d9u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x006620d9u);
    s3_instruction(c, 0x006620d9u, 1u, 0x56ull, 0x0ull);
    {   /* 006620d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620dau, 5u, 0xaf05cc68ull, 0x0ull);
    {   /* 006620da PUSH 0xaf05cc */
        uint32_t v_ = 0xaf05ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620dfu, 5u, 0xbedb40b9ull, 0x0ull);
    c->r[1] = 0xbedb40u;  /* 006620df MOV ECX,0xbedb40 */
    s3_instruction(c, 0x006620e4u, 6u, 0xbedb403d89ull, 0x0ull);
    wr32(0xbedb40u, (uint32_t)(c->r[7]));  /* 006620e4 MOV dword ptr [0xbedb40],EDI */
    s3_instruction(c, 0x006620eau, 5u, 0xffdb9f7de8ull, 0x0ull);
    {   /* 006620ea CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x6620efu);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x006620efu);
    s3_instruction(c, 0x006620efu, 1u, 0x56ull, 0x0ull);
    {   /* 006620ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620f0u, 5u, 0xaf05b868ull, 0x0ull);
    {   /* 006620f0 PUSH 0xaf05b8 */
        uint32_t v_ = 0xaf05b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006620f5u, 5u, 0xbedb44b9ull, 0x0ull);
    c->r[1] = 0xbedb44u;  /* 006620f5 MOV ECX,0xbedb44 */
    s3_instruction(c, 0x006620fau, 6u, 0xbedb443d89ull, 0x0ull);
    wr32(0xbedb44u, (uint32_t)(c->r[7]));  /* 006620fa MOV dword ptr [0xbedb44],EDI */
    s3_instruction(c, 0x00662100u, 5u, 0xffdb9f67e8ull, 0x0ull);
    {   /* 00662100 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x662105u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x00662105u);
    s3_instruction(c, 0x00662105u, 1u, 0x56ull, 0x0ull);
    {   /* 00662105 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662106u, 5u, 0xaf059c68ull, 0x0ull);
    {   /* 00662106 PUSH 0xaf059c */
        uint32_t v_ = 0xaf059cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066210bu, 5u, 0xbedb48b9ull, 0x0ull);
    c->r[1] = 0xbedb48u;  /* 0066210b MOV ECX,0xbedb48 */
    s3_instruction(c, 0x00662110u, 6u, 0xbedb483d89ull, 0x0ull);
    wr32(0xbedb48u, (uint32_t)(c->r[7]));  /* 00662110 MOV dword ptr [0xbedb48],EDI */
    s3_instruction(c, 0x00662116u, 5u, 0xffdb9f51e8ull, 0x0ull);
    {   /* 00662116 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x66211bu);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x0066211bu);
    s3_instruction(c, 0x0066211bu, 1u, 0x56ull, 0x0ull);
    {   /* 0066211b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066211cu, 5u, 0xaf058068ull, 0x0ull);
    {   /* 0066211c PUSH 0xaf0580 */
        uint32_t v_ = 0xaf0580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662121u, 5u, 0xbedb4cb9ull, 0x0ull);
    c->r[1] = 0xbedb4cu;  /* 00662121 MOV ECX,0xbedb4c */
    s3_instruction(c, 0x00662126u, 6u, 0xbedb4c3d89ull, 0x0ull);
    wr32(0xbedb4cu, (uint32_t)(c->r[7]));  /* 00662126 MOV dword ptr [0xbedb4c],EDI */
    s3_instruction(c, 0x0066212cu, 5u, 0xffdb9f3be8ull, 0x0ull);
    {   /* 0066212c CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x662131u);
        CALL_FN(0041c06c);
    }
    s3_verify_return(c, 0x00662131u);
    s3_instruction(c, 0x00662131u, 1u, 0x5full, 0x0ull);
    {   /* 00662131 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00662132u, 1u, 0x5eull, 0x0ull);
    {   /* 00662132 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00662133u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662133 RET */
}
void fn_00662134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662134u, 5u, 0x66214068ull, 0x0ull);
    {   /* 00662134 PUSH 0x662140 */
        uint32_t v_ = 0x662140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662139u, 5u, 0x3fe570e8ull, 0x0ull);
    {   /* 00662139 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x66213eu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x0066213eu);
    s3_instruction(c, 0x0066213eu, 1u, 0x59ull, 0x0ull);
    {   /* 0066213e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066213fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066213f RET */
}
void fn_00662154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662154u, 5u, 0x5e8ull, 0x0ull);
    {   /* 00662154 CALL 0x66215e */
        c->r[4] -= 4; wr32(c->r[4], 0x662159u);
        CALL_FN(0066215e);
    }
    s3_verify_return(c, 0x00662159u);
    s3_instruction(c, 0x00662159u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(00662177); return;  /* 00662159 JMP 0x662177 */
}
void fn_0066215e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066215eu, 7u, 0xbedb502583ull, 0x0ull);
    {   /* 0066215e AND dword ptr [0xbedb50],0x0 */
        uint32_t ad_ = 0xbedb50u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00662165u, 2u, 0xff6aull, 0x0ull);
    {   /* 00662165 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00662167u, 5u, 0xaf073868ull, 0x0ull);
    {   /* 00662167 PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066216cu, 5u, 0xbedb50b9ull, 0x0ull);
    c->r[1] = 0xbedb50u;  /* 0066216c MOV ECX,0xbedb50 */
    s3_instruction(c, 0x00662171u, 5u, 0xffdb24a1e8ull, 0x0ull);
    {   /* 00662171 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x662176u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x00662176u);
    s3_instruction(c, 0x00662176u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662176 RET */
}
void fn_00662177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00662177u, 5u, 0x66218368ull, 0x0ull);
    {   /* 00662177 PUSH 0x662183 */
        uint32_t v_ = 0x662183u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066217cu, 5u, 0x3fe52de8ull, 0x0ull);
    {   /* 0066217c CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x662181u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00662181u);
    s3_instruction(c, 0x00662181u, 1u, 0x59ull, 0x0ull);
    {   /* 00662181 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00662182u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662182 RET */
}
void fn_0066218d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066218du, 5u, 0xe9ull, 0x0ull);
    goto L_00662192;  /* 0066218d JMP 0x662192 */
L_00662192: ;
    s3_instruction(c, 0x00662192u, 10u, 0xd9ec00bedb5405c7ull, 0xbeull);
    wr32(0xbedb54u, (uint32_t)(0xbed9ecu));  /* 00662192 MOV dword ptr [0xbedb54],0xbed9ec */
    s3_instruction(c, 0x0066219cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066219c RET */
}
void fn_006635cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006635cdu, 1u, 0x56ull, 0x0ull);
    {   /* 006635cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006635ceu, 1u, 0x57ull, 0x0ull);
    {   /* 006635ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006635cfu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006635cf MOV EDI,ECX */
    s3_instruction(c, 0x006635d1u, 3u, 0x18778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x18u);  /* 006635d1 LEA ESI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x006635d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006635d4 MOV ECX,ESI */
    s3_instruction(c, 0x006635d6u, 5u, 0xffd9fb8be8ull, 0x0ull);
    {   /* 006635d6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6635dbu);
        CALL_FN(00403166);
    }
    s3_verify_return(c, 0x006635dbu);
    s3_instruction(c, 0x006635dbu, 2u, 0xf685ull, 0x0ull);
    {   /* 006635db TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006635ddu, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 006635dd MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x006635e0u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006635ea; }  /* 006635e0 JE 0x6635ea */
    s3_instruction(c, 0x006635e2u, 3u, 0x44effull, 0x0ull);
    {   /* 006635e2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006635e5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006635ea; }  /* 006635e5 JNE 0x6635ea */
    s3_instruction(c, 0x006635e7u, 3u, 0x2683ull, 0x0ull);
    {   /* 006635e7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006635ea: ;
    s3_instruction(c, 0x006635eau, 1u, 0x5full, 0x0ull);
    {   /* 006635ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006635ebu, 1u, 0x5eull, 0x0ull);
    {   /* 006635eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006635ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006635ec RET */
}
void fn_00663fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00663fe2u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 00663fe2 MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00663fe8u, 7u, 0x1a0b883ull, 0x0ull);
    {   /* 00663fe8 CMP dword ptr [EAX + 0x1a0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1a0u);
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
    s3_instruction(c, 0x00663fefu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00663ff5; }  /* 00663fef JE 0x663ff5 */
    s3_instruction(c, 0x00663ff1u, 2u, 0x16aull, 0x0ull);
    {   /* 00663ff1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ff3u, 1u, 0x58ull, 0x0ull);
    {   /* 00663ff3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00663ff4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00663ff4 RET */
L_00663ff5: ;
    s3_instruction(c, 0x00663ff5u, 6u, 0x3bcb1ffull, 0x0ull);
    {   /* 00663ff5 PUSH dword ptr [ECX + 0x3bc] */
        uint32_t v_ = rd32((c->r[1] + 0x3bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00663ffbu, 6u, 0x3b4c181ull, 0x0ull);
    {   /* 00663ffb ADD ECX,0x3b4 */
        uint32_t a_ = c->r[1], b_ = 0x3b4u;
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
    s3_instruction(c, 0x00664001u, 1u, 0x51ull, 0x0ull);
    {   /* 00664001 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664002u, 5u, 0xffdb255ce8ull, 0x0ull);
    {   /* 00664002 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x664007u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x00664007u);
    s3_instruction(c, 0x00664007u, 1u, 0x59ull, 0x0ull);
    {   /* 00664007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664008u, 1u, 0x59ull, 0x0ull);
    {   /* 00664008 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664009u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00664009 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066400cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066400c RET */
}
void fn_00664559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664559u, 1u, 0x55ull, 0x0ull);
    {   /* 00664559 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066455au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0066455a MOV EBP,ESP */
    s3_instruction(c, 0x0066455cu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0066455c SUB ESP,0x14 */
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
    s3_instruction(c, 0x0066455fu, 1u, 0x53ull, 0x0ull);
    {   /* 0066455f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664560u, 1u, 0x56ull, 0x0ull);
    {   /* 00664560 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664561u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00664561 MOV EBX,ECX */
    s3_instruction(c, 0x00664563u, 6u, 0x40cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x40cu);  /* 00664563 LEA ESI,dword ptr [EBX + 0x40c] */
    s3_instruction(c, 0x00664569u, 1u, 0x56ull, 0x0ull);
    {   /* 00664569 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066456au, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 0066456a CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x664570u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664570u);
    s3_instruction(c, 0x00664570u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664570 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664572u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664581; }  /* 00664572 JE 0x664581 */
    s3_instruction(c, 0x00664574u, 3u, 0x875ffull, 0x0ull);
    {   /* 00664574 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664577u, 6u, 0xbf041015ffull, 0x0ull);
    {   /* 00664577 CALL dword ptr [0xbf0410] */
        uint32_t t_ = rd32(0xbf0410u);
        c->r[4] -= 4; wr32(c->r[4], 0x66457du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066457du);
    s3_instruction(c, 0x0066457du, 2u, 0xc033ull, 0x0ull);
    {   /* 0066457d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066457fu, 2u, 0x7cebull, 0x0ull);
    goto L_006645fd;  /* 0066457f JMP 0x6645fd */
L_00664581: ;
    s3_instruction(c, 0x00664581u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00664581 MOV ECX,EBX */
    s3_instruction(c, 0x00664583u, 5u, 0xfffffa5ae8ull, 0x0ull);
    {   /* 00664583 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x664588u);
        CALL_FN(00663fe2);
    }
    s3_verify_return(c, 0x00664588u);
    s3_instruction(c, 0x00664588u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664588 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066458au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0066458a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0066458du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664595; }  /* 0066458d JNE 0x664595 */
    s3_instruction(c, 0x0066458fu, 6u, 0x41cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x41cu);  /* 0066458f LEA ESI,dword ptr [EBX + 0x41c] */
L_00664595: ;
    s3_instruction(c, 0x00664595u, 1u, 0x57ull, 0x0ull);
    {   /* 00664595 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664596u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00664596 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00664599u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00664599 MOVSD */
    s3_instruction(c, 0x0066459au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066459a MOVSD */
    s3_instruction(c, 0x0066459bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066459b MOVSD */
    s3_instruction(c, 0x0066459cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0066459c MOVSD */
    s3_instruction(c, 0x0066459du, 6u, 0x514b3ffull, 0x0ull);
    {   /* 0066459d PUSH dword ptr [EBX + 0x514] */
        uint32_t v_ = rd32((c->r[3] + 0x514u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645a3u, 6u, 0x510b3ffull, 0x0ull);
    {   /* 006645a3 PUSH dword ptr [EBX + 0x510] */
        uint32_t v_ = rd32((c->r[3] + 0x510u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645a9u, 3u, 0x875ffull, 0x0ull);
    {   /* 006645a9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645acu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 006645ac CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x6645b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006645b2u);
    s3_instruction(c, 0x006645b2u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006645b2 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006645b6u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006645f9; }  /* 006645b6 JE 0x6645f9 */
    s3_instruction(c, 0x006645b8u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 006645b8 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006645bcu, 6u, 0x40c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x40cu);  /* 006645bc LEA EAX,dword ptr [EBX + 0x40c] */
    s3_instruction(c, 0x006645c2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006645ca; }  /* 006645c2 JNE 0x6645ca */
    s3_instruction(c, 0x006645c4u, 6u, 0x41c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x41cu);  /* 006645c4 LEA EAX,dword ptr [EBX + 0x41c] */
L_006645ca: ;
    s3_instruction(c, 0x006645cau, 6u, 0x51cb3ffull, 0x0ull);
    {   /* 006645ca PUSH dword ptr [EBX + 0x51c] */
        uint32_t v_ = rd32((c->r[3] + 0x51cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645d0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006645d0 MOV ESI,EAX */
    s3_instruction(c, 0x006645d2u, 6u, 0x518b3ffull, 0x0ull);
    {   /* 006645d2 PUSH dword ptr [EBX + 0x518] */
        uint32_t v_ = rd32((c->r[3] + 0x518u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645d8u, 3u, 0xec7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffecu);  /* 006645d8 LEA EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006645dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006645db MOVSD */
    s3_instruction(c, 0x006645dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006645dc MOVSD */
    s3_instruction(c, 0x006645ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006645dd MOVSD */
    s3_instruction(c, 0x006645deu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006645de LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006645e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006645e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006645e2 MOVSD */
    s3_instruction(c, 0x006645e3u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 006645e3 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x6645e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006645e9u);
    s3_instruction(c, 0x006645e9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006645e9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006645ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006645ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645edu, 3u, 0x875ffull, 0x0ull);
    {   /* 006645ed PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645f0u, 3u, 0x875ffull, 0x0ull);
    {   /* 006645f0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645f3u, 6u, 0xbf040815ffull, 0x0ull);
    {   /* 006645f3 CALL dword ptr [0xbf0408] */
        uint32_t t_ = rd32(0xbf0408u);
        c->r[4] -= 4; wr32(c->r[4], 0x6645f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006645f9u);
L_006645f9: ;
    s3_instruction(c, 0x006645f9u, 2u, 0x16aull, 0x0ull);
    {   /* 006645f9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006645fbu, 1u, 0x58ull, 0x0ull);
    {   /* 006645fb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006645fcu, 1u, 0x5full, 0x0ull);
    {   /* 006645fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006645fd: ;
    s3_instruction(c, 0x006645fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006645fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006645feu, 1u, 0x5bull, 0x0ull);
    {   /* 006645fe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006645ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006645ff LEAVE */
    s3_instruction(c, 0x00664600u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00664600 RET 0x8 */
}
void fn_00664603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664603u, 1u, 0x55ull, 0x0ull);
    {   /* 00664603 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664604u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00664604 MOV EBP,ESP */
    s3_instruction(c, 0x00664606u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00664606 SUB ESP,0x20 */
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
    s3_instruction(c, 0x00664609u, 1u, 0x56ull, 0x0ull);
    {   /* 00664609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066460au, 1u, 0x57ull, 0x0ull);
    {   /* 0066460a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066460bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0066460b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066460du, 1u, 0x57ull, 0x0ull);
    {   /* 0066460d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066460eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0066460e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00664611u, 1u, 0x50ull, 0x0ull);
    {   /* 00664611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664612u, 2u, 0xf633ull, 0x0ull);
    {   /* 00664612 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664614u, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 00664614 CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x664619u);
        CALL_FN(00664559);
    }
    s3_verify_return(c, 0x00664619u);
    s3_instruction(c, 0x00664619u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664619 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066461bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664627; }  /* 0066461b JNE 0x664627 */
    s3_instruction(c, 0x0066461du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0066461d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00664620u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00664620 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00664622u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00664622 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00664625u, 2u, 0x6cebull, 0x0ull);
    goto L_00664693;  /* 00664625 JMP 0x664693 */
L_00664627: ;
    s3_instruction(c, 0x00664627u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00664627 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0066462au, 3u, 0xc4539ull, 0x0ull);
    {   /* 0066462a CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066462du, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00664635; }  /* 0066462d JL 0x664635 */
    s3_instruction(c, 0x0066462fu, 1u, 0x48ull, 0x0ull);
    {   /* 0066462f DEC EAX */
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
    s3_instruction(c, 0x00664630u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00664630 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00664633u, 2u, 0xcebull, 0x0ull);
    goto L_00664641;  /* 00664633 JMP 0x664641 */
L_00664635: ;
    s3_instruction(c, 0x00664635u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00664635 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00664638u, 3u, 0x144539ull, 0x0ull);
    {   /* 00664638 CMP dword ptr [EBP + 0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066463bu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00664641; }  /* 0066463b JG 0x664641 */
    s3_instruction(c, 0x0066463du, 1u, 0x40ull, 0x0ull);
    {   /* 0066463d INC EAX */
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
    s3_instruction(c, 0x0066463eu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0066463e MOV dword ptr [EBP + 0x14],EAX */
L_00664641: ;
    s3_instruction(c, 0x00664641u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00664641 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00664644u, 3u, 0x104539ull, 0x0ull);
    {   /* 00664644 CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664647u, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0066464f; }  /* 00664647 JL 0x66464f */
    s3_instruction(c, 0x00664649u, 1u, 0x48ull, 0x0ull);
    {   /* 00664649 DEC EAX */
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
    s3_instruction(c, 0x0066464au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0066464a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0066464du, 2u, 0xcebull, 0x0ull);
    goto L_0066465b;  /* 0066464d JMP 0x66465b */
L_0066464f: ;
    s3_instruction(c, 0x0066464fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0066464f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00664652u, 3u, 0x184539ull, 0x0ull);
    {   /* 00664652 CMP dword ptr [EBP + 0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664655u, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0066465b; }  /* 00664655 JG 0x66465b */
    s3_instruction(c, 0x00664657u, 1u, 0x40ull, 0x0ull);
    {   /* 00664657 INC EAX */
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
    s3_instruction(c, 0x00664658u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00664658 MOV dword ptr [EBP + 0x18],EAX */
L_0066465b: ;
    s3_instruction(c, 0x0066465bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0066465b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066465eu, 1u, 0x50ull, 0x0ull);
    {   /* 0066465e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066465fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0066465f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00664662u, 1u, 0x50ull, 0x0ull);
    {   /* 00664662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664663u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00664663 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00664666u, 1u, 0x50ull, 0x0ull);
    {   /* 00664666 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664667u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00664667 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x66466du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066466du);
    s3_instruction(c, 0x0066466du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0066466d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00664670u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00664670 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00664673u, 2u, 0xc103ull, 0x0ull);
    {   /* 00664673 ADD EAX,ECX */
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
    s3_instruction(c, 0x00664675u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00664675 CDQ */
    s3_instruction(c, 0x00664676u, 2u, 0xc22bull, 0x0ull);
    {   /* 00664676 SUB EAX,EDX */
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
    s3_instruction(c, 0x00664678u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00664678 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0066467bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066467b MOV ECX,EAX */
    s3_instruction(c, 0x0066467du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0066467d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00664680u, 2u, 0xc203ull, 0x0ull);
    {   /* 00664680 ADD EAX,EDX */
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
    s3_instruction(c, 0x00664682u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00664682 CDQ */
    s3_instruction(c, 0x00664683u, 2u, 0xc22bull, 0x0ull);
    {   /* 00664683 SUB EAX,EDX */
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
    s3_instruction(c, 0x00664685u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00664685 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00664688u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 00664688 SAR ECX,0x1 */
    s3_instruction(c, 0x0066468au, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0066468a SAR EAX,0x1 */
    s3_instruction(c, 0x0066468cu, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0066468c MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x0066468eu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0066468e MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00664691u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00664691 MOV EAX,EDX */
L_00664693: ;
    s3_instruction(c, 0x00664693u, 1u, 0x5full, 0x0ull);
    {   /* 00664693 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00664694u, 1u, 0x5eull, 0x0ull);
    {   /* 00664694 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664695u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00664695 LEAVE */
    s3_instruction(c, 0x00664696u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00664696 RET 0x14 */
}
void fn_0066486e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066486eu, 5u, 0xaa147cb8ull, 0x0ull);
    c->r[0] = 0xaa147cu;  /* 0066486e MOV EAX,0xaa147c */
    s3_instruction(c, 0x00664873u, 5u, 0x3fc320e8ull, 0x0ull);
    {   /* 00664873 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x664878u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x00664878u);
    s3_instruction(c, 0x00664878u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00664878 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0066487bu, 1u, 0x56ull, 0x0ull);
    {   /* 0066487b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066487cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0066487c MOV ESI,ECX */
    s3_instruction(c, 0x0066487eu, 6u, 0x434868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x434u));  /* 0066487e MOV EAX,dword ptr [ESI + 0x434] */
    s3_instruction(c, 0x00664884u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00664884 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00664887u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00664887 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0066488au, 2u, 0xc085ull, 0x0ull);
    {   /* 0066488a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066488cu, 1u, 0x57ull, 0x0ull);
    {   /* 0066488c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066488du, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664906; }  /* 0066488d JNE 0x664906 */
    s3_instruction(c, 0x0066488fu, 2u, 0x36aull, 0x0ull);
    {   /* 0066488f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664891u, 1u, 0x50ull, 0x0ull);
    {   /* 00664891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664892u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00664892 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00664895u, 5u, 0xffd9e711e8ull, 0x0ull);
    {   /* 00664895 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x66489au);
        CALL_FN(00402fab);
    }
    s3_verify_return(c, 0x0066489au);
    s3_instruction(c, 0x0066489au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0066489a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066489eu, 6u, 0x4c0c681ull, 0x0ull);
    {   /* 0066489e ADD ESI,0x4c0 */
        uint32_t a_ = c->r[6], b_ = 0x4c0u;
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
    s3_instruction(c, 0x006648a4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006648a4 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006648a7u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 006648a7 MOV EDI,0x80004003 */
    s3_instruction(c, 0x006648acu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006648b4; }  /* 006648ac JNE 0x6648b4 */
    s3_instruction(c, 0x006648aeu, 1u, 0x57ull, 0x0ull);
    {   /* 006648ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648afu, 5u, 0x3fb530e8ull, 0x0ull);
    {   /* 006648af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6648b4u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006648b4u);
L_006648b4: ;
    s3_instruction(c, 0x006648b4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006648b4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006648b6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006648b6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006648b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006648b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648bau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006648ba LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006648bdu, 1u, 0x50ull, 0x0ull);
    {   /* 006648bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648beu, 5u, 0xffdc146be8ull, 0x0ull);
    {   /* 006648be CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6648c3u);
        CALL_FN(00425d2e);
    }
    s3_verify_return(c, 0x006648c3u);
    s3_instruction(c, 0x006648c3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006648c3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006648c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006648c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648c7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006648c7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006648cbu, 5u, 0xffd9e04de8ull, 0x0ull);
    {   /* 006648cb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6648d0u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x006648d0u);
    s3_instruction(c, 0x006648d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006648d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006648d2u, 1u, 0x59ull, 0x0ull);
    {   /* 006648d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006648d3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006648db; }  /* 006648d3 JGE 0x6648db */
    s3_instruction(c, 0x006648d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006648d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648d6u, 5u, 0x3fb509e8ull, 0x0ull);
    {   /* 006648d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6648dbu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006648dbu);
L_006648db: ;
    s3_instruction(c, 0x006648dbu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 006648db CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006648dfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006648e7; }  /* 006648df JNE 0x6648e7 */
    s3_instruction(c, 0x006648e1u, 1u, 0x57ull, 0x0ull);
    {   /* 006648e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648e2u, 5u, 0x3fb4fde8ull, 0x0ull);
    {   /* 006648e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6648e7u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x006648e7u);
L_006648e7: ;
    s3_instruction(c, 0x006648e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006648e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006648eau, 5u, 0xffdaa7ace8ull, 0x0ull);
    {   /* 006648ea CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x6648efu);
        CALL_FN(0040f09b);
    }
    s3_verify_return(c, 0x006648efu);
    s3_instruction(c, 0x006648efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006648ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006648f3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006648f3 MOV ESI,EAX */
    s3_instruction(c, 0x006648f5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006648f5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006648f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006648f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006648fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664902; }  /* 006648fa JE 0x664902 */
    s3_instruction(c, 0x006648fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006648fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006648feu, 1u, 0x50ull, 0x0ull);
    {   /* 006648fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006648ffu, 3u, 0x851ffull, 0x0ull);
    {   /* 006648ff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x664902u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664902u);
L_00664902: ;
    s3_instruction(c, 0x00664902u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00664902 MOV EAX,ESI */
    s3_instruction(c, 0x00664904u, 2u, 0x5bebull, 0x0ull);
    goto L_00664961;  /* 00664904 JMP 0x664961 */
L_00664906: ;
    s3_instruction(c, 0x00664906u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00664906 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00664909u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00664909 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0066490cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0066490c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066490eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0066490e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00664911u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664919; }  /* 00664911 JE 0x664919 */
    s3_instruction(c, 0x00664913u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00664913 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00664915u, 1u, 0x56ull, 0x0ull);
    {   /* 00664915 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664916u, 3u, 0x450ffull, 0x0ull);
    {   /* 00664916 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x664919u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00664919u);
L_00664919: ;
    s3_instruction(c, 0x00664919u, 2u, 0xf685ull, 0x0ull);
    {   /* 00664919 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066491bu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0066491b MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00664922u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00664922 MOV EDI,0x80004003 */
    s3_instruction(c, 0x00664927u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066492f; }  /* 00664927 JNE 0x66492f */
    s3_instruction(c, 0x00664929u, 1u, 0x57ull, 0x0ull);
    {   /* 00664929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066492au, 5u, 0x3fb4b5e8ull, 0x0ull);
    {   /* 0066492a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66492fu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066492fu);
L_0066492f: ;
    s3_instruction(c, 0x0066492fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0066492f MOV ECX,ESI */
    s3_instruction(c, 0x00664931u, 5u, 0xffdaa765e8ull, 0x0ull);
    {   /* 00664931 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x664936u);
        CALL_FN(0040f09b);
    }
    s3_verify_return(c, 0x00664936u);
    s3_instruction(c, 0x00664936u, 2u, 0xc085ull, 0x0ull);
    {   /* 00664936 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664938u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066494f; }  /* 00664938 JLE 0x66494f */
    s3_instruction(c, 0x0066493au, 2u, 0xf685ull, 0x0ull);
    {   /* 0066493a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066493cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00664944; }  /* 0066493c JNE 0x664944 */
    s3_instruction(c, 0x0066493eu, 1u, 0x57ull, 0x0ull);
    {   /* 0066493e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066493fu, 5u, 0x3fb4a0e8ull, 0x0ull);
    {   /* 0066493f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x664944u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00664944u);
L_00664944: ;
    s3_instruction(c, 0x00664944u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00664944 MOV ECX,ESI */
    s3_instruction(c, 0x00664946u, 5u, 0xffdaa750e8ull, 0x0ull);
    {   /* 00664946 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x66494bu);
        CALL_FN(0040f09b);
    }
    s3_verify_return(c, 0x0066494bu);
    s3_instruction(c, 0x0066494bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0066494b MOV EDI,EAX */
    s3_instruction(c, 0x0066494du, 2u, 0x2ebull, 0x0ull);
    goto L_00664951;  /* 0066494d JMP 0x664951 */
L_0066494f: ;
    s3_instruction(c, 0x0066494fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0066494f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00664951: ;
    s3_instruction(c, 0x00664951u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00664951 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664955u, 2u, 0xf685ull, 0x0ull);
    {   /* 00664955 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664957u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066495f; }  /* 00664957 JE 0x66495f */
    s3_instruction(c, 0x00664959u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00664959 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0066495bu, 1u, 0x56ull, 0x0ull);
    {   /* 0066495b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066495cu, 3u, 0x850ffull, 0x0ull);
    {   /* 0066495c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x66495fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066495fu);
L_0066495f: ;
    s3_instruction(c, 0x0066495fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0066495f MOV EAX,EDI */
L_00664961: ;
    s3_instruction(c, 0x00664961u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00664961 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00664964u, 1u, 0x5full, 0x0ull);
    {   /* 00664964 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00664965u, 1u, 0x5eull, 0x0ull);
    {   /* 00664965 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664966u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00664966 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0066496du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0066496d LEAVE */
    s3_instruction(c, 0x0066496eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066496e RET */
}
void fn_00664ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664ce0u, 1u, 0x53ull, 0x0ull);
    {   /* 00664ce0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664ce1u, 1u, 0x56ull, 0x0ull);
    {   /* 00664ce1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664ce2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00664ce2 MOV ESI,ECX */
    s3_instruction(c, 0x00664ce4u, 1u, 0x57ull, 0x0ull);
    {   /* 00664ce4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664ce5u, 6u, 0x3bcb6ffull, 0x0ull);
    {   /* 00664ce5 PUSH dword ptr [ESI + 0x3bc] */
        uint32_t v_ = rd32((c->r[6] + 0x3bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664cebu, 6u, 0x3b4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3b4u);  /* 00664ceb LEA EAX,dword ptr [ESI + 0x3b4] */
    s3_instruction(c, 0x00664cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00664cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664cf2u, 5u, 0xffdb186ce8ull, 0x0ull);
    {   /* 00664cf2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x664cf7u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x00664cf7u);
    s3_instruction(c, 0x00664cf7u, 1u, 0x59ull, 0x0ull);
    {   /* 00664cf7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664cf8u, 1u, 0x59ull, 0x0ull);
    {   /* 00664cf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664cf9u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00664cf9 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664cfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00664cfd MOV ECX,ESI */
    s3_instruction(c, 0x00664cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00664cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d00u, 5u, 0x3de8ull, 0x0ull);
    {   /* 00664d00 CALL 0x664d42 */
        c->r[4] -= 4; wr32(c->r[4], 0x664d05u);
        CALL_FN(00664d42);
    }
    s3_verify_return(c, 0x00664d05u);
    s3_instruction(c, 0x00664d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00664d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00664d06 MOV ECX,ESI */
    s3_instruction(c, 0x00664d08u, 5u, 0xcc8ce8ull, 0x0ull);
    {   /* 00664d08 CALL 0x671999 */
        c->r[4] -= 4; wr32(c->r[4], 0x664d0du);
        CALL_FN(00671999);
    }
    s3_verify_return(c, 0x00664d0du);
    s3_instruction(c, 0x00664d0du, 6u, 0x3c8b6ffull, 0x0ull);
    {   /* 00664d0d PUSH dword ptr [ESI + 0x3c8] */
        uint32_t v_ = rd32((c->r[6] + 0x3c8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d13u, 6u, 0x3c8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x3c8u);  /* 00664d13 LEA EDI,dword ptr [ESI + 0x3c8] */
    s3_instruction(c, 0x00664d19u, 6u, 0x3c0c681ull, 0x0ull);
    {   /* 00664d19 ADD ESI,0x3c0 */
        uint32_t a_ = c->r[6], b_ = 0x3c0u;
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
    s3_instruction(c, 0x00664d1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00664d1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d20u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00664d20 MOV EBX,EAX */
    s3_instruction(c, 0x00664d22u, 5u, 0xffdb183ce8ull, 0x0ull);
    {   /* 00664d22 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x664d27u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x00664d27u);
    s3_instruction(c, 0x00664d27u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00664d27 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664d2au, 1u, 0x59ull, 0x0ull);
    {   /* 00664d2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00664d2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d2cu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00664d3a; }  /* 00664d2c JLE 0x664d3a */
    s3_instruction(c, 0x00664d2eu, 2u, 0x37ffull, 0x0ull);
    {   /* 00664d2e PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d30u, 1u, 0x56ull, 0x0ull);
    {   /* 00664d30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d31u, 5u, 0xffdb182de8ull, 0x0ull);
    {   /* 00664d31 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x664d36u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x00664d36u);
    s3_instruction(c, 0x00664d36u, 1u, 0x59ull, 0x0ull);
    {   /* 00664d36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d37u, 1u, 0x59ull, 0x0ull);
    {   /* 00664d37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d38u, 2u, 0x2ebull, 0x0ull);
    goto L_00664d3c;  /* 00664d38 JMP 0x664d3c */
L_00664d3a: ;
    s3_instruction(c, 0x00664d3au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00664d3a MOV EAX,EBX */
L_00664d3c: ;
    s3_instruction(c, 0x00664d3cu, 1u, 0x5full, 0x0ull);
    {   /* 00664d3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00664d3du, 1u, 0x5eull, 0x0ull);
    {   /* 00664d3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664d3eu, 1u, 0x5bull, 0x0ull);
    {   /* 00664d3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00664d3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00664d3f RET 0x4 */
}
void fn_00664d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00664d42u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00664d42 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00664d46u, 2u, 0xd285ull, 0x0ull);
    {   /* 00664d46 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664d48u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00664d48 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00664d4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00664d4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d4du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d56; }  /* 00664d4d JE 0x664d56 */
    s3_instruction(c, 0x00664d4fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00664d4f MOV ESI,EAX */
    s3_instruction(c, 0x00664d51u, 3u, 0x1e683ull, 0x0ull);
    {   /* 00664d51 AND ESI,0x1 */
        uint32_t r_ = (c->r[6] & 0x1u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664d54u, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00664d54 MOV dword ptr [EDX],ESI */
L_00664d56: ;
    s3_instruction(c, 0x00664d56u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00664d56 SAR EAX,0x1 */
    s3_instruction(c, 0x00664d58u, 1u, 0x48ull, 0x0ull);
    {   /* 00664d58 DEC EAX */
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
    s3_instruction(c, 0x00664d59u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d9f; }  /* 00664d59 JE 0x664d9f */
    s3_instruction(c, 0x00664d5bu, 1u, 0x48ull, 0x0ull);
    {   /* 00664d5b DEC EAX */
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
    s3_instruction(c, 0x00664d5cu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d9a; }  /* 00664d5c JE 0x664d9a */
    s3_instruction(c, 0x00664d5eu, 1u, 0x48ull, 0x0ull);
    {   /* 00664d5e DEC EAX */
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
    s3_instruction(c, 0x00664d5fu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d96; }  /* 00664d5f JE 0x664d96 */
    s3_instruction(c, 0x00664d61u, 2u, 0x36aull, 0x0ull);
    {   /* 00664d61 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d63u, 1u, 0x5eull, 0x0ull);
    {   /* 00664d63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664d64u, 2u, 0xc62bull, 0x0ull);
    {   /* 00664d64 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00664d66u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d92; }  /* 00664d66 JE 0x664d92 */
    s3_instruction(c, 0x00664d68u, 3u, 0xae883ull, 0x0ull);
    {   /* 00664d68 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00664d6bu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00664d8e; }  /* 00664d6b JE 0x664d8e */
    s3_instruction(c, 0x00664d6du, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 00664d6d MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00664d73u, 3u, 0x4870ffull, 0x0ull);
    {   /* 00664d73 PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d76u, 3u, 0x40c083ull, 0x0ull);
    {   /* 00664d76 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x00664d79u, 1u, 0x50ull, 0x0ull);
    {   /* 00664d79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d7au, 5u, 0xffdb17e4e8ull, 0x0ull);
    {   /* 00664d7a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x664d7fu);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x00664d7fu);
    s3_instruction(c, 0x00664d7fu, 2u, 0xc62bull, 0x0ull);
    {   /* 00664d7f SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00664d81u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00664d81 NEG EAX */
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
    s3_instruction(c, 0x00664d83u, 2u, 0xc01bull, 0x0ull);
    {   /* 00664d83 SBB EAX,EAX */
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
    s3_instruction(c, 0x00664d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00664d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d86u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00664d86 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00664d89u, 1u, 0x59ull, 0x0ull);
    {   /* 00664d89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00664d8au, 2u, 0xc603ull, 0x0ull);
    {   /* 00664d8a ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00664d8cu, 2u, 0x13ebull, 0x0ull);
    goto L_00664da1;  /* 00664d8c JMP 0x664da1 */
L_00664d8e: ;
    s3_instruction(c, 0x00664d8eu, 2u, 0x266aull, 0x0ull);
    {   /* 00664d8e PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d90u, 2u, 0xaebull, 0x0ull);
    goto L_00664d9c;  /* 00664d90 JMP 0x664d9c */
L_00664d92: ;
    s3_instruction(c, 0x00664d92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00664d92 MOV EAX,ESI */
    s3_instruction(c, 0x00664d94u, 2u, 0xbebull, 0x0ull);
    goto L_00664da1;  /* 00664d94 JMP 0x664da1 */
L_00664d96: ;
    s3_instruction(c, 0x00664d96u, 2u, 0x26aull, 0x0ull);
    {   /* 00664d96 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00664d98u, 2u, 0x2ebull, 0x0ull);
    goto L_00664d9c;  /* 00664d98 JMP 0x664d9c */
L_00664d9a: ;
    s3_instruction(c, 0x00664d9au, 2u, 0x16aull, 0x0ull);
    {   /* 00664d9a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00664d9c: ;
    s3_instruction(c, 0x00664d9cu, 1u, 0x58ull, 0x0ull);
    {   /* 00664d9c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00664d9du, 2u, 0x2ebull, 0x0ull);
    goto L_00664da1;  /* 00664d9d JMP 0x664da1 */
L_00664d9f: ;
    s3_instruction(c, 0x00664d9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00664d9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00664da1: ;
    s3_instruction(c, 0x00664da1u, 1u, 0x5eull, 0x0ull);
    {   /* 00664da1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00664da2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00664da2 RET 0x8 */
}
void fn_00668aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00668aadu, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 00668aad MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00668ab3u, 7u, 0x220b883ull, 0x0ull);
    {   /* 00668ab3 CMP dword ptr [EAX + 0x220],0x0 */
        uint32_t ad_ = (c->r[0] + 0x220u);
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
    s3_instruction(c, 0x00668abau, 1u, 0x56ull, 0x0ull);
    {   /* 00668aba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00668abbu, 6u, 0x188b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x188u);  /* 00668abb LEA ESI,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00668ac1u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00668ad8; }  /* 00668ac1 JLE 0x668ad8 */
    s3_instruction(c, 0x00668ac3u, 5u, 0x3f91a5e8ull, 0x0ull);
    {   /* 00668ac3 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x668ac8u);
        CALL_FN(00a61c6d);
    }
    s3_verify_return(c, 0x00668ac8u);
    s3_instruction(c, 0x00668ac8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00668ac8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00668acau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00668aca CDQ */
    s3_instruction(c, 0x00668acbu, 6u, 0x220b9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[1] + 0x220u))), 0x668acbu);  /* 00668acb IDIV dword ptr [ECX + 0x220] */
    s3_instruction(c, 0x00668ad1u, 1u, 0x5eull, 0x0ull);
    {   /* 00668ad1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00668ad2u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00668ad2 MOV EAX,EDX */
    s3_instruction(c, 0x00668ad4u, 3u, 0x6c083ull, 0x0ull);
    {   /* 00668ad4 ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00668ad7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00668ad7 RET */
L_00668ad8: ;
    s3_instruction(c, 0x00668ad8u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00668ad8 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00668adbu, 1u, 0x5eull, 0x0ull);
    {   /* 00668adb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00668adcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00668adc RET */
}
void fn_0066918f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066918fu, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 0066918f MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00669195u, 3u, 0x6c70ffull, 0x0ull);
    {   /* 00669195 PUSH dword ptr [EAX + 0x6c] */
        uint32_t v_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00669198u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00669198 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x0066919bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066919b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066919cu, 5u, 0xffe9f8f4e8ull, 0x0ull);
    {   /* 0066919c CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x6691a1u);
        CALL_FN(00508a95);
    }
    s3_verify_return(c, 0x006691a1u);
    s3_instruction(c, 0x006691a1u, 1u, 0x59ull, 0x0ull);
    {   /* 006691a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691a2u, 1u, 0x59ull, 0x0ull);
    {   /* 006691a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006691a3 RET */
}
void fn_006691a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006691a4u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 006691a4 MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x006691aau, 3u, 0x4870ffull, 0x0ull);
    {   /* 006691aa PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006691adu, 3u, 0x40c083ull, 0x0ull);
    {   /* 006691ad ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x006691b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006691b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006691b1u, 5u, 0xffdad3ade8ull, 0x0ull);
    {   /* 006691b1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6691b6u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x006691b6u);
    s3_instruction(c, 0x006691b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006691b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006691b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006691b8 RET */
}
void fn_006691b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006691b9u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 006691b9 MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x006691bfu, 3u, 0x4870ffull, 0x0ull);
    {   /* 006691bf PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006691c2u, 3u, 0x40c083ull, 0x0ull);
    {   /* 006691c2 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x006691c5u, 1u, 0x50ull, 0x0ull);
    {   /* 006691c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006691c6u, 5u, 0xffdad398e8ull, 0x0ull);
    {   /* 006691c6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6691cbu);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x006691cbu);
    s3_instruction(c, 0x006691cbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006691cb NEG EAX */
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
    s3_instruction(c, 0x006691cdu, 1u, 0x59ull, 0x0ull);
    {   /* 006691cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691ceu, 2u, 0xc01bull, 0x0ull);
    {   /* 006691ce SBB EAX,EAX */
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
    s3_instruction(c, 0x006691d0u, 1u, 0x59ull, 0x0ull);
    {   /* 006691d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006691d1u, 1u, 0x40ull, 0x0ull);
    {   /* 006691d1 INC EAX */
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
    s3_instruction(c, 0x006691d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006691d2 RET */
}
void fn_0066a4f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066a4f2u, 1u, 0x55ull, 0x0ull);
    {   /* 0066a4f2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066a4f3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0066a4f3 MOV EBP,ESP */
    s3_instruction(c, 0x0066a4f5u, 1u, 0x51ull, 0x0ull);
    {   /* 0066a4f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066a4f6u, 6u, 0x118818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x118u));  /* 0066a4f6 MOV EAX,dword ptr [ECX + 0x118] */
    s3_instruction(c, 0x0066a4fcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0066a4fc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066a500u, 2u, 0xc085ull, 0x0ull);
    {   /* 0066a500 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066a502u, 1u, 0x56ull, 0x0ull);
    {   /* 0066a502 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066a503u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0066a503 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0066a506u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0066a506 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0066a508u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066a510; }  /* 0066a508 JE 0x66a510 */
    s3_instruction(c, 0x0066a50au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0066a50a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0066a50cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066a50c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066a50du, 3u, 0x451ffull, 0x0ull);
    {   /* 0066a50d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x66a510u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066a510u);
L_0066a510: ;
    s3_instruction(c, 0x0066a510u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0066a510 MOV EAX,ESI */
    s3_instruction(c, 0x0066a512u, 1u, 0x5eull, 0x0ull);
    {   /* 0066a512 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0066a513u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0066a513 LEAVE */
    s3_instruction(c, 0x0066a514u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0066a514 RET 0x4 */
}
void fn_0066b05e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0066b05eu, 5u, 0xaa1a50b8ull, 0x0ull);
    c->r[0] = 0xaa1a50u;  /* 0066b05e MOV EAX,0xaa1a50 */
    s3_instruction(c, 0x0066b063u, 5u, 0x3f5b30e8ull, 0x0ull);
    {   /* 0066b063 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b068u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0066b068u);
    s3_instruction(c, 0x0066b068u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 0066b068 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x0066b06bu, 1u, 0x53ull, 0x0ull);
    {   /* 0066b06b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b06cu, 1u, 0x56ull, 0x0ull);
    {   /* 0066b06c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b06du, 1u, 0x57ull, 0x0ull);
    {   /* 0066b06d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b06eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0066b06e MOV EDI,ECX */
    s3_instruction(c, 0x0066b070u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0066b070 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0066b073u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0066b073 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0066b078u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0066b078 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b07cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b07c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b07eu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b097; }  /* 0066b07e JE 0x66b097 */
    s3_instruction(c, 0x0066b080u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0066b080 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0066b083u, 6u, 0x11a88839ull, 0x0ull);
    {   /* 0066b083 CMP dword ptr [EAX + 0x11a8],ECX */
        uint32_t ad_ = (c->r[0] + 0x11a8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b089u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b097; }  /* 0066b089 JNE 0x66b097 */
    s3_instruction(c, 0x0066b08bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 0066b08b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x66b091u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b091u);
    s3_instruction(c, 0x0066b091u, 6u, 0x4dc8789ull, 0x0ull);
    wr32((c->r[7] + 0x4dcu), (uint32_t)(c->r[0]));  /* 0066b091 MOV dword ptr [EDI + 0x4dc],EAX */
L_0066b097: ;
    s3_instruction(c, 0x0066b097u, 6u, 0x4848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x484u);  /* 0066b097 LEA ECX,dword ptr [EDI + 0x484] */
    s3_instruction(c, 0x0066b09du, 5u, 0x8020e8ull, 0x0ull);
    {   /* 0066b09d CALL 0x6730c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b0a2u);
        CALL_FN(006730c2);
    }
    s3_verify_return(c, 0x0066b0a2u);
    s3_instruction(c, 0x0066b0a2u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0066b0a2 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0066b0a5u, 6u, 0x4dd5ccfb81ull, 0x0ull);
    {   /* 0066b0a5 CMP EBX,0x4dd5cc */
        uint32_t a_ = c->r[3], b_ = 0x4dd5ccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0abu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0066b0ab MOV ESI,EAX */
    s3_instruction(c, 0x0066b0adu, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { goto L_0066b138; }  /* 0066b0ad JE 0x66b138 */
    s3_instruction(c, 0x0066b0b3u, 6u, 0xe66c4bfb81ull, 0x0ull);
    {   /* 0066b0b3 CMP EBX,0xe66c4b */
        uint32_t a_ = c->r[3], b_ = 0xe66c4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0b9u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b138; }  /* 0066b0b9 JE 0x66b138 */
    s3_instruction(c, 0x0066b0bbu, 6u, 0x4e23effb81ull, 0x0ull);
    {   /* 0066b0bb CMP EBX,0x4e23ef */
        uint32_t a_ = c->r[3], b_ = 0x4e23efu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0c1u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b131; }  /* 0066b0c1 JE 0x66b131 */
    s3_instruction(c, 0x0066b0c3u, 6u, 0xe6935cfb81ull, 0x0ull);
    {   /* 0066b0c3 CMP EBX,0xe6935c */
        uint32_t a_ = c->r[3], b_ = 0xe6935cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0c9u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b131; }  /* 0066b0c9 JE 0x66b131 */
    s3_instruction(c, 0x0066b0cbu, 6u, 0x1524d7afb81ull, 0x0ull);
    {   /* 0066b0cb CMP EBX,0x1524d7a */
        uint32_t a_ = c->r[3], b_ = 0x1524d7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0d1u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b105; }  /* 0066b0d1 JNE 0x66b105 */
    s3_instruction(c, 0x0066b0d3u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 0066b0d3 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0066b0d6u, 4u, 0xe06583ull, 0x0ull);
    {   /* 0066b0d6 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0dau, 3u, 0x4f883ull, 0x0ull);
    {   /* 0066b0da CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0ddu, 7u, 0x5ae445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x5au));  /* 0066b0dd MOV dword ptr [EBP + -0x1c],0x5a */
    s3_instruction(c, 0x0066b0e4u, 7u, 0x10ee845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x10eu));  /* 0066b0e4 MOV dword ptr [EBP + -0x18],0x10e */
    s3_instruction(c, 0x0066b0ebu, 7u, 0x276ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x276u));  /* 0066b0eb MOV dword ptr [EBP + -0x14],0x276 */
    s3_instruction(c, 0x0066b0f2u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0066b0f8; }  /* 0066b0f2 JL 0x66b0f8 */
    s3_instruction(c, 0x0066b0f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 0066b0f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b0f6u, 2u, 0x4ebull, 0x0ull);
    goto L_0066b0fc;  /* 0066b0f6 JMP 0x66b0fc */
L_0066b0f8: ;
    s3_instruction(c, 0x0066b0f8u, 4u, 0xe085448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[0] * 4u + 0xffffffe0u));  /* 0066b0f8 MOV EAX,dword ptr [EBP + EAX*0x4 + -0x20] */
L_0066b0fc: ;
    s3_instruction(c, 0x0066b0fcu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0066b0fc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b0ffu, 2u, 0xc803ull, 0x0ull);
    {   /* 0066b0ff ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0066b101u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0066b101 MOV EDX,ESI */
    s3_instruction(c, 0x0066b103u, 2u, 0x37ebull, 0x0ull);
    goto L_0066b13c;  /* 0066b103 JMP 0x66b13c */
L_0066b105: ;
    s3_instruction(c, 0x0066b105u, 6u, 0x2f785efb81ull, 0x0ull);
    {   /* 0066b105 CMP EBX,0x2f785e */
        uint32_t a_ = c->r[3], b_ = 0x2f785eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b10bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b121; }  /* 0066b10b JE 0x66b121 */
    s3_instruction(c, 0x0066b10du, 6u, 0x30fefefb81ull, 0x0ull);
    {   /* 0066b10d CMP EBX,0x30fefe */
        uint32_t a_ = c->r[3], b_ = 0x30fefeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b113u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b121; }  /* 0066b113 JE 0x66b121 */
    s3_instruction(c, 0x0066b115u, 6u, 0xc80ed9fb81ull, 0x0ull);
    {   /* 0066b115 CMP EBX,0xc80ed9 */
        uint32_t a_ = c->r[3], b_ = 0xc80ed9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b11bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b121; }  /* 0066b11b JE 0x66b121 */
    s3_instruction(c, 0x0066b11du, 2u, 0x786aull, 0x0ull);
    {   /* 0066b11d PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b11fu, 2u, 0x2ebull, 0x0ull);
    goto L_0066b123;  /* 0066b11f JMP 0x66b123 */
L_0066b121: ;
    s3_instruction(c, 0x0066b121u, 2u, 0x3c6aull, 0x0ull);
    {   /* 0066b121 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0066b123: ;
    s3_instruction(c, 0x0066b123u, 1u, 0x58ull, 0x0ull);
    {   /* 0066b123 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0066b124u, 4u, 0x2445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x24u)));  /* 0066b124 IMUL EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0066b128u, 3u, 0x104503ull, 0x0ull);
    {   /* 0066b128 ADD EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x0066b12bu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0066b12b MOV EDX,ESI */
    s3_instruction(c, 0x0066b12du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b12d MOV ECX,EAX */
    s3_instruction(c, 0x0066b12fu, 2u, 0xbebull, 0x0ull);
    goto L_0066b13c;  /* 0066b12f JMP 0x66b13c */
L_0066b131: ;
    s3_instruction(c, 0x0066b131u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0066b131 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b134u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0066b134 MOV EDX,ESI */
    s3_instruction(c, 0x0066b136u, 2u, 0x4ebull, 0x0ull);
    goto L_0066b13c;  /* 0066b136 JMP 0x66b13c */
L_0066b138: ;
    s3_instruction(c, 0x0066b138u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0066b138 MOV EDX,ESI */
    s3_instruction(c, 0x0066b13au, 2u, 0xc933ull, 0x0ull);
    {   /* 0066b13a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066b13c: ;
    s3_instruction(c, 0x0066b13cu, 5u, 0xffdab470e8ull, 0x0ull);
    {   /* 0066b13c CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b141u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b141u);
    s3_instruction(c, 0x0066b141u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0066b141 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0066b144u, 3u, 0xc568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xcu);  /* 0066b144 LEA EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0066b147u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0066b147 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0066b14au, 5u, 0xffe7d051e8ull, 0x0ull);
    {   /* 0066b14a CALL 0x4e81a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b14fu);
        CALL_FN(004e81a0);
    }
    s3_verify_return(c, 0x0066b14fu);
    s3_instruction(c, 0x0066b14fu, 3u, 0x18568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x18u);  /* 0066b14f LEA EDX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0066b152u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0066b152 MOV ECX,EBX */
    s3_instruction(c, 0x0066b154u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0066b154 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x0066b157u, 5u, 0xffdab455e8ull, 0x0ull);
    {   /* 0066b157 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b15cu);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b15cu);
    s3_instruction(c, 0x0066b15cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0066b15c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0066b15fu, 3u, 0x24568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x24u);  /* 0066b15f LEA EDX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0066b162u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0066b162 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0066b165u, 5u, 0xffdab447e8ull, 0x0ull);
    {   /* 0066b165 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b16au);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b16au);
    s3_instruction(c, 0x0066b16au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0066b16a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0066b16du, 3u, 0x30568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x30u);  /* 0066b16d LEA EDX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0066b170u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0066b170 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0066b173u, 5u, 0xfff7340ae8ull, 0x0ull);
    {   /* 0066b173 CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b178u);
        CALL_FN(005de582);
    }
    s3_verify_return(c, 0x0066b178u);
    s3_instruction(c, 0x0066b178u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 0066b178 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0066b17bu, 3u, 0x3c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x3cu);  /* 0066b17b LEA EDX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0066b17eu, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0066b17e MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x0066b181u, 5u, 0xffdab42be8ull, 0x0ull);
    {   /* 0066b181 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b186u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b186u);
    s3_instruction(c, 0x0066b186u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 0066b186 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0066b189u, 3u, 0x48568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x48u);  /* 0066b189 LEA EDX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0066b18cu, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0066b18c MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x0066b18fu, 5u, 0xfff733eee8ull, 0x0ull);
    {   /* 0066b18f CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b194u);
        CALL_FN(005de582);
    }
    s3_verify_return(c, 0x0066b194u);
    s3_instruction(c, 0x0066b194u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 0066b194 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0066b197u, 3u, 0x54568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x54u);  /* 0066b197 LEA EDX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0066b19au, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0066b19a MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x0066b19du, 5u, 0xffdab40fe8ull, 0x0ull);
    {   /* 0066b19d CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b1a2u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b1a2u);
    s3_instruction(c, 0x0066b1a2u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0066b1a2 ADD EDI,0x4 */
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
    s3_instruction(c, 0x0066b1a5u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0066b1a5 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x0066b1a8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0066b1a8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0066b1aau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0066b1aa MOV ECX,EDI */
    s3_instruction(c, 0x0066b1acu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0066b1ac CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x66b1afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b1afu);
    s3_instruction(c, 0x0066b1afu, 3u, 0x285d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x28u));  /* 0066b1af MOV EBX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x0066b1b2u, 2u, 0x182bull, 0x0ull);
    {   /* 0066b1b2 SUB EBX,dword ptr [EAX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b1b4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0066b1b4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0066b1b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0066b1b6 MOV ECX,EDI */
    s3_instruction(c, 0x0066b1b8u, 3u, 0x285d89ull, 0x0ull);
    wr32((c->r[5] + 0x28u), (uint32_t)(c->r[3]));  /* 0066b1b8 MOV dword ptr [EBP + 0x28],EBX */
    s3_instruction(c, 0x0066b1bbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0066b1bb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x66b1beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b1beu);
    s3_instruction(c, 0x0066b1beu, 3u, 0x2c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x2cu));  /* 0066b1be MOV EDI,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x0066b1c1u, 3u, 0x4782bull, 0x0ull);
    {   /* 0066b1c1 SUB EDI,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x4u));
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
    s3_instruction(c, 0x0066b1c4u, 3u, 0x344d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x34u));  /* 0066b1c4 MOV ECX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x0066b1c7u, 3u, 0x60568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x60u);  /* 0066b1c7 LEA EDX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x0066b1cau, 3u, 0x2c7d89ull, 0x0ull);
    wr32((c->r[5] + 0x2cu), (uint32_t)(c->r[7]));  /* 0066b1ca MOV dword ptr [EBP + 0x2c],EDI */
    s3_instruction(c, 0x0066b1cdu, 5u, 0xfff733b0e8ull, 0x0ull);
    {   /* 0066b1cd CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b1d2u);
        CALL_FN(005de582);
    }
    s3_verify_return(c, 0x0066b1d2u);
    s3_instruction(c, 0x0066b1d2u, 3u, 0x3c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x3cu));  /* 0066b1d2 MOV ECX,dword ptr [EBP + 0x3c] */
    s3_instruction(c, 0x0066b1d5u, 3u, 0x78568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x78u);  /* 0066b1d5 LEA EDX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0066b1d8u, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0066b1d8 MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x0066b1dbu, 5u, 0xffdab3d1e8ull, 0x0ull);
    {   /* 0066b1db CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b1e0u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b1e0u);
    s3_instruction(c, 0x0066b1e0u, 4u, 0x1387d83ull, 0x0ull);
    {   /* 0066b1e0 CMP dword ptr [EBP + 0x38],0x1 */
        uint32_t ad_ = (c->r[5] + 0x38u);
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
    s3_instruction(c, 0x0066b1e4u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0066b1e4 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x0066b1eau, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b1fd; }  /* 0066b1ea JNE 0x66b1fd */
    s3_instruction(c, 0x0066b1ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0066b1ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066b1efu, 5u, 0x601ce8ull, 0x0ull);
    {   /* 0066b1ef CALL 0x671210 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b1f4u);
        CALL_FN(00671210);
    }
    s3_verify_return(c, 0x0066b1f4u);
    s3_instruction(c, 0x0066b1f4u, 3u, 0x1c4539ull, 0x0ull);
    {   /* 0066b1f4 CMP dword ptr [EBP + 0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b1f7u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b1fd; }  /* 0066b1f7 JGE 0x66b1fd */
    s3_instruction(c, 0x0066b1f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 0066b1f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b1fbu, 2u, 0x3ebull, 0x0ull);
    goto L_0066b200;  /* 0066b1fb JMP 0x66b200 */
L_0066b1fd: ;
    s3_instruction(c, 0x0066b1fdu, 3u, 0x384d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x38u));  /* 0066b1fd MOV ECX,dword ptr [EBP + 0x38] */
L_0066b200: ;
    s3_instruction(c, 0x0066b200u, 3u, 0x6c568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x6cu);  /* 0066b200 LEA EDX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0066b203u, 5u, 0xffdab3a9e8ull, 0x0ull);
    {   /* 0066b203 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b208u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b208u);
    s3_instruction(c, 0x0066b208u, 3u, 0x404d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x40u));  /* 0066b208 MOV ECX,dword ptr [EBP + 0x40] */
    s3_instruction(c, 0x0066b20bu, 6u, 0x84968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x84u);  /* 0066b20b LEA EDX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0066b211u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 0066b211 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0066b214u, 5u, 0xffdab398e8ull, 0x0ull);
    {   /* 0066b214 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b219u);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b219u);
    s3_instruction(c, 0x0066b219u, 3u, 0x444d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x44u));  /* 0066b219 MOV ECX,dword ptr [EBP + 0x44] */
    s3_instruction(c, 0x0066b21cu, 6u, 0x90968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x90u);  /* 0066b21c LEA EDX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0066b222u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0066b222 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0066b228u, 5u, 0xffdab384e8ull, 0x0ull);
    {   /* 0066b228 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b22du);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b22du);
    s3_instruction(c, 0x0066b22du, 3u, 0x484d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x48u));  /* 0066b22d MOV ECX,dword ptr [EBP + 0x48] */
    s3_instruction(c, 0x0066b230u, 6u, 0x9c968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x9cu);  /* 0066b230 LEA EDX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0066b236u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0066b236 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x0066b23cu, 5u, 0xfff73341e8ull, 0x0ull);
    {   /* 0066b23c CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b241u);
        CALL_FN(005de582);
    }
    s3_verify_return(c, 0x0066b241u);
    s3_instruction(c, 0x0066b241u, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 0066b241 CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0066b245u, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0066b245 MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x0066b24bu, 3u, 0x304d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x30u));  /* 0066b24b MOV ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x0066b24eu, 6u, 0x2f18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066b545; }  /* 0066b24e JLE 0x66b545 */
    s3_instruction(c, 0x0066b254u, 2u, 0xc985ull, 0x0ull);
    {   /* 0066b254 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b256u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b265; }  /* 0066b256 JE 0x66b265 */
    s3_instruction(c, 0x0066b258u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0066b258 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0066b25au, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b25a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b25cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b265; }  /* 0066b25c JE 0x66b265 */
    s3_instruction(c, 0x0066b25eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0066b25e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0066b261u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0066b261 SHR EAX,0x1 */
    s3_instruction(c, 0x0066b263u, 2u, 0x2ebull, 0x0ull);
    goto L_0066b267;  /* 0066b263 JMP 0x66b267 */
L_0066b265: ;
    s3_instruction(c, 0x0066b265u, 2u, 0xc033ull, 0x0ull);
    {   /* 0066b265 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066b267: ;
    s3_instruction(c, 0x0066b267u, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b267 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b269u, 6u, 0x2d6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0066b545; }  /* 0066b269 JE 0x66b545 */
    s3_instruction(c, 0x0066b26fu, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 0066b26f MOV EAX,0x7fffffff */
    s3_instruction(c, 0x0066b274u, 2u, 0xd83bull, 0x0ull);
    {   /* 0066b274 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b276u, 6u, 0x2c9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0066b545; }  /* 0066b276 JE 0x66b545 */
    s3_instruction(c, 0x0066b27cu, 2u, 0xf83bull, 0x0ull);
    {   /* 0066b27c CMP EDI,EAX */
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
    s3_instruction(c, 0x0066b27eu, 6u, 0x2c1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0066b545; }  /* 0066b27e JE 0x66b545 */
    s3_instruction(c, 0x0066b284u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0066b284 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0066b287u, 5u, 0x4e23ec3dull, 0x0ull);
    {   /* 0066b287 CMP EAX,0x4e23ec */
        uint32_t a_ = c->r[0], b_ = 0x4e23ecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b28cu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b2b1; }  /* 0066b28c JE 0x66b2b1 */
    s3_instruction(c, 0x0066b28eu, 5u, 0x4e23ef3dull, 0x0ull);
    {   /* 0066b28e CMP EAX,0x4e23ef */
        uint32_t a_ = c->r[0], b_ = 0x4e23efu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b293u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b2b1; }  /* 0066b293 JE 0x66b2b1 */
    s3_instruction(c, 0x0066b295u, 5u, 0xe6935c3dull, 0x0ull);
    {   /* 0066b295 CMP EAX,0xe6935c */
        uint32_t a_ = c->r[0], b_ = 0xe6935cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b29au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b2b1; }  /* 0066b29a JE 0x66b2b1 */
    s3_instruction(c, 0x0066b29cu, 5u, 0xd72a0e3dull, 0x0ull);
    {   /* 0066b29c CMP EAX,0xd72a0e */
        uint32_t a_ = c->r[0], b_ = 0xd72a0eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b2a1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b2b1; }  /* 0066b2a1 JE 0x66b2b1 */
    s3_instruction(c, 0x0066b2a3u, 5u, 0xa98a5e3dull, 0x0ull);
    {   /* 0066b2a3 CMP EAX,0xa98a5e */
        uint32_t a_ = c->r[0], b_ = 0xa98a5eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b2a8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b2b1; }  /* 0066b2a8 JE 0x66b2b1 */
    s3_instruction(c, 0x0066b2aau, 5u, 0x1524d7a3dull, 0x0ull);
    {   /* 0066b2aa CMP EAX,0x1524d7a */
        uint32_t a_ = c->r[0], b_ = 0x1524d7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b2afu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b2bb; }  /* 0066b2af JNE 0x66b2bb */
L_0066b2b1: ;
    s3_instruction(c, 0x0066b2b1u, 4u, 0x247d83ull, 0x0ull);
    {   /* 0066b2b1 CMP dword ptr [EBP + 0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0x24u);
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
    s3_instruction(c, 0x0066b2b5u, 6u, 0x256850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b511; }  /* 0066b2b5 JNE 0x66b511 */
L_0066b2bb: ;
    s3_instruction(c, 0x0066b2bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0066b2bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0066b2beu, 6u, 0x498888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x498u);  /* 0066b2be LEA ECX,dword ptr [EAX + 0x498] */
    s3_instruction(c, 0x0066b2c4u, 5u, 0x7f83e8ull, 0x0ull);
    {   /* 0066b2c4 CALL 0x67324c */
        c->r[4] -= 4; wr32(c->r[4], 0x66b2c9u);
        CALL_FN(0067324c);
    }
    s3_verify_return(c, 0x0066b2c9u);
    s3_instruction(c, 0x0066b2c9u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0066b2c9 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0066b2cfu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0066b2cf MOV EBX,EAX */
    s3_instruction(c, 0x0066b2d1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0066b2d1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0066b2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b2d5u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0066b2d5 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x66b2d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b2d7u);
    s3_instruction(c, 0x0066b2d7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0066b2d7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0066b2dau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0066b2da PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b2e0u, 5u, 0xffd978a7e8ull, 0x0ull);
    {   /* 0066b2e0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x66b2e5u);
        CALL_FN(00402b8c);
    }
    s3_verify_return(c, 0x0066b2e5u);
    s3_instruction(c, 0x0066b2e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b2e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b2e7u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b2e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b2e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b2e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b2e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b2f1; }  /* 0066b2e9 JGE 0x66b2f1 */
    s3_instruction(c, 0x0066b2ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b2eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b2ecu, 5u, 0x3f4af3e8ull, 0x0ull);
    {   /* 0066b2ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b2f1u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066b2f1u);
L_0066b2f1: ;
    s3_instruction(c, 0x0066b2f1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0066b2f1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0066b2f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b2f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b2f5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0066b2f5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0066b2f9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0066b2f9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x66b2fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b2fbu);
    s3_instruction(c, 0x0066b2fbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0066b2fb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0066b2feu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0066b2fe PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b303u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b304u, 5u, 0xffd97883e8ull, 0x0ull);
    {   /* 0066b304 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x66b309u);
        CALL_FN(00402b8c);
    }
    s3_verify_return(c, 0x0066b309u);
    s3_instruction(c, 0x0066b309u, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b309 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b30bu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b30b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b30cu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b30c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b30du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b315; }  /* 0066b30d JGE 0x66b315 */
    s3_instruction(c, 0x0066b30fu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b30f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b310u, 5u, 0x3f4acfe8ull, 0x0ull);
    {   /* 0066b310 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b315u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066b315u);
L_0066b315: ;
    s3_instruction(c, 0x0066b315u, 3u, 0x876ffull, 0x0ull);
    {   /* 0066b315 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b318u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0066b318 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0066b31cu, 1u, 0x56ull, 0x0ull);
    {   /* 0066b31c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b31du, 5u, 0xffdab241e8ull, 0x0ull);
    {   /* 0066b31d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b322u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x0066b322u);
    s3_instruction(c, 0x0066b322u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b322 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b323u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b323 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b324u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0066b324 MOV EDI,EAX */
    s3_instruction(c, 0x0066b326u, 2u, 0x6aull, 0x0ull);
    {   /* 0066b326 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b328u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0066b328 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0066b32bu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b32b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b32cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0066b32c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0066b32fu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b32f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b330u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 0066b330 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0066b333u, 5u, 0x63868ull, 0x0ull);
    {   /* 0066b333 PUSH 0x638 */
        uint32_t v_ = 0x638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b338u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b339u, 5u, 0x1334c7e8ull, 0x0ull);
    {   /* 0066b339 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b33eu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0066b33eu);
    s3_instruction(c, 0x0066b33eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b33e MOV ECX,EAX */
    s3_instruction(c, 0x0066b340u, 5u, 0xffd9af4de8ull, 0x0ull);
    {   /* 0066b340 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b345u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0066b345u);
    s3_instruction(c, 0x0066b345u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b346u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0066b346 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b349u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b34au, 3u, 0x304d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x30u);  /* 0066b34a LEA ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x0066b34du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0066b34d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0066b351u, 5u, 0xffdd8f25e8ull, 0x0ull);
    {   /* 0066b351 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x66b356u);
        CALL_FN(0044427b);
    }
    s3_verify_return(c, 0x0066b356u);
    s3_instruction(c, 0x0066b356u, 1u, 0x51ull, 0x0ull);
    {   /* 0066b356 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b357u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0066b357 MOV ECX,ESP */
    s3_instruction(c, 0x0066b359u, 3u, 0x386589ull, 0x0ull);
    wr32((c->r[5] + 0x38u), (uint32_t)(c->r[4]));  /* 0066b359 MOV dword ptr [EBP + 0x38],ESP */
    s3_instruction(c, 0x0066b35cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b35c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b35du, 5u, 0xffe23900e8ull, 0x0ull);
    {   /* 0066b35d CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b362u);
        CALL_FN(0048ec62);
    }
    s3_verify_return(c, 0x0066b362u);
    s3_instruction(c, 0x0066b362u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0066b362 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0066b365u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b366u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0066b366 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0066b36au, 5u, 0xffd9b103e8ull, 0x0ull);
    {   /* 0066b36a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b36fu);
        CALL_FN(00406472);
    }
    s3_verify_return(c, 0x0066b36fu);
    s3_instruction(c, 0x0066b36fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b36f MOV ECX,EAX */
    s3_instruction(c, 0x0066b371u, 5u, 0xffd9730ae8ull, 0x0ull);
    {   /* 0066b371 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b376u);
        CALL_FN(00402680);
    }
    s3_verify_return(c, 0x0066b376u);
    s3_instruction(c, 0x0066b376u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b376 MOV ECX,EAX */
    s3_instruction(c, 0x0066b378u, 5u, 0xffd98716e8ull, 0x0ull);
    {   /* 0066b378 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b37du);
        CALL_FN(00403a93);
    }
    s3_verify_return(c, 0x0066b37du);
    s3_instruction(c, 0x0066b37du, 1u, 0x50ull, 0x0ull);
    {   /* 0066b37d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b37eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0066b37e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0066b382u, 5u, 0xffda99b9e8ull, 0x0ull);
    {   /* 0066b382 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b387u);
        CALL_FN(00414d40);
    }
    s3_verify_return(c, 0x0066b387u);
    s3_instruction(c, 0x0066b387u, 2u, 0xf82bull, 0x0ull);
    {   /* 0066b387 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0066b389u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0066b389 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0066b38cu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b38c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b38du, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0066b38d MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x0066b38fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0066b38f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0066b393u, 5u, 0xffd97585e8ull, 0x0ull);
    {   /* 0066b393 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x66b398u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0066b398u);
    s3_instruction(c, 0x0066b398u, 2u, 0xff33ull, 0x0ull);
    {   /* 0066b398 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b39au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0066b39a ADD ESP,0xc */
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
    s3_instruction(c, 0x0066b39du, 2u, 0xc73bull, 0x0ull);
    {   /* 0066b39d CMP EAX,EDI */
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
    s3_instruction(c, 0x0066b39fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b3a7; }  /* 0066b39f JGE 0x66b3a7 */
    s3_instruction(c, 0x0066b3a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b3a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b3a2u, 5u, 0x3f4a3de8ull, 0x0ull);
    {   /* 0066b3a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3a7u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066b3a7u);
L_0066b3a7: ;
    s3_instruction(c, 0x0066b3a7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0066b3a7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b3aau, 2u, 0xcf3bull, 0x0ull);
    {   /* 0066b3aa CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b3acu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b3b6; }  /* 0066b3ac JE 0x66b3b6 */
    s3_instruction(c, 0x0066b3aeu, 5u, 0xffd97af2e8ull, 0x0ull);
    {   /* 0066b3ae CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3b3u);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x0066b3b3u);
    s3_instruction(c, 0x0066b3b3u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0066b3b3 MOV dword ptr [EBP + 0x10],EDI */
L_0066b3b6: ;
    s3_instruction(c, 0x0066b3b6u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 0066b3b6 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0066b3b9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0066b3b9 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b3bbu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b3c5; }  /* 0066b3bb JE 0x66b3c5 */
    s3_instruction(c, 0x0066b3bdu, 5u, 0xffd97ae3e8ull, 0x0ull);
    {   /* 0066b3bd CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3c2u);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x0066b3c2u);
    s3_instruction(c, 0x0066b3c2u, 3u, 0x1c7d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[7]));  /* 0066b3c2 MOV dword ptr [EBP + 0x1c],EDI */
L_0066b3c5: ;
    s3_instruction(c, 0x0066b3c5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0066b3c5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0066b3c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b3c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b3c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0066b3c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0066b3cdu, 5u, 0xffd9754be8ull, 0x0ull);
    {   /* 0066b3cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3d2u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0066b3d2u);
    s3_instruction(c, 0x0066b3d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0066b3d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0066b3d4u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b3d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b3d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b3dd; }  /* 0066b3d5 JGE 0x66b3dd */
    s3_instruction(c, 0x0066b3d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b3d8u, 5u, 0x3f4a07e8ull, 0x0ull);
    {   /* 0066b3d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3ddu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066b3ddu);
L_0066b3dd: ;
    s3_instruction(c, 0x0066b3ddu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0066b3dd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b3e1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0066b3e1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0066b3e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b3e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b3e5u, 5u, 0xffd97533e8ull, 0x0ull);
    {   /* 0066b3e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3eau);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0066b3eau);
    s3_instruction(c, 0x0066b3eau, 2u, 0xc73bull, 0x0ull);
    {   /* 0066b3ea CMP EAX,EDI */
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
    s3_instruction(c, 0x0066b3ecu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b3ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b3edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b3f5; }  /* 0066b3ed JGE 0x66b3f5 */
    s3_instruction(c, 0x0066b3efu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b3ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b3f0u, 5u, 0x3f49efe8ull, 0x0ull);
    {   /* 0066b3f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b3f5u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0066b3f5u);
L_0066b3f5: ;
    s3_instruction(c, 0x0066b3f5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0066b3f5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0066b3f8u, 5u, 0x127a7a3dull, 0x0ull);
    {   /* 0066b3f8 CMP EAX,0x127a7a */
        uint32_t a_ = c->r[0], b_ = 0x127a7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b3fdu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0066b3fd MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0066b400u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0066b400 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x0066b403u, 3u, 0x84b89ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[1]));  /* 0066b403 MOV dword ptr [EBX + 0x8],ECX */
    s3_instruction(c, 0x0066b406u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b413; }  /* 0066b406 JE 0x66b413 */
    s3_instruction(c, 0x0066b408u, 5u, 0x12a1913dull, 0x0ull);
    {   /* 0066b408 CMP EAX,0x12a191 */
        uint32_t a_ = c->r[0], b_ = 0x12a191u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b40du, 6u, 0xc3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b4d6; }  /* 0066b40d JNE 0x66b4d6 */
L_0066b413: ;
    s3_instruction(c, 0x0066b413u, 3u, 0x875ffull, 0x0ull);
    {   /* 0066b413 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b416u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 0066b416 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x0066b41cu, 5u, 0x3062cce8ull, 0x0ull);
    {   /* 0066b41c CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x66b421u);
        CALL_FN(009716ed);
    }
    s3_verify_return(c, 0x0066b421u);
    s3_instruction(c, 0x0066b421u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0066b421 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0066b423u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b423 MOV ECX,EAX */
    s3_instruction(c, 0x0066b425u, 3u, 0x852ffull, 0x0ull);
    {   /* 0066b425 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x66b428u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0066b428u);
    s3_instruction(c, 0x0066b428u, 6u, 0x3b0b0ffull, 0x0ull);
    {   /* 0066b428 PUSH dword ptr [EAX + 0x3b0] */
        uint32_t v_ = rd32((c->r[0] + 0x3b0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b42eu, 5u, 0x3a805ull, 0x0ull);
    {   /* 0066b42e ADD EAX,0x3a8 */
        uint32_t a_ = c->r[0], b_ = 0x3a8u;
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
    s3_instruction(c, 0x0066b433u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b434u, 5u, 0xffdab12ae8ull, 0x0ull);
    {   /* 0066b434 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b439u);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x0066b439u);
    s3_instruction(c, 0x0066b439u, 5u, 0x12a18c3dull, 0x0ull);
    {   /* 0066b439 CMP EAX,0x12a18c */
        uint32_t a_ = c->r[0], b_ = 0x12a18cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b43eu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b43e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b43fu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b43f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b440u, 2u, 0x297full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0066b46b; }  /* 0066b440 JG 0x66b46b */
    s3_instruction(c, 0x0066b442u, 5u, 0x12a18b3dull, 0x0ull);
    {   /* 0066b442 CMP EAX,0x12a18b */
        uint32_t a_ = c->r[0], b_ = 0x12a18bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b447u, 2u, 0x3f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0066b488; }  /* 0066b447 JGE 0x66b488 */
    s3_instruction(c, 0x0066b449u, 5u, 0x127a7b3dull, 0x0ull);
    {   /* 0066b449 CMP EAX,0x127a7b */
        uint32_t a_ = c->r[0], b_ = 0x127a7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b44eu, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0066b48b; }  /* 0066b44e JL 0x66b48b */
    s3_instruction(c, 0x0066b450u, 5u, 0x127a7c3dull, 0x0ull);
    {   /* 0066b450 CMP EAX,0x127a7c */
        uint32_t a_ = c->r[0], b_ = 0x127a7cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b455u, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066b467; }  /* 0066b455 JLE 0x66b467 */
    s3_instruction(c, 0x0066b457u, 5u, 0x127a7e3dull, 0x0ull);
    {   /* 0066b457 CMP EAX,0x127a7e */
        uint32_t a_ = c->r[0], b_ = 0x127a7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b45cu, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066b480; }  /* 0066b45c JLE 0x66b480 */
    s3_instruction(c, 0x0066b45eu, 5u, 0x127a803dull, 0x0ull);
    {   /* 0066b45e CMP EAX,0x127a80 */
        uint32_t a_ = c->r[0], b_ = 0x127a80u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b463u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0066b484; }  /* 0066b463 JLE 0x66b484 */
    s3_instruction(c, 0x0066b465u, 2u, 0x24ebull, 0x0ull);
    goto L_0066b48b;  /* 0066b465 JMP 0x66b48b */
L_0066b467: ;
    s3_instruction(c, 0x0066b467u, 2u, 0x26aull, 0x0ull);
    {   /* 0066b467 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b469u, 2u, 0x1febull, 0x0ull);
    goto L_0066b48a;  /* 0066b469 JMP 0x66b48a */
L_0066b46b: ;
    s3_instruction(c, 0x0066b46bu, 5u, 0xa98a5f3dull, 0x0ull);
    {   /* 0066b46b CMP EAX,0xa98a5f */
        uint32_t a_ = c->r[0], b_ = 0xa98a5fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b470u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b488; }  /* 0066b470 JE 0x66b488 */
    s3_instruction(c, 0x0066b472u, 5u, 0xe66c4e3dull, 0x0ull);
    {   /* 0066b472 CMP EAX,0xe66c4e */
        uint32_t a_ = c->r[0], b_ = 0xe66c4eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b477u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b484; }  /* 0066b477 JE 0x66b484 */
    s3_instruction(c, 0x0066b479u, 5u, 0x14220dd3dull, 0x0ull);
    {   /* 0066b479 CMP EAX,0x14220dd */
        uint32_t a_ = c->r[0], b_ = 0x14220ddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b47eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b48b; }  /* 0066b47e JNE 0x66b48b */
L_0066b480: ;
    s3_instruction(c, 0x0066b480u, 2u, 0x16aull, 0x0ull);
    {   /* 0066b480 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b482u, 2u, 0x6ebull, 0x0ull);
    goto L_0066b48a;  /* 0066b482 JMP 0x66b48a */
L_0066b484: ;
    s3_instruction(c, 0x0066b484u, 2u, 0x36aull, 0x0ull);
    {   /* 0066b484 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b486u, 2u, 0x2ebull, 0x0ull);
    goto L_0066b48a;  /* 0066b486 JMP 0x66b48a */
L_0066b488: ;
    s3_instruction(c, 0x0066b488u, 2u, 0x56aull, 0x0ull);
    {   /* 0066b488 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0066b48a: ;
    s3_instruction(c, 0x0066b48au, 1u, 0x5full, 0x0ull);
    {   /* 0066b48a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0066b48b: ;
    s3_instruction(c, 0x0066b48bu, 2u, 0x206aull, 0x0ull);
    {   /* 0066b48b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b48du, 1u, 0x58ull, 0x0ull);
    {   /* 0066b48d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0066b48eu, 5u, 0x3f5cfde8ull, 0x0ull);
    {   /* 0066b48e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b493u);
        CALL_FN(00a61190);
    }
    s3_verify_return(c, 0x0066b493u);
    s3_instruction(c, 0x0066b493u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0066b493 MOV EAX,ESP */
    s3_instruction(c, 0x0066b495u, 2u, 0xa6aull, 0x0ull);
    {   /* 0066b495 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b497u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b498u, 1u, 0x57ull, 0x0ull);
    {   /* 0066b498 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b499u, 5u, 0x3f5d21e8ull, 0x0ull);
    {   /* 0066b499 CALL 0xa611bf */
        c->r[4] -= 4; wr32(c->r[4], 0x66b49eu);
        CALL_FN(00a611bf);
    }
    s3_verify_return(c, 0x0066b49eu);
    s3_instruction(c, 0x0066b49eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0066b49e ADD ESP,0xc */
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
    s3_instruction(c, 0x0066b4a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b4a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4a2u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0066b4a2 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b4a5u, 5u, 0xffd9773ee8ull, 0x0ull);
    {   /* 0066b4a5 CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4aau);
        CALL_FN(00402be8);
    }
    s3_verify_return(c, 0x0066b4aau);
    s3_instruction(c, 0x0066b4aau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0066b4aa LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b4adu, 1u, 0x50ull, 0x0ull);
    {   /* 0066b4ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4aeu, 5u, 0xaf659068ull, 0x0ull);
    {   /* 0066b4ae PUSH 0xaf6590 */
        uint32_t v_ = 0xaf6590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4b3u, 3u, 0x304d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x30u);  /* 0066b4b3 LEA ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x0066b4b6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0066b4b6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0066b4bau, 5u, 0xffe5c108e8ull, 0x0ull);
    {   /* 0066b4ba CALL 0x4c75c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4bfu);
        CALL_FN(004c75c7);
    }
    s3_verify_return(c, 0x0066b4bfu);
    s3_instruction(c, 0x0066b4bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b4bf MOV ECX,EAX */
    s3_instruction(c, 0x0066b4c1u, 5u, 0xffdd8ca4e8ull, 0x0ull);
    {   /* 0066b4c1 CALL 0x44416a */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4c6u);
        CALL_FN(0044416a);
    }
    s3_verify_return(c, 0x0066b4c6u);
    s3_instruction(c, 0x0066b4c6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0066b4c6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0066b4c9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0066b4c9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b4cdu, 2u, 0xc985ull, 0x0ull);
    {   /* 0066b4cd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b4cfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b4d6; }  /* 0066b4cf JE 0x66b4d6 */
    s3_instruction(c, 0x0066b4d1u, 5u, 0xffd979cfe8ull, 0x0ull);
    {   /* 0066b4d1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4d6u);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x0066b4d6u);
L_0066b4d6: ;
    s3_instruction(c, 0x0066b4d6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0066b4d6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4d9u, 5u, 0xfa941e8ull, 0x0ull);
    {   /* 0066b4d9 CALL 0x765e1f */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4deu);
        CALL_FN(00765e1f);
    }
    s3_verify_return(c, 0x0066b4deu);
    s3_instruction(c, 0x0066b4deu, 2u, 0xc085ull, 0x0ull);
    {   /* 0066b4de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b4e0u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b4e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b4e1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b4ee; }  /* 0066b4e1 JE 0x66b4ee */
    s3_instruction(c, 0x0066b4e3u, 4u, 0x247d83ull, 0x0ull);
    {   /* 0066b4e3 CMP dword ptr [EBP + 0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0x24u);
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
    s3_instruction(c, 0x0066b4e7u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b4ee; }  /* 0066b4e7 JNE 0x66b4ee */
    s3_instruction(c, 0x0066b4e9u, 2u, 0x16aull, 0x0ull);
    {   /* 0066b4e9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4ebu, 1u, 0x58ull, 0x0ull);
    {   /* 0066b4eb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0066b4ecu, 2u, 0x2ebull, 0x0ull);
    goto L_0066b4f0;  /* 0066b4ec JMP 0x66b4f0 */
L_0066b4ee: ;
    s3_instruction(c, 0x0066b4eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0066b4ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0066b4f0: ;
    s3_instruction(c, 0x0066b4f0u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0066b4f0 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x0066b4f3u, 3u, 0x30458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x30u);  /* 0066b4f3 LEA EAX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x0066b4f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0066b4f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b4f7u, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 0066b4f7 LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0066b4fau, 5u, 0xffd9779ce8ull, 0x0ull);
    {   /* 0066b4fa CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x66b4ffu);
        CALL_FN(00402c9b);
    }
    s3_verify_return(c, 0x0066b4ffu);
    s3_instruction(c, 0x0066b4ffu, 3u, 0x28458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x28u));  /* 0066b4ff MOV EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x0066b502u, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 0066b502 MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x0066b505u, 3u, 0x2c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x2cu));  /* 0066b505 MOV EAX,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x0066b508u, 3u, 0x184389ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[0]));  /* 0066b508 MOV dword ptr [EBX + 0x18],EAX */
    s3_instruction(c, 0x0066b50bu, 3u, 0x304d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x30u));  /* 0066b50b MOV ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x0066b50eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0066b50e MOV EAX,dword ptr [EBP + 0xc] */
L_0066b511: ;
    s3_instruction(c, 0x0066b511u, 5u, 0x205d2f3dull, 0x0ull);
    {   /* 0066b511 CMP EAX,0x205d2f */
        uint32_t a_ = c->r[0], b_ = 0x205d2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b516u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b526; }  /* 0066b516 JE 0x66b526 */
    s3_instruction(c, 0x0066b518u, 5u, 0x21e3cf3dull, 0x0ull);
    {   /* 0066b518 CMP EAX,0x21e3cf */
        uint32_t a_ = c->r[0], b_ = 0x21e3cfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b51du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b526; }  /* 0066b51d JE 0x66b526 */
    s3_instruction(c, 0x0066b51fu, 5u, 0xb8cc9b3dull, 0x0ull);
    {   /* 0066b51f CMP EAX,0xb8cc9b */
        uint32_t a_ = c->r[0], b_ = 0xb8cc9bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b524u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0066b545; }  /* 0066b524 JNE 0x66b545 */
L_0066b526: ;
    s3_instruction(c, 0x0066b526u, 3u, 0x876ffull, 0x0ull);
    {   /* 0066b526 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b529u, 1u, 0x56ull, 0x0ull);
    {   /* 0066b529 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0066b52au, 5u, 0xffdab034e8ull, 0x0ull);
    {   /* 0066b52a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b52fu);
        CALL_FN(00416563);
    }
    s3_verify_return(c, 0x0066b52fu);
    s3_instruction(c, 0x0066b52fu, 1u, 0x59ull, 0x0ull);
    {   /* 0066b52f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b530u, 5u, 0x16805ull, 0x0ull);
    {   /* 0066b530 ADD EAX,0x168 */
        uint32_t a_ = c->r[0], b_ = 0x168u;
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
    s3_instruction(c, 0x0066b535u, 1u, 0x59ull, 0x0ull);
    {   /* 0066b535 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0066b536u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0066b536 MOV EDX,ESI */
    s3_instruction(c, 0x0066b538u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0066b538 MOV ECX,EAX */
    s3_instruction(c, 0x0066b53au, 5u, 0xffdab072e8ull, 0x0ull);
    {   /* 0066b53a CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b53fu);
        CALL_FN(004165b1);
    }
    s3_verify_return(c, 0x0066b53fu);
    s3_instruction(c, 0x0066b53fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0066b53f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0066b542u, 3u, 0x304d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x30u));  /* 0066b542 MOV ECX,dword ptr [EBP + 0x30] */
L_0066b545: ;
    s3_instruction(c, 0x0066b545u, 2u, 0xc985ull, 0x0ull);
    {   /* 0066b545 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0066b547u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0066b54e; }  /* 0066b547 JE 0x66b54e */
    s3_instruction(c, 0x0066b549u, 5u, 0xffd97957e8ull, 0x0ull);
    {   /* 0066b549 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x66b54eu);
        CALL_FN(00402ea5);
    }
    s3_verify_return(c, 0x0066b54eu);
L_0066b54e: ;
    s3_instruction(c, 0x0066b54eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0066b54e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0066b551u, 3u, 0xb4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb4u);  /* 0066b551 LEA ESP,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0066b554u, 1u, 0x5full, 0x0ull);
    {   /* 0066b554 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0066b555u, 1u, 0x5eull, 0x0ull);
    {   /* 0066b555 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0066b556u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0066b556 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0066b55du, 1u, 0x5bull, 0x0ull);
    {   /* 0066b55d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0066b55eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0066b55e LEAVE */
    s3_instruction(c, 0x0066b55fu, 3u, 0x44c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 72u; recomp_return(c); return;  /* 0066b55f RET 0x44 */
}
