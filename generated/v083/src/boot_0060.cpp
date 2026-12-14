#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00600008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600008u, 2u, 0x186aull, 0x0ull);
    {   /* 00600008 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060000au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060000a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060000fu, 5u, 0xffe03051e8ull, 0x0ull);
    {   /* 0060000f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600014u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600014u);
    TAIL_FN(00600014); return;
}
void fn_00600014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600014u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600014 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600016u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600016 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600018u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060003f; }  /* 00600018 JE 0x60003f */
    s3_instruction(c, 0x0060001au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060001a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600020u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600020 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600026u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600026 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600029u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600029 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060002eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060002e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600031u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600031 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600034u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600034 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600037u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 00600037 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x0060003du, 2u, 0x2ebull, 0x0ull);
    goto L_00600041;  /* 0060003d JMP 0x600041 */
L_0060003f: ;
    s3_instruction(c, 0x0060003fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060003f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600041: ;
    s3_instruction(c, 0x00600041u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 00600041 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x00600046u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600046 RET */
}
void fn_00600047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600047u, 2u, 0x186aull, 0x0ull);
    {   /* 00600047 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600049u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600049 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060004eu, 5u, 0xffe03012e8ull, 0x0ull);
    {   /* 0060004e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600053u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600053u);
    TAIL_FN(00600053); return;
}
void fn_00600053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600053u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600053 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600055u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600055 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600057u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060007e; }  /* 00600057 JE 0x60007e */
    s3_instruction(c, 0x00600059u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600059 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060005fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060005f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600065u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600065 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600068u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600068 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060006du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060006d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600070u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600070 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600073u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600073 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600076u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 00600076 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x0060007cu, 2u, 0x2ebull, 0x0ull);
    goto L_00600080;  /* 0060007c JMP 0x600080 */
L_0060007e: ;
    s3_instruction(c, 0x0060007eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060007e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600080: ;
    s3_instruction(c, 0x00600080u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 00600080 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x00600085u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600085 RET */
}
void fn_00600086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600086u, 2u, 0x186aull, 0x0ull);
    {   /* 00600086 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600088u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600088 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060008du, 5u, 0xffe02fd3e8ull, 0x0ull);
    {   /* 0060008d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600092u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600092u);
    TAIL_FN(00600092); return;
}
void fn_00600092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600092u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600092 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600094u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600094 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600096u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006000bd; }  /* 00600096 JE 0x6000bd */
    s3_instruction(c, 0x00600098u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600098 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060009eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060009e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006000a4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006000a4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006000a7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006000a7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006000acu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006000ac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006000afu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006000af MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006000b2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006000b2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006000b5u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 006000b5 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x006000bbu, 2u, 0x2ebull, 0x0ull);
    goto L_006000bf;  /* 006000bb JMP 0x6000bf */
L_006000bd: ;
    s3_instruction(c, 0x006000bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 006000bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006000bf: ;
    s3_instruction(c, 0x006000bfu, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 006000bf MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x006000c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006000c4 RET */
}
void fn_006000c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006000c5u, 2u, 0x186aull, 0x0ull);
    {   /* 006000c5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006000c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006000c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006000ccu, 5u, 0xffe02f94e8ull, 0x0ull);
    {   /* 006000cc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6000d1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006000d1u);
    TAIL_FN(006000d1); return;
}
void fn_006000d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006000d1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006000d1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006000d3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006000d3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006000d5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006000fc; }  /* 006000d5 JE 0x6000fc */
    s3_instruction(c, 0x006000d7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006000d7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006000ddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006000dd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006000e3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006000e3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006000e6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006000e6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006000ebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006000eb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006000eeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006000ee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006000f1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006000f1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006000f4u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 006000f4 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x006000fau, 2u, 0x2ebull, 0x0ull);
    goto L_006000fe;  /* 006000fa JMP 0x6000fe */
L_006000fc: ;
    s3_instruction(c, 0x006000fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006000fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006000fe: ;
    s3_instruction(c, 0x006000feu, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 006000fe MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x00600103u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600103 RET */
}
void fn_00600104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600104u, 2u, 0x186aull, 0x0ull);
    {   /* 00600104 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600106u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600106 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060010bu, 5u, 0xffe02f55e8ull, 0x0ull);
    {   /* 0060010b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600110u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600110u);
    TAIL_FN(00600110); return;
}
void fn_00600110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600110u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600110 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600112u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600112 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600114u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060013b; }  /* 00600114 JE 0x60013b */
    s3_instruction(c, 0x00600116u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600116 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060011cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060011c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600122u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600122 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600125u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600125 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060012au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060012a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060012du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060012d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600130u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600130 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600133u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 00600133 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x00600139u, 2u, 0x2ebull, 0x0ull);
    goto L_0060013d;  /* 00600139 JMP 0x60013d */
L_0060013b: ;
    s3_instruction(c, 0x0060013bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060013b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060013d: ;
    s3_instruction(c, 0x0060013du, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 0060013d MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x00600142u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600142 RET */
}
void fn_00600143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600143u, 2u, 0x186aull, 0x0ull);
    {   /* 00600143 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600145u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600145 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060014au, 5u, 0xffe02f16e8ull, 0x0ull);
    {   /* 0060014a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60014fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060014fu);
    TAIL_FN(0060014f); return;
}
void fn_0060014f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060014fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060014f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600151u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600151 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600153u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060017a; }  /* 00600153 JE 0x60017a */
    s3_instruction(c, 0x00600155u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600155 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060015bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060015b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600161u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600161 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600164u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600164 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600169u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600169 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060016cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060016c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060016fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060016f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600172u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 00600172 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x00600178u, 2u, 0x2ebull, 0x0ull);
    goto L_0060017c;  /* 00600178 JMP 0x60017c */
L_0060017a: ;
    s3_instruction(c, 0x0060017au, 2u, 0xc033ull, 0x0ull);
    {   /* 0060017a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060017c: ;
    s3_instruction(c, 0x0060017cu, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 0060017c MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x00600181u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600181 RET */
}
void fn_00600182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600182u, 2u, 0x186aull, 0x0ull);
    {   /* 00600182 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600184u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600184 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600189u, 5u, 0xffe02ed7e8ull, 0x0ull);
    {   /* 00600189 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60018eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060018eu);
    TAIL_FN(0060018e); return;
}
void fn_0060018e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060018eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060018e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600190u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600190 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600192u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006001b9; }  /* 00600192 JE 0x6001b9 */
    s3_instruction(c, 0x00600194u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600194 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060019au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060019a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006001a0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006001a0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006001a3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006001a3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006001a8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006001a8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006001abu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006001ab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006001aeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006001ae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006001b1u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 006001b1 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x006001b7u, 2u, 0x2ebull, 0x0ull);
    goto L_006001bb;  /* 006001b7 JMP 0x6001bb */
L_006001b9: ;
    s3_instruction(c, 0x006001b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006001b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006001bb: ;
    s3_instruction(c, 0x006001bbu, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 006001bb MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x006001c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006001c0 RET */
}
void fn_006001c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006001c1u, 2u, 0x186aull, 0x0ull);
    {   /* 006001c1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006001c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006001c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006001c8u, 5u, 0xffe02e98e8ull, 0x0ull);
    {   /* 006001c8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6001cdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006001cdu);
    TAIL_FN(006001cd); return;
}
void fn_006001cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006001cdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006001cd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006001cfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006001cf CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006001d1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006001f8; }  /* 006001d1 JE 0x6001f8 */
    s3_instruction(c, 0x006001d3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006001d3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006001d9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006001d9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006001dfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006001df MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006001e2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006001e2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006001e7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006001e7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006001eau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006001ea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006001edu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006001ed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006001f0u, 6u, 0xaf0c7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c78u));  /* 006001f0 MOV dword ptr [EAX],0xaf0c78 */
    s3_instruction(c, 0x006001f6u, 2u, 0x2ebull, 0x0ull);
    goto L_006001fa;  /* 006001f6 JMP 0x6001fa */
L_006001f8: ;
    s3_instruction(c, 0x006001f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006001f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006001fa: ;
    s3_instruction(c, 0x006001fau, 5u, 0xbf69d8a3ull, 0x0ull);
    wr32(0xbf69d8u, (uint32_t)(c->r[0]));  /* 006001fa MOV dword ptr [0xbf69d8],EAX */
    s3_instruction(c, 0x006001ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006001ff RET */
}
void fn_00600200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600200u, 2u, 0x186aull, 0x0ull);
    {   /* 00600200 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600202u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600202 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600207u, 5u, 0xffe02e59e8ull, 0x0ull);
    {   /* 00600207 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60020cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060020cu);
    TAIL_FN(0060020c); return;
}
void fn_0060020c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060020cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060020c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060020eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060020e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600210u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600237; }  /* 00600210 JE 0x600237 */
    s3_instruction(c, 0x00600212u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600212 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600218u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600218 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060021eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060021e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600221u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600221 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600226u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600226 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600229u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600229 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060022cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060022c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060022fu, 6u, 0xaf0c7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c7cu));  /* 0060022f MOV dword ptr [EAX],0xaf0c7c */
    s3_instruction(c, 0x00600235u, 2u, 0x2ebull, 0x0ull);
    goto L_00600239;  /* 00600235 JMP 0x600239 */
L_00600237: ;
    s3_instruction(c, 0x00600237u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600237 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600239: ;
    s3_instruction(c, 0x00600239u, 5u, 0xbf69d4a3ull, 0x0ull);
    wr32(0xbf69d4u, (uint32_t)(c->r[0]));  /* 00600239 MOV dword ptr [0xbf69d4],EAX */
    s3_instruction(c, 0x0060023eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060023e RET */
}
void fn_0060023f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060023fu, 2u, 0x186aull, 0x0ull);
    {   /* 0060023f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600241u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600241 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600246u, 5u, 0xffe02e1ae8ull, 0x0ull);
    {   /* 00600246 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60024bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060024bu);
    TAIL_FN(0060024b); return;
}
void fn_0060024b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060024bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060024b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060024du, 2u, 0xc13bull, 0x0ull);
    {   /* 0060024d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060024fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600276; }  /* 0060024f JE 0x600276 */
    s3_instruction(c, 0x00600251u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600251 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600257u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600257 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060025du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060025d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600260u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600260 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600265u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600265 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600268u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600268 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060026bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060026b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060026eu, 6u, 0xaf0c8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c80u));  /* 0060026e MOV dword ptr [EAX],0xaf0c80 */
    s3_instruction(c, 0x00600274u, 2u, 0x2ebull, 0x0ull);
    goto L_00600278;  /* 00600274 JMP 0x600278 */
L_00600276: ;
    s3_instruction(c, 0x00600276u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600276 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600278: ;
    s3_instruction(c, 0x00600278u, 5u, 0xbf69d0a3ull, 0x0ull);
    wr32(0xbf69d0u, (uint32_t)(c->r[0]));  /* 00600278 MOV dword ptr [0xbf69d0],EAX */
    s3_instruction(c, 0x0060027du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060027d RET */
}
void fn_0060027e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060027eu, 2u, 0x186aull, 0x0ull);
    {   /* 0060027e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600280u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600280 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600285u, 5u, 0xffe02ddbe8ull, 0x0ull);
    {   /* 00600285 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60028au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060028au);
    TAIL_FN(0060028a); return;
}
void fn_0060028a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060028au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060028a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060028cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060028c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060028eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006002b5; }  /* 0060028e JE 0x6002b5 */
    s3_instruction(c, 0x00600290u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600290 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600296u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600296 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060029cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060029c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060029fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060029f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006002a4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006002a4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006002a7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006002a7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006002aau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006002aa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006002adu, 6u, 0xaf08c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c4u));  /* 006002ad MOV dword ptr [EAX],0xaf08c4 */
    s3_instruction(c, 0x006002b3u, 2u, 0x2ebull, 0x0ull);
    goto L_006002b7;  /* 006002b3 JMP 0x6002b7 */
L_006002b5: ;
    s3_instruction(c, 0x006002b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006002b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006002b7: ;
    s3_instruction(c, 0x006002b7u, 5u, 0xbf6a70a3ull, 0x0ull);
    wr32(0xbf6a70u, (uint32_t)(c->r[0]));  /* 006002b7 MOV dword ptr [0xbf6a70],EAX */
    s3_instruction(c, 0x006002bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006002bc RET */
}
void fn_006002bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006002bdu, 2u, 0x186aull, 0x0ull);
    {   /* 006002bd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006002bfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006002bf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006002c4u, 5u, 0xffe02d9ce8ull, 0x0ull);
    {   /* 006002c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6002c9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006002c9u);
    TAIL_FN(006002c9); return;
}
void fn_006002c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006002c9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006002c9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006002cbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006002cb CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006002cdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006002f4; }  /* 006002cd JE 0x6002f4 */
    s3_instruction(c, 0x006002cfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006002cf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006002d5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006002d5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006002dbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006002db MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006002deu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006002de MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006002e3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006002e3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006002e6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006002e6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006002e9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006002e9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006002ecu, 6u, 0xaf08c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c8u));  /* 006002ec MOV dword ptr [EAX],0xaf08c8 */
    s3_instruction(c, 0x006002f2u, 2u, 0x2ebull, 0x0ull);
    goto L_006002f6;  /* 006002f2 JMP 0x6002f6 */
L_006002f4: ;
    s3_instruction(c, 0x006002f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006002f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006002f6: ;
    s3_instruction(c, 0x006002f6u, 5u, 0xbf6a6ca3ull, 0x0ull);
    wr32(0xbf6a6cu, (uint32_t)(c->r[0]));  /* 006002f6 MOV dword ptr [0xbf6a6c],EAX */
    s3_instruction(c, 0x006002fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006002fb RET */
}
void fn_006002fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006002fcu, 2u, 0x186aull, 0x0ull);
    {   /* 006002fc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006002feu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006002fe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600303u, 5u, 0xffe02d5de8ull, 0x0ull);
    {   /* 00600303 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600308u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600308u);
    TAIL_FN(00600308); return;
}
void fn_00600308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600308u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600308 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060030au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060030a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060030cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600333; }  /* 0060030c JE 0x600333 */
    s3_instruction(c, 0x0060030eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060030e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600314u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600314 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060031au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060031a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060031du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060031d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600322u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600322 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600325u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600325 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600328u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600328 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060032bu, 6u, 0xaf08cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ccu));  /* 0060032b MOV dword ptr [EAX],0xaf08cc */
    s3_instruction(c, 0x00600331u, 2u, 0x2ebull, 0x0ull);
    goto L_00600335;  /* 00600331 JMP 0x600335 */
L_00600333: ;
    s3_instruction(c, 0x00600333u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600333 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600335: ;
    s3_instruction(c, 0x00600335u, 5u, 0xbf6a68a3ull, 0x0ull);
    wr32(0xbf6a68u, (uint32_t)(c->r[0]));  /* 00600335 MOV dword ptr [0xbf6a68],EAX */
    s3_instruction(c, 0x0060033au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060033a RET */
}
void fn_0060033b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060033bu, 2u, 0x186aull, 0x0ull);
    {   /* 0060033b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060033du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060033d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600342u, 5u, 0xffe02d1ee8ull, 0x0ull);
    {   /* 00600342 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600347u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600347u);
    TAIL_FN(00600347); return;
}
void fn_00600347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600347u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600347 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600349u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600349 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060034bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600372; }  /* 0060034b JE 0x600372 */
    s3_instruction(c, 0x0060034du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060034d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600353u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600353 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600359u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600359 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060035cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060035c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600361u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600361 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600364u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600364 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600367u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600367 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060036au, 6u, 0xaf08d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d0u));  /* 0060036a MOV dword ptr [EAX],0xaf08d0 */
    s3_instruction(c, 0x00600370u, 2u, 0x2ebull, 0x0ull);
    goto L_00600374;  /* 00600370 JMP 0x600374 */
L_00600372: ;
    s3_instruction(c, 0x00600372u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600372 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600374: ;
    s3_instruction(c, 0x00600374u, 5u, 0xbf6a64a3ull, 0x0ull);
    wr32(0xbf6a64u, (uint32_t)(c->r[0]));  /* 00600374 MOV dword ptr [0xbf6a64],EAX */
    s3_instruction(c, 0x00600379u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600379 RET */
}
void fn_0060037a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060037au, 2u, 0x186aull, 0x0ull);
    {   /* 0060037a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060037cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060037c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600381u, 5u, 0xffe02cdfe8ull, 0x0ull);
    {   /* 00600381 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600386u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600386u);
    TAIL_FN(00600386); return;
}
void fn_00600386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600386u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600386 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600388u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600388 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060038au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006003b1; }  /* 0060038a JE 0x6003b1 */
    s3_instruction(c, 0x0060038cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060038c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600392u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600392 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600398u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600398 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060039bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060039b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006003a0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006003a0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006003a3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006003a3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006003a6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006003a6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006003a9u, 6u, 0xaf08d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d4u));  /* 006003a9 MOV dword ptr [EAX],0xaf08d4 */
    s3_instruction(c, 0x006003afu, 2u, 0x2ebull, 0x0ull);
    goto L_006003b3;  /* 006003af JMP 0x6003b3 */
L_006003b1: ;
    s3_instruction(c, 0x006003b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006003b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006003b3: ;
    s3_instruction(c, 0x006003b3u, 5u, 0xbf6a60a3ull, 0x0ull);
    wr32(0xbf6a60u, (uint32_t)(c->r[0]));  /* 006003b3 MOV dword ptr [0xbf6a60],EAX */
    s3_instruction(c, 0x006003b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006003b8 RET */
}
void fn_006003b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006003b9u, 2u, 0x186aull, 0x0ull);
    {   /* 006003b9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006003bbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006003bb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006003c0u, 5u, 0xffe02ca0e8ull, 0x0ull);
    {   /* 006003c0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6003c5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006003c5u);
    TAIL_FN(006003c5); return;
}
void fn_006003c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006003c5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006003c5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006003c7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006003c7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006003c9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006003f0; }  /* 006003c9 JE 0x6003f0 */
    s3_instruction(c, 0x006003cbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006003cb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006003d1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006003d1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006003d7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006003d7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006003dau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006003da MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006003dfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006003df MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006003e2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006003e2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006003e5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006003e5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006003e8u, 6u, 0xaf08d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d8u));  /* 006003e8 MOV dword ptr [EAX],0xaf08d8 */
    s3_instruction(c, 0x006003eeu, 2u, 0x2ebull, 0x0ull);
    goto L_006003f2;  /* 006003ee JMP 0x6003f2 */
L_006003f0: ;
    s3_instruction(c, 0x006003f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006003f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006003f2: ;
    s3_instruction(c, 0x006003f2u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 006003f2 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x006003f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006003f7 RET */
}
void fn_006003f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006003f8u, 2u, 0x186aull, 0x0ull);
    {   /* 006003f8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006003fau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006003fa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006003ffu, 5u, 0xffe02c61e8ull, 0x0ull);
    {   /* 006003ff CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600404u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600404u);
    TAIL_FN(00600404); return;
}
void fn_00600404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600404u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600404 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600406u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600406 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600408u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060042f; }  /* 00600408 JE 0x60042f */
    s3_instruction(c, 0x0060040au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060040a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600410u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600410 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600416u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600416 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600419u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600419 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060041eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060041e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600421u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600421 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600424u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600424 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600427u, 6u, 0xaf08dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08dcu));  /* 00600427 MOV dword ptr [EAX],0xaf08dc */
    s3_instruction(c, 0x0060042du, 2u, 0x2ebull, 0x0ull);
    goto L_00600431;  /* 0060042d JMP 0x600431 */
L_0060042f: ;
    s3_instruction(c, 0x0060042fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060042f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600431: ;
    s3_instruction(c, 0x00600431u, 5u, 0xbf6a58a3ull, 0x0ull);
    wr32(0xbf6a58u, (uint32_t)(c->r[0]));  /* 00600431 MOV dword ptr [0xbf6a58],EAX */
    s3_instruction(c, 0x00600436u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600436 RET */
}
void fn_00600437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600437u, 2u, 0x186aull, 0x0ull);
    {   /* 00600437 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600439u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600439 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060043eu, 5u, 0xffe02c22e8ull, 0x0ull);
    {   /* 0060043e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600443u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600443u);
    TAIL_FN(00600443); return;
}
void fn_00600443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600443u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600443 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600445u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600445 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600447u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060046e; }  /* 00600447 JE 0x60046e */
    s3_instruction(c, 0x00600449u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600449 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060044fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060044f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600455u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600455 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600458u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600458 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060045du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060045d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600460u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600460 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600463u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600463 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600466u, 6u, 0xaf08e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e0u));  /* 00600466 MOV dword ptr [EAX],0xaf08e0 */
    s3_instruction(c, 0x0060046cu, 2u, 0x2ebull, 0x0ull);
    goto L_00600470;  /* 0060046c JMP 0x600470 */
L_0060046e: ;
    s3_instruction(c, 0x0060046eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060046e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600470: ;
    s3_instruction(c, 0x00600470u, 5u, 0xbf6a54a3ull, 0x0ull);
    wr32(0xbf6a54u, (uint32_t)(c->r[0]));  /* 00600470 MOV dword ptr [0xbf6a54],EAX */
    s3_instruction(c, 0x00600475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600475 RET */
}
void fn_00600476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600476u, 2u, 0x186aull, 0x0ull);
    {   /* 00600476 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600478u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600478 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060047du, 5u, 0xffe02be3e8ull, 0x0ull);
    {   /* 0060047d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600482u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600482u);
    TAIL_FN(00600482); return;
}
void fn_00600482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600482u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600482 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600484u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600484 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600486u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006004ad; }  /* 00600486 JE 0x6004ad */
    s3_instruction(c, 0x00600488u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600488 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060048eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060048e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600494u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600494 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600497u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600497 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060049cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060049c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060049fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060049f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006004a2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006004a2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006004a5u, 6u, 0xaf08e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e4u));  /* 006004a5 MOV dword ptr [EAX],0xaf08e4 */
    s3_instruction(c, 0x006004abu, 2u, 0x2ebull, 0x0ull);
    goto L_006004af;  /* 006004ab JMP 0x6004af */
L_006004ad: ;
    s3_instruction(c, 0x006004adu, 2u, 0xc033ull, 0x0ull);
    {   /* 006004ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006004af: ;
    s3_instruction(c, 0x006004afu, 5u, 0xbf6a50a3ull, 0x0ull);
    wr32(0xbf6a50u, (uint32_t)(c->r[0]));  /* 006004af MOV dword ptr [0xbf6a50],EAX */
    s3_instruction(c, 0x006004b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006004b4 RET */
}
void fn_006004b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006004b5u, 2u, 0x186aull, 0x0ull);
    {   /* 006004b5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006004b7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006004b7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006004bcu, 5u, 0xffe02ba4e8ull, 0x0ull);
    {   /* 006004bc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6004c1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006004c1u);
    TAIL_FN(006004c1); return;
}
void fn_006004c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006004c1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006004c1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006004c3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006004c3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006004c5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006004ec; }  /* 006004c5 JE 0x6004ec */
    s3_instruction(c, 0x006004c7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006004c7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006004cdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006004cd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006004d3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006004d3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006004d6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006004d6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006004dbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006004db MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006004deu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006004de MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006004e1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006004e1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006004e4u, 6u, 0xaf08e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e8u));  /* 006004e4 MOV dword ptr [EAX],0xaf08e8 */
    s3_instruction(c, 0x006004eau, 2u, 0x2ebull, 0x0ull);
    goto L_006004ee;  /* 006004ea JMP 0x6004ee */
L_006004ec: ;
    s3_instruction(c, 0x006004ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 006004ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006004ee: ;
    s3_instruction(c, 0x006004eeu, 5u, 0xbf6a4ca3ull, 0x0ull);
    wr32(0xbf6a4cu, (uint32_t)(c->r[0]));  /* 006004ee MOV dword ptr [0xbf6a4c],EAX */
    s3_instruction(c, 0x006004f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006004f3 RET */
}
void fn_006004f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006004f4u, 2u, 0x186aull, 0x0ull);
    {   /* 006004f4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006004f6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006004f6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006004fbu, 5u, 0xffe02b65e8ull, 0x0ull);
    {   /* 006004fb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600500u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600500u);
    TAIL_FN(00600500); return;
}
void fn_00600500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600500u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600500 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600502u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600502 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600504u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060052b; }  /* 00600504 JE 0x60052b */
    s3_instruction(c, 0x00600506u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600506 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060050cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060050c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600512u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600512 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600515u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600515 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060051au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060051a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060051du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060051d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600520u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600520 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600523u, 6u, 0xaf08ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ecu));  /* 00600523 MOV dword ptr [EAX],0xaf08ec */
    s3_instruction(c, 0x00600529u, 2u, 0x2ebull, 0x0ull);
    goto L_0060052d;  /* 00600529 JMP 0x60052d */
L_0060052b: ;
    s3_instruction(c, 0x0060052bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060052b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060052d: ;
    s3_instruction(c, 0x0060052du, 5u, 0xbf6a48a3ull, 0x0ull);
    wr32(0xbf6a48u, (uint32_t)(c->r[0]));  /* 0060052d MOV dword ptr [0xbf6a48],EAX */
    s3_instruction(c, 0x00600532u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600532 RET */
}
void fn_00600533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600533u, 2u, 0x186aull, 0x0ull);
    {   /* 00600533 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600535u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600535 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060053au, 5u, 0xffe02b26e8ull, 0x0ull);
    {   /* 0060053a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60053fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060053fu);
    TAIL_FN(0060053f); return;
}
void fn_0060053f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060053fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060053f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600541u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600541 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600543u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060056a; }  /* 00600543 JE 0x60056a */
    s3_instruction(c, 0x00600545u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600545 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060054bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060054b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600551u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600551 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600554u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600554 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600559u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600559 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060055cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060055c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060055fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060055f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600562u, 6u, 0xaf08f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f0u));  /* 00600562 MOV dword ptr [EAX],0xaf08f0 */
    s3_instruction(c, 0x00600568u, 2u, 0x2ebull, 0x0ull);
    goto L_0060056c;  /* 00600568 JMP 0x60056c */
L_0060056a: ;
    s3_instruction(c, 0x0060056au, 2u, 0xc033ull, 0x0ull);
    {   /* 0060056a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060056c: ;
    s3_instruction(c, 0x0060056cu, 5u, 0xbf6a44a3ull, 0x0ull);
    wr32(0xbf6a44u, (uint32_t)(c->r[0]));  /* 0060056c MOV dword ptr [0xbf6a44],EAX */
    s3_instruction(c, 0x00600571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600571 RET */
}
void fn_00600572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600572u, 2u, 0x186aull, 0x0ull);
    {   /* 00600572 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600574u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600574 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600579u, 5u, 0xffe02ae7e8ull, 0x0ull);
    {   /* 00600579 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60057eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060057eu);
    TAIL_FN(0060057e); return;
}
void fn_0060057e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060057eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060057e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600580u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600580 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600582u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006005a9; }  /* 00600582 JE 0x6005a9 */
    s3_instruction(c, 0x00600584u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600584 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060058au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060058a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600590u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600590 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600593u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600593 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600598u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600598 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060059bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060059b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060059eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060059e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006005a1u, 6u, 0xaf08f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f4u));  /* 006005a1 MOV dword ptr [EAX],0xaf08f4 */
    s3_instruction(c, 0x006005a7u, 2u, 0x2ebull, 0x0ull);
    goto L_006005ab;  /* 006005a7 JMP 0x6005ab */
L_006005a9: ;
    s3_instruction(c, 0x006005a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006005a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006005ab: ;
    s3_instruction(c, 0x006005abu, 5u, 0xbf6a40a3ull, 0x0ull);
    wr32(0xbf6a40u, (uint32_t)(c->r[0]));  /* 006005ab MOV dword ptr [0xbf6a40],EAX */
    s3_instruction(c, 0x006005b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006005b0 RET */
}
void fn_006005b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006005b1u, 2u, 0x186aull, 0x0ull);
    {   /* 006005b1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006005b3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006005b3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006005b8u, 5u, 0xffe02aa8e8ull, 0x0ull);
    {   /* 006005b8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6005bdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006005bdu);
    TAIL_FN(006005bd); return;
}
void fn_006005bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006005bdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006005bd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006005bfu, 2u, 0xc13bull, 0x0ull);
    {   /* 006005bf CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006005c1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006005e8; }  /* 006005c1 JE 0x6005e8 */
    s3_instruction(c, 0x006005c3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006005c3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006005c9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006005c9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006005cfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006005cf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006005d2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006005d2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006005d7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006005d7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006005dau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006005da MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006005ddu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006005dd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006005e0u, 6u, 0xaf08f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f8u));  /* 006005e0 MOV dword ptr [EAX],0xaf08f8 */
    s3_instruction(c, 0x006005e6u, 2u, 0x2ebull, 0x0ull);
    goto L_006005ea;  /* 006005e6 JMP 0x6005ea */
L_006005e8: ;
    s3_instruction(c, 0x006005e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006005e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006005ea: ;
    s3_instruction(c, 0x006005eau, 5u, 0xbf6a3ca3ull, 0x0ull);
    wr32(0xbf6a3cu, (uint32_t)(c->r[0]));  /* 006005ea MOV dword ptr [0xbf6a3c],EAX */
    s3_instruction(c, 0x006005efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006005ef RET */
}
void fn_006005f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006005f0u, 2u, 0x186aull, 0x0ull);
    {   /* 006005f0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006005f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006005f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006005f7u, 5u, 0xffe02a69e8ull, 0x0ull);
    {   /* 006005f7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6005fcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006005fcu);
    TAIL_FN(006005fc); return;
}
void fn_006005fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006005fcu, 2u, 0xc933ull, 0x0ull);
    {   /* 006005fc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006005feu, 2u, 0xc13bull, 0x0ull);
    {   /* 006005fe CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600600u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600627; }  /* 00600600 JE 0x600627 */
    s3_instruction(c, 0x00600602u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600602 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600608u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600608 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060060eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060060e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600611u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600611 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600616u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600616 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600619u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600619 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060061cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060061c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060061fu, 6u, 0xaf08fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08fcu));  /* 0060061f MOV dword ptr [EAX],0xaf08fc */
    s3_instruction(c, 0x00600625u, 2u, 0x2ebull, 0x0ull);
    goto L_00600629;  /* 00600625 JMP 0x600629 */
L_00600627: ;
    s3_instruction(c, 0x00600627u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600627 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600629: ;
    s3_instruction(c, 0x00600629u, 5u, 0xbf6a38a3ull, 0x0ull);
    wr32(0xbf6a38u, (uint32_t)(c->r[0]));  /* 00600629 MOV dword ptr [0xbf6a38],EAX */
    s3_instruction(c, 0x0060062eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060062e RET */
}
void fn_0060062f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060062fu, 2u, 0x186aull, 0x0ull);
    {   /* 0060062f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600631u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600631 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600636u, 5u, 0xffe02a2ae8ull, 0x0ull);
    {   /* 00600636 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60063bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060063bu);
    TAIL_FN(0060063b); return;
}
void fn_0060063b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060063bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060063b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060063du, 2u, 0xc13bull, 0x0ull);
    {   /* 0060063d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060063fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600666; }  /* 0060063f JE 0x600666 */
    s3_instruction(c, 0x00600641u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600641 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600647u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600647 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060064du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060064d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600650u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600650 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600655u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600655 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600658u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600658 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060065bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060065b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060065eu, 6u, 0xaf090000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0900u));  /* 0060065e MOV dword ptr [EAX],0xaf0900 */
    s3_instruction(c, 0x00600664u, 2u, 0x2ebull, 0x0ull);
    goto L_00600668;  /* 00600664 JMP 0x600668 */
L_00600666: ;
    s3_instruction(c, 0x00600666u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600666 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600668: ;
    s3_instruction(c, 0x00600668u, 5u, 0xbf6a34a3ull, 0x0ull);
    wr32(0xbf6a34u, (uint32_t)(c->r[0]));  /* 00600668 MOV dword ptr [0xbf6a34],EAX */
    s3_instruction(c, 0x0060066du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060066d RET */
}
void fn_0060066e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060066eu, 2u, 0x186aull, 0x0ull);
    {   /* 0060066e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600670u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600670 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600675u, 5u, 0xffe029ebe8ull, 0x0ull);
    {   /* 00600675 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60067au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060067au);
    TAIL_FN(0060067a); return;
}
void fn_0060067a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060067au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060067a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060067cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060067c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060067eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006006a5; }  /* 0060067e JE 0x6006a5 */
    s3_instruction(c, 0x00600680u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600680 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600686u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600686 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060068cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060068c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060068fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060068f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600694u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600694 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600697u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600697 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060069au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060069a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060069du, 6u, 0xaf090400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0904u));  /* 0060069d MOV dword ptr [EAX],0xaf0904 */
    s3_instruction(c, 0x006006a3u, 2u, 0x2ebull, 0x0ull);
    goto L_006006a7;  /* 006006a3 JMP 0x6006a7 */
L_006006a5: ;
    s3_instruction(c, 0x006006a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 006006a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006006a7: ;
    s3_instruction(c, 0x006006a7u, 5u, 0xbf6a30a3ull, 0x0ull);
    wr32(0xbf6a30u, (uint32_t)(c->r[0]));  /* 006006a7 MOV dword ptr [0xbf6a30],EAX */
    s3_instruction(c, 0x006006acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006006ac RET */
}
void fn_006006ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006006adu, 2u, 0x186aull, 0x0ull);
    {   /* 006006ad PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006006afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006006af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006006b4u, 5u, 0xffe029ace8ull, 0x0ull);
    {   /* 006006b4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006b9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006006b9u);
    TAIL_FN(006006b9); return;
}
void fn_006006b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006006b9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006006b9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006006bbu, 2u, 0xc13bull, 0x0ull);
    {   /* 006006bb CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006006bdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006006e4; }  /* 006006bd JE 0x6006e4 */
    s3_instruction(c, 0x006006bfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006006bf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006006c5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006006c5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006006cbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006006cb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006006ceu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006006ce MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006006d3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006006d3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006006d6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006006d6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006006d9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006006d9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006006dcu, 6u, 0xaf0c8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c84u));  /* 006006dc MOV dword ptr [EAX],0xaf0c84 */
    s3_instruction(c, 0x006006e2u, 2u, 0x2ebull, 0x0ull);
    goto L_006006e6;  /* 006006e2 JMP 0x6006e6 */
L_006006e4: ;
    s3_instruction(c, 0x006006e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006006e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006006e6: ;
    s3_instruction(c, 0x006006e6u, 5u, 0xbf69cca3ull, 0x0ull);
    wr32(0xbf69ccu, (uint32_t)(c->r[0]));  /* 006006e6 MOV dword ptr [0xbf69cc],EAX */
    s3_instruction(c, 0x006006ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006006eb RET */
}
void fn_006006ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006006ecu, 2u, 0x186aull, 0x0ull);
    {   /* 006006ec PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006006eeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006006ee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006006f3u, 5u, 0xffe0296de8ull, 0x0ull);
    {   /* 006006f3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6006f8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006006f8u);
    TAIL_FN(006006f8); return;
}
void fn_006006f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006006f8u, 2u, 0xc933ull, 0x0ull);
    {   /* 006006f8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006006fau, 2u, 0xc13bull, 0x0ull);
    {   /* 006006fa CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006006fcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600723; }  /* 006006fc JE 0x600723 */
    s3_instruction(c, 0x006006feu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006006fe MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600704u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600704 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060070au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060070a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060070du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060070d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600712u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600712 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600715u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600715 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600718u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600718 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060071bu, 6u, 0xaf0c8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c88u));  /* 0060071b MOV dword ptr [EAX],0xaf0c88 */
    s3_instruction(c, 0x00600721u, 2u, 0x2ebull, 0x0ull);
    goto L_00600725;  /* 00600721 JMP 0x600725 */
L_00600723: ;
    s3_instruction(c, 0x00600723u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600723 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600725: ;
    s3_instruction(c, 0x00600725u, 5u, 0xbf69c8a3ull, 0x0ull);
    wr32(0xbf69c8u, (uint32_t)(c->r[0]));  /* 00600725 MOV dword ptr [0xbf69c8],EAX */
    s3_instruction(c, 0x0060072au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060072a RET */
}
void fn_0060072b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060072bu, 2u, 0x186aull, 0x0ull);
    {   /* 0060072b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060072du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060072d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600732u, 5u, 0xffe0292ee8ull, 0x0ull);
    {   /* 00600732 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600737u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600737u);
    TAIL_FN(00600737); return;
}
void fn_00600737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600737u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600737 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600739u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600739 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060073bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600762; }  /* 0060073b JE 0x600762 */
    s3_instruction(c, 0x0060073du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060073d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600743u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600743 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600749u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600749 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060074cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060074c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600751u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600751 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600754u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600754 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600757u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600757 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060075au, 6u, 0xaf0c8c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c8cu));  /* 0060075a MOV dword ptr [EAX],0xaf0c8c */
    s3_instruction(c, 0x00600760u, 2u, 0x2ebull, 0x0ull);
    goto L_00600764;  /* 00600760 JMP 0x600764 */
L_00600762: ;
    s3_instruction(c, 0x00600762u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600762 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600764: ;
    s3_instruction(c, 0x00600764u, 5u, 0xbf69c4a3ull, 0x0ull);
    wr32(0xbf69c4u, (uint32_t)(c->r[0]));  /* 00600764 MOV dword ptr [0xbf69c4],EAX */
    s3_instruction(c, 0x00600769u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600769 RET */
}
void fn_0060076a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060076au, 2u, 0x186aull, 0x0ull);
    {   /* 0060076a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060076cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060076c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600771u, 5u, 0xffe028efe8ull, 0x0ull);
    {   /* 00600771 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600776u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600776u);
    TAIL_FN(00600776); return;
}
void fn_00600776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600776u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600776 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600778u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600778 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060077au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006007a1; }  /* 0060077a JE 0x6007a1 */
    s3_instruction(c, 0x0060077cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060077c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600782u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600782 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600788u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600788 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060078bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060078b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600790u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600790 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600793u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600793 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600796u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600796 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600799u, 6u, 0xaf0d1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d1cu));  /* 00600799 MOV dword ptr [EAX],0xaf0d1c */
    s3_instruction(c, 0x0060079fu, 2u, 0x2ebull, 0x0ull);
    goto L_006007a3;  /* 0060079f JMP 0x6007a3 */
L_006007a1: ;
    s3_instruction(c, 0x006007a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 006007a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006007a3: ;
    s3_instruction(c, 0x006007a3u, 5u, 0xbf6990a3ull, 0x0ull);
    wr32(0xbf6990u, (uint32_t)(c->r[0]));  /* 006007a3 MOV dword ptr [0xbf6990],EAX */
    s3_instruction(c, 0x006007a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006007a8 RET */
}
void fn_006007a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006007a9u, 2u, 0x186aull, 0x0ull);
    {   /* 006007a9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006007abu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006007ab MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006007b0u, 5u, 0xffe028b0e8ull, 0x0ull);
    {   /* 006007b0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6007b5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006007b5u);
    TAIL_FN(006007b5); return;
}
void fn_006007b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006007b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 006007b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006007b7u, 2u, 0xc13bull, 0x0ull);
    {   /* 006007b7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006007b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006007e0; }  /* 006007b9 JE 0x6007e0 */
    s3_instruction(c, 0x006007bbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006007bb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006007c1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006007c1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006007c7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006007c7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006007cau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006007ca MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006007cfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006007cf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006007d2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006007d2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006007d5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006007d5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006007d8u, 6u, 0xaf26d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf26d8u));  /* 006007d8 MOV dword ptr [EAX],0xaf26d8 */
    s3_instruction(c, 0x006007deu, 2u, 0x2ebull, 0x0ull);
    goto L_006007e2;  /* 006007de JMP 0x6007e2 */
L_006007e0: ;
    s3_instruction(c, 0x006007e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 006007e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006007e2: ;
    s3_instruction(c, 0x006007e2u, 5u, 0xbf68bca3ull, 0x0ull);
    wr32(0xbf68bcu, (uint32_t)(c->r[0]));  /* 006007e2 MOV dword ptr [0xbf68bc],EAX */
    s3_instruction(c, 0x006007e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006007e7 RET */
}
void fn_006007e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006007e8u, 2u, 0x186aull, 0x0ull);
    {   /* 006007e8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006007eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006007ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006007efu, 5u, 0xffe02871e8ull, 0x0ull);
    {   /* 006007ef CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6007f4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006007f4u);
    TAIL_FN(006007f4); return;
}
void fn_006007f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006007f4u, 2u, 0xc933ull, 0x0ull);
    {   /* 006007f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006007f6u, 2u, 0xc13bull, 0x0ull);
    {   /* 006007f6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006007f8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060081f; }  /* 006007f8 JE 0x60081f */
    s3_instruction(c, 0x006007fau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006007fa MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600800u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600800 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600806u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600806 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600809u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600809 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060080eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060080e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600811u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600811 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600814u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600814 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600817u, 6u, 0xaf054400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0544u));  /* 00600817 MOV dword ptr [EAX],0xaf0544 */
    s3_instruction(c, 0x0060081du, 2u, 0x2ebull, 0x0ull);
    goto L_00600821;  /* 0060081d JMP 0x600821 */
L_0060081f: ;
    s3_instruction(c, 0x0060081fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060081f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600821: ;
    s3_instruction(c, 0x00600821u, 5u, 0xbf6b84a3ull, 0x0ull);
    wr32(0xbf6b84u, (uint32_t)(c->r[0]));  /* 00600821 MOV dword ptr [0xbf6b84],EAX */
    s3_instruction(c, 0x00600826u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600826 RET */
}
void fn_00600827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600827u, 2u, 0x186aull, 0x0ull);
    {   /* 00600827 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600829u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600829 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060082eu, 5u, 0xffe02832e8ull, 0x0ull);
    {   /* 0060082e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600833u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600833u);
    TAIL_FN(00600833); return;
}
void fn_00600833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600833u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600833 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600835u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600835 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600837u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060085e; }  /* 00600837 JE 0x60085e */
    s3_instruction(c, 0x00600839u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600839 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060083fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060083f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600845u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600845 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600848u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600848 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060084du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060084d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600850u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600850 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600853u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600853 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600856u, 6u, 0xaf054800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0548u));  /* 00600856 MOV dword ptr [EAX],0xaf0548 */
    s3_instruction(c, 0x0060085cu, 2u, 0x2ebull, 0x0ull);
    goto L_00600860;  /* 0060085c JMP 0x600860 */
L_0060085e: ;
    s3_instruction(c, 0x0060085eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060085e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600860: ;
    s3_instruction(c, 0x00600860u, 5u, 0xbf6b80a3ull, 0x0ull);
    wr32(0xbf6b80u, (uint32_t)(c->r[0]));  /* 00600860 MOV dword ptr [0xbf6b80],EAX */
    s3_instruction(c, 0x00600865u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600865 RET */
}
void fn_00600866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600866u, 2u, 0x186aull, 0x0ull);
    {   /* 00600866 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600868u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600868 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060086du, 5u, 0xffe027f3e8ull, 0x0ull);
    {   /* 0060086d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600872u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600872u);
    TAIL_FN(00600872); return;
}
void fn_00600872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600872u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600872 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600874u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600874 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600876u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060089d; }  /* 00600876 JE 0x60089d */
    s3_instruction(c, 0x00600878u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600878 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060087eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060087e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600884u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600884 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600887u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600887 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060088cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060088c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060088fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060088f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600892u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600892 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600895u, 6u, 0xaf087000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0870u));  /* 00600895 MOV dword ptr [EAX],0xaf0870 */
    s3_instruction(c, 0x0060089bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060089f;  /* 0060089b JMP 0x60089f */
L_0060089d: ;
    s3_instruction(c, 0x0060089du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060089d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060089f: ;
    s3_instruction(c, 0x0060089fu, 5u, 0xbf6ac4a3ull, 0x0ull);
    wr32(0xbf6ac4u, (uint32_t)(c->r[0]));  /* 0060089f MOV dword ptr [0xbf6ac4],EAX */
    s3_instruction(c, 0x006008a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006008a4 RET */
}
void fn_006008a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006008a5u, 2u, 0x186aull, 0x0ull);
    {   /* 006008a5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006008a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006008a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006008acu, 5u, 0xffe027b4e8ull, 0x0ull);
    {   /* 006008ac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6008b1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006008b1u);
    TAIL_FN(006008b1); return;
}
void fn_006008b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006008b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 006008b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006008b3u, 2u, 0xc13bull, 0x0ull);
    {   /* 006008b3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006008b5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006008dc; }  /* 006008b5 JE 0x6008dc */
    s3_instruction(c, 0x006008b7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006008b7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006008bdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006008bd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006008c3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006008c3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006008c6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006008c6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006008cbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006008cb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006008ceu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006008ce MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006008d1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006008d1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006008d4u, 6u, 0xaf087400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0874u));  /* 006008d4 MOV dword ptr [EAX],0xaf0874 */
    s3_instruction(c, 0x006008dau, 2u, 0x2ebull, 0x0ull);
    goto L_006008de;  /* 006008da JMP 0x6008de */
L_006008dc: ;
    s3_instruction(c, 0x006008dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006008dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006008de: ;
    s3_instruction(c, 0x006008deu, 5u, 0xbf6ac0a3ull, 0x0ull);
    wr32(0xbf6ac0u, (uint32_t)(c->r[0]));  /* 006008de MOV dword ptr [0xbf6ac0],EAX */
    s3_instruction(c, 0x006008e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006008e3 RET */
}
void fn_006008e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006008e4u, 2u, 0x186aull, 0x0ull);
    {   /* 006008e4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006008e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006008e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006008ebu, 5u, 0xffe02775e8ull, 0x0ull);
    {   /* 006008eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6008f0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006008f0u);
    TAIL_FN(006008f0); return;
}
void fn_006008f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006008f0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006008f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006008f2u, 2u, 0xc13bull, 0x0ull);
    {   /* 006008f2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006008f4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060091b; }  /* 006008f4 JE 0x60091b */
    s3_instruction(c, 0x006008f6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006008f6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006008fcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006008fc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600902u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600902 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600905u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600905 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060090au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060090a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060090du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060090d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600910u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600910 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600913u, 6u, 0xaf087800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0878u));  /* 00600913 MOV dword ptr [EAX],0xaf0878 */
    s3_instruction(c, 0x00600919u, 2u, 0x2ebull, 0x0ull);
    goto L_0060091d;  /* 00600919 JMP 0x60091d */
L_0060091b: ;
    s3_instruction(c, 0x0060091bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060091b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060091d: ;
    s3_instruction(c, 0x0060091du, 5u, 0xbf6abca3ull, 0x0ull);
    wr32(0xbf6abcu, (uint32_t)(c->r[0]));  /* 0060091d MOV dword ptr [0xbf6abc],EAX */
    s3_instruction(c, 0x00600922u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600922 RET */
}
void fn_00600923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600923u, 2u, 0x186aull, 0x0ull);
    {   /* 00600923 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600925u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600925 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060092au, 5u, 0xffe02736e8ull, 0x0ull);
    {   /* 0060092a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60092fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060092fu);
    TAIL_FN(0060092f); return;
}
void fn_0060092f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060092fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060092f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600931u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600931 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600933u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060095a; }  /* 00600933 JE 0x60095a */
    s3_instruction(c, 0x00600935u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600935 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060093bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060093b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600941u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600941 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600944u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600944 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600949u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600949 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060094cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060094c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060094fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060094f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600952u, 6u, 0xaf087c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf087cu));  /* 00600952 MOV dword ptr [EAX],0xaf087c */
    s3_instruction(c, 0x00600958u, 2u, 0x2ebull, 0x0ull);
    goto L_0060095c;  /* 00600958 JMP 0x60095c */
L_0060095a: ;
    s3_instruction(c, 0x0060095au, 2u, 0xc033ull, 0x0ull);
    {   /* 0060095a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060095c: ;
    s3_instruction(c, 0x0060095cu, 5u, 0xbf6ab8a3ull, 0x0ull);
    wr32(0xbf6ab8u, (uint32_t)(c->r[0]));  /* 0060095c MOV dword ptr [0xbf6ab8],EAX */
    s3_instruction(c, 0x00600961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600961 RET */
}
void fn_00600962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600962u, 2u, 0x186aull, 0x0ull);
    {   /* 00600962 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600964u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600964 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600969u, 5u, 0xffe026f7e8ull, 0x0ull);
    {   /* 00600969 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60096eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060096eu);
    TAIL_FN(0060096e); return;
}
void fn_0060096e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060096eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060096e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600970u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600970 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600972u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600999; }  /* 00600972 JE 0x600999 */
    s3_instruction(c, 0x00600974u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600974 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060097au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060097a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600980u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600980 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600983u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600983 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600988u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600988 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060098bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060098b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060098eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060098e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600991u, 6u, 0xaf088000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0880u));  /* 00600991 MOV dword ptr [EAX],0xaf0880 */
    s3_instruction(c, 0x00600997u, 2u, 0x2ebull, 0x0ull);
    goto L_0060099b;  /* 00600997 JMP 0x60099b */
L_00600999: ;
    s3_instruction(c, 0x00600999u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600999 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060099b: ;
    s3_instruction(c, 0x0060099bu, 5u, 0xbf6ab4a3ull, 0x0ull);
    wr32(0xbf6ab4u, (uint32_t)(c->r[0]));  /* 0060099b MOV dword ptr [0xbf6ab4],EAX */
    s3_instruction(c, 0x006009a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006009a0 RET */
}
void fn_006009a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006009a1u, 2u, 0x186aull, 0x0ull);
    {   /* 006009a1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006009a3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006009a3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006009a8u, 5u, 0xffe026b8e8ull, 0x0ull);
    {   /* 006009a8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009adu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006009adu);
    TAIL_FN(006009ad); return;
}
void fn_006009ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006009adu, 2u, 0xc933ull, 0x0ull);
    {   /* 006009ad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006009afu, 2u, 0xc13bull, 0x0ull);
    {   /* 006009af CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006009b1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006009d8; }  /* 006009b1 JE 0x6009d8 */
    s3_instruction(c, 0x006009b3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006009b3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006009b9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006009b9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006009bfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006009bf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006009c2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006009c2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006009c7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006009c7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006009cau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006009ca MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006009cdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006009cd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006009d0u, 6u, 0xaf088400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0884u));  /* 006009d0 MOV dword ptr [EAX],0xaf0884 */
    s3_instruction(c, 0x006009d6u, 2u, 0x2ebull, 0x0ull);
    goto L_006009da;  /* 006009d6 JMP 0x6009da */
L_006009d8: ;
    s3_instruction(c, 0x006009d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006009d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006009da: ;
    s3_instruction(c, 0x006009dau, 5u, 0xbf6ab0a3ull, 0x0ull);
    wr32(0xbf6ab0u, (uint32_t)(c->r[0]));  /* 006009da MOV dword ptr [0xbf6ab0],EAX */
    s3_instruction(c, 0x006009dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006009df RET */
}
void fn_006009e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006009e0u, 2u, 0x186aull, 0x0ull);
    {   /* 006009e0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006009e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006009e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006009e7u, 5u, 0xffe02679e8ull, 0x0ull);
    {   /* 006009e7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6009ecu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006009ecu);
    TAIL_FN(006009ec); return;
}
void fn_006009ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006009ecu, 2u, 0xc933ull, 0x0ull);
    {   /* 006009ec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006009eeu, 2u, 0xc13bull, 0x0ull);
    {   /* 006009ee CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006009f0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600a17; }  /* 006009f0 JE 0x600a17 */
    s3_instruction(c, 0x006009f2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006009f2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006009f8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006009f8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006009feu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006009fe MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600a01u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600a01 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600a06u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600a06 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600a09u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600a09 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600a0cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600a0c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600a0fu, 6u, 0xaf088800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0888u));  /* 00600a0f MOV dword ptr [EAX],0xaf0888 */
    s3_instruction(c, 0x00600a15u, 2u, 0x2ebull, 0x0ull);
    goto L_00600a19;  /* 00600a15 JMP 0x600a19 */
L_00600a17: ;
    s3_instruction(c, 0x00600a17u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600a17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600a19: ;
    s3_instruction(c, 0x00600a19u, 5u, 0xbf6aaca3ull, 0x0ull);
    wr32(0xbf6aacu, (uint32_t)(c->r[0]));  /* 00600a19 MOV dword ptr [0xbf6aac],EAX */
    s3_instruction(c, 0x00600a1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600a1e RET */
}
void fn_00600a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600a1fu, 2u, 0x186aull, 0x0ull);
    {   /* 00600a1f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600a21u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600a21 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600a26u, 5u, 0xffe0263ae8ull, 0x0ull);
    {   /* 00600a26 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a2bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600a2bu);
    TAIL_FN(00600a2b); return;
}
void fn_00600a2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600a2bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00600a2b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600a2du, 2u, 0xc13bull, 0x0ull);
    {   /* 00600a2d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600a2fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600a56; }  /* 00600a2f JE 0x600a56 */
    s3_instruction(c, 0x00600a31u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600a31 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600a37u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600a37 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600a3du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600a3d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600a40u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600a40 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600a45u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600a45 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600a48u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600a48 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600a4bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600a4b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600a4eu, 6u, 0xaf088c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf088cu));  /* 00600a4e MOV dword ptr [EAX],0xaf088c */
    s3_instruction(c, 0x00600a54u, 2u, 0x2ebull, 0x0ull);
    goto L_00600a58;  /* 00600a54 JMP 0x600a58 */
L_00600a56: ;
    s3_instruction(c, 0x00600a56u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600a56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600a58: ;
    s3_instruction(c, 0x00600a58u, 5u, 0xbf6aa8a3ull, 0x0ull);
    wr32(0xbf6aa8u, (uint32_t)(c->r[0]));  /* 00600a58 MOV dword ptr [0xbf6aa8],EAX */
    s3_instruction(c, 0x00600a5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600a5d RET */
}
void fn_00600a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600a5eu, 2u, 0x186aull, 0x0ull);
    {   /* 00600a5e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600a60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600a60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600a65u, 5u, 0xffe025fbe8ull, 0x0ull);
    {   /* 00600a65 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600a6au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600a6au);
    TAIL_FN(00600a6a); return;
}
void fn_00600a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600a6au, 2u, 0xc933ull, 0x0ull);
    {   /* 00600a6a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600a6cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600a6c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600a6eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600a95; }  /* 00600a6e JE 0x600a95 */
    s3_instruction(c, 0x00600a70u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600a70 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600a76u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600a76 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600a7cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600a7c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600a7fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600a7f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600a84u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600a84 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600a87u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600a87 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600a8au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600a8a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600a8du, 6u, 0xaf089000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0890u));  /* 00600a8d MOV dword ptr [EAX],0xaf0890 */
    s3_instruction(c, 0x00600a93u, 2u, 0x2ebull, 0x0ull);
    goto L_00600a97;  /* 00600a93 JMP 0x600a97 */
L_00600a95: ;
    s3_instruction(c, 0x00600a95u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600a95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600a97: ;
    s3_instruction(c, 0x00600a97u, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 00600a97 MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x00600a9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600a9c RET */
}
void fn_00600a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600a9du, 2u, 0x186aull, 0x0ull);
    {   /* 00600a9d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600a9fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600a9f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600aa4u, 5u, 0xffe025bce8ull, 0x0ull);
    {   /* 00600aa4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600aa9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600aa9u);
    TAIL_FN(00600aa9); return;
}
void fn_00600aa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600aa9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600aa9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600aabu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600aab CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600aadu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600ad4; }  /* 00600aad JE 0x600ad4 */
    s3_instruction(c, 0x00600aafu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600aaf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600ab5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600ab5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600abbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600abb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600abeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600abe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600ac3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600ac3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600ac6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600ac6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600ac9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600ac9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600accu, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 00600acc MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x00600ad2u, 2u, 0x2ebull, 0x0ull);
    goto L_00600ad6;  /* 00600ad2 JMP 0x600ad6 */
L_00600ad4: ;
    s3_instruction(c, 0x00600ad4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600ad4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600ad6: ;
    s3_instruction(c, 0x00600ad6u, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 00600ad6 MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x00600adbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600adb RET */
}
void fn_00600adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600adcu, 2u, 0x186aull, 0x0ull);
    {   /* 00600adc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600adeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600ade MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600ae3u, 5u, 0xffe0257de8ull, 0x0ull);
    {   /* 00600ae3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ae8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ae8u);
    TAIL_FN(00600ae8); return;
}
void fn_00600ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ae8u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ae8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600aeau, 2u, 0xc13bull, 0x0ull);
    {   /* 00600aea CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600aecu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600b13; }  /* 00600aec JE 0x600b13 */
    s3_instruction(c, 0x00600aeeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600aee MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600af4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600af4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600afau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600afa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600afdu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600afd MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600b02u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600b02 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600b05u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600b05 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600b08u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600b08 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600b0bu, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 00600b0b MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x00600b11u, 2u, 0x2ebull, 0x0ull);
    goto L_00600b15;  /* 00600b11 JMP 0x600b15 */
L_00600b13: ;
    s3_instruction(c, 0x00600b13u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600b13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600b15: ;
    s3_instruction(c, 0x00600b15u, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 00600b15 MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x00600b1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600b1a RET */
}
void fn_00600b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600b1bu, 2u, 0x186aull, 0x0ull);
    {   /* 00600b1b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600b1du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600b1d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600b22u, 5u, 0xffe0253ee8ull, 0x0ull);
    {   /* 00600b22 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600b27u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600b27u);
    TAIL_FN(00600b27); return;
}
void fn_00600b27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600b27u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600b27 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600b29u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600b29 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600b2bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600b52; }  /* 00600b2b JE 0x600b52 */
    s3_instruction(c, 0x00600b2du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600b2d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600b33u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600b33 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600b39u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600b39 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600b3cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600b3c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600b41u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600b41 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600b44u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600b44 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600b47u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600b47 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600b4au, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 00600b4a MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x00600b50u, 2u, 0x2ebull, 0x0ull);
    goto L_00600b54;  /* 00600b50 JMP 0x600b54 */
L_00600b52: ;
    s3_instruction(c, 0x00600b52u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600b52 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600b54: ;
    s3_instruction(c, 0x00600b54u, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 00600b54 MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x00600b59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600b59 RET */
}
void fn_00600b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600b5au, 2u, 0x186aull, 0x0ull);
    {   /* 00600b5a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600b5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600b5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600b61u, 5u, 0xffe024ffe8ull, 0x0ull);
    {   /* 00600b61 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600b66u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600b66u);
    TAIL_FN(00600b66); return;
}
void fn_00600b66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600b66u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600b66 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600b68u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600b68 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600b6au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600b91; }  /* 00600b6a JE 0x600b91 */
    s3_instruction(c, 0x00600b6cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600b6c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600b72u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600b72 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600b78u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600b78 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600b7bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600b7b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600b80u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600b80 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600b83u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600b83 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600b86u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600b86 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600b89u, 6u, 0xaf08a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a0u));  /* 00600b89 MOV dword ptr [EAX],0xaf08a0 */
    s3_instruction(c, 0x00600b8fu, 2u, 0x2ebull, 0x0ull);
    goto L_00600b93;  /* 00600b8f JMP 0x600b93 */
L_00600b91: ;
    s3_instruction(c, 0x00600b91u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600b91 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600b93: ;
    s3_instruction(c, 0x00600b93u, 5u, 0xbf6a94a3ull, 0x0ull);
    wr32(0xbf6a94u, (uint32_t)(c->r[0]));  /* 00600b93 MOV dword ptr [0xbf6a94],EAX */
    s3_instruction(c, 0x00600b98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600b98 RET */
}
void fn_00600b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600b99u, 2u, 0x186aull, 0x0ull);
    {   /* 00600b99 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600b9bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600b9b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600ba0u, 5u, 0xffe024c0e8ull, 0x0ull);
    {   /* 00600ba0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ba5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ba5u);
    TAIL_FN(00600ba5); return;
}
void fn_00600ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ba5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ba5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ba7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600ba7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ba9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600bd0; }  /* 00600ba9 JE 0x600bd0 */
    s3_instruction(c, 0x00600babu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600bab MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600bb1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600bb1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600bb7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600bb7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600bbau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600bba MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600bbfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600bbf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600bc2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600bc2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600bc5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600bc5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600bc8u, 6u, 0xaf08a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a4u));  /* 00600bc8 MOV dword ptr [EAX],0xaf08a4 */
    s3_instruction(c, 0x00600bceu, 2u, 0x2ebull, 0x0ull);
    goto L_00600bd2;  /* 00600bce JMP 0x600bd2 */
L_00600bd0: ;
    s3_instruction(c, 0x00600bd0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600bd0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600bd2: ;
    s3_instruction(c, 0x00600bd2u, 5u, 0xbf6a90a3ull, 0x0ull);
    wr32(0xbf6a90u, (uint32_t)(c->r[0]));  /* 00600bd2 MOV dword ptr [0xbf6a90],EAX */
    s3_instruction(c, 0x00600bd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600bd7 RET */
}
void fn_00600bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600bd8u, 2u, 0x186aull, 0x0ull);
    {   /* 00600bd8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600bdau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600bda MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600bdfu, 5u, 0xffe02481e8ull, 0x0ull);
    {   /* 00600bdf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600be4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600be4u);
    TAIL_FN(00600be4); return;
}
void fn_00600be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600be4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600be4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600be6u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600be6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600be8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600c0f; }  /* 00600be8 JE 0x600c0f */
    s3_instruction(c, 0x00600beau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600bea MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600bf0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600bf0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600bf6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600bf6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600bf9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600bf9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600bfeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600bfe MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600c01u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600c01 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600c04u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600c04 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600c07u, 6u, 0xaf08a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a8u));  /* 00600c07 MOV dword ptr [EAX],0xaf08a8 */
    s3_instruction(c, 0x00600c0du, 2u, 0x2ebull, 0x0ull);
    goto L_00600c11;  /* 00600c0d JMP 0x600c11 */
L_00600c0f: ;
    s3_instruction(c, 0x00600c0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00600c0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600c11: ;
    s3_instruction(c, 0x00600c11u, 5u, 0xbf6a8ca3ull, 0x0ull);
    wr32(0xbf6a8cu, (uint32_t)(c->r[0]));  /* 00600c11 MOV dword ptr [0xbf6a8c],EAX */
    s3_instruction(c, 0x00600c16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600c16 RET */
}
void fn_00600c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600c17u, 2u, 0x186aull, 0x0ull);
    {   /* 00600c17 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600c19u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600c19 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600c1eu, 5u, 0xffe02442e8ull, 0x0ull);
    {   /* 00600c1e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600c23u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600c23u);
    TAIL_FN(00600c23); return;
}
void fn_00600c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600c23u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600c23 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600c25u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600c25 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600c27u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600c4e; }  /* 00600c27 JE 0x600c4e */
    s3_instruction(c, 0x00600c29u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600c29 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600c2fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600c2f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600c35u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600c35 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600c38u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600c38 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600c3du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600c3d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600c40u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600c40 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600c43u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600c43 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600c46u, 6u, 0xaf08ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08acu));  /* 00600c46 MOV dword ptr [EAX],0xaf08ac */
    s3_instruction(c, 0x00600c4cu, 2u, 0x2ebull, 0x0ull);
    goto L_00600c50;  /* 00600c4c JMP 0x600c50 */
L_00600c4e: ;
    s3_instruction(c, 0x00600c4eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00600c4e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600c50: ;
    s3_instruction(c, 0x00600c50u, 5u, 0xbf6a88a3ull, 0x0ull);
    wr32(0xbf6a88u, (uint32_t)(c->r[0]));  /* 00600c50 MOV dword ptr [0xbf6a88],EAX */
    s3_instruction(c, 0x00600c55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600c55 RET */
}
void fn_00600c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600c56u, 2u, 0x186aull, 0x0ull);
    {   /* 00600c56 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600c58u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600c58 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600c5du, 5u, 0xffe02403e8ull, 0x0ull);
    {   /* 00600c5d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600c62u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600c62u);
    TAIL_FN(00600c62); return;
}
void fn_00600c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600c62u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600c62 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600c64u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600c64 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600c66u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600c8d; }  /* 00600c66 JE 0x600c8d */
    s3_instruction(c, 0x00600c68u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600c68 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600c6eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600c6e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600c74u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600c74 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600c77u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600c77 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600c7cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600c7c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600c7fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600c7f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600c82u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600c82 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600c85u, 6u, 0xaf08b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b0u));  /* 00600c85 MOV dword ptr [EAX],0xaf08b0 */
    s3_instruction(c, 0x00600c8bu, 2u, 0x2ebull, 0x0ull);
    goto L_00600c8f;  /* 00600c8b JMP 0x600c8f */
L_00600c8d: ;
    s3_instruction(c, 0x00600c8du, 2u, 0xc033ull, 0x0ull);
    {   /* 00600c8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600c8f: ;
    s3_instruction(c, 0x00600c8fu, 5u, 0xbf6a84a3ull, 0x0ull);
    wr32(0xbf6a84u, (uint32_t)(c->r[0]));  /* 00600c8f MOV dword ptr [0xbf6a84],EAX */
    s3_instruction(c, 0x00600c94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600c94 RET */
}
void fn_00600c95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600c95u, 2u, 0x186aull, 0x0ull);
    {   /* 00600c95 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600c97u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600c97 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600c9cu, 5u, 0xffe023c4e8ull, 0x0ull);
    {   /* 00600c9c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ca1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ca1u);
    TAIL_FN(00600ca1); return;
}
void fn_00600ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ca1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ca1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ca3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600ca3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ca5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600ccc; }  /* 00600ca5 JE 0x600ccc */
    s3_instruction(c, 0x00600ca7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600ca7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600cadu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600cad MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600cb3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600cb3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600cb6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600cb6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600cbbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600cbb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600cbeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600cbe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600cc1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600cc1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600cc4u, 6u, 0xaf08b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b4u));  /* 00600cc4 MOV dword ptr [EAX],0xaf08b4 */
    s3_instruction(c, 0x00600ccau, 2u, 0x2ebull, 0x0ull);
    goto L_00600cce;  /* 00600cca JMP 0x600cce */
L_00600ccc: ;
    s3_instruction(c, 0x00600cccu, 2u, 0xc033ull, 0x0ull);
    {   /* 00600ccc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600cce: ;
    s3_instruction(c, 0x00600cceu, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 00600cce MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x00600cd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600cd3 RET */
}
void fn_00600cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600cd4u, 2u, 0x186aull, 0x0ull);
    {   /* 00600cd4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600cd6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600cd6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600cdbu, 5u, 0xffe02385e8ull, 0x0ull);
    {   /* 00600cdb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ce0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ce0u);
    TAIL_FN(00600ce0); return;
}
void fn_00600ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ce0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ce0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ce2u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600ce2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ce4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600d0b; }  /* 00600ce4 JE 0x600d0b */
    s3_instruction(c, 0x00600ce6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600ce6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600cecu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600cec MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600cf2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600cf2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600cf5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600cf5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600cfau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600cfa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600cfdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600cfd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600d00u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600d00 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600d03u, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 00600d03 MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x00600d09u, 2u, 0x2ebull, 0x0ull);
    goto L_00600d0d;  /* 00600d09 JMP 0x600d0d */
L_00600d0b: ;
    s3_instruction(c, 0x00600d0bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00600d0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600d0d: ;
    s3_instruction(c, 0x00600d0du, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 00600d0d MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x00600d12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600d12 RET */
}
void fn_00600d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d13u, 2u, 0x186aull, 0x0ull);
    {   /* 00600d13 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600d15u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600d15 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600d1au, 5u, 0xffe02346e8ull, 0x0ull);
    {   /* 00600d1a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d1fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600d1fu);
    TAIL_FN(00600d1f); return;
}
void fn_00600d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d1fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00600d1f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600d21u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600d21 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600d23u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600d4a; }  /* 00600d23 JE 0x600d4a */
    s3_instruction(c, 0x00600d25u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600d25 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600d2bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600d2b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600d31u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600d31 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600d34u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600d34 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600d39u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600d39 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600d3cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600d3c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600d3fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600d3f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600d42u, 6u, 0xaf08bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08bcu));  /* 00600d42 MOV dword ptr [EAX],0xaf08bc */
    s3_instruction(c, 0x00600d48u, 2u, 0x2ebull, 0x0ull);
    goto L_00600d4c;  /* 00600d48 JMP 0x600d4c */
L_00600d4a: ;
    s3_instruction(c, 0x00600d4au, 2u, 0xc033ull, 0x0ull);
    {   /* 00600d4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600d4c: ;
    s3_instruction(c, 0x00600d4cu, 5u, 0xbf6a78a3ull, 0x0ull);
    wr32(0xbf6a78u, (uint32_t)(c->r[0]));  /* 00600d4c MOV dword ptr [0xbf6a78],EAX */
    s3_instruction(c, 0x00600d51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600d51 RET */
}
void fn_00600d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d52u, 2u, 0x186aull, 0x0ull);
    {   /* 00600d52 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600d54u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600d54 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600d59u, 5u, 0xffe02307e8ull, 0x0ull);
    {   /* 00600d59 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d5eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600d5eu);
    TAIL_FN(00600d5e); return;
}
void fn_00600d5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d5eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00600d5e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600d60u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600d60 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600d62u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600d89; }  /* 00600d62 JE 0x600d89 */
    s3_instruction(c, 0x00600d64u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600d64 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600d6au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600d6a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600d70u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600d70 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600d73u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600d73 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600d78u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600d78 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600d7bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600d7b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600d7eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600d7e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600d81u, 6u, 0xaf08c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c0u));  /* 00600d81 MOV dword ptr [EAX],0xaf08c0 */
    s3_instruction(c, 0x00600d87u, 2u, 0x2ebull, 0x0ull);
    goto L_00600d8b;  /* 00600d87 JMP 0x600d8b */
L_00600d89: ;
    s3_instruction(c, 0x00600d89u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600d89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600d8b: ;
    s3_instruction(c, 0x00600d8bu, 5u, 0xbf6a74a3ull, 0x0ull);
    wr32(0xbf6a74u, (uint32_t)(c->r[0]));  /* 00600d8b MOV dword ptr [0xbf6a74],EAX */
    s3_instruction(c, 0x00600d90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600d90 RET */
}
void fn_00600d91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d91u, 2u, 0x186aull, 0x0ull);
    {   /* 00600d91 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600d93u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600d93 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600d98u, 5u, 0xffe022c8e8ull, 0x0ull);
    {   /* 00600d98 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600d9du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600d9du);
    TAIL_FN(00600d9d); return;
}
void fn_00600d9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600d9du, 2u, 0xc933ull, 0x0ull);
    {   /* 00600d9d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600d9fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600d9f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600da1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600dc8; }  /* 00600da1 JE 0x600dc8 */
    s3_instruction(c, 0x00600da3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600da3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600da9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600da9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600dafu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600daf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600db2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600db2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600db7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600db7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600dbau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600dba MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600dbdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600dbd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600dc0u, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 00600dc0 MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x00600dc6u, 2u, 0x2ebull, 0x0ull);
    goto L_00600dca;  /* 00600dc6 JMP 0x600dca */
L_00600dc8: ;
    s3_instruction(c, 0x00600dc8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600dc8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600dca: ;
    s3_instruction(c, 0x00600dcau, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 00600dca MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x00600dcfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600dcf RET */
}
void fn_00600dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600dd0u, 2u, 0x186aull, 0x0ull);
    {   /* 00600dd0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600dd2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600dd2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600dd7u, 5u, 0xffe02289e8ull, 0x0ull);
    {   /* 00600dd7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ddcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ddcu);
    TAIL_FN(00600ddc); return;
}
void fn_00600ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ddcu, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ddc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600ddeu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600dde CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600de0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600e07; }  /* 00600de0 JE 0x600e07 */
    s3_instruction(c, 0x00600de2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600de2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600de8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600de8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600deeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600dee MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600df1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600df1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600df6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600df6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600df9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600df9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600dfcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600dfc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600dffu, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 00600dff MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x00600e05u, 2u, 0x2ebull, 0x0ull);
    goto L_00600e09;  /* 00600e05 JMP 0x600e09 */
L_00600e07: ;
    s3_instruction(c, 0x00600e07u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600e07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600e09: ;
    s3_instruction(c, 0x00600e09u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 00600e09 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x00600e0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600e0e RET */
}
void fn_00600e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e0fu, 2u, 0x186aull, 0x0ull);
    {   /* 00600e0f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600e11u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600e11 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600e16u, 5u, 0xffe0224ae8ull, 0x0ull);
    {   /* 00600e16 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e1bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600e1bu);
    TAIL_FN(00600e1b); return;
}
void fn_00600e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e1bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00600e1b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e1du, 2u, 0xc13bull, 0x0ull);
    {   /* 00600e1d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e1fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600e46; }  /* 00600e1f JE 0x600e46 */
    s3_instruction(c, 0x00600e21u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600e21 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600e27u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600e27 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600e2du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600e2d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600e30u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600e30 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600e35u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600e35 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600e38u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600e38 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600e3bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600e3b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600e3eu, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 00600e3e MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x00600e44u, 2u, 0x2ebull, 0x0ull);
    goto L_00600e48;  /* 00600e44 JMP 0x600e48 */
L_00600e46: ;
    s3_instruction(c, 0x00600e46u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600e46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600e48: ;
    s3_instruction(c, 0x00600e48u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 00600e48 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x00600e4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600e4d RET */
}
void fn_00600e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e4eu, 2u, 0x186aull, 0x0ull);
    {   /* 00600e4e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600e50u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600e50 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600e55u, 5u, 0xffe0220be8ull, 0x0ull);
    {   /* 00600e55 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e5au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600e5au);
    TAIL_FN(00600e5a); return;
}
void fn_00600e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e5au, 2u, 0xc933ull, 0x0ull);
    {   /* 00600e5a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e5cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600e5c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e5eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600e85; }  /* 00600e5e JE 0x600e85 */
    s3_instruction(c, 0x00600e60u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600e60 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600e66u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600e66 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600e6cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600e6c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600e6fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600e6f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600e74u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600e74 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600e77u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600e77 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600e7au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600e7a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600e7du, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 00600e7d MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x00600e83u, 2u, 0x2ebull, 0x0ull);
    goto L_00600e87;  /* 00600e83 JMP 0x600e87 */
L_00600e85: ;
    s3_instruction(c, 0x00600e85u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600e85 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600e87: ;
    s3_instruction(c, 0x00600e87u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 00600e87 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x00600e8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600e8c RET */
}
void fn_00600e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e8du, 2u, 0x186aull, 0x0ull);
    {   /* 00600e8d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600e8fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600e8f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600e94u, 5u, 0xffe021cce8ull, 0x0ull);
    {   /* 00600e94 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600e99u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600e99u);
    TAIL_FN(00600e99); return;
}
void fn_00600e99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600e99u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600e99 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e9bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00600e9b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600e9du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600ec4; }  /* 00600e9d JE 0x600ec4 */
    s3_instruction(c, 0x00600e9fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600e9f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600ea5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600ea5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600eabu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600eab MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600eaeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600eae MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600eb3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600eb3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600eb6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600eb6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600eb9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600eb9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600ebcu, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 00600ebc MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x00600ec2u, 2u, 0x2ebull, 0x0ull);
    goto L_00600ec6;  /* 00600ec2 JMP 0x600ec6 */
L_00600ec4: ;
    s3_instruction(c, 0x00600ec4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600ec4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600ec6: ;
    s3_instruction(c, 0x00600ec6u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 00600ec6 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x00600ecbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600ecb RET */
}
void fn_00600ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600eccu, 2u, 0x186aull, 0x0ull);
    {   /* 00600ecc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600eceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600ece MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600ed3u, 5u, 0xffe0218de8ull, 0x0ull);
    {   /* 00600ed3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600ed8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600ed8u);
    TAIL_FN(00600ed8); return;
}
void fn_00600ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600ed8u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600ed8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600edau, 2u, 0xc13bull, 0x0ull);
    {   /* 00600eda CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600edcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600f03; }  /* 00600edc JE 0x600f03 */
    s3_instruction(c, 0x00600edeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600ede MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600ee4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600ee4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600eeau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600eea MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600eedu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600eed MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600ef2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600ef2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600ef5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600ef5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600ef8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600ef8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600efbu, 6u, 0xaf0cbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cbcu));  /* 00600efb MOV dword ptr [EAX],0xaf0cbc */
    s3_instruction(c, 0x00600f01u, 2u, 0x2ebull, 0x0ull);
    goto L_00600f05;  /* 00600f01 JMP 0x600f05 */
L_00600f03: ;
    s3_instruction(c, 0x00600f03u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600f03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600f05: ;
    s3_instruction(c, 0x00600f05u, 5u, 0xbf6994a3ull, 0x0ull);
    wr32(0xbf6994u, (uint32_t)(c->r[0]));  /* 00600f05 MOV dword ptr [0xbf6994],EAX */
    s3_instruction(c, 0x00600f0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600f0a RET */
}
void fn_00600f0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f0bu, 2u, 0x186aull, 0x0ull);
    {   /* 00600f0b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600f0du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600f0d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600f12u, 5u, 0xffe0214ee8ull, 0x0ull);
    {   /* 00600f12 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600f17u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600f17u);
    TAIL_FN(00600f17); return;
}
void fn_00600f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f17u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600f17 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f19u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600f19 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f1bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600f42; }  /* 00600f1b JE 0x600f42 */
    s3_instruction(c, 0x00600f1du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600f1d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600f23u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600f23 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600f29u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600f29 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600f2cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600f2c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600f31u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600f31 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600f34u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600f34 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600f37u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600f37 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600f3au, 6u, 0xaf163000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1630u));  /* 00600f3a MOV dword ptr [EAX],0xaf1630 */
    s3_instruction(c, 0x00600f40u, 2u, 0x2ebull, 0x0ull);
    goto L_00600f44;  /* 00600f40 JMP 0x600f44 */
L_00600f42: ;
    s3_instruction(c, 0x00600f42u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600f42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600f44: ;
    s3_instruction(c, 0x00600f44u, 5u, 0xbf68e0a3ull, 0x0ull);
    wr32(0xbf68e0u, (uint32_t)(c->r[0]));  /* 00600f44 MOV dword ptr [0xbf68e0],EAX */
    s3_instruction(c, 0x00600f49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600f49 RET */
}
void fn_00600f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f4au, 2u, 0x186aull, 0x0ull);
    {   /* 00600f4a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600f4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600f4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600f51u, 5u, 0xffe0210fe8ull, 0x0ull);
    {   /* 00600f51 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600f56u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600f56u);
    TAIL_FN(00600f56); return;
}
void fn_00600f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f56u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600f56 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f58u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600f58 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f5au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600f81; }  /* 00600f5a JE 0x600f81 */
    s3_instruction(c, 0x00600f5cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600f5c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600f62u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600f62 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600f68u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600f68 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600f6bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600f6b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600f70u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600f70 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600f73u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600f73 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600f76u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600f76 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600f79u, 6u, 0xaf163400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1634u));  /* 00600f79 MOV dword ptr [EAX],0xaf1634 */
    s3_instruction(c, 0x00600f7fu, 2u, 0x2ebull, 0x0ull);
    goto L_00600f83;  /* 00600f7f JMP 0x600f83 */
L_00600f81: ;
    s3_instruction(c, 0x00600f81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600f81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600f83: ;
    s3_instruction(c, 0x00600f83u, 5u, 0xbf68dca3ull, 0x0ull);
    wr32(0xbf68dcu, (uint32_t)(c->r[0]));  /* 00600f83 MOV dword ptr [0xbf68dc],EAX */
    s3_instruction(c, 0x00600f88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600f88 RET */
}
void fn_00600f89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f89u, 2u, 0x186aull, 0x0ull);
    {   /* 00600f89 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600f8bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600f8b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600f90u, 5u, 0xffe020d0e8ull, 0x0ull);
    {   /* 00600f90 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600f95u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600f95u);
    TAIL_FN(00600f95); return;
}
void fn_00600f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600f95u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600f95 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f97u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600f97 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600f99u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600fc0; }  /* 00600f99 JE 0x600fc0 */
    s3_instruction(c, 0x00600f9bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600f9b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600fa1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600fa1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600fa7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600fa7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600faau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600faa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600fafu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600faf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600fb2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600fb2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600fb5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600fb5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600fb8u, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 00600fb8 MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x00600fbeu, 2u, 0x2ebull, 0x0ull);
    goto L_00600fc2;  /* 00600fbe JMP 0x600fc2 */
L_00600fc0: ;
    s3_instruction(c, 0x00600fc0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00600fc0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00600fc2: ;
    s3_instruction(c, 0x00600fc2u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 00600fc2 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x00600fc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00600fc7 RET */
}
void fn_00600fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600fc8u, 2u, 0x186aull, 0x0ull);
    {   /* 00600fc8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00600fcau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00600fca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00600fcfu, 5u, 0xffe02091e8ull, 0x0ull);
    {   /* 00600fcf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x600fd4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00600fd4u);
    TAIL_FN(00600fd4); return;
}
void fn_00600fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00600fd4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00600fd4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600fd6u, 2u, 0xc13bull, 0x0ull);
    {   /* 00600fd6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00600fd8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00600fff; }  /* 00600fd8 JE 0x600fff */
    s3_instruction(c, 0x00600fdau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00600fda MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00600fe0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00600fe0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00600fe6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00600fe6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00600fe9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00600fe9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00600feeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00600fee MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00600ff1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00600ff1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00600ff4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00600ff4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00600ff7u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 00600ff7 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x00600ffdu, 2u, 0x2ebull, 0x0ull);
    goto L_00601001;  /* 00600ffd JMP 0x601001 */
L_00600fff: ;
    s3_instruction(c, 0x00600fffu, 2u, 0xc033ull, 0x0ull);
    {   /* 00600fff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00601001: ;
    s3_instruction(c, 0x00601001u, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 00601001 MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x00601006u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601006 RET */
}
void fn_00601007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601007u, 2u, 0x186aull, 0x0ull);
    {   /* 00601007 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601009u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00601009 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060100eu, 5u, 0xffe02052e8ull, 0x0ull);
    {   /* 0060100e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x601013u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00601013u);
    TAIL_FN(00601013); return;
}
void fn_00601013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601013u, 2u, 0xc933ull, 0x0ull);
    {   /* 00601013 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601015u, 2u, 0xc13bull, 0x0ull);
    {   /* 00601015 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601017u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060103e; }  /* 00601017 JE 0x60103e */
    s3_instruction(c, 0x00601019u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00601019 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060101fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060101f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00601025u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00601025 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00601028u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00601028 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060102du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060102d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00601030u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00601030 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00601033u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00601033 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00601036u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 00601036 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x0060103cu, 2u, 0x2ebull, 0x0ull);
    goto L_00601040;  /* 0060103c JMP 0x601040 */
L_0060103e: ;
    s3_instruction(c, 0x0060103eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060103e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00601040: ;
    s3_instruction(c, 0x00601040u, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 00601040 MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x00601045u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601045 RET */
}
void fn_00601046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601046u, 2u, 0x186aull, 0x0ull);
    {   /* 00601046 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601048u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00601048 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060104du, 5u, 0xffe02013e8ull, 0x0ull);
    {   /* 0060104d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x601052u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00601052u);
    TAIL_FN(00601052); return;
}
void fn_00601052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601052u, 2u, 0xc933ull, 0x0ull);
    {   /* 00601052 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601054u, 2u, 0xc13bull, 0x0ull);
    {   /* 00601054 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601056u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060107d; }  /* 00601056 JE 0x60107d */
    s3_instruction(c, 0x00601058u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00601058 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060105eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060105e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00601064u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00601064 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00601067u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00601067 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060106cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060106c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060106fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060106f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00601072u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00601072 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00601075u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 00601075 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x0060107bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060107f;  /* 0060107b JMP 0x60107f */
L_0060107d: ;
    s3_instruction(c, 0x0060107du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060107d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060107f: ;
    s3_instruction(c, 0x0060107fu, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 0060107f MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x00601084u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601084 RET */
}
void fn_00601085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601085u, 2u, 0x186aull, 0x0ull);
    {   /* 00601085 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601087u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00601087 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060108cu, 5u, 0xffe01fd4e8ull, 0x0ull);
    {   /* 0060108c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x601091u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00601091u);
    TAIL_FN(00601091); return;
}
void fn_00601091(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601091u, 2u, 0xc933ull, 0x0ull);
    {   /* 00601091 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601093u, 2u, 0xc13bull, 0x0ull);
    {   /* 00601093 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601095u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006010bc; }  /* 00601095 JE 0x6010bc */
    s3_instruction(c, 0x00601097u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00601097 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060109du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060109d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006010a3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006010a3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006010a6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006010a6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006010abu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006010ab MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006010aeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006010ae MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006010b1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006010b1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006010b4u, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 006010b4 MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x006010bau, 2u, 0x2ebull, 0x0ull);
    goto L_006010be;  /* 006010ba JMP 0x6010be */
L_006010bc: ;
    s3_instruction(c, 0x006010bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006010bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006010be: ;
    s3_instruction(c, 0x006010beu, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 006010be MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x006010c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006010c3 RET */
}
void fn_006010c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006010c4u, 2u, 0x186aull, 0x0ull);
    {   /* 006010c4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006010c6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006010c6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006010cbu, 5u, 0xffe01f95e8ull, 0x0ull);
    {   /* 006010cb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6010d0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006010d0u);
    TAIL_FN(006010d0); return;
}
void fn_006010d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006010d0u, 2u, 0xc933ull, 0x0ull);
    {   /* 006010d0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006010d2u, 2u, 0xc13bull, 0x0ull);
    {   /* 006010d2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006010d4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006010fb; }  /* 006010d4 JE 0x6010fb */
    s3_instruction(c, 0x006010d6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 006010d6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x006010dcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 006010dc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x006010e2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006010e2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006010e5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 006010e5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x006010eau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006010ea MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006010edu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006010ed MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006010f0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 006010f0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x006010f3u, 6u, 0xaf0c7400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c74u));  /* 006010f3 MOV dword ptr [EAX],0xaf0c74 */
    s3_instruction(c, 0x006010f9u, 2u, 0x2ebull, 0x0ull);
    goto L_006010fd;  /* 006010f9 JMP 0x6010fd */
L_006010fb: ;
    s3_instruction(c, 0x006010fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006010fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006010fd: ;
    s3_instruction(c, 0x006010fdu, 5u, 0xbf69dca3ull, 0x0ull);
    wr32(0xbf69dcu, (uint32_t)(c->r[0]));  /* 006010fd MOV dword ptr [0xbf69dc],EAX */
    s3_instruction(c, 0x00601102u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601102 RET */
}
void fn_0060affb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060affbu, 5u, 0x5e8ull, 0x0ull);
    {   /* 0060affb CALL 0x60b005 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b000u);
        CALL_FN(0060b005);
    }
    s3_verify_return(c, 0x0060b000u);
    s3_instruction(c, 0x0060b000u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(0060b01e); return;  /* 0060b000 JMP 0x60b01e */
}
void fn_0060b005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b005u, 7u, 0xbeda842583ull, 0x0ull);
    {   /* 0060b005 AND dword ptr [0xbeda84],0x0 */
        uint32_t ad_ = 0xbeda84u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b00cu, 2u, 0xff6aull, 0x0ull);
    {   /* 0060b00c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b00eu, 5u, 0xaf073868ull, 0x0ull);
    {   /* 0060b00e PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b013u, 5u, 0xbeda84b9ull, 0x0ull);
    c->r[1] = 0xbeda84u;  /* 0060b013 MOV ECX,0xbeda84 */
    s3_instruction(c, 0x0060b018u, 5u, 0xffe095fae8ull, 0x0ull);
    {   /* 0060b018 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b01du);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x0060b01du);
    s3_instruction(c, 0x0060b01du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b01d RET */
}
void fn_0060b01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b01eu, 5u, 0x60b02a68ull, 0x0ull);
    {   /* 0060b01e PUSH 0x60b02a */
        uint32_t v_ = 0x60b02au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b023u, 5u, 0x455686e8ull, 0x0ull);
    {   /* 0060b023 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x60b028u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x0060b028u);
    s3_instruction(c, 0x0060b028u, 1u, 0x59ull, 0x0ull);
    {   /* 0060b028 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060b029u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b029 RET */
}
void fn_0060b063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b063u, 5u, 0x163e8ull, 0x0ull);
    {   /* 0060b063 CALL 0x60b1cb */
        c->r[4] -= 4; wr32(c->r[4], 0x60b068u);
        CALL_FN(0060b1cb);
    }
    s3_verify_return(c, 0x0060b068u);
    s3_instruction(c, 0x0060b068u, 5u, 0x19de8ull, 0x0ull);
    {   /* 0060b068 CALL 0x60b20a */
        c->r[4] -= 4; wr32(c->r[4], 0x60b06du);
        CALL_FN(0060b20a);
    }
    s3_verify_return(c, 0x0060b06du);
    s3_instruction(c, 0x0060b06du, 5u, 0x1d7e8ull, 0x0ull);
    {   /* 0060b06d CALL 0x60b249 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b072u);
        CALL_FN(0060b249);
    }
    s3_verify_return(c, 0x0060b072u);
    s3_instruction(c, 0x0060b072u, 5u, 0x211e8ull, 0x0ull);
    {   /* 0060b072 CALL 0x60b288 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b077u);
        CALL_FN(0060b288);
    }
    s3_verify_return(c, 0x0060b077u);
    s3_instruction(c, 0x0060b077u, 5u, 0x24be8ull, 0x0ull);
    {   /* 0060b077 CALL 0x60b2c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b07cu);
        CALL_FN(0060b2c7);
    }
    s3_verify_return(c, 0x0060b07cu);
    s3_instruction(c, 0x0060b07cu, 5u, 0x285e8ull, 0x0ull);
    {   /* 0060b07c CALL 0x60b306 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b081u);
        CALL_FN(0060b306);
    }
    s3_verify_return(c, 0x0060b081u);
    s3_instruction(c, 0x0060b081u, 5u, 0x2bfe8ull, 0x0ull);
    {   /* 0060b081 CALL 0x60b345 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b086u);
        CALL_FN(0060b345);
    }
    s3_verify_return(c, 0x0060b086u);
    s3_instruction(c, 0x0060b086u, 5u, 0x2f9e8ull, 0x0ull);
    {   /* 0060b086 CALL 0x60b384 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b08bu);
        CALL_FN(0060b384);
    }
    s3_verify_return(c, 0x0060b08bu);
    s3_instruction(c, 0x0060b08bu, 5u, 0x333e8ull, 0x0ull);
    {   /* 0060b08b CALL 0x60b3c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b090u);
        CALL_FN(0060b3c3);
    }
    s3_verify_return(c, 0x0060b090u);
    s3_instruction(c, 0x0060b090u, 5u, 0x36de8ull, 0x0ull);
    {   /* 0060b090 CALL 0x60b402 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b095u);
        CALL_FN(0060b402);
    }
    s3_verify_return(c, 0x0060b095u);
    s3_instruction(c, 0x0060b095u, 5u, 0x3a7e8ull, 0x0ull);
    {   /* 0060b095 CALL 0x60b441 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b09au);
        CALL_FN(0060b441);
    }
    s3_verify_return(c, 0x0060b09au);
    s3_instruction(c, 0x0060b09au, 5u, 0x3e1e8ull, 0x0ull);
    {   /* 0060b09a CALL 0x60b480 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b09fu);
        CALL_FN(0060b480);
    }
    s3_verify_return(c, 0x0060b09fu);
    s3_instruction(c, 0x0060b09fu, 5u, 0x41be8ull, 0x0ull);
    {   /* 0060b09f CALL 0x60b4bf */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0a4u);
        CALL_FN(0060b4bf);
    }
    s3_verify_return(c, 0x0060b0a4u);
    s3_instruction(c, 0x0060b0a4u, 5u, 0x455e8ull, 0x0ull);
    {   /* 0060b0a4 CALL 0x60b4fe */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0a9u);
        CALL_FN(0060b4fe);
    }
    s3_verify_return(c, 0x0060b0a9u);
    s3_instruction(c, 0x0060b0a9u, 5u, 0x48fe8ull, 0x0ull);
    {   /* 0060b0a9 CALL 0x60b53d */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0aeu);
        CALL_FN(0060b53d);
    }
    s3_verify_return(c, 0x0060b0aeu);
    s3_instruction(c, 0x0060b0aeu, 5u, 0x4c9e8ull, 0x0ull);
    {   /* 0060b0ae CALL 0x60b57c */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0b3u);
        CALL_FN(0060b57c);
    }
    s3_verify_return(c, 0x0060b0b3u);
    s3_instruction(c, 0x0060b0b3u, 5u, 0x503e8ull, 0x0ull);
    {   /* 0060b0b3 CALL 0x60b5bb */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0b8u);
        CALL_FN(0060b5bb);
    }
    s3_verify_return(c, 0x0060b0b8u);
    s3_instruction(c, 0x0060b0b8u, 5u, 0x53de8ull, 0x0ull);
    {   /* 0060b0b8 CALL 0x60b5fa */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0bdu);
        CALL_FN(0060b5fa);
    }
    s3_verify_return(c, 0x0060b0bdu);
    s3_instruction(c, 0x0060b0bdu, 5u, 0x577e8ull, 0x0ull);
    {   /* 0060b0bd CALL 0x60b639 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0c2u);
        CALL_FN(0060b639);
    }
    s3_verify_return(c, 0x0060b0c2u);
    s3_instruction(c, 0x0060b0c2u, 5u, 0x5b1e8ull, 0x0ull);
    {   /* 0060b0c2 CALL 0x60b678 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0c7u);
        CALL_FN(0060b678);
    }
    s3_verify_return(c, 0x0060b0c7u);
    s3_instruction(c, 0x0060b0c7u, 5u, 0x5ebe8ull, 0x0ull);
    {   /* 0060b0c7 CALL 0x60b6b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0ccu);
        CALL_FN(0060b6b7);
    }
    s3_verify_return(c, 0x0060b0ccu);
    s3_instruction(c, 0x0060b0ccu, 5u, 0x625e8ull, 0x0ull);
    {   /* 0060b0cc CALL 0x60b6f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0d1u);
        CALL_FN(0060b6f6);
    }
    s3_verify_return(c, 0x0060b0d1u);
    s3_instruction(c, 0x0060b0d1u, 5u, 0x65fe8ull, 0x0ull);
    {   /* 0060b0d1 CALL 0x60b735 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0d6u);
        CALL_FN(0060b735);
    }
    s3_verify_return(c, 0x0060b0d6u);
    s3_instruction(c, 0x0060b0d6u, 5u, 0x699e8ull, 0x0ull);
    {   /* 0060b0d6 CALL 0x60b774 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0dbu);
        CALL_FN(0060b774);
    }
    s3_verify_return(c, 0x0060b0dbu);
    s3_instruction(c, 0x0060b0dbu, 5u, 0x6d3e8ull, 0x0ull);
    {   /* 0060b0db CALL 0x60b7b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0e0u);
        CALL_FN(0060b7b3);
    }
    s3_verify_return(c, 0x0060b0e0u);
    s3_instruction(c, 0x0060b0e0u, 5u, 0x70de8ull, 0x0ull);
    {   /* 0060b0e0 CALL 0x60b7f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0e5u);
        CALL_FN(0060b7f2);
    }
    s3_verify_return(c, 0x0060b0e5u);
    s3_instruction(c, 0x0060b0e5u, 5u, 0x747e8ull, 0x0ull);
    {   /* 0060b0e5 CALL 0x60b831 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0eau);
        CALL_FN(0060b831);
    }
    s3_verify_return(c, 0x0060b0eau);
    s3_instruction(c, 0x0060b0eau, 5u, 0x781e8ull, 0x0ull);
    {   /* 0060b0ea CALL 0x60b870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0efu);
        CALL_FN(0060b870);
    }
    s3_verify_return(c, 0x0060b0efu);
    s3_instruction(c, 0x0060b0efu, 5u, 0x7bbe8ull, 0x0ull);
    {   /* 0060b0ef CALL 0x60b8af */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0f4u);
        CALL_FN(0060b8af);
    }
    s3_verify_return(c, 0x0060b0f4u);
    s3_instruction(c, 0x0060b0f4u, 5u, 0x7f5e8ull, 0x0ull);
    {   /* 0060b0f4 CALL 0x60b8ee */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0f9u);
        CALL_FN(0060b8ee);
    }
    s3_verify_return(c, 0x0060b0f9u);
    s3_instruction(c, 0x0060b0f9u, 5u, 0x82fe8ull, 0x0ull);
    {   /* 0060b0f9 CALL 0x60b92d */
        c->r[4] -= 4; wr32(c->r[4], 0x60b0feu);
        CALL_FN(0060b92d);
    }
    s3_verify_return(c, 0x0060b0feu);
    s3_instruction(c, 0x0060b0feu, 5u, 0x869e8ull, 0x0ull);
    {   /* 0060b0fe CALL 0x60b96c */
        c->r[4] -= 4; wr32(c->r[4], 0x60b103u);
        CALL_FN(0060b96c);
    }
    s3_verify_return(c, 0x0060b103u);
    s3_instruction(c, 0x0060b103u, 5u, 0x8a3e8ull, 0x0ull);
    {   /* 0060b103 CALL 0x60b9ab */
        c->r[4] -= 4; wr32(c->r[4], 0x60b108u);
        CALL_FN(0060b9ab);
    }
    s3_verify_return(c, 0x0060b108u);
    s3_instruction(c, 0x0060b108u, 5u, 0x8dde8ull, 0x0ull);
    {   /* 0060b108 CALL 0x60b9ea */
        c->r[4] -= 4; wr32(c->r[4], 0x60b10du);
        CALL_FN(0060b9ea);
    }
    s3_verify_return(c, 0x0060b10du);
    s3_instruction(c, 0x0060b10du, 5u, 0x917e8ull, 0x0ull);
    {   /* 0060b10d CALL 0x60ba29 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b112u);
        CALL_FN(0060ba29);
    }
    s3_verify_return(c, 0x0060b112u);
    s3_instruction(c, 0x0060b112u, 5u, 0x951e8ull, 0x0ull);
    {   /* 0060b112 CALL 0x60ba68 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b117u);
        CALL_FN(0060ba68);
    }
    s3_verify_return(c, 0x0060b117u);
    s3_instruction(c, 0x0060b117u, 5u, 0x98be8ull, 0x0ull);
    {   /* 0060b117 CALL 0x60baa7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b11cu);
        CALL_FN(0060baa7);
    }
    s3_verify_return(c, 0x0060b11cu);
    s3_instruction(c, 0x0060b11cu, 5u, 0x9c5e8ull, 0x0ull);
    {   /* 0060b11c CALL 0x60bae6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b121u);
        CALL_FN(0060bae6);
    }
    s3_verify_return(c, 0x0060b121u);
    TAIL_FN(0060b121); return;
}
void fn_0060b121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b121u, 5u, 0x9ffe8ull, 0x0ull);
    {   /* 0060b121 CALL 0x60bb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b126u);
        CALL_FN(0060bb25);
    }
    s3_verify_return(c, 0x0060b126u);
    s3_instruction(c, 0x0060b126u, 5u, 0xa39e8ull, 0x0ull);
    {   /* 0060b126 CALL 0x60bb64 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b12bu);
        CALL_FN(0060bb64);
    }
    s3_verify_return(c, 0x0060b12bu);
    s3_instruction(c, 0x0060b12bu, 5u, 0xa73e8ull, 0x0ull);
    {   /* 0060b12b CALL 0x60bba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b130u);
        CALL_FN(0060bba3);
    }
    s3_verify_return(c, 0x0060b130u);
    s3_instruction(c, 0x0060b130u, 5u, 0xaade8ull, 0x0ull);
    {   /* 0060b130 CALL 0x60bbe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b135u);
        CALL_FN(0060bbe2);
    }
    s3_verify_return(c, 0x0060b135u);
    s3_instruction(c, 0x0060b135u, 5u, 0xae7e8ull, 0x0ull);
    {   /* 0060b135 CALL 0x60bc21 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b13au);
        CALL_FN(0060bc21);
    }
    s3_verify_return(c, 0x0060b13au);
    s3_instruction(c, 0x0060b13au, 5u, 0xb21e8ull, 0x0ull);
    {   /* 0060b13a CALL 0x60bc60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b13fu);
        CALL_FN(0060bc60);
    }
    s3_verify_return(c, 0x0060b13fu);
    s3_instruction(c, 0x0060b13fu, 5u, 0xb5be8ull, 0x0ull);
    {   /* 0060b13f CALL 0x60bc9f */
        c->r[4] -= 4; wr32(c->r[4], 0x60b144u);
        CALL_FN(0060bc9f);
    }
    s3_verify_return(c, 0x0060b144u);
    s3_instruction(c, 0x0060b144u, 5u, 0xb95e8ull, 0x0ull);
    {   /* 0060b144 CALL 0x60bcde */
        c->r[4] -= 4; wr32(c->r[4], 0x60b149u);
        CALL_FN(0060bcde);
    }
    s3_verify_return(c, 0x0060b149u);
    s3_instruction(c, 0x0060b149u, 5u, 0xbcfe8ull, 0x0ull);
    {   /* 0060b149 CALL 0x60bd1d */
        c->r[4] -= 4; wr32(c->r[4], 0x60b14eu);
        CALL_FN(0060bd1d);
    }
    s3_verify_return(c, 0x0060b14eu);
    s3_instruction(c, 0x0060b14eu, 5u, 0xc09e8ull, 0x0ull);
    {   /* 0060b14e CALL 0x60bd5c */
        c->r[4] -= 4; wr32(c->r[4], 0x60b153u);
        CALL_FN(0060bd5c);
    }
    s3_verify_return(c, 0x0060b153u);
    s3_instruction(c, 0x0060b153u, 5u, 0xc43e8ull, 0x0ull);
    {   /* 0060b153 CALL 0x60bd9b */
        c->r[4] -= 4; wr32(c->r[4], 0x60b158u);
        CALL_FN(0060bd9b);
    }
    s3_verify_return(c, 0x0060b158u);
    s3_instruction(c, 0x0060b158u, 5u, 0xc7de8ull, 0x0ull);
    {   /* 0060b158 CALL 0x60bdda */
        c->r[4] -= 4; wr32(c->r[4], 0x60b15du);
        CALL_FN(0060bdda);
    }
    s3_verify_return(c, 0x0060b15du);
    s3_instruction(c, 0x0060b15du, 5u, 0xcb7e8ull, 0x0ull);
    {   /* 0060b15d CALL 0x60be19 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b162u);
        CALL_FN(0060be19);
    }
    s3_verify_return(c, 0x0060b162u);
    s3_instruction(c, 0x0060b162u, 5u, 0xcf1e8ull, 0x0ull);
    {   /* 0060b162 CALL 0x60be58 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b167u);
        CALL_FN(0060be58);
    }
    s3_verify_return(c, 0x0060b167u);
    s3_instruction(c, 0x0060b167u, 5u, 0xd2be8ull, 0x0ull);
    {   /* 0060b167 CALL 0x60be97 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b16cu);
        CALL_FN(0060be97);
    }
    s3_verify_return(c, 0x0060b16cu);
    s3_instruction(c, 0x0060b16cu, 5u, 0xd65e8ull, 0x0ull);
    {   /* 0060b16c CALL 0x60bed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b171u);
        CALL_FN(0060bed6);
    }
    s3_verify_return(c, 0x0060b171u);
    s3_instruction(c, 0x0060b171u, 5u, 0xd9fe8ull, 0x0ull);
    {   /* 0060b171 CALL 0x60bf15 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b176u);
        CALL_FN(0060bf15);
    }
    s3_verify_return(c, 0x0060b176u);
    s3_instruction(c, 0x0060b176u, 5u, 0xdd9e8ull, 0x0ull);
    {   /* 0060b176 CALL 0x60bf54 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b17bu);
        CALL_FN(0060bf54);
    }
    s3_verify_return(c, 0x0060b17bu);
    s3_instruction(c, 0x0060b17bu, 5u, 0xe13e8ull, 0x0ull);
    {   /* 0060b17b CALL 0x60bf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b180u);
        CALL_FN(0060bf93);
    }
    s3_verify_return(c, 0x0060b180u);
    s3_instruction(c, 0x0060b180u, 5u, 0xe4de8ull, 0x0ull);
    {   /* 0060b180 CALL 0x60bfd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b185u);
        CALL_FN(0060bfd2);
    }
    s3_verify_return(c, 0x0060b185u);
    s3_instruction(c, 0x0060b185u, 5u, 0xe87e8ull, 0x0ull);
    {   /* 0060b185 CALL 0x60c011 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b18au);
        CALL_FN(0060c011);
    }
    s3_verify_return(c, 0x0060b18au);
    s3_instruction(c, 0x0060b18au, 5u, 0xec1e8ull, 0x0ull);
    {   /* 0060b18a CALL 0x60c050 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b18fu);
        CALL_FN(0060c050);
    }
    s3_verify_return(c, 0x0060b18fu);
    s3_instruction(c, 0x0060b18fu, 5u, 0xefbe8ull, 0x0ull);
    {   /* 0060b18f CALL 0x60c08f */
        c->r[4] -= 4; wr32(c->r[4], 0x60b194u);
        CALL_FN(0060c08f);
    }
    s3_verify_return(c, 0x0060b194u);
    s3_instruction(c, 0x0060b194u, 5u, 0xf35e8ull, 0x0ull);
    {   /* 0060b194 CALL 0x60c0ce */
        c->r[4] -= 4; wr32(c->r[4], 0x60b199u);
        CALL_FN(0060c0ce);
    }
    s3_verify_return(c, 0x0060b199u);
    s3_instruction(c, 0x0060b199u, 5u, 0xf6fe8ull, 0x0ull);
    {   /* 0060b199 CALL 0x60c10d */
        c->r[4] -= 4; wr32(c->r[4], 0x60b19eu);
        CALL_FN(0060c10d);
    }
    s3_verify_return(c, 0x0060b19eu);
    s3_instruction(c, 0x0060b19eu, 5u, 0xfa9e8ull, 0x0ull);
    {   /* 0060b19e CALL 0x60c14c */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1a3u);
        CALL_FN(0060c14c);
    }
    s3_verify_return(c, 0x0060b1a3u);
    s3_instruction(c, 0x0060b1a3u, 5u, 0xfe3e8ull, 0x0ull);
    {   /* 0060b1a3 CALL 0x60c18b */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1a8u);
        CALL_FN(0060c18b);
    }
    s3_verify_return(c, 0x0060b1a8u);
    s3_instruction(c, 0x0060b1a8u, 5u, 0x101de8ull, 0x0ull);
    {   /* 0060b1a8 CALL 0x60c1ca */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1adu);
        CALL_FN(0060c1ca);
    }
    s3_verify_return(c, 0x0060b1adu);
    s3_instruction(c, 0x0060b1adu, 5u, 0x1057e8ull, 0x0ull);
    {   /* 0060b1ad CALL 0x60c209 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1b2u);
        CALL_FN(0060c209);
    }
    s3_verify_return(c, 0x0060b1b2u);
    s3_instruction(c, 0x0060b1b2u, 5u, 0x1091e8ull, 0x0ull);
    {   /* 0060b1b2 CALL 0x60c248 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1b7u);
        CALL_FN(0060c248);
    }
    s3_verify_return(c, 0x0060b1b7u);
    s3_instruction(c, 0x0060b1b7u, 5u, 0x10cbe8ull, 0x0ull);
    {   /* 0060b1b7 CALL 0x60c287 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1bcu);
        CALL_FN(0060c287);
    }
    s3_verify_return(c, 0x0060b1bcu);
    s3_instruction(c, 0x0060b1bcu, 5u, 0x1105e8ull, 0x0ull);
    {   /* 0060b1bc CALL 0x60c2c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1c1u);
        CALL_FN(0060c2c6);
    }
    s3_verify_return(c, 0x0060b1c1u);
    s3_instruction(c, 0x0060b1c1u, 5u, 0x113fe8ull, 0x0ull);
    {   /* 0060b1c1 CALL 0x60c305 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1c6u);
        CALL_FN(0060c305);
    }
    s3_verify_return(c, 0x0060b1c6u);
    s3_instruction(c, 0x0060b1c6u, 5u, 0x1179e9ull, 0x0ull);
    TAIL_FN(0060c344); return;  /* 0060b1c6 JMP 0x60c344 */
}
void fn_0060b1cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b1cbu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b1cb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b1cdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b1cd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b1d2u, 5u, 0xffdf7e8ee8ull, 0x0ull);
    {   /* 0060b1d2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b1d7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b1d7u);
    TAIL_FN(0060b1d7); return;
}
void fn_0060b1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b1d7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b1d7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b1d9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b1d9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b1dbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b202; }  /* 0060b1db JE 0x60b202 */
    s3_instruction(c, 0x0060b1ddu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b1dd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b1e3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b1e3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b1e9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b1e9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b1ecu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b1ec MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b1f1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b1f1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b1f4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b1f4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b1f7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b1f7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b1fau, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 0060b1fa MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x0060b200u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b204;  /* 0060b200 JMP 0x60b204 */
L_0060b202: ;
    s3_instruction(c, 0x0060b202u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b202 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b204: ;
    s3_instruction(c, 0x0060b204u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 0060b204 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x0060b209u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b209 RET */
}
void fn_0060b20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b20au, 2u, 0x186aull, 0x0ull);
    {   /* 0060b20a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b20cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b20c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b211u, 5u, 0xffdf7e4fe8ull, 0x0ull);
    {   /* 0060b211 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b216u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b216u);
    TAIL_FN(0060b216); return;
}
void fn_0060b216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b216u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b216 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b218u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b218 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b21au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b241; }  /* 0060b21a JE 0x60b241 */
    s3_instruction(c, 0x0060b21cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b21c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b222u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b222 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b228u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b228 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b22bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b22b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b230u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b230 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b233u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b233 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b236u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b236 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b239u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 0060b239 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x0060b23fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b243;  /* 0060b23f JMP 0x60b243 */
L_0060b241: ;
    s3_instruction(c, 0x0060b241u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b241 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b243: ;
    s3_instruction(c, 0x0060b243u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 0060b243 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x0060b248u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b248 RET */
}
void fn_0060b249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b249u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b249 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b24bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b24b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b250u, 5u, 0xffdf7e10e8ull, 0x0ull);
    {   /* 0060b250 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b255u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b255u);
    TAIL_FN(0060b255); return;
}
void fn_0060b255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b255u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b255 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b257u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b257 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b259u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b280; }  /* 0060b259 JE 0x60b280 */
    s3_instruction(c, 0x0060b25bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b25b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b261u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b261 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b267u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b267 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b26au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b26a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b26fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b26f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b272u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b272 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b275u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b275 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b278u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 0060b278 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x0060b27eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b282;  /* 0060b27e JMP 0x60b282 */
L_0060b280: ;
    s3_instruction(c, 0x0060b280u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b280 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b282: ;
    s3_instruction(c, 0x0060b282u, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 0060b282 MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x0060b287u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b287 RET */
}
void fn_0060b288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b288u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b288 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b28au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b28a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b28fu, 5u, 0xffdf7dd1e8ull, 0x0ull);
    {   /* 0060b28f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b294u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b294u);
    TAIL_FN(0060b294); return;
}
void fn_0060b294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b294u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b294 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b296u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b296 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b298u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b2bf; }  /* 0060b298 JE 0x60b2bf */
    s3_instruction(c, 0x0060b29au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b29a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b2a0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b2a0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b2a6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b2a6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b2a9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b2a9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b2aeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b2ae MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b2b1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b2b1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b2b4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b2b4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b2b7u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 0060b2b7 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x0060b2bdu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b2c1;  /* 0060b2bd JMP 0x60b2c1 */
L_0060b2bf: ;
    s3_instruction(c, 0x0060b2bfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b2bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b2c1: ;
    s3_instruction(c, 0x0060b2c1u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 0060b2c1 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x0060b2c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b2c6 RET */
}
void fn_0060b2c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b2c7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b2c7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b2c9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b2c9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b2ceu, 5u, 0xffdf7d92e8ull, 0x0ull);
    {   /* 0060b2ce CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b2d3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b2d3u);
    TAIL_FN(0060b2d3); return;
}
void fn_0060b2d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b2d3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b2d3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b2d5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b2d5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b2d7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b2fe; }  /* 0060b2d7 JE 0x60b2fe */
    s3_instruction(c, 0x0060b2d9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b2d9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b2dfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b2df MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b2e5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b2e5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b2e8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b2e8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b2edu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b2ed MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b2f0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b2f0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b2f3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b2f3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b2f6u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 0060b2f6 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x0060b2fcu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b300;  /* 0060b2fc JMP 0x60b300 */
L_0060b2fe: ;
    s3_instruction(c, 0x0060b2feu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b2fe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b300: ;
    s3_instruction(c, 0x0060b300u, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 0060b300 MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x0060b305u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b305 RET */
}
void fn_0060b306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b306u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b306 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b308u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b308 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b30du, 5u, 0xffdf7d53e8ull, 0x0ull);
    {   /* 0060b30d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b312u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b312u);
    TAIL_FN(0060b312); return;
}
void fn_0060b312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b312u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b312 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b314u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b314 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b316u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b33d; }  /* 0060b316 JE 0x60b33d */
    s3_instruction(c, 0x0060b318u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b318 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b31eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b31e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b324u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b324 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b327u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b327 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b32cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b32c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b32fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b32f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b332u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b332 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b335u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 0060b335 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x0060b33bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b33f;  /* 0060b33b JMP 0x60b33f */
L_0060b33d: ;
    s3_instruction(c, 0x0060b33du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b33d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b33f: ;
    s3_instruction(c, 0x0060b33fu, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 0060b33f MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x0060b344u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b344 RET */
}
void fn_0060b345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b345u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b345 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b347u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b347 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b34cu, 5u, 0xffdf7d14e8ull, 0x0ull);
    {   /* 0060b34c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b351u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b351u);
    TAIL_FN(0060b351); return;
}
void fn_0060b351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b351u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b351 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b353u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b353 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b355u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b37c; }  /* 0060b355 JE 0x60b37c */
    s3_instruction(c, 0x0060b357u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b357 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b35du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b35d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b363u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b363 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b366u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b366 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b36bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b36b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b36eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b36e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b371u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b371 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b374u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 0060b374 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x0060b37au, 2u, 0x2ebull, 0x0ull);
    goto L_0060b37e;  /* 0060b37a JMP 0x60b37e */
L_0060b37c: ;
    s3_instruction(c, 0x0060b37cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b37c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b37e: ;
    s3_instruction(c, 0x0060b37eu, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 0060b37e MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x0060b383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b383 RET */
}
void fn_0060b384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b384u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b384 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b386u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b386 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b38bu, 5u, 0xffdf7cd5e8ull, 0x0ull);
    {   /* 0060b38b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b390u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b390u);
    TAIL_FN(0060b390); return;
}
void fn_0060b390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b390u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b390 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b392u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b392 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b394u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b3bb; }  /* 0060b394 JE 0x60b3bb */
    s3_instruction(c, 0x0060b396u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b396 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b39cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b39c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b3a2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b3a2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b3a5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b3a5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b3aau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b3aa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b3adu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b3ad MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b3b0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b3b0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b3b3u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 0060b3b3 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x0060b3b9u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b3bd;  /* 0060b3b9 JMP 0x60b3bd */
L_0060b3bb: ;
    s3_instruction(c, 0x0060b3bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b3bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b3bd: ;
    s3_instruction(c, 0x0060b3bdu, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 0060b3bd MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x0060b3c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b3c2 RET */
}
void fn_0060b3c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b3c3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b3c3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b3c5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b3c5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b3cau, 5u, 0xffdf7c96e8ull, 0x0ull);
    {   /* 0060b3ca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b3cfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b3cfu);
    TAIL_FN(0060b3cf); return;
}
void fn_0060b3cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b3cfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b3cf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b3d1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b3d1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b3d3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b3fa; }  /* 0060b3d3 JE 0x60b3fa */
    s3_instruction(c, 0x0060b3d5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b3d5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b3dbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b3db MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b3e1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b3e1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b3e4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b3e4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b3e9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b3e9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b3ecu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b3ec MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b3efu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b3ef MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b3f2u, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 0060b3f2 MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x0060b3f8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b3fc;  /* 0060b3f8 JMP 0x60b3fc */
L_0060b3fa: ;
    s3_instruction(c, 0x0060b3fau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b3fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b3fc: ;
    s3_instruction(c, 0x0060b3fcu, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 0060b3fc MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x0060b401u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b401 RET */
}
void fn_0060b402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b402u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b402 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b404u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b404 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b409u, 5u, 0xffdf7c57e8ull, 0x0ull);
    {   /* 0060b409 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b40eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b40eu);
    TAIL_FN(0060b40e); return;
}
void fn_0060b40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b40eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b40e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b410u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b410 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b412u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b439; }  /* 0060b412 JE 0x60b439 */
    s3_instruction(c, 0x0060b414u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b414 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b41au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b41a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b420u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b420 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b423u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b423 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b428u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b428 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b42bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b42b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b42eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b42e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b431u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 0060b431 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x0060b437u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b43b;  /* 0060b437 JMP 0x60b43b */
L_0060b439: ;
    s3_instruction(c, 0x0060b439u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b439 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b43b: ;
    s3_instruction(c, 0x0060b43bu, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 0060b43b MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x0060b440u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b440 RET */
}
void fn_0060b441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b441u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b441 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b443u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b443 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b448u, 5u, 0xffdf7c18e8ull, 0x0ull);
    {   /* 0060b448 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b44du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b44du);
    TAIL_FN(0060b44d); return;
}
void fn_0060b44d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b44du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b44d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b44fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b44f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b451u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b478; }  /* 0060b451 JE 0x60b478 */
    s3_instruction(c, 0x0060b453u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b453 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b459u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b459 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b45fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b45f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b462u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b462 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b467u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b467 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b46au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b46a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b46du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b46d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b470u, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 0060b470 MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x0060b476u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b47a;  /* 0060b476 JMP 0x60b47a */
L_0060b478: ;
    s3_instruction(c, 0x0060b478u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b478 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b47a: ;
    s3_instruction(c, 0x0060b47au, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 0060b47a MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x0060b47fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b47f RET */
}
void fn_0060b480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b480u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b480 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b482u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b482 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b487u, 5u, 0xffdf7bd9e8ull, 0x0ull);
    {   /* 0060b487 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b48cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b48cu);
    TAIL_FN(0060b48c); return;
}
void fn_0060b48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b48cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b48c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b48eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b48e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b490u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b4b7; }  /* 0060b490 JE 0x60b4b7 */
    s3_instruction(c, 0x0060b492u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b492 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b498u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b498 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b49eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b49e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b4a1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b4a1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b4a6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b4a6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b4a9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b4a9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b4acu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b4ac MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b4afu, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 0060b4af MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x0060b4b5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b4b9;  /* 0060b4b5 JMP 0x60b4b9 */
L_0060b4b7: ;
    s3_instruction(c, 0x0060b4b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b4b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b4b9: ;
    s3_instruction(c, 0x0060b4b9u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 0060b4b9 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x0060b4beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b4be RET */
}
void fn_0060b4bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b4bfu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b4bf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b4c1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b4c1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b4c6u, 5u, 0xffdf7b9ae8ull, 0x0ull);
    {   /* 0060b4c6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b4cbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b4cbu);
    TAIL_FN(0060b4cb); return;
}
void fn_0060b4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b4cbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b4cb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b4cdu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b4cd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b4cfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b4f6; }  /* 0060b4cf JE 0x60b4f6 */
    s3_instruction(c, 0x0060b4d1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b4d1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b4d7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b4d7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b4ddu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b4dd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b4e0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b4e0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b4e5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b4e5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b4e8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b4e8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b4ebu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b4eb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b4eeu, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 0060b4ee MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x0060b4f4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b4f8;  /* 0060b4f4 JMP 0x60b4f8 */
L_0060b4f6: ;
    s3_instruction(c, 0x0060b4f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b4f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b4f8: ;
    s3_instruction(c, 0x0060b4f8u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 0060b4f8 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x0060b4fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b4fd RET */
}
void fn_0060b4fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b4feu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b4fe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b500u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b500 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b505u, 5u, 0xffdf7b5be8ull, 0x0ull);
    {   /* 0060b505 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b50au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b50au);
    TAIL_FN(0060b50a); return;
}
void fn_0060b50a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b50au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b50a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b50cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b50c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b50eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b535; }  /* 0060b50e JE 0x60b535 */
    s3_instruction(c, 0x0060b510u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b510 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b516u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b516 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b51cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b51c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b51fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b51f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b524u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b524 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b527u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b527 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b52au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b52a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b52du, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 0060b52d MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x0060b533u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b537;  /* 0060b533 JMP 0x60b537 */
L_0060b535: ;
    s3_instruction(c, 0x0060b535u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b535 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b537: ;
    s3_instruction(c, 0x0060b537u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 0060b537 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x0060b53cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b53c RET */
}
void fn_0060b53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b53du, 2u, 0x186aull, 0x0ull);
    {   /* 0060b53d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b53fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b53f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b544u, 5u, 0xffdf7b1ce8ull, 0x0ull);
    {   /* 0060b544 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b549u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b549u);
    TAIL_FN(0060b549); return;
}
void fn_0060b549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b549u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b549 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b54bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b54b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b54du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b574; }  /* 0060b54d JE 0x60b574 */
    s3_instruction(c, 0x0060b54fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b54f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b555u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b555 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b55bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b55b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b55eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b55e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b563u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b563 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b566u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b566 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b569u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b569 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b56cu, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 0060b56c MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x0060b572u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b576;  /* 0060b572 JMP 0x60b576 */
L_0060b574: ;
    s3_instruction(c, 0x0060b574u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b574 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b576: ;
    s3_instruction(c, 0x0060b576u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 0060b576 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x0060b57bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b57b RET */
}
void fn_0060b57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b57cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b57c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b57eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b57e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b583u, 5u, 0xffdf7adde8ull, 0x0ull);
    {   /* 0060b583 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b588u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b588u);
    TAIL_FN(0060b588); return;
}
void fn_0060b588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b588u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b588 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b58au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b58a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b58cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b5b3; }  /* 0060b58c JE 0x60b5b3 */
    s3_instruction(c, 0x0060b58eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b58e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b594u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b594 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b59au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b59a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b59du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b59d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b5a2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b5a2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b5a5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b5a5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b5a8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b5a8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b5abu, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 0060b5ab MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x0060b5b1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b5b5;  /* 0060b5b1 JMP 0x60b5b5 */
L_0060b5b3: ;
    s3_instruction(c, 0x0060b5b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b5b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b5b5: ;
    s3_instruction(c, 0x0060b5b5u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 0060b5b5 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x0060b5bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b5ba RET */
}
void fn_0060b5bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b5bbu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b5bb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b5bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b5bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b5c2u, 5u, 0xffdf7a9ee8ull, 0x0ull);
    {   /* 0060b5c2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b5c7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b5c7u);
    TAIL_FN(0060b5c7); return;
}
void fn_0060b5c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b5c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b5c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b5c9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b5c9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b5cbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b5f2; }  /* 0060b5cb JE 0x60b5f2 */
    s3_instruction(c, 0x0060b5cdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b5cd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b5d3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b5d3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b5d9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b5d9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b5dcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b5dc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b5e1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b5e1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b5e4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b5e4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b5e7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b5e7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b5eau, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 0060b5ea MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x0060b5f0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b5f4;  /* 0060b5f0 JMP 0x60b5f4 */
L_0060b5f2: ;
    s3_instruction(c, 0x0060b5f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b5f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b5f4: ;
    s3_instruction(c, 0x0060b5f4u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 0060b5f4 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x0060b5f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b5f9 RET */
}
void fn_0060b5fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b5fau, 2u, 0x186aull, 0x0ull);
    {   /* 0060b5fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b5fcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b5fc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b601u, 5u, 0xffdf7a5fe8ull, 0x0ull);
    {   /* 0060b601 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b606u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b606u);
    TAIL_FN(0060b606); return;
}
void fn_0060b606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b606u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b606 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b608u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b608 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b60au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b631; }  /* 0060b60a JE 0x60b631 */
    s3_instruction(c, 0x0060b60cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b60c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b612u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b612 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b618u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b618 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b61bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b61b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b620u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b620 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b623u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b623 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b626u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b626 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b629u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 0060b629 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x0060b62fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b633;  /* 0060b62f JMP 0x60b633 */
L_0060b631: ;
    s3_instruction(c, 0x0060b631u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b631 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b633: ;
    s3_instruction(c, 0x0060b633u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 0060b633 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x0060b638u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b638 RET */
}
void fn_0060b639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b639u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b639 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b63bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b63b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b640u, 5u, 0xffdf7a20e8ull, 0x0ull);
    {   /* 0060b640 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b645u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b645u);
    TAIL_FN(0060b645); return;
}
void fn_0060b645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b645u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b645 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b647u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b647 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b649u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b670; }  /* 0060b649 JE 0x60b670 */
    s3_instruction(c, 0x0060b64bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b64b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b651u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b651 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b657u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b657 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b65au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b65a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b65fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b65f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b662u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b662 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b665u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b665 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b668u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 0060b668 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x0060b66eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b672;  /* 0060b66e JMP 0x60b672 */
L_0060b670: ;
    s3_instruction(c, 0x0060b670u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b670 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b672: ;
    s3_instruction(c, 0x0060b672u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 0060b672 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x0060b677u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b677 RET */
}
void fn_0060b678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b678u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b678 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b67au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b67a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b67fu, 5u, 0xffdf79e1e8ull, 0x0ull);
    {   /* 0060b67f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b684u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b684u);
    TAIL_FN(0060b684); return;
}
void fn_0060b684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b684u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b684 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b686u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b686 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b688u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b6af; }  /* 0060b688 JE 0x60b6af */
    s3_instruction(c, 0x0060b68au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b68a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b690u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b690 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b696u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b696 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b699u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b699 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b69eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b69e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b6a1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b6a1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b6a4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b6a4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b6a7u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 0060b6a7 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x0060b6adu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b6b1;  /* 0060b6ad JMP 0x60b6b1 */
L_0060b6af: ;
    s3_instruction(c, 0x0060b6afu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b6af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b6b1: ;
    s3_instruction(c, 0x0060b6b1u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 0060b6b1 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x0060b6b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b6b6 RET */
}
void fn_0060b6b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b6b7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b6b7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b6b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b6b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b6beu, 5u, 0xffdf79a2e8ull, 0x0ull);
    {   /* 0060b6be CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b6c3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b6c3u);
    TAIL_FN(0060b6c3); return;
}
void fn_0060b6c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b6c3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b6c3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b6c5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b6c5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b6c7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b6ee; }  /* 0060b6c7 JE 0x60b6ee */
    s3_instruction(c, 0x0060b6c9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b6c9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b6cfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b6cf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b6d5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b6d5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b6d8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b6d8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b6ddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b6dd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b6e0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b6e0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b6e3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b6e3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b6e6u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 0060b6e6 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x0060b6ecu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b6f0;  /* 0060b6ec JMP 0x60b6f0 */
L_0060b6ee: ;
    s3_instruction(c, 0x0060b6eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b6ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b6f0: ;
    s3_instruction(c, 0x0060b6f0u, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 0060b6f0 MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x0060b6f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b6f5 RET */
}
void fn_0060b6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b6f6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b6f6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b6f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b6f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b6fdu, 5u, 0xffdf7963e8ull, 0x0ull);
    {   /* 0060b6fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b702u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b702u);
    TAIL_FN(0060b702); return;
}
void fn_0060b702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b702u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b702 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b704u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b704 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b706u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b72d; }  /* 0060b706 JE 0x60b72d */
    s3_instruction(c, 0x0060b708u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b708 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b70eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b70e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b714u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b714 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b717u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b717 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b71cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b71c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b71fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b71f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b722u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b722 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b725u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 0060b725 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x0060b72bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060b72f;  /* 0060b72b JMP 0x60b72f */
L_0060b72d: ;
    s3_instruction(c, 0x0060b72du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b72d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b72f: ;
    s3_instruction(c, 0x0060b72fu, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 0060b72f MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x0060b734u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b734 RET */
}
void fn_0060b735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b735u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b735 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b737u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b737 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b73cu, 5u, 0xffdf7924e8ull, 0x0ull);
    {   /* 0060b73c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b741u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b741u);
    TAIL_FN(0060b741); return;
}
void fn_0060b741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b741u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b741 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b743u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b743 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b745u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b76c; }  /* 0060b745 JE 0x60b76c */
    s3_instruction(c, 0x0060b747u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b747 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b74du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b74d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b753u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b753 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b756u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b756 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b75bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b75b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b75eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b75e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b761u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b761 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b764u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 0060b764 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x0060b76au, 2u, 0x2ebull, 0x0ull);
    goto L_0060b76e;  /* 0060b76a JMP 0x60b76e */
L_0060b76c: ;
    s3_instruction(c, 0x0060b76cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b76c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b76e: ;
    s3_instruction(c, 0x0060b76eu, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 0060b76e MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x0060b773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b773 RET */
}
void fn_0060b774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b774u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b774 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b776u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b776 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b77bu, 5u, 0xffdf78e5e8ull, 0x0ull);
    {   /* 0060b77b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b780u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b780u);
    TAIL_FN(0060b780); return;
}
void fn_0060b780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b780u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b780 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b782u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b782 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b784u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b7ab; }  /* 0060b784 JE 0x60b7ab */
    s3_instruction(c, 0x0060b786u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b786 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b78cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b78c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b792u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b792 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b795u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b795 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b79au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b79a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b79du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b79d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b7a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b7a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b7a3u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 0060b7a3 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x0060b7a9u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b7ad;  /* 0060b7a9 JMP 0x60b7ad */
L_0060b7ab: ;
    s3_instruction(c, 0x0060b7abu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b7ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b7ad: ;
    s3_instruction(c, 0x0060b7adu, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 0060b7ad MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x0060b7b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b7b2 RET */
}
void fn_0060b7b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b7b3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b7b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b7b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b7b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b7bau, 5u, 0xffdf78a6e8ull, 0x0ull);
    {   /* 0060b7ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b7bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b7bfu);
    TAIL_FN(0060b7bf); return;
}
void fn_0060b7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b7bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b7bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b7c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b7c1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b7c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b7ea; }  /* 0060b7c3 JE 0x60b7ea */
    s3_instruction(c, 0x0060b7c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b7c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b7cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b7cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b7d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b7d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b7d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b7d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b7d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b7d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b7dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b7dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b7dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b7df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b7e2u, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 0060b7e2 MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x0060b7e8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b7ec;  /* 0060b7e8 JMP 0x60b7ec */
L_0060b7ea: ;
    s3_instruction(c, 0x0060b7eau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b7ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b7ec: ;
    s3_instruction(c, 0x0060b7ecu, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 0060b7ec MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x0060b7f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b7f1 RET */
}
void fn_0060b7f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b7f2u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b7f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b7f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b7f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b7f9u, 5u, 0xffdf7867e8ull, 0x0ull);
    {   /* 0060b7f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b7feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b7feu);
    TAIL_FN(0060b7fe); return;
}
void fn_0060b7fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b7feu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b7fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b800u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b800 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b802u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b829; }  /* 0060b802 JE 0x60b829 */
    s3_instruction(c, 0x0060b804u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b804 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b80au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b80a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b810u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b810 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b813u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b813 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b818u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b818 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b81bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b81b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b81eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b81e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b821u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 0060b821 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x0060b827u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b82b;  /* 0060b827 JMP 0x60b82b */
L_0060b829: ;
    s3_instruction(c, 0x0060b829u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b829 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b82b: ;
    s3_instruction(c, 0x0060b82bu, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 0060b82b MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x0060b830u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b830 RET */
}
void fn_0060b831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b831u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b831 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b833u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b833 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b838u, 5u, 0xffdf7828e8ull, 0x0ull);
    {   /* 0060b838 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b83du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b83du);
    TAIL_FN(0060b83d); return;
}
void fn_0060b83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b83du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b83d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b83fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b83f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b841u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b868; }  /* 0060b841 JE 0x60b868 */
    s3_instruction(c, 0x0060b843u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b843 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b849u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b849 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b84fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b84f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b852u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b852 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b857u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b857 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b85au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b85a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b85du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b85d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b860u, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 0060b860 MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x0060b866u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b86a;  /* 0060b866 JMP 0x60b86a */
L_0060b868: ;
    s3_instruction(c, 0x0060b868u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b868 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b86a: ;
    s3_instruction(c, 0x0060b86au, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 0060b86a MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x0060b86fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b86f RET */
}
void fn_0060b870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b870u, 2u, 0x186aull, 0x0ull);
    {   /* 0060b870 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b872u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b872 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b877u, 5u, 0xffdf77e9e8ull, 0x0ull);
    {   /* 0060b877 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b87cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b87cu);
    TAIL_FN(0060b87c); return;
}
void fn_0060b87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b87cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b87c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b87eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b87e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b880u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b8a7; }  /* 0060b880 JE 0x60b8a7 */
    s3_instruction(c, 0x0060b882u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b882 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b888u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b888 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b88eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b88e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b891u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b891 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b896u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b896 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b899u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b899 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b89cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b89c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b89fu, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 0060b89f MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x0060b8a5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b8a9;  /* 0060b8a5 JMP 0x60b8a9 */
L_0060b8a7: ;
    s3_instruction(c, 0x0060b8a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b8a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b8a9: ;
    s3_instruction(c, 0x0060b8a9u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 0060b8a9 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x0060b8aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b8ae RET */
}
void fn_0060b8af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b8afu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b8af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b8b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b8b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b8b6u, 5u, 0xffdf77aae8ull, 0x0ull);
    {   /* 0060b8b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b8bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b8bbu);
    TAIL_FN(0060b8bb); return;
}
void fn_0060b8bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b8bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b8bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b8bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b8bd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b8bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b8e6; }  /* 0060b8bf JE 0x60b8e6 */
    s3_instruction(c, 0x0060b8c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b8c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b8c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b8c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b8cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b8cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b8d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b8d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b8d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b8d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b8d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b8d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b8dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b8db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b8deu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 0060b8de MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x0060b8e4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b8e8;  /* 0060b8e4 JMP 0x60b8e8 */
L_0060b8e6: ;
    s3_instruction(c, 0x0060b8e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b8e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b8e8: ;
    s3_instruction(c, 0x0060b8e8u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 0060b8e8 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x0060b8edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b8ed RET */
}
void fn_0060b8ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b8eeu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b8ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b8f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b8f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b8f5u, 5u, 0xffdf776be8ull, 0x0ull);
    {   /* 0060b8f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b8fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b8fau);
    TAIL_FN(0060b8fa); return;
}
void fn_0060b8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b8fau, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b8fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b8fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b8fc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b8feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b925; }  /* 0060b8fe JE 0x60b925 */
    s3_instruction(c, 0x0060b900u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b900 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b906u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b906 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b90cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b90c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b90fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b90f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b914u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b914 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b917u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b917 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b91au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b91a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b91du, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 0060b91d MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x0060b923u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b927;  /* 0060b923 JMP 0x60b927 */
L_0060b925: ;
    s3_instruction(c, 0x0060b925u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b925 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b927: ;
    s3_instruction(c, 0x0060b927u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 0060b927 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x0060b92cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b92c RET */
}
void fn_0060b92d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b92du, 2u, 0x186aull, 0x0ull);
    {   /* 0060b92d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b92fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b92f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b934u, 5u, 0xffdf772ce8ull, 0x0ull);
    {   /* 0060b934 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b939u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b939u);
    TAIL_FN(0060b939); return;
}
void fn_0060b939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b939u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b939 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b93bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b93b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b93du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b964; }  /* 0060b93d JE 0x60b964 */
    s3_instruction(c, 0x0060b93fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b93f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b945u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b945 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b94bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b94b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b94eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b94e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b953u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b953 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b956u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b956 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b959u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b959 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b95cu, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 0060b95c MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x0060b962u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b966;  /* 0060b962 JMP 0x60b966 */
L_0060b964: ;
    s3_instruction(c, 0x0060b964u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b964 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b966: ;
    s3_instruction(c, 0x0060b966u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 0060b966 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x0060b96bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b96b RET */
}
void fn_0060b96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b96cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b96c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b96eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b96e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b973u, 5u, 0xffdf76ede8ull, 0x0ull);
    {   /* 0060b973 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b978u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b978u);
    TAIL_FN(0060b978); return;
}
void fn_0060b978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b978u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b978 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b97au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b97a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b97cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b9a3; }  /* 0060b97c JE 0x60b9a3 */
    s3_instruction(c, 0x0060b97eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b97e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b984u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b984 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b98au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b98a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b98du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b98d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b992u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b992 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b995u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b995 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b998u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b998 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b99bu, 6u, 0xaf0c3c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c3cu));  /* 0060b99b MOV dword ptr [EAX],0xaf0c3c */
    s3_instruction(c, 0x0060b9a1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b9a5;  /* 0060b9a1 JMP 0x60b9a5 */
L_0060b9a3: ;
    s3_instruction(c, 0x0060b9a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b9a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b9a5: ;
    s3_instruction(c, 0x0060b9a5u, 5u, 0xbf6a00a3ull, 0x0ull);
    wr32(0xbf6a00u, (uint32_t)(c->r[0]));  /* 0060b9a5 MOV dword ptr [0xbf6a00],EAX */
    s3_instruction(c, 0x0060b9aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b9aa RET */
}
void fn_0060b9ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b9abu, 2u, 0x186aull, 0x0ull);
    {   /* 0060b9ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b9adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b9ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b9b2u, 5u, 0xffdf76aee8ull, 0x0ull);
    {   /* 0060b9b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b9b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b9b7u);
    TAIL_FN(0060b9b7); return;
}
void fn_0060b9b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b9b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b9b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b9b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b9b9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b9bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060b9e2; }  /* 0060b9bb JE 0x60b9e2 */
    s3_instruction(c, 0x0060b9bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b9bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060b9c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060b9c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060b9c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060b9c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060b9ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060b9cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060b9d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060b9d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060b9d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060b9d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060b9d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060b9d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060b9dau, 6u, 0xaf082800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0828u));  /* 0060b9da MOV dword ptr [EAX],0xaf0828 */
    s3_instruction(c, 0x0060b9e0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060b9e4;  /* 0060b9e0 JMP 0x60b9e4 */
L_0060b9e2: ;
    s3_instruction(c, 0x0060b9e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060b9e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060b9e4: ;
    s3_instruction(c, 0x0060b9e4u, 5u, 0xbf6af4a3ull, 0x0ull);
    wr32(0xbf6af4u, (uint32_t)(c->r[0]));  /* 0060b9e4 MOV dword ptr [0xbf6af4],EAX */
    s3_instruction(c, 0x0060b9e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b9e9 RET */
}
void fn_0060b9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b9eau, 2u, 0x186aull, 0x0ull);
    {   /* 0060b9ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060b9ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060b9ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060b9f1u, 5u, 0xffdf766fe8ull, 0x0ull);
    {   /* 0060b9f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b9f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060b9f6u);
    TAIL_FN(0060b9f6); return;
}
void fn_0060b9f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060b9f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060b9f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b9f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060b9f8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060b9fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ba21; }  /* 0060b9fa JE 0x60ba21 */
    s3_instruction(c, 0x0060b9fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060b9fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ba02u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ba02 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ba08u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ba08 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ba0bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ba0b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ba10u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ba10 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ba13u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ba13 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ba16u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ba16 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ba19u, 6u, 0xaf0c4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c40u));  /* 0060ba19 MOV dword ptr [EAX],0xaf0c40 */
    s3_instruction(c, 0x0060ba1fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060ba23;  /* 0060ba1f JMP 0x60ba23 */
L_0060ba21: ;
    s3_instruction(c, 0x0060ba21u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ba21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ba23: ;
    s3_instruction(c, 0x0060ba23u, 5u, 0xbf69fca3ull, 0x0ull);
    wr32(0xbf69fcu, (uint32_t)(c->r[0]));  /* 0060ba23 MOV dword ptr [0xbf69fc],EAX */
    s3_instruction(c, 0x0060ba28u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ba28 RET */
}
void fn_0060ba29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ba29u, 2u, 0x186aull, 0x0ull);
    {   /* 0060ba29 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ba2bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ba2b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ba30u, 5u, 0xffdf7630e8ull, 0x0ull);
    {   /* 0060ba30 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ba35u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ba35u);
    TAIL_FN(0060ba35); return;
}
void fn_0060ba35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ba35u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ba35 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ba37u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ba37 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ba39u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ba60; }  /* 0060ba39 JE 0x60ba60 */
    s3_instruction(c, 0x0060ba3bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ba3b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ba41u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ba41 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ba47u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ba47 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ba4au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ba4a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ba4fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ba4f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ba52u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ba52 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ba55u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ba55 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ba58u, 6u, 0xaf0c4400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c44u));  /* 0060ba58 MOV dword ptr [EAX],0xaf0c44 */
    s3_instruction(c, 0x0060ba5eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060ba62;  /* 0060ba5e JMP 0x60ba62 */
L_0060ba60: ;
    s3_instruction(c, 0x0060ba60u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ba60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ba62: ;
    s3_instruction(c, 0x0060ba62u, 5u, 0xbf69f8a3ull, 0x0ull);
    wr32(0xbf69f8u, (uint32_t)(c->r[0]));  /* 0060ba62 MOV dword ptr [0xbf69f8],EAX */
    s3_instruction(c, 0x0060ba67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ba67 RET */
}
void fn_0060ba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ba68u, 2u, 0x186aull, 0x0ull);
    {   /* 0060ba68 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ba6au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ba6a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ba6fu, 5u, 0xffdf75f1e8ull, 0x0ull);
    {   /* 0060ba6f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ba74u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ba74u);
    TAIL_FN(0060ba74); return;
}
void fn_0060ba74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ba74u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ba74 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ba76u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ba76 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ba78u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ba9f; }  /* 0060ba78 JE 0x60ba9f */
    s3_instruction(c, 0x0060ba7au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ba7a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ba80u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ba80 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ba86u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ba86 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ba89u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ba89 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ba8eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ba8e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ba91u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ba91 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ba94u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ba94 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ba97u, 6u, 0xaf0c4800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c48u));  /* 0060ba97 MOV dword ptr [EAX],0xaf0c48 */
    s3_instruction(c, 0x0060ba9du, 2u, 0x2ebull, 0x0ull);
    goto L_0060baa1;  /* 0060ba9d JMP 0x60baa1 */
L_0060ba9f: ;
    s3_instruction(c, 0x0060ba9fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ba9f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060baa1: ;
    s3_instruction(c, 0x0060baa1u, 5u, 0xbf69f4a3ull, 0x0ull);
    wr32(0xbf69f4u, (uint32_t)(c->r[0]));  /* 0060baa1 MOV dword ptr [0xbf69f4],EAX */
    s3_instruction(c, 0x0060baa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060baa6 RET */
}
void fn_0060baa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060baa7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060baa7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060baa9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060baa9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060baaeu, 5u, 0xffdf75b2e8ull, 0x0ull);
    {   /* 0060baae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bab3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bab3u);
    TAIL_FN(0060bab3); return;
}
void fn_0060bab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bab3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bab3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bab5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bab5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bab7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bade; }  /* 0060bab7 JE 0x60bade */
    s3_instruction(c, 0x0060bab9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bab9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060babfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060babf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bac5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bac5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bac8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bac8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bacdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bacd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bad0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bad0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bad3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bad3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bad6u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 0060bad6 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x0060badcu, 2u, 0x2ebull, 0x0ull);
    goto L_0060bae0;  /* 0060badc JMP 0x60bae0 */
L_0060bade: ;
    s3_instruction(c, 0x0060badeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bade XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bae0: ;
    s3_instruction(c, 0x0060bae0u, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 0060bae0 MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x0060bae5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bae5 RET */
}
void fn_0060bae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bae6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bae6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bae8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bae8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060baedu, 5u, 0xffdf7573e8ull, 0x0ull);
    {   /* 0060baed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60baf2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060baf2u);
    TAIL_FN(0060baf2); return;
}
void fn_0060baf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060baf2u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060baf2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060baf4u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060baf4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060baf6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bb1d; }  /* 0060baf6 JE 0x60bb1d */
    s3_instruction(c, 0x0060baf8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060baf8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bafeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bafe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bb04u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bb04 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bb07u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bb07 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bb0cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bb0c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bb0fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bb0f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bb12u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bb12 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bb15u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 0060bb15 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x0060bb1bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060bb1f;  /* 0060bb1b JMP 0x60bb1f */
L_0060bb1d: ;
    s3_instruction(c, 0x0060bb1du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bb1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bb1f: ;
    s3_instruction(c, 0x0060bb1fu, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 0060bb1f MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x0060bb24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bb24 RET */
}
void fn_0060bb25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bb25u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bb25 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bb27u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bb27 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bb2cu, 5u, 0xffdf7534e8ull, 0x0ull);
    {   /* 0060bb2c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bb31u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bb31u);
    TAIL_FN(0060bb31); return;
}
void fn_0060bb31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bb31u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bb31 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bb33u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bb33 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bb35u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bb5c; }  /* 0060bb35 JE 0x60bb5c */
    s3_instruction(c, 0x0060bb37u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bb37 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bb3du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bb3d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bb43u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bb43 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bb46u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bb46 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bb4bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bb4b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bb4eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bb4e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bb51u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bb51 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bb54u, 6u, 0xaf07e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e8u));  /* 0060bb54 MOV dword ptr [EAX],0xaf07e8 */
    s3_instruction(c, 0x0060bb5au, 2u, 0x2ebull, 0x0ull);
    goto L_0060bb5e;  /* 0060bb5a JMP 0x60bb5e */
L_0060bb5c: ;
    s3_instruction(c, 0x0060bb5cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bb5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bb5e: ;
    s3_instruction(c, 0x0060bb5eu, 5u, 0xbf6b58a3ull, 0x0ull);
    wr32(0xbf6b58u, (uint32_t)(c->r[0]));  /* 0060bb5e MOV dword ptr [0xbf6b58],EAX */
    s3_instruction(c, 0x0060bb63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bb63 RET */
}
void fn_0060bb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bb64u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bb64 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bb66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bb66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bb6bu, 5u, 0xffdf74f5e8ull, 0x0ull);
    {   /* 0060bb6b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bb70u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bb70u);
    TAIL_FN(0060bb70); return;
}
void fn_0060bb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bb70u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bb70 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bb72u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bb72 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bb74u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bb9b; }  /* 0060bb74 JE 0x60bb9b */
    s3_instruction(c, 0x0060bb76u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bb76 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bb7cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bb7c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bb82u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bb82 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bb85u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bb85 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bb8au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bb8a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bb8du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bb8d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bb90u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bb90 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bb93u, 6u, 0xaf07ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07ecu));  /* 0060bb93 MOV dword ptr [EAX],0xaf07ec */
    s3_instruction(c, 0x0060bb99u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bb9d;  /* 0060bb99 JMP 0x60bb9d */
L_0060bb9b: ;
    s3_instruction(c, 0x0060bb9bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bb9b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bb9d: ;
    s3_instruction(c, 0x0060bb9du, 5u, 0xbf6b54a3ull, 0x0ull);
    wr32(0xbf6b54u, (uint32_t)(c->r[0]));  /* 0060bb9d MOV dword ptr [0xbf6b54],EAX */
    s3_instruction(c, 0x0060bba2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bba2 RET */
}
void fn_0060bba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bba3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bba3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bba5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bba5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bbaau, 5u, 0xffdf74b6e8ull, 0x0ull);
    {   /* 0060bbaa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bbafu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bbafu);
    TAIL_FN(0060bbaf); return;
}
void fn_0060bbaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bbafu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bbaf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bbb1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bbb1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bbb3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bbda; }  /* 0060bbb3 JE 0x60bbda */
    s3_instruction(c, 0x0060bbb5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bbb5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bbbbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bbbb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bbc1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bbc1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bbc4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bbc4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bbc9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bbc9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bbccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bbcc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bbcfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bbcf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bbd2u, 6u, 0xaf07f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f0u));  /* 0060bbd2 MOV dword ptr [EAX],0xaf07f0 */
    s3_instruction(c, 0x0060bbd8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bbdc;  /* 0060bbd8 JMP 0x60bbdc */
L_0060bbda: ;
    s3_instruction(c, 0x0060bbdau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bbda XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bbdc: ;
    s3_instruction(c, 0x0060bbdcu, 5u, 0xbf6b50a3ull, 0x0ull);
    wr32(0xbf6b50u, (uint32_t)(c->r[0]));  /* 0060bbdc MOV dword ptr [0xbf6b50],EAX */
    s3_instruction(c, 0x0060bbe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bbe1 RET */
}
void fn_0060bbe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bbe2u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bbe2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bbe4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bbe4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bbe9u, 5u, 0xffdf7477e8ull, 0x0ull);
    {   /* 0060bbe9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bbeeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bbeeu);
    TAIL_FN(0060bbee); return;
}
void fn_0060bbee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bbeeu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bbee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bbf0u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bbf0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bbf2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bc19; }  /* 0060bbf2 JE 0x60bc19 */
    s3_instruction(c, 0x0060bbf4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bbf4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bbfau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bbfa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bc00u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bc00 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bc03u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bc03 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bc08u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bc08 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bc0bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bc0b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bc0eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bc0e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bc11u, 6u, 0xaf07f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f4u));  /* 0060bc11 MOV dword ptr [EAX],0xaf07f4 */
    s3_instruction(c, 0x0060bc17u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bc1b;  /* 0060bc17 JMP 0x60bc1b */
L_0060bc19: ;
    s3_instruction(c, 0x0060bc19u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bc19 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bc1b: ;
    s3_instruction(c, 0x0060bc1bu, 5u, 0xbf6b4ca3ull, 0x0ull);
    wr32(0xbf6b4cu, (uint32_t)(c->r[0]));  /* 0060bc1b MOV dword ptr [0xbf6b4c],EAX */
    s3_instruction(c, 0x0060bc20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bc20 RET */
}
void fn_0060bc21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bc21u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bc21 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bc23u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bc23 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bc28u, 5u, 0xffdf7438e8ull, 0x0ull);
    {   /* 0060bc28 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bc2du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bc2du);
    TAIL_FN(0060bc2d); return;
}
void fn_0060bc2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bc2du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bc2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bc2fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bc2f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bc31u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bc58; }  /* 0060bc31 JE 0x60bc58 */
    s3_instruction(c, 0x0060bc33u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bc33 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bc39u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bc39 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bc3fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bc3f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bc42u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bc42 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bc47u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bc47 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bc4au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bc4a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bc4du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bc4d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bc50u, 6u, 0xaf07f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07f8u));  /* 0060bc50 MOV dword ptr [EAX],0xaf07f8 */
    s3_instruction(c, 0x0060bc56u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bc5a;  /* 0060bc56 JMP 0x60bc5a */
L_0060bc58: ;
    s3_instruction(c, 0x0060bc58u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bc58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bc5a: ;
    s3_instruction(c, 0x0060bc5au, 5u, 0xbf6b48a3ull, 0x0ull);
    wr32(0xbf6b48u, (uint32_t)(c->r[0]));  /* 0060bc5a MOV dword ptr [0xbf6b48],EAX */
    s3_instruction(c, 0x0060bc5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bc5f RET */
}
void fn_0060bc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bc60u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bc60 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bc62u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bc62 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bc67u, 5u, 0xffdf73f9e8ull, 0x0ull);
    {   /* 0060bc67 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bc6cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bc6cu);
    TAIL_FN(0060bc6c); return;
}
void fn_0060bc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bc6cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bc6c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bc6eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bc6e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bc70u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bc97; }  /* 0060bc70 JE 0x60bc97 */
    s3_instruction(c, 0x0060bc72u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bc72 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bc78u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bc78 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bc7eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bc7e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bc81u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bc81 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bc86u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bc86 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bc89u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bc89 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bc8cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bc8c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bc8fu, 6u, 0xaf07fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07fcu));  /* 0060bc8f MOV dword ptr [EAX],0xaf07fc */
    s3_instruction(c, 0x0060bc95u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bc99;  /* 0060bc95 JMP 0x60bc99 */
L_0060bc97: ;
    s3_instruction(c, 0x0060bc97u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bc97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bc99: ;
    s3_instruction(c, 0x0060bc99u, 5u, 0xbf6b40a3ull, 0x0ull);
    wr32(0xbf6b40u, (uint32_t)(c->r[0]));  /* 0060bc99 MOV dword ptr [0xbf6b40],EAX */
    s3_instruction(c, 0x0060bc9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bc9e RET */
}
void fn_0060bc9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bc9fu, 2u, 0x186aull, 0x0ull);
    {   /* 0060bc9f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bca1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bca1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bca6u, 5u, 0xffdf73bae8ull, 0x0ull);
    {   /* 0060bca6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bcabu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bcabu);
    TAIL_FN(0060bcab); return;
}
void fn_0060bcab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bcabu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bcab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bcadu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bcad CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bcafu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bcd6; }  /* 0060bcaf JE 0x60bcd6 */
    s3_instruction(c, 0x0060bcb1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bcb1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bcb7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bcb7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bcbdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bcbd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bcc0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bcc0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bcc5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bcc5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bcc8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bcc8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bccbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bccb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bcceu, 6u, 0xaf080000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0800u));  /* 0060bcce MOV dword ptr [EAX],0xaf0800 */
    s3_instruction(c, 0x0060bcd4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bcd8;  /* 0060bcd4 JMP 0x60bcd8 */
L_0060bcd6: ;
    s3_instruction(c, 0x0060bcd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bcd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bcd8: ;
    s3_instruction(c, 0x0060bcd8u, 5u, 0xbf6b3ca3ull, 0x0ull);
    wr32(0xbf6b3cu, (uint32_t)(c->r[0]));  /* 0060bcd8 MOV dword ptr [0xbf6b3c],EAX */
    s3_instruction(c, 0x0060bcddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bcdd RET */
}
void fn_0060bcde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bcdeu, 2u, 0x186aull, 0x0ull);
    {   /* 0060bcde PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bce0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bce0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bce5u, 5u, 0xffdf737be8ull, 0x0ull);
    {   /* 0060bce5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bceau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bceau);
    TAIL_FN(0060bcea); return;
}
void fn_0060bcea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bceau, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bcea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bcecu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bcec CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bceeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bd15; }  /* 0060bcee JE 0x60bd15 */
    s3_instruction(c, 0x0060bcf0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bcf0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bcf6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bcf6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bcfcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bcfc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bcffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bcff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bd04u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bd04 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bd07u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bd07 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bd0au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bd0a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bd0du, 6u, 0xaf080400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0804u));  /* 0060bd0d MOV dword ptr [EAX],0xaf0804 */
    s3_instruction(c, 0x0060bd13u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bd17;  /* 0060bd13 JMP 0x60bd17 */
L_0060bd15: ;
    s3_instruction(c, 0x0060bd15u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bd15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bd17: ;
    s3_instruction(c, 0x0060bd17u, 5u, 0xbf6b38a3ull, 0x0ull);
    wr32(0xbf6b38u, (uint32_t)(c->r[0]));  /* 0060bd17 MOV dword ptr [0xbf6b38],EAX */
    s3_instruction(c, 0x0060bd1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bd1c RET */
}
void fn_0060bd1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bd1du, 2u, 0x186aull, 0x0ull);
    {   /* 0060bd1d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bd1fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bd1f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bd24u, 5u, 0xffdf733ce8ull, 0x0ull);
    {   /* 0060bd24 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bd29u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bd29u);
    TAIL_FN(0060bd29); return;
}
void fn_0060bd29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bd29u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bd29 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bd2bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bd2b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bd2du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bd54; }  /* 0060bd2d JE 0x60bd54 */
    s3_instruction(c, 0x0060bd2fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bd2f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bd35u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bd35 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bd3bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bd3b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bd3eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bd3e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bd43u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bd43 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bd46u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bd46 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bd49u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bd49 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bd4cu, 6u, 0xaf080800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0808u));  /* 0060bd4c MOV dword ptr [EAX],0xaf0808 */
    s3_instruction(c, 0x0060bd52u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bd56;  /* 0060bd52 JMP 0x60bd56 */
L_0060bd54: ;
    s3_instruction(c, 0x0060bd54u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bd54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bd56: ;
    s3_instruction(c, 0x0060bd56u, 5u, 0xbf6b34a3ull, 0x0ull);
    wr32(0xbf6b34u, (uint32_t)(c->r[0]));  /* 0060bd56 MOV dword ptr [0xbf6b34],EAX */
    s3_instruction(c, 0x0060bd5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bd5b RET */
}
void fn_0060bd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bd5cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060bd5c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bd5eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bd5e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bd63u, 5u, 0xffdf72fde8ull, 0x0ull);
    {   /* 0060bd63 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bd68u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bd68u);
    TAIL_FN(0060bd68); return;
}
void fn_0060bd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bd68u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bd68 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bd6au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bd6a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bd6cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bd93; }  /* 0060bd6c JE 0x60bd93 */
    s3_instruction(c, 0x0060bd6eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bd6e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bd74u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bd74 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bd7au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bd7a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bd7du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bd7d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bd82u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bd82 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bd85u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bd85 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bd88u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bd88 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bd8bu, 6u, 0xaf080c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf080cu));  /* 0060bd8b MOV dword ptr [EAX],0xaf080c */
    s3_instruction(c, 0x0060bd91u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bd95;  /* 0060bd91 JMP 0x60bd95 */
L_0060bd93: ;
    s3_instruction(c, 0x0060bd93u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bd93 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bd95: ;
    s3_instruction(c, 0x0060bd95u, 5u, 0xbf6b30a3ull, 0x0ull);
    wr32(0xbf6b30u, (uint32_t)(c->r[0]));  /* 0060bd95 MOV dword ptr [0xbf6b30],EAX */
    s3_instruction(c, 0x0060bd9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bd9a RET */
}
void fn_0060bd9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bd9bu, 2u, 0x186aull, 0x0ull);
    {   /* 0060bd9b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bd9du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bd9d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bda2u, 5u, 0xffdf72bee8ull, 0x0ull);
    {   /* 0060bda2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bda7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bda7u);
    TAIL_FN(0060bda7); return;
}
void fn_0060bda7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bda7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bda7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bda9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bda9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bdabu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bdd2; }  /* 0060bdab JE 0x60bdd2 */
    s3_instruction(c, 0x0060bdadu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bdad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bdb3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bdb3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bdb9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bdb9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bdbcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bdbc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bdc1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bdc1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bdc4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bdc4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bdc7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bdc7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bdcau, 6u, 0xaf081000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0810u));  /* 0060bdca MOV dword ptr [EAX],0xaf0810 */
    s3_instruction(c, 0x0060bdd0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bdd4;  /* 0060bdd0 JMP 0x60bdd4 */
L_0060bdd2: ;
    s3_instruction(c, 0x0060bdd2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bdd2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bdd4: ;
    s3_instruction(c, 0x0060bdd4u, 5u, 0xbf6b2ca3ull, 0x0ull);
    wr32(0xbf6b2cu, (uint32_t)(c->r[0]));  /* 0060bdd4 MOV dword ptr [0xbf6b2c],EAX */
    s3_instruction(c, 0x0060bdd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bdd9 RET */
}
void fn_0060bdda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bddau, 2u, 0x186aull, 0x0ull);
    {   /* 0060bdda PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bddcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bddc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bde1u, 5u, 0xffdf727fe8ull, 0x0ull);
    {   /* 0060bde1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bde6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bde6u);
    TAIL_FN(0060bde6); return;
}
void fn_0060bde6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bde6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bde6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bde8u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bde8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bdeau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060be11; }  /* 0060bdea JE 0x60be11 */
    s3_instruction(c, 0x0060bdecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bdec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bdf2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bdf2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bdf8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bdf8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bdfbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bdfb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060be00u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060be00 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060be03u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060be03 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060be06u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060be06 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060be09u, 6u, 0xaf081400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0814u));  /* 0060be09 MOV dword ptr [EAX],0xaf0814 */
    s3_instruction(c, 0x0060be0fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060be13;  /* 0060be0f JMP 0x60be13 */
L_0060be11: ;
    s3_instruction(c, 0x0060be11u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060be11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060be13: ;
    s3_instruction(c, 0x0060be13u, 5u, 0xbf6b28a3ull, 0x0ull);
    wr32(0xbf6b28u, (uint32_t)(c->r[0]));  /* 0060be13 MOV dword ptr [0xbf6b28],EAX */
    s3_instruction(c, 0x0060be18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060be18 RET */
}
void fn_0060be19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060be19u, 2u, 0x186aull, 0x0ull);
    {   /* 0060be19 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060be1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060be1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060be20u, 5u, 0xffdf7240e8ull, 0x0ull);
    {   /* 0060be20 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60be25u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060be25u);
    TAIL_FN(0060be25); return;
}
void fn_0060be25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060be25u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060be25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060be27u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060be27 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060be29u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060be50; }  /* 0060be29 JE 0x60be50 */
    s3_instruction(c, 0x0060be2bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060be2b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060be31u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060be31 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060be37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060be37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060be3au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060be3a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060be3fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060be3f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060be42u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060be42 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060be45u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060be45 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060be48u, 6u, 0xaf081800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0818u));  /* 0060be48 MOV dword ptr [EAX],0xaf0818 */
    s3_instruction(c, 0x0060be4eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060be52;  /* 0060be4e JMP 0x60be52 */
L_0060be50: ;
    s3_instruction(c, 0x0060be50u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060be50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060be52: ;
    s3_instruction(c, 0x0060be52u, 5u, 0xbf6b24a3ull, 0x0ull);
    wr32(0xbf6b24u, (uint32_t)(c->r[0]));  /* 0060be52 MOV dword ptr [0xbf6b24],EAX */
    s3_instruction(c, 0x0060be57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060be57 RET */
}
void fn_0060be58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060be58u, 2u, 0x186aull, 0x0ull);
    {   /* 0060be58 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060be5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060be5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060be5fu, 5u, 0xffdf7201e8ull, 0x0ull);
    {   /* 0060be5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60be64u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060be64u);
    TAIL_FN(0060be64); return;
}
void fn_0060be64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060be64u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060be64 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060be66u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060be66 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060be68u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060be8f; }  /* 0060be68 JE 0x60be8f */
    s3_instruction(c, 0x0060be6au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060be6a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060be70u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060be70 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060be76u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060be76 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060be79u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060be79 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060be7eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060be7e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060be81u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060be81 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060be84u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060be84 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060be87u, 6u, 0xaf081c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf081cu));  /* 0060be87 MOV dword ptr [EAX],0xaf081c */
    s3_instruction(c, 0x0060be8du, 2u, 0x2ebull, 0x0ull);
    goto L_0060be91;  /* 0060be8d JMP 0x60be91 */
L_0060be8f: ;
    s3_instruction(c, 0x0060be8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060be8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060be91: ;
    s3_instruction(c, 0x0060be91u, 5u, 0xbf6b20a3ull, 0x0ull);
    wr32(0xbf6b20u, (uint32_t)(c->r[0]));  /* 0060be91 MOV dword ptr [0xbf6b20],EAX */
    s3_instruction(c, 0x0060be96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060be96 RET */
}
void fn_0060be97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060be97u, 2u, 0x186aull, 0x0ull);
    {   /* 0060be97 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060be99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060be99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060be9eu, 5u, 0xffdf71c2e8ull, 0x0ull);
    {   /* 0060be9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bea3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bea3u);
    TAIL_FN(0060bea3); return;
}
void fn_0060bea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bea3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bea3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bea5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bea5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bea7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bece; }  /* 0060bea7 JE 0x60bece */
    s3_instruction(c, 0x0060bea9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bea9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060beafu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060beaf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060beb5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060beb5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060beb8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060beb8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bebdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bebd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bec0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bec0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bec3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bec3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bec6u, 6u, 0xaf082000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0820u));  /* 0060bec6 MOV dword ptr [EAX],0xaf0820 */
    s3_instruction(c, 0x0060beccu, 2u, 0x2ebull, 0x0ull);
    goto L_0060bed0;  /* 0060becc JMP 0x60bed0 */
L_0060bece: ;
    s3_instruction(c, 0x0060beceu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bece XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bed0: ;
    s3_instruction(c, 0x0060bed0u, 5u, 0xbf6b1ca3ull, 0x0ull);
    wr32(0xbf6b1cu, (uint32_t)(c->r[0]));  /* 0060bed0 MOV dword ptr [0xbf6b1c],EAX */
    s3_instruction(c, 0x0060bed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bed5 RET */
}
void fn_0060bed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bed6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bed6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bed8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bed8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060beddu, 5u, 0xffdf7183e8ull, 0x0ull);
    {   /* 0060bedd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bee2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bee2u);
    TAIL_FN(0060bee2); return;
}
void fn_0060bee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bee2u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bee2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bee4u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bee4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bee6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bf0d; }  /* 0060bee6 JE 0x60bf0d */
    s3_instruction(c, 0x0060bee8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bee8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060beeeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060beee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bef4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bef4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bef7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bef7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060befcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060befc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060beffu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060beff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bf02u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bf02 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bf05u, 6u, 0xaf082400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0824u));  /* 0060bf05 MOV dword ptr [EAX],0xaf0824 */
    s3_instruction(c, 0x0060bf0bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060bf0f;  /* 0060bf0b JMP 0x60bf0f */
L_0060bf0d: ;
    s3_instruction(c, 0x0060bf0du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bf0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bf0f: ;
    s3_instruction(c, 0x0060bf0fu, 5u, 0xbf6af8a3ull, 0x0ull);
    wr32(0xbf6af8u, (uint32_t)(c->r[0]));  /* 0060bf0f MOV dword ptr [0xbf6af8],EAX */
    s3_instruction(c, 0x0060bf14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bf14 RET */
}
void fn_0060bf15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf15u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bf15 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bf17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bf17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bf1cu, 5u, 0xffdf7144e8ull, 0x0ull);
    {   /* 0060bf1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bf21u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bf21u);
    TAIL_FN(0060bf21); return;
}
void fn_0060bf21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf21u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bf21 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bf23u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bf23 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bf25u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bf4c; }  /* 0060bf25 JE 0x60bf4c */
    s3_instruction(c, 0x0060bf27u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bf27 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bf2du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bf2d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bf33u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bf33 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bf36u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bf36 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bf3bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bf3b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bf3eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bf3e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bf41u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bf41 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bf44u, 6u, 0xaf0c3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c38u));  /* 0060bf44 MOV dword ptr [EAX],0xaf0c38 */
    s3_instruction(c, 0x0060bf4au, 2u, 0x2ebull, 0x0ull);
    goto L_0060bf4e;  /* 0060bf4a JMP 0x60bf4e */
L_0060bf4c: ;
    s3_instruction(c, 0x0060bf4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bf4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bf4e: ;
    s3_instruction(c, 0x0060bf4eu, 5u, 0xbf6a04a3ull, 0x0ull);
    wr32(0xbf6a04u, (uint32_t)(c->r[0]));  /* 0060bf4e MOV dword ptr [0xbf6a04],EAX */
    s3_instruction(c, 0x0060bf53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bf53 RET */
}
void fn_0060bf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf54u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bf54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bf56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bf56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bf5bu, 5u, 0xffdf7105e8ull, 0x0ull);
    {   /* 0060bf5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bf60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bf60u);
    TAIL_FN(0060bf60); return;
}
void fn_0060bf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf60u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bf60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bf62u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bf62 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bf64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bf8b; }  /* 0060bf64 JE 0x60bf8b */
    s3_instruction(c, 0x0060bf66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bf66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bf6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bf6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bf72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bf72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bf75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bf75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bf7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bf7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bf7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bf7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bf80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bf80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bf83u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 0060bf83 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x0060bf89u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bf8d;  /* 0060bf89 JMP 0x60bf8d */
L_0060bf8b: ;
    s3_instruction(c, 0x0060bf8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bf8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bf8d: ;
    s3_instruction(c, 0x0060bf8du, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 0060bf8d MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x0060bf92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bf92 RET */
}
void fn_0060bf93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf93u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bf93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bf95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bf95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bf9au, 5u, 0xffdf70c6e8ull, 0x0ull);
    {   /* 0060bf9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bf9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bf9fu);
    TAIL_FN(0060bf9f); return;
}
void fn_0060bf9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bf9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bf9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bfa1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bfa1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bfa3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060bfca; }  /* 0060bfa3 JE 0x60bfca */
    s3_instruction(c, 0x0060bfa5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bfa5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bfabu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bfab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bfb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bfb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bfb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bfb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bfb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bfb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bfbcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bfbc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bfbfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bfbf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060bfc2u, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 0060bfc2 MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x0060bfc8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060bfcc;  /* 0060bfc8 JMP 0x60bfcc */
L_0060bfca: ;
    s3_instruction(c, 0x0060bfcau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060bfca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060bfcc: ;
    s3_instruction(c, 0x0060bfccu, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 0060bfcc MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x0060bfd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060bfd1 RET */
}
void fn_0060bfd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bfd2u, 2u, 0x186aull, 0x0ull);
    {   /* 0060bfd2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060bfd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060bfd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060bfd9u, 5u, 0xffdf7087e8ull, 0x0ull);
    {   /* 0060bfd9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60bfdeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060bfdeu);
    TAIL_FN(0060bfde); return;
}
void fn_0060bfde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060bfdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060bfde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bfe0u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060bfe0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060bfe2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c009; }  /* 0060bfe2 JE 0x60c009 */
    s3_instruction(c, 0x0060bfe4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060bfe4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060bfeau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060bfea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060bff0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060bff0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060bff3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060bff3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060bff8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060bff8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060bffbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060bffb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060bffeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060bffe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c001u, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 0060c001 MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x0060c007u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c00b;  /* 0060c007 JMP 0x60c00b */
L_0060c009: ;
    s3_instruction(c, 0x0060c009u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c009 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c00b: ;
    s3_instruction(c, 0x0060c00bu, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 0060c00b MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x0060c010u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c010 RET */
}
void fn_0060c011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c011u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c011 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c013u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c013 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c018u, 5u, 0xffdf7048e8ull, 0x0ull);
    {   /* 0060c018 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c01du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c01du);
    TAIL_FN(0060c01d); return;
}
void fn_0060c01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c01du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c01d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c01fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c01f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c021u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c048; }  /* 0060c021 JE 0x60c048 */
    s3_instruction(c, 0x0060c023u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c023 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c029u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c029 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c02fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c02f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c032u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c032 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c037u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c037 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c03au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c03a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c03du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c03d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c040u, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 0060c040 MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x0060c046u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c04a;  /* 0060c046 JMP 0x60c04a */
L_0060c048: ;
    s3_instruction(c, 0x0060c048u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c048 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c04a: ;
    s3_instruction(c, 0x0060c04au, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 0060c04a MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x0060c04fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c04f RET */
}
void fn_0060c050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c050u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c050 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c052u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c052 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c057u, 5u, 0xffdf7009e8ull, 0x0ull);
    {   /* 0060c057 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c05cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c05cu);
    TAIL_FN(0060c05c); return;
}
void fn_0060c05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c05cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c05c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c05eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c05e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c060u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c087; }  /* 0060c060 JE 0x60c087 */
    s3_instruction(c, 0x0060c062u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c062 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c068u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c068 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c06eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c06e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c071u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c071 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c076u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c076 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c079u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c079 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c07cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c07c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c07fu, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 0060c07f MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x0060c085u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c089;  /* 0060c085 JMP 0x60c089 */
L_0060c087: ;
    s3_instruction(c, 0x0060c087u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c087 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c089: ;
    s3_instruction(c, 0x0060c089u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 0060c089 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x0060c08eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c08e RET */
}
void fn_0060c08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c08fu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c08f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c091u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c091 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c096u, 5u, 0xffdf6fcae8ull, 0x0ull);
    {   /* 0060c096 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c09bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c09bu);
    TAIL_FN(0060c09b); return;
}
void fn_0060c09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c09bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c09b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c09du, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c09d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c09fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c0c6; }  /* 0060c09f JE 0x60c0c6 */
    s3_instruction(c, 0x0060c0a1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c0a1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c0a7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c0a7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c0adu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c0ad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c0b0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c0b0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c0b5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c0b5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c0b8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c0b8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c0bbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c0bb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c0beu, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 0060c0be MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x0060c0c4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c0c8;  /* 0060c0c4 JMP 0x60c0c8 */
L_0060c0c6: ;
    s3_instruction(c, 0x0060c0c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c0c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c0c8: ;
    s3_instruction(c, 0x0060c0c8u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 0060c0c8 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x0060c0cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c0cd RET */
}
void fn_0060c0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c0ceu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c0ce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c0d0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c0d0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c0d5u, 5u, 0xffdf6f8be8ull, 0x0ull);
    {   /* 0060c0d5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c0dau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c0dau);
    TAIL_FN(0060c0da); return;
}
void fn_0060c0da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c0dau, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c0da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c0dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c0dc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c0deu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c105; }  /* 0060c0de JE 0x60c105 */
    s3_instruction(c, 0x0060c0e0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c0e0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c0e6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c0e6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c0ecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c0ec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c0efu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c0ef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c0f4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c0f4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c0f7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c0f7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c0fau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c0fa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c0fdu, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 0060c0fd MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x0060c103u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c107;  /* 0060c103 JMP 0x60c107 */
L_0060c105: ;
    s3_instruction(c, 0x0060c105u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c105 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c107: ;
    s3_instruction(c, 0x0060c107u, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 0060c107 MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x0060c10cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c10c RET */
}
void fn_0060c10d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c10du, 2u, 0x186aull, 0x0ull);
    {   /* 0060c10d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c10fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c10f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c114u, 5u, 0xffdf6f4ce8ull, 0x0ull);
    {   /* 0060c114 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c119u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c119u);
    TAIL_FN(0060c119); return;
}
void fn_0060c119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c119u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c119 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c11bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c11b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c11du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c144; }  /* 0060c11d JE 0x60c144 */
    s3_instruction(c, 0x0060c11fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c11f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c125u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c125 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c12bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c12b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c12eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c12e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c133u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c133 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c136u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c136 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c139u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c139 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c13cu, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 0060c13c MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x0060c142u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c146;  /* 0060c142 JMP 0x60c146 */
L_0060c144: ;
    s3_instruction(c, 0x0060c144u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c144 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c146: ;
    s3_instruction(c, 0x0060c146u, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 0060c146 MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x0060c14bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c14b RET */
}
void fn_0060c14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c14cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c14c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c14eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c14e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c153u, 5u, 0xffdf6f0de8ull, 0x0ull);
    {   /* 0060c153 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c158u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c158u);
    TAIL_FN(0060c158); return;
}
void fn_0060c158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c158u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c158 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c15au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c15a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c15cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c183; }  /* 0060c15c JE 0x60c183 */
    s3_instruction(c, 0x0060c15eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c15e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c164u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c164 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c16au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c16a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c16du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c16d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c172u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c172 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c175u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c175 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c178u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c178 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c17bu, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 0060c17b MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x0060c181u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c185;  /* 0060c181 JMP 0x60c185 */
L_0060c183: ;
    s3_instruction(c, 0x0060c183u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c183 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c185: ;
    s3_instruction(c, 0x0060c185u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 0060c185 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x0060c18au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c18a RET */
}
void fn_0060c18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c18bu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c18b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c18du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c18d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c192u, 5u, 0xffdf6ecee8ull, 0x0ull);
    {   /* 0060c192 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c197u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c197u);
    TAIL_FN(0060c197); return;
}
void fn_0060c197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c197u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c197 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c199u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c199 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c19bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c1c2; }  /* 0060c19b JE 0x60c1c2 */
    s3_instruction(c, 0x0060c19du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c19d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c1a3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c1a3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c1a9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c1a9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c1acu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c1ac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c1b1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c1b1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c1b4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c1b4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c1b7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c1b7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c1bau, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 0060c1ba MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x0060c1c0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c1c4;  /* 0060c1c0 JMP 0x60c1c4 */
L_0060c1c2: ;
    s3_instruction(c, 0x0060c1c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c1c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c1c4: ;
    s3_instruction(c, 0x0060c1c4u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 0060c1c4 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x0060c1c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c1c9 RET */
}
void fn_0060c1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c1cau, 2u, 0x186aull, 0x0ull);
    {   /* 0060c1ca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c1ccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c1cc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c1d1u, 5u, 0xffdf6e8fe8ull, 0x0ull);
    {   /* 0060c1d1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c1d6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c1d6u);
    TAIL_FN(0060c1d6); return;
}
void fn_0060c1d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c1d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c1d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c1d8u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c1d8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c1dau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c201; }  /* 0060c1da JE 0x60c201 */
    s3_instruction(c, 0x0060c1dcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c1dc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c1e2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c1e2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c1e8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c1e8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c1ebu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c1eb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c1f0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c1f0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c1f3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c1f3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c1f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c1f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c1f9u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 0060c1f9 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x0060c1ffu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c203;  /* 0060c1ff JMP 0x60c203 */
L_0060c201: ;
    s3_instruction(c, 0x0060c201u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c201 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c203: ;
    s3_instruction(c, 0x0060c203u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 0060c203 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x0060c208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c208 RET */
}
void fn_0060c209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c209u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c209 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c20bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c20b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c210u, 5u, 0xffdf6e50e8ull, 0x0ull);
    {   /* 0060c210 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c215u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c215u);
    TAIL_FN(0060c215); return;
}
void fn_0060c215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c215u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c215 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c217u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c217 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c219u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c240; }  /* 0060c219 JE 0x60c240 */
    s3_instruction(c, 0x0060c21bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c21b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c221u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c221 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c227u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c227 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c22au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c22a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c22fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c22f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c232u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c232 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c235u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c235 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c238u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 0060c238 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x0060c23eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c242;  /* 0060c23e JMP 0x60c242 */
L_0060c240: ;
    s3_instruction(c, 0x0060c240u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c240 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c242: ;
    s3_instruction(c, 0x0060c242u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 0060c242 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x0060c247u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c247 RET */
}
void fn_0060c248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c248u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c248 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c24au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c24a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c24fu, 5u, 0xffdf6e11e8ull, 0x0ull);
    {   /* 0060c24f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c254u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c254u);
    TAIL_FN(0060c254); return;
}
void fn_0060c254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c254u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c254 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c256u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c256 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c258u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c27f; }  /* 0060c258 JE 0x60c27f */
    s3_instruction(c, 0x0060c25au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c25a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c260u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c260 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c266u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c266 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c269u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c269 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c26eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c26e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c271u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c271 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c274u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c274 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c277u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 0060c277 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x0060c27du, 2u, 0x2ebull, 0x0ull);
    goto L_0060c281;  /* 0060c27d JMP 0x60c281 */
L_0060c27f: ;
    s3_instruction(c, 0x0060c27fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c27f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c281: ;
    s3_instruction(c, 0x0060c281u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 0060c281 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x0060c286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c286 RET */
}
void fn_0060c287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c287u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c287 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c289u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c289 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c28eu, 5u, 0xffdf6dd2e8ull, 0x0ull);
    {   /* 0060c28e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c293u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c293u);
    TAIL_FN(0060c293); return;
}
void fn_0060c293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c293u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c293 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c295u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c295 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c297u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c2be; }  /* 0060c297 JE 0x60c2be */
    s3_instruction(c, 0x0060c299u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c299 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c29fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c29f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c2a5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c2a5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c2a8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c2a8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c2adu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c2ad MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c2b0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c2b0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c2b3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c2b3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c2b6u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 0060c2b6 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x0060c2bcu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c2c0;  /* 0060c2bc JMP 0x60c2c0 */
L_0060c2be: ;
    s3_instruction(c, 0x0060c2beu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c2be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c2c0: ;
    s3_instruction(c, 0x0060c2c0u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 0060c2c0 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x0060c2c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c2c5 RET */
}
void fn_0060c2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c2c6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c2c6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c2c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c2c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c2cdu, 5u, 0xffdf6d93e8ull, 0x0ull);
    {   /* 0060c2cd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c2d2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c2d2u);
    TAIL_FN(0060c2d2); return;
}
void fn_0060c2d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c2d2u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c2d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c2d4u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c2d4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c2d6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c2fd; }  /* 0060c2d6 JE 0x60c2fd */
    s3_instruction(c, 0x0060c2d8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c2d8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c2deu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c2de MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c2e4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c2e4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c2e7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c2e7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c2ecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c2ec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c2efu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c2ef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c2f2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c2f2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c2f5u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 0060c2f5 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x0060c2fbu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c2ff;  /* 0060c2fb JMP 0x60c2ff */
L_0060c2fd: ;
    s3_instruction(c, 0x0060c2fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c2fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c2ff: ;
    s3_instruction(c, 0x0060c2ffu, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 0060c2ff MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x0060c304u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c304 RET */
}
void fn_0060c305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c305u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c305 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c307u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c307 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c30cu, 5u, 0xffdf6d54e8ull, 0x0ull);
    {   /* 0060c30c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c311u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c311u);
    TAIL_FN(0060c311); return;
}
void fn_0060c311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c311u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c311 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c313u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c313 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c315u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c33c; }  /* 0060c315 JE 0x60c33c */
    s3_instruction(c, 0x0060c317u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c317 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c31du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c31d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c323u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c323 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c326u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c326 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c32bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c32b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c32eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c32e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c331u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c331 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c334u, 6u, 0xaf0c5c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c5cu));  /* 0060c334 MOV dword ptr [EAX],0xaf0c5c */
    s3_instruction(c, 0x0060c33au, 2u, 0x2ebull, 0x0ull);
    goto L_0060c33e;  /* 0060c33a JMP 0x60c33e */
L_0060c33c: ;
    s3_instruction(c, 0x0060c33cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c33c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c33e: ;
    s3_instruction(c, 0x0060c33eu, 5u, 0xbf6a08a3ull, 0x0ull);
    wr32(0xbf6a08u, (uint32_t)(c->r[0]));  /* 0060c33e MOV dword ptr [0xbf6a08],EAX */
    s3_instruction(c, 0x0060c343u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c343 RET */
}
void fn_0060c344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c344u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c344 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c346u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c346 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c34bu, 5u, 0xffdf6d15e8ull, 0x0ull);
    {   /* 0060c34b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c350u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c350u);
    TAIL_FN(0060c350); return;
}
void fn_0060c350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c350u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c350 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c352u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c352 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c354u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c37b; }  /* 0060c354 JE 0x60c37b */
    s3_instruction(c, 0x0060c356u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c356 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c35cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c35c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c362u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c362 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c365u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c365 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c36au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c36a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c36du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c36d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c370u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c370 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c373u, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 0060c373 MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x0060c379u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c37d;  /* 0060c379 JMP 0x60c37d */
L_0060c37b: ;
    s3_instruction(c, 0x0060c37bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c37b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c37d: ;
    s3_instruction(c, 0x0060c37du, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 0060c37d MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x0060c382u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c382 RET */
}
void fn_0060c383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c383u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 0060c383 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c38au, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060c39a; }  /* 0060c38a JNE 0x60c39a */
    s3_instruction(c, 0x0060c38cu, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 0060c38c OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c393u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 0060c393 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c39a: ;
    s3_instruction(c, 0x0060c39au, 5u, 0x177e8ull, 0x0ull);
    {   /* 0060c39a CALL 0x60c516 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c39fu);
        CALL_FN(0060c516);
    }
    s3_verify_return(c, 0x0060c39fu);
    s3_instruction(c, 0x0060c39fu, 5u, 0x17ee8ull, 0x0ull);
    {   /* 0060c39f CALL 0x60c522 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3a4u);
        CALL_FN(0060c522);
    }
    s3_verify_return(c, 0x0060c3a4u);
    s3_instruction(c, 0x0060c3a4u, 5u, 0x1b8e8ull, 0x0ull);
    {   /* 0060c3a4 CALL 0x60c561 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3a9u);
        CALL_FN(0060c561);
    }
    s3_verify_return(c, 0x0060c3a9u);
    s3_instruction(c, 0x0060c3a9u, 5u, 0x1f2e8ull, 0x0ull);
    {   /* 0060c3a9 CALL 0x60c5a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3aeu);
        CALL_FN(0060c5a0);
    }
    s3_verify_return(c, 0x0060c3aeu);
    s3_instruction(c, 0x0060c3aeu, 5u, 0x22ce8ull, 0x0ull);
    {   /* 0060c3ae CALL 0x60c5df */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3b3u);
        CALL_FN(0060c5df);
    }
    s3_verify_return(c, 0x0060c3b3u);
    s3_instruction(c, 0x0060c3b3u, 5u, 0x266e8ull, 0x0ull);
    {   /* 0060c3b3 CALL 0x60c61e */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3b8u);
        CALL_FN(0060c61e);
    }
    s3_verify_return(c, 0x0060c3b8u);
    s3_instruction(c, 0x0060c3b8u, 5u, 0x2a0e8ull, 0x0ull);
    {   /* 0060c3b8 CALL 0x60c65d */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3bdu);
        CALL_FN(0060c65d);
    }
    s3_verify_return(c, 0x0060c3bdu);
    s3_instruction(c, 0x0060c3bdu, 5u, 0x2dae8ull, 0x0ull);
    {   /* 0060c3bd CALL 0x60c69c */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3c2u);
        CALL_FN(0060c69c);
    }
    s3_verify_return(c, 0x0060c3c2u);
    s3_instruction(c, 0x0060c3c2u, 5u, 0x314e8ull, 0x0ull);
    {   /* 0060c3c2 CALL 0x60c6db */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3c7u);
        CALL_FN(0060c6db);
    }
    s3_verify_return(c, 0x0060c3c7u);
    s3_instruction(c, 0x0060c3c7u, 5u, 0x34ee8ull, 0x0ull);
    {   /* 0060c3c7 CALL 0x60c71a */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3ccu);
        CALL_FN(0060c71a);
    }
    s3_verify_return(c, 0x0060c3ccu);
    s3_instruction(c, 0x0060c3ccu, 5u, 0x388e8ull, 0x0ull);
    {   /* 0060c3cc CALL 0x60c759 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3d1u);
        CALL_FN(0060c759);
    }
    s3_verify_return(c, 0x0060c3d1u);
    s3_instruction(c, 0x0060c3d1u, 5u, 0x3c2e8ull, 0x0ull);
    {   /* 0060c3d1 CALL 0x60c798 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3d6u);
        CALL_FN(0060c798);
    }
    s3_verify_return(c, 0x0060c3d6u);
    s3_instruction(c, 0x0060c3d6u, 5u, 0x3fce8ull, 0x0ull);
    {   /* 0060c3d6 CALL 0x60c7d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3dbu);
        CALL_FN(0060c7d7);
    }
    s3_verify_return(c, 0x0060c3dbu);
    s3_instruction(c, 0x0060c3dbu, 5u, 0x436e8ull, 0x0ull);
    {   /* 0060c3db CALL 0x60c816 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3e0u);
        CALL_FN(0060c816);
    }
    s3_verify_return(c, 0x0060c3e0u);
    s3_instruction(c, 0x0060c3e0u, 5u, 0x470e8ull, 0x0ull);
    {   /* 0060c3e0 CALL 0x60c855 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3e5u);
        CALL_FN(0060c855);
    }
    s3_verify_return(c, 0x0060c3e5u);
    s3_instruction(c, 0x0060c3e5u, 5u, 0x4aae8ull, 0x0ull);
    {   /* 0060c3e5 CALL 0x60c894 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3eau);
        CALL_FN(0060c894);
    }
    s3_verify_return(c, 0x0060c3eau);
    s3_instruction(c, 0x0060c3eau, 5u, 0x4e4e8ull, 0x0ull);
    {   /* 0060c3ea CALL 0x60c8d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3efu);
        CALL_FN(0060c8d3);
    }
    s3_verify_return(c, 0x0060c3efu);
    s3_instruction(c, 0x0060c3efu, 5u, 0x51ee8ull, 0x0ull);
    {   /* 0060c3ef CALL 0x60c912 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3f4u);
        CALL_FN(0060c912);
    }
    s3_verify_return(c, 0x0060c3f4u);
    s3_instruction(c, 0x0060c3f4u, 5u, 0x558e8ull, 0x0ull);
    {   /* 0060c3f4 CALL 0x60c951 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3f9u);
        CALL_FN(0060c951);
    }
    s3_verify_return(c, 0x0060c3f9u);
    s3_instruction(c, 0x0060c3f9u, 5u, 0x592e8ull, 0x0ull);
    {   /* 0060c3f9 CALL 0x60c990 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c3feu);
        CALL_FN(0060c990);
    }
    s3_verify_return(c, 0x0060c3feu);
    s3_instruction(c, 0x0060c3feu, 5u, 0x5cce8ull, 0x0ull);
    {   /* 0060c3fe CALL 0x60c9cf */
        c->r[4] -= 4; wr32(c->r[4], 0x60c403u);
        CALL_FN(0060c9cf);
    }
    s3_verify_return(c, 0x0060c403u);
    s3_instruction(c, 0x0060c403u, 5u, 0x606e8ull, 0x0ull);
    {   /* 0060c403 CALL 0x60ca0e */
        c->r[4] -= 4; wr32(c->r[4], 0x60c408u);
        CALL_FN(0060ca0e);
    }
    s3_verify_return(c, 0x0060c408u);
    s3_instruction(c, 0x0060c408u, 5u, 0x640e8ull, 0x0ull);
    {   /* 0060c408 CALL 0x60ca4d */
        c->r[4] -= 4; wr32(c->r[4], 0x60c40du);
        CALL_FN(0060ca4d);
    }
    s3_verify_return(c, 0x0060c40du);
    s3_instruction(c, 0x0060c40du, 5u, 0x67ae8ull, 0x0ull);
    {   /* 0060c40d CALL 0x60ca8c */
        c->r[4] -= 4; wr32(c->r[4], 0x60c412u);
        CALL_FN(0060ca8c);
    }
    s3_verify_return(c, 0x0060c412u);
    s3_instruction(c, 0x0060c412u, 5u, 0x6b4e8ull, 0x0ull);
    {   /* 0060c412 CALL 0x60cacb */
        c->r[4] -= 4; wr32(c->r[4], 0x60c417u);
        CALL_FN(0060cacb);
    }
    s3_verify_return(c, 0x0060c417u);
    s3_instruction(c, 0x0060c417u, 5u, 0x6eee8ull, 0x0ull);
    {   /* 0060c417 CALL 0x60cb0a */
        c->r[4] -= 4; wr32(c->r[4], 0x60c41cu);
        CALL_FN(0060cb0a);
    }
    s3_verify_return(c, 0x0060c41cu);
    s3_instruction(c, 0x0060c41cu, 5u, 0x728e8ull, 0x0ull);
    {   /* 0060c41c CALL 0x60cb49 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c421u);
        CALL_FN(0060cb49);
    }
    s3_verify_return(c, 0x0060c421u);
    s3_instruction(c, 0x0060c421u, 5u, 0x762e8ull, 0x0ull);
    {   /* 0060c421 CALL 0x60cb88 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c426u);
        CALL_FN(0060cb88);
    }
    s3_verify_return(c, 0x0060c426u);
    s3_instruction(c, 0x0060c426u, 5u, 0x79ce8ull, 0x0ull);
    {   /* 0060c426 CALL 0x60cbc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c42bu);
        CALL_FN(0060cbc7);
    }
    s3_verify_return(c, 0x0060c42bu);
    s3_instruction(c, 0x0060c42bu, 5u, 0x7d6e8ull, 0x0ull);
    {   /* 0060c42b CALL 0x60cc06 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c430u);
        CALL_FN(0060cc06);
    }
    s3_verify_return(c, 0x0060c430u);
    s3_instruction(c, 0x0060c430u, 5u, 0x810e8ull, 0x0ull);
    {   /* 0060c430 CALL 0x60cc45 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c435u);
        CALL_FN(0060cc45);
    }
    s3_verify_return(c, 0x0060c435u);
    s3_instruction(c, 0x0060c435u, 5u, 0x84ae8ull, 0x0ull);
    {   /* 0060c435 CALL 0x60cc84 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c43au);
        CALL_FN(0060cc84);
    }
    s3_verify_return(c, 0x0060c43au);
    s3_instruction(c, 0x0060c43au, 5u, 0x884e8ull, 0x0ull);
    {   /* 0060c43a CALL 0x60ccc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c43fu);
        CALL_FN(0060ccc3);
    }
    s3_verify_return(c, 0x0060c43fu);
    TAIL_FN(0060c43f); return;
}
void fn_0060c43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c43fu, 5u, 0x8bee8ull, 0x0ull);
    {   /* 0060c43f CALL 0x60cd02 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c444u);
        CALL_FN(0060cd02);
    }
    s3_verify_return(c, 0x0060c444u);
    s3_instruction(c, 0x0060c444u, 5u, 0x8f8e8ull, 0x0ull);
    {   /* 0060c444 CALL 0x60cd41 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c449u);
        CALL_FN(0060cd41);
    }
    s3_verify_return(c, 0x0060c449u);
    s3_instruction(c, 0x0060c449u, 5u, 0x932e8ull, 0x0ull);
    {   /* 0060c449 CALL 0x60cd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c44eu);
        CALL_FN(0060cd80);
    }
    s3_verify_return(c, 0x0060c44eu);
    s3_instruction(c, 0x0060c44eu, 5u, 0x96ce8ull, 0x0ull);
    {   /* 0060c44e CALL 0x60cdbf */
        c->r[4] -= 4; wr32(c->r[4], 0x60c453u);
        CALL_FN(0060cdbf);
    }
    s3_verify_return(c, 0x0060c453u);
    s3_instruction(c, 0x0060c453u, 5u, 0x9a6e8ull, 0x0ull);
    {   /* 0060c453 CALL 0x60cdfe */
        c->r[4] -= 4; wr32(c->r[4], 0x60c458u);
        CALL_FN(0060cdfe);
    }
    s3_verify_return(c, 0x0060c458u);
    s3_instruction(c, 0x0060c458u, 5u, 0x9e0e8ull, 0x0ull);
    {   /* 0060c458 CALL 0x60ce3d */
        c->r[4] -= 4; wr32(c->r[4], 0x60c45du);
        CALL_FN(0060ce3d);
    }
    s3_verify_return(c, 0x0060c45du);
    s3_instruction(c, 0x0060c45du, 5u, 0xa1ae8ull, 0x0ull);
    {   /* 0060c45d CALL 0x60ce7c */
        c->r[4] -= 4; wr32(c->r[4], 0x60c462u);
        CALL_FN(0060ce7c);
    }
    s3_verify_return(c, 0x0060c462u);
    s3_instruction(c, 0x0060c462u, 5u, 0xa54e8ull, 0x0ull);
    {   /* 0060c462 CALL 0x60cebb */
        c->r[4] -= 4; wr32(c->r[4], 0x60c467u);
        CALL_FN(0060cebb);
    }
    s3_verify_return(c, 0x0060c467u);
    s3_instruction(c, 0x0060c467u, 5u, 0xa8ee8ull, 0x0ull);
    {   /* 0060c467 CALL 0x60cefa */
        c->r[4] -= 4; wr32(c->r[4], 0x60c46cu);
        CALL_FN(0060cefa);
    }
    s3_verify_return(c, 0x0060c46cu);
    s3_instruction(c, 0x0060c46cu, 5u, 0xac8e8ull, 0x0ull);
    {   /* 0060c46c CALL 0x60cf39 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c471u);
        CALL_FN(0060cf39);
    }
    s3_verify_return(c, 0x0060c471u);
    s3_instruction(c, 0x0060c471u, 5u, 0xb02e8ull, 0x0ull);
    {   /* 0060c471 CALL 0x60cf78 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c476u);
        CALL_FN(0060cf78);
    }
    s3_verify_return(c, 0x0060c476u);
    s3_instruction(c, 0x0060c476u, 5u, 0xb3ce8ull, 0x0ull);
    {   /* 0060c476 CALL 0x60cfb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c47bu);
        CALL_FN(0060cfb7);
    }
    s3_verify_return(c, 0x0060c47bu);
    s3_instruction(c, 0x0060c47bu, 5u, 0xb76e8ull, 0x0ull);
    {   /* 0060c47b CALL 0x60cff6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c480u);
        CALL_FN(0060cff6);
    }
    s3_verify_return(c, 0x0060c480u);
    s3_instruction(c, 0x0060c480u, 5u, 0xbb0e8ull, 0x0ull);
    {   /* 0060c480 CALL 0x60d035 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c485u);
        CALL_FN(0060d035);
    }
    s3_verify_return(c, 0x0060c485u);
    s3_instruction(c, 0x0060c485u, 5u, 0xbeae8ull, 0x0ull);
    {   /* 0060c485 CALL 0x60d074 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c48au);
        CALL_FN(0060d074);
    }
    s3_verify_return(c, 0x0060c48au);
    s3_instruction(c, 0x0060c48au, 5u, 0xc24e8ull, 0x0ull);
    {   /* 0060c48a CALL 0x60d0b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c48fu);
        CALL_FN(0060d0b3);
    }
    s3_verify_return(c, 0x0060c48fu);
    s3_instruction(c, 0x0060c48fu, 5u, 0xc5ee8ull, 0x0ull);
    {   /* 0060c48f CALL 0x60d0f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c494u);
        CALL_FN(0060d0f2);
    }
    s3_verify_return(c, 0x0060c494u);
    s3_instruction(c, 0x0060c494u, 5u, 0xc98e8ull, 0x0ull);
    {   /* 0060c494 CALL 0x60d131 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c499u);
        CALL_FN(0060d131);
    }
    s3_verify_return(c, 0x0060c499u);
    s3_instruction(c, 0x0060c499u, 5u, 0xcd2e8ull, 0x0ull);
    {   /* 0060c499 CALL 0x60d170 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c49eu);
        CALL_FN(0060d170);
    }
    s3_verify_return(c, 0x0060c49eu);
    s3_instruction(c, 0x0060c49eu, 5u, 0xd0ce8ull, 0x0ull);
    {   /* 0060c49e CALL 0x60d1af */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4a3u);
        CALL_FN(0060d1af);
    }
    s3_verify_return(c, 0x0060c4a3u);
    s3_instruction(c, 0x0060c4a3u, 5u, 0xd46e8ull, 0x0ull);
    {   /* 0060c4a3 CALL 0x60d1ee */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4a8u);
        CALL_FN(0060d1ee);
    }
    s3_verify_return(c, 0x0060c4a8u);
    s3_instruction(c, 0x0060c4a8u, 5u, 0xd80e8ull, 0x0ull);
    {   /* 0060c4a8 CALL 0x60d22d */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4adu);
        CALL_FN(0060d22d);
    }
    s3_verify_return(c, 0x0060c4adu);
    s3_instruction(c, 0x0060c4adu, 5u, 0xdbae8ull, 0x0ull);
    {   /* 0060c4ad CALL 0x60d26c */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4b2u);
        CALL_FN(0060d26c);
    }
    s3_verify_return(c, 0x0060c4b2u);
    s3_instruction(c, 0x0060c4b2u, 5u, 0xdf4e8ull, 0x0ull);
    {   /* 0060c4b2 CALL 0x60d2ab */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4b7u);
        CALL_FN(0060d2ab);
    }
    s3_verify_return(c, 0x0060c4b7u);
    s3_instruction(c, 0x0060c4b7u, 5u, 0xe2ee8ull, 0x0ull);
    {   /* 0060c4b7 CALL 0x60d2ea */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4bcu);
        CALL_FN(0060d2ea);
    }
    s3_verify_return(c, 0x0060c4bcu);
    s3_instruction(c, 0x0060c4bcu, 5u, 0xe68e8ull, 0x0ull);
    {   /* 0060c4bc CALL 0x60d329 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4c1u);
        CALL_FN(0060d329);
    }
    s3_verify_return(c, 0x0060c4c1u);
    s3_instruction(c, 0x0060c4c1u, 5u, 0xea2e8ull, 0x0ull);
    {   /* 0060c4c1 CALL 0x60d368 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4c6u);
        CALL_FN(0060d368);
    }
    s3_verify_return(c, 0x0060c4c6u);
    s3_instruction(c, 0x0060c4c6u, 5u, 0xedce8ull, 0x0ull);
    {   /* 0060c4c6 CALL 0x60d3a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4cbu);
        CALL_FN(0060d3a7);
    }
    s3_verify_return(c, 0x0060c4cbu);
    s3_instruction(c, 0x0060c4cbu, 5u, 0xf16e8ull, 0x0ull);
    {   /* 0060c4cb CALL 0x60d3e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4d0u);
        CALL_FN(0060d3e6);
    }
    s3_verify_return(c, 0x0060c4d0u);
    s3_instruction(c, 0x0060c4d0u, 5u, 0xf50e8ull, 0x0ull);
    {   /* 0060c4d0 CALL 0x60d425 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4d5u);
        CALL_FN(0060d425);
    }
    s3_verify_return(c, 0x0060c4d5u);
    s3_instruction(c, 0x0060c4d5u, 5u, 0xf8ae8ull, 0x0ull);
    {   /* 0060c4d5 CALL 0x60d464 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4dau);
        CALL_FN(0060d464);
    }
    s3_verify_return(c, 0x0060c4dau);
    s3_instruction(c, 0x0060c4dau, 5u, 0xfc4e8ull, 0x0ull);
    {   /* 0060c4da CALL 0x60d4a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4dfu);
        CALL_FN(0060d4a3);
    }
    s3_verify_return(c, 0x0060c4dfu);
    s3_instruction(c, 0x0060c4dfu, 5u, 0xffee8ull, 0x0ull);
    {   /* 0060c4df CALL 0x60d4e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4e4u);
        CALL_FN(0060d4e2);
    }
    s3_verify_return(c, 0x0060c4e4u);
    s3_instruction(c, 0x0060c4e4u, 5u, 0x1038e8ull, 0x0ull);
    {   /* 0060c4e4 CALL 0x60d521 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4e9u);
        CALL_FN(0060d521);
    }
    s3_verify_return(c, 0x0060c4e9u);
    s3_instruction(c, 0x0060c4e9u, 5u, 0x1072e8ull, 0x0ull);
    {   /* 0060c4e9 CALL 0x60d560 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4eeu);
        CALL_FN(0060d560);
    }
    s3_verify_return(c, 0x0060c4eeu);
    s3_instruction(c, 0x0060c4eeu, 5u, 0x10ace8ull, 0x0ull);
    {   /* 0060c4ee CALL 0x60d59f */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4f3u);
        CALL_FN(0060d59f);
    }
    s3_verify_return(c, 0x0060c4f3u);
    s3_instruction(c, 0x0060c4f3u, 5u, 0x10e6e8ull, 0x0ull);
    {   /* 0060c4f3 CALL 0x60d5de */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4f8u);
        CALL_FN(0060d5de);
    }
    s3_verify_return(c, 0x0060c4f8u);
    s3_instruction(c, 0x0060c4f8u, 5u, 0x1120e8ull, 0x0ull);
    {   /* 0060c4f8 CALL 0x60d61d */
        c->r[4] -= 4; wr32(c->r[4], 0x60c4fdu);
        CALL_FN(0060d61d);
    }
    s3_verify_return(c, 0x0060c4fdu);
    TAIL_FN(0060c4fd); return;
}
void fn_0060c4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c4fdu, 5u, 0x115ae8ull, 0x0ull);
    {   /* 0060c4fd CALL 0x60d65c */
        c->r[4] -= 4; wr32(c->r[4], 0x60c502u);
        CALL_FN(0060d65c);
    }
    s3_verify_return(c, 0x0060c502u);
    s3_instruction(c, 0x0060c502u, 5u, 0x1194e8ull, 0x0ull);
    {   /* 0060c502 CALL 0x60d69b */
        c->r[4] -= 4; wr32(c->r[4], 0x60c507u);
        CALL_FN(0060d69b);
    }
    s3_verify_return(c, 0x0060c507u);
    s3_instruction(c, 0x0060c507u, 5u, 0x11cee8ull, 0x0ull);
    {   /* 0060c507 CALL 0x60d6da */
        c->r[4] -= 4; wr32(c->r[4], 0x60c50cu);
        CALL_FN(0060d6da);
    }
    s3_verify_return(c, 0x0060c50cu);
    s3_instruction(c, 0x0060c50cu, 5u, 0x1208e8ull, 0x0ull);
    {   /* 0060c50c CALL 0x60d719 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c511u);
        CALL_FN(0060d719);
    }
    s3_verify_return(c, 0x0060c511u);
    s3_instruction(c, 0x0060c511u, 5u, 0x1242e9ull, 0x0ull);
    TAIL_FN(0060d758); return;  /* 0060c511 JMP 0x60d758 */
}
void fn_0060c516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c516u, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 0060c516 PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c51bu, 5u, 0x45418ee8ull, 0x0ull);
    {   /* 0060c51b CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x60c520u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x0060c520u);
    s3_instruction(c, 0x0060c520u, 1u, 0x59ull, 0x0ull);
    {   /* 0060c520 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060c521u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c521 RET */
}
void fn_0060c522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c522u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c522 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c524u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c524 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c529u, 5u, 0xffdf6b37e8ull, 0x0ull);
    {   /* 0060c529 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c52eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c52eu);
    TAIL_FN(0060c52e); return;
}
void fn_0060c52e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c52eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c52e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c530u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c530 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c532u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c559; }  /* 0060c532 JE 0x60c559 */
    s3_instruction(c, 0x0060c534u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c534 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c53au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c53a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c540u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c540 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c543u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c543 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c548u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c548 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c54bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c54b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c54eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c54e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c551u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 0060c551 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x0060c557u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c55b;  /* 0060c557 JMP 0x60c55b */
L_0060c559: ;
    s3_instruction(c, 0x0060c559u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c559 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c55b: ;
    s3_instruction(c, 0x0060c55bu, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 0060c55b MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x0060c560u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c560 RET */
}
void fn_0060c561(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c561u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c561 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c563u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c563 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c568u, 5u, 0xffdf6af8e8ull, 0x0ull);
    {   /* 0060c568 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c56du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c56du);
    TAIL_FN(0060c56d); return;
}
void fn_0060c56d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c56du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c56d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c56fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c56f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c571u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c598; }  /* 0060c571 JE 0x60c598 */
    s3_instruction(c, 0x0060c573u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c573 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c579u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c579 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c57fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c57f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c582u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c582 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c587u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c587 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c58au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c58a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c58du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c58d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c590u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 0060c590 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x0060c596u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c59a;  /* 0060c596 JMP 0x60c59a */
L_0060c598: ;
    s3_instruction(c, 0x0060c598u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c598 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c59a: ;
    s3_instruction(c, 0x0060c59au, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 0060c59a MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x0060c59fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c59f RET */
}
void fn_0060c5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c5a0u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c5a0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c5a2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c5a2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c5a7u, 5u, 0xffdf6ab9e8ull, 0x0ull);
    {   /* 0060c5a7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c5acu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c5acu);
    TAIL_FN(0060c5ac); return;
}
void fn_0060c5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c5acu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c5ac XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c5aeu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c5ae CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c5b0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c5d7; }  /* 0060c5b0 JE 0x60c5d7 */
    s3_instruction(c, 0x0060c5b2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c5b2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c5b8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c5b8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c5beu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c5be MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c5c1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c5c1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c5c6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c5c6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c5c9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c5c9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c5ccu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c5cc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c5cfu, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 0060c5cf MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x0060c5d5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c5d9;  /* 0060c5d5 JMP 0x60c5d9 */
L_0060c5d7: ;
    s3_instruction(c, 0x0060c5d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c5d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c5d9: ;
    s3_instruction(c, 0x0060c5d9u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 0060c5d9 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x0060c5deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c5de RET */
}
void fn_0060c5df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c5dfu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c5df PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c5e1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c5e1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c5e6u, 5u, 0xffdf6a7ae8ull, 0x0ull);
    {   /* 0060c5e6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c5ebu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c5ebu);
    TAIL_FN(0060c5eb); return;
}
void fn_0060c5eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c5ebu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c5eb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c5edu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c5ed CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c5efu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c616; }  /* 0060c5ef JE 0x60c616 */
    s3_instruction(c, 0x0060c5f1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c5f1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c5f7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c5f7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c5fdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c5fd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c600u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c600 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c605u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c605 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c608u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c608 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c60bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c60b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c60eu, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 0060c60e MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x0060c614u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c618;  /* 0060c614 JMP 0x60c618 */
L_0060c616: ;
    s3_instruction(c, 0x0060c616u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c616 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c618: ;
    s3_instruction(c, 0x0060c618u, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 0060c618 MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x0060c61du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c61d RET */
}
void fn_0060c61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c61eu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c61e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c620u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c620 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c625u, 5u, 0xffdf6a3be8ull, 0x0ull);
    {   /* 0060c625 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c62au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c62au);
    TAIL_FN(0060c62a); return;
}
void fn_0060c62a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c62au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c62a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c62cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c62c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c62eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c655; }  /* 0060c62e JE 0x60c655 */
    s3_instruction(c, 0x0060c630u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c630 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c636u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c636 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c63cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c63c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c63fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c63f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c644u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c644 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c647u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c647 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c64au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c64a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c64du, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 0060c64d MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x0060c653u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c657;  /* 0060c653 JMP 0x60c657 */
L_0060c655: ;
    s3_instruction(c, 0x0060c655u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c655 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c657: ;
    s3_instruction(c, 0x0060c657u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 0060c657 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x0060c65cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c65c RET */
}
void fn_0060c65d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c65du, 2u, 0x186aull, 0x0ull);
    {   /* 0060c65d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c65fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c65f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c664u, 5u, 0xffdf69fce8ull, 0x0ull);
    {   /* 0060c664 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c669u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c669u);
    TAIL_FN(0060c669); return;
}
void fn_0060c669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c669u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c669 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c66bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c66b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c66du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c694; }  /* 0060c66d JE 0x60c694 */
    s3_instruction(c, 0x0060c66fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c66f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c675u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c675 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c67bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c67b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c67eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c67e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c683u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c683 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c686u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c686 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c689u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c689 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c68cu, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 0060c68c MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x0060c692u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c696;  /* 0060c692 JMP 0x60c696 */
L_0060c694: ;
    s3_instruction(c, 0x0060c694u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c694 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c696: ;
    s3_instruction(c, 0x0060c696u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 0060c696 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x0060c69bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c69b RET */
}
void fn_0060c69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c69cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c69c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c69eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c69e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c6a3u, 5u, 0xffdf69bde8ull, 0x0ull);
    {   /* 0060c6a3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c6a8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c6a8u);
    TAIL_FN(0060c6a8); return;
}
void fn_0060c6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c6a8u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c6a8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c6aau, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c6aa CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c6acu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c6d3; }  /* 0060c6ac JE 0x60c6d3 */
    s3_instruction(c, 0x0060c6aeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c6ae MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c6b4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c6b4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c6bau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c6ba MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c6bdu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c6bd MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c6c2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c6c2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c6c5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c6c5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c6c8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c6c8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c6cbu, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 0060c6cb MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x0060c6d1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c6d5;  /* 0060c6d1 JMP 0x60c6d5 */
L_0060c6d3: ;
    s3_instruction(c, 0x0060c6d3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c6d3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c6d5: ;
    s3_instruction(c, 0x0060c6d5u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 0060c6d5 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x0060c6dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c6da RET */
}
void fn_0060c6db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c6dbu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c6db PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c6ddu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c6dd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c6e2u, 5u, 0xffdf697ee8ull, 0x0ull);
    {   /* 0060c6e2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c6e7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c6e7u);
    TAIL_FN(0060c6e7); return;
}
void fn_0060c6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c6e7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c6e7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c6e9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c6e9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c6ebu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c712; }  /* 0060c6eb JE 0x60c712 */
    s3_instruction(c, 0x0060c6edu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c6ed MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c6f3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c6f3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c6f9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c6f9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c6fcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c6fc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c701u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c701 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c704u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c704 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c707u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c707 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c70au, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 0060c70a MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x0060c710u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c714;  /* 0060c710 JMP 0x60c714 */
L_0060c712: ;
    s3_instruction(c, 0x0060c712u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c712 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c714: ;
    s3_instruction(c, 0x0060c714u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 0060c714 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x0060c719u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c719 RET */
}
void fn_0060c71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c71au, 2u, 0x186aull, 0x0ull);
    {   /* 0060c71a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c71cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c71c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c721u, 5u, 0xffdf693fe8ull, 0x0ull);
    {   /* 0060c721 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c726u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c726u);
    TAIL_FN(0060c726); return;
}
void fn_0060c726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c726u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c726 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c728u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c728 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c72au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c751; }  /* 0060c72a JE 0x60c751 */
    s3_instruction(c, 0x0060c72cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c72c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c732u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c732 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c738u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c738 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c73bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c73b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c740u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c740 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c743u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c743 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c746u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c746 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c749u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 0060c749 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x0060c74fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c753;  /* 0060c74f JMP 0x60c753 */
L_0060c751: ;
    s3_instruction(c, 0x0060c751u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c751 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c753: ;
    s3_instruction(c, 0x0060c753u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 0060c753 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x0060c758u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c758 RET */
}
void fn_0060c759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c759u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c759 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c75bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c75b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c760u, 5u, 0xffdf6900e8ull, 0x0ull);
    {   /* 0060c760 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c765u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c765u);
    TAIL_FN(0060c765); return;
}
void fn_0060c765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c765u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c765 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c767u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c767 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c769u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c790; }  /* 0060c769 JE 0x60c790 */
    s3_instruction(c, 0x0060c76bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c76b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c771u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c771 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c777u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c777 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c77au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c77a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c77fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c77f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c782u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c782 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c785u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c785 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c788u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 0060c788 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x0060c78eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c792;  /* 0060c78e JMP 0x60c792 */
L_0060c790: ;
    s3_instruction(c, 0x0060c790u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c790 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c792: ;
    s3_instruction(c, 0x0060c792u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 0060c792 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x0060c797u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c797 RET */
}
void fn_0060c798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c798u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c798 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c79au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c79a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c79fu, 5u, 0xffdf68c1e8ull, 0x0ull);
    {   /* 0060c79f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c7a4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c7a4u);
    TAIL_FN(0060c7a4); return;
}
void fn_0060c7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c7a4u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c7a4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c7a6u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c7a6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c7a8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c7cf; }  /* 0060c7a8 JE 0x60c7cf */
    s3_instruction(c, 0x0060c7aau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c7aa MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c7b0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c7b0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c7b6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c7b6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c7b9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c7b9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c7beu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c7be MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c7c1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c7c1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c7c4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c7c4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c7c7u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 0060c7c7 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x0060c7cdu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c7d1;  /* 0060c7cd JMP 0x60c7d1 */
L_0060c7cf: ;
    s3_instruction(c, 0x0060c7cfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c7cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c7d1: ;
    s3_instruction(c, 0x0060c7d1u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 0060c7d1 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x0060c7d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c7d6 RET */
}
void fn_0060c7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c7d7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c7d7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c7d9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c7d9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c7deu, 5u, 0xffdf6882e8ull, 0x0ull);
    {   /* 0060c7de CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c7e3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c7e3u);
    TAIL_FN(0060c7e3); return;
}
void fn_0060c7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c7e3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c7e3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c7e5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c7e5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c7e7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c80e; }  /* 0060c7e7 JE 0x60c80e */
    s3_instruction(c, 0x0060c7e9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c7e9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c7efu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c7ef MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c7f5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c7f5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c7f8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c7f8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c7fdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c7fd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c800u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c800 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c803u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c803 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c806u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 0060c806 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x0060c80cu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c810;  /* 0060c80c JMP 0x60c810 */
L_0060c80e: ;
    s3_instruction(c, 0x0060c80eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c80e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c810: ;
    s3_instruction(c, 0x0060c810u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 0060c810 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x0060c815u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c815 RET */
}
void fn_0060c816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c816u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c816 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c818u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c818 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c81du, 5u, 0xffdf6843e8ull, 0x0ull);
    {   /* 0060c81d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c822u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c822u);
    TAIL_FN(0060c822); return;
}
void fn_0060c822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c822u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c822 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c824u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c824 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c826u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c84d; }  /* 0060c826 JE 0x60c84d */
    s3_instruction(c, 0x0060c828u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c828 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c82eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c82e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c834u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c834 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c837u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c837 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c83cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c83c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c83fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c83f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c842u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c842 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c845u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 0060c845 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x0060c84bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060c84f;  /* 0060c84b JMP 0x60c84f */
L_0060c84d: ;
    s3_instruction(c, 0x0060c84du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c84d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c84f: ;
    s3_instruction(c, 0x0060c84fu, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 0060c84f MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x0060c854u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c854 RET */
}
void fn_0060c855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c855u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c855 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c857u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c857 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c85cu, 5u, 0xffdf6804e8ull, 0x0ull);
    {   /* 0060c85c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c861u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c861u);
    TAIL_FN(0060c861); return;
}
void fn_0060c861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c861u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c861 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c863u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c863 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c865u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c88c; }  /* 0060c865 JE 0x60c88c */
    s3_instruction(c, 0x0060c867u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c867 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c86du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c86d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c873u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c873 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c876u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c876 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c87bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c87b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c87eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c87e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c881u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c881 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c884u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 0060c884 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x0060c88au, 2u, 0x2ebull, 0x0ull);
    goto L_0060c88e;  /* 0060c88a JMP 0x60c88e */
L_0060c88c: ;
    s3_instruction(c, 0x0060c88cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c88c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c88e: ;
    s3_instruction(c, 0x0060c88eu, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 0060c88e MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x0060c893u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c893 RET */
}
void fn_0060c894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c894u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c894 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c896u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c896 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c89bu, 5u, 0xffdf67c5e8ull, 0x0ull);
    {   /* 0060c89b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c8a0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c8a0u);
    TAIL_FN(0060c8a0); return;
}
void fn_0060c8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c8a0u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c8a0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c8a2u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c8a2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c8a4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c8cb; }  /* 0060c8a4 JE 0x60c8cb */
    s3_instruction(c, 0x0060c8a6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c8a6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c8acu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c8ac MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c8b2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c8b2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c8b5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c8b5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c8bau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c8ba MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c8bdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c8bd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c8c0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c8c0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c8c3u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 0060c8c3 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x0060c8c9u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c8cd;  /* 0060c8c9 JMP 0x60c8cd */
L_0060c8cb: ;
    s3_instruction(c, 0x0060c8cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c8cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c8cd: ;
    s3_instruction(c, 0x0060c8cdu, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 0060c8cd MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x0060c8d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c8d2 RET */
}
void fn_0060c8d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c8d3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c8d3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c8d5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c8d5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c8dau, 5u, 0xffdf6786e8ull, 0x0ull);
    {   /* 0060c8da CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c8dfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c8dfu);
    TAIL_FN(0060c8df); return;
}
void fn_0060c8df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c8dfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c8df XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c8e1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c8e1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c8e3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c90a; }  /* 0060c8e3 JE 0x60c90a */
    s3_instruction(c, 0x0060c8e5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c8e5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c8ebu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c8eb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c8f1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c8f1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c8f4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c8f4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c8f9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c8f9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c8fcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c8fc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c8ffu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c8ff MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c902u, 6u, 0xaf0c7800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c78u));  /* 0060c902 MOV dword ptr [EAX],0xaf0c78 */
    s3_instruction(c, 0x0060c908u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c90c;  /* 0060c908 JMP 0x60c90c */
L_0060c90a: ;
    s3_instruction(c, 0x0060c90au, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c90a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c90c: ;
    s3_instruction(c, 0x0060c90cu, 5u, 0xbf69d8a3ull, 0x0ull);
    wr32(0xbf69d8u, (uint32_t)(c->r[0]));  /* 0060c90c MOV dword ptr [0xbf69d8],EAX */
    s3_instruction(c, 0x0060c911u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c911 RET */
}
void fn_0060c912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c912u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c912 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c914u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c914 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c919u, 5u, 0xffdf6747e8ull, 0x0ull);
    {   /* 0060c919 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c91eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c91eu);
    TAIL_FN(0060c91e); return;
}
void fn_0060c91e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c91eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c91e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c920u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c920 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c922u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c949; }  /* 0060c922 JE 0x60c949 */
    s3_instruction(c, 0x0060c924u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c924 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c92au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c92a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c930u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c930 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c933u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c933 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c938u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c938 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c93bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c93b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c93eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c93e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c941u, 6u, 0xaf0c7c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c7cu));  /* 0060c941 MOV dword ptr [EAX],0xaf0c7c */
    s3_instruction(c, 0x0060c947u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c94b;  /* 0060c947 JMP 0x60c94b */
L_0060c949: ;
    s3_instruction(c, 0x0060c949u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c949 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c94b: ;
    s3_instruction(c, 0x0060c94bu, 5u, 0xbf69d4a3ull, 0x0ull);
    wr32(0xbf69d4u, (uint32_t)(c->r[0]));  /* 0060c94b MOV dword ptr [0xbf69d4],EAX */
    s3_instruction(c, 0x0060c950u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c950 RET */
}
void fn_0060c951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c951u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c951 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c953u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c953 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c958u, 5u, 0xffdf6708e8ull, 0x0ull);
    {   /* 0060c958 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c95du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c95du);
    TAIL_FN(0060c95d); return;
}
void fn_0060c95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c95du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c95d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c95fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c95f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c961u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c988; }  /* 0060c961 JE 0x60c988 */
    s3_instruction(c, 0x0060c963u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c963 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c969u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c969 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c96fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c96f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c972u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c972 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c977u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c977 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c97au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c97a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c97du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c97d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c980u, 6u, 0xaf0c8000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c80u));  /* 0060c980 MOV dword ptr [EAX],0xaf0c80 */
    s3_instruction(c, 0x0060c986u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c98a;  /* 0060c986 JMP 0x60c98a */
L_0060c988: ;
    s3_instruction(c, 0x0060c988u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c988 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c98a: ;
    s3_instruction(c, 0x0060c98au, 5u, 0xbf69d0a3ull, 0x0ull);
    wr32(0xbf69d0u, (uint32_t)(c->r[0]));  /* 0060c98a MOV dword ptr [0xbf69d0],EAX */
    s3_instruction(c, 0x0060c98fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c98f RET */
}
void fn_0060c990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c990u, 2u, 0x186aull, 0x0ull);
    {   /* 0060c990 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c992u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c992 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c997u, 5u, 0xffdf66c9e8ull, 0x0ull);
    {   /* 0060c997 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c99cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c99cu);
    TAIL_FN(0060c99c); return;
}
void fn_0060c99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c99cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c99c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c99eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c99e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c9a0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060c9c7; }  /* 0060c9a0 JE 0x60c9c7 */
    s3_instruction(c, 0x0060c9a2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c9a2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c9a8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c9a8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c9aeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c9ae MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c9b1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c9b1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c9b6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c9b6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c9b9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c9b9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c9bcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c9bc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c9bfu, 6u, 0xaf08c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c4u));  /* 0060c9bf MOV dword ptr [EAX],0xaf08c4 */
    s3_instruction(c, 0x0060c9c5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060c9c9;  /* 0060c9c5 JMP 0x60c9c9 */
L_0060c9c7: ;
    s3_instruction(c, 0x0060c9c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060c9c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060c9c9: ;
    s3_instruction(c, 0x0060c9c9u, 5u, 0xbf6a70a3ull, 0x0ull);
    wr32(0xbf6a70u, (uint32_t)(c->r[0]));  /* 0060c9c9 MOV dword ptr [0xbf6a70],EAX */
    s3_instruction(c, 0x0060c9ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c9ce RET */
}
void fn_0060c9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c9cfu, 2u, 0x186aull, 0x0ull);
    {   /* 0060c9cf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060c9d1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060c9d1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060c9d6u, 5u, 0xffdf668ae8ull, 0x0ull);
    {   /* 0060c9d6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c9dbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060c9dbu);
    TAIL_FN(0060c9db); return;
}
void fn_0060c9db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060c9dbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060c9db XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c9ddu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060c9dd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060c9dfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ca06; }  /* 0060c9df JE 0x60ca06 */
    s3_instruction(c, 0x0060c9e1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060c9e1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060c9e7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060c9e7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060c9edu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060c9ed MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060c9f0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060c9f0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060c9f5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060c9f5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060c9f8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060c9f8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060c9fbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060c9fb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060c9feu, 6u, 0xaf08c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c8u));  /* 0060c9fe MOV dword ptr [EAX],0xaf08c8 */
    s3_instruction(c, 0x0060ca04u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ca08;  /* 0060ca04 JMP 0x60ca08 */
L_0060ca06: ;
    s3_instruction(c, 0x0060ca06u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ca06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ca08: ;
    s3_instruction(c, 0x0060ca08u, 5u, 0xbf6a6ca3ull, 0x0ull);
    wr32(0xbf6a6cu, (uint32_t)(c->r[0]));  /* 0060ca08 MOV dword ptr [0xbf6a6c],EAX */
    s3_instruction(c, 0x0060ca0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ca0d RET */
}
void fn_0060ca0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca0eu, 2u, 0x186aull, 0x0ull);
    {   /* 0060ca0e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ca10u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ca10 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ca15u, 5u, 0xffdf664be8ull, 0x0ull);
    {   /* 0060ca15 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ca1au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ca1au);
    TAIL_FN(0060ca1a); return;
}
void fn_0060ca1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca1au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ca1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca1cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ca1c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca1eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ca45; }  /* 0060ca1e JE 0x60ca45 */
    s3_instruction(c, 0x0060ca20u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ca20 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ca26u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ca26 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ca2cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ca2c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ca2fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ca2f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ca34u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ca34 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ca37u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ca37 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ca3au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ca3a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ca3du, 6u, 0xaf08cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ccu));  /* 0060ca3d MOV dword ptr [EAX],0xaf08cc */
    s3_instruction(c, 0x0060ca43u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ca47;  /* 0060ca43 JMP 0x60ca47 */
L_0060ca45: ;
    s3_instruction(c, 0x0060ca45u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ca45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ca47: ;
    s3_instruction(c, 0x0060ca47u, 5u, 0xbf6a68a3ull, 0x0ull);
    wr32(0xbf6a68u, (uint32_t)(c->r[0]));  /* 0060ca47 MOV dword ptr [0xbf6a68],EAX */
    s3_instruction(c, 0x0060ca4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ca4c RET */
}
void fn_0060ca4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca4du, 2u, 0x186aull, 0x0ull);
    {   /* 0060ca4d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ca4fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ca4f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ca54u, 5u, 0xffdf660ce8ull, 0x0ull);
    {   /* 0060ca54 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ca59u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ca59u);
    TAIL_FN(0060ca59); return;
}
void fn_0060ca59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca59u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ca59 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca5bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ca5b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca5du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ca84; }  /* 0060ca5d JE 0x60ca84 */
    s3_instruction(c, 0x0060ca5fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ca5f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ca65u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ca65 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ca6bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ca6b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ca6eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ca6e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ca73u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ca73 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ca76u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ca76 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ca79u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ca79 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ca7cu, 6u, 0xaf08d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d0u));  /* 0060ca7c MOV dword ptr [EAX],0xaf08d0 */
    s3_instruction(c, 0x0060ca82u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ca86;  /* 0060ca82 JMP 0x60ca86 */
L_0060ca84: ;
    s3_instruction(c, 0x0060ca84u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ca84 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ca86: ;
    s3_instruction(c, 0x0060ca86u, 5u, 0xbf6a64a3ull, 0x0ull);
    wr32(0xbf6a64u, (uint32_t)(c->r[0]));  /* 0060ca86 MOV dword ptr [0xbf6a64],EAX */
    s3_instruction(c, 0x0060ca8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ca8b RET */
}
void fn_0060ca8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca8cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060ca8c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ca8eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ca8e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ca93u, 5u, 0xffdf65cde8ull, 0x0ull);
    {   /* 0060ca93 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ca98u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ca98u);
    TAIL_FN(0060ca98); return;
}
void fn_0060ca98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ca98u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ca98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca9au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ca9a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ca9cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cac3; }  /* 0060ca9c JE 0x60cac3 */
    s3_instruction(c, 0x0060ca9eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ca9e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060caa4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060caa4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060caaau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060caaa MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060caadu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060caad MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cab2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cab2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cab5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cab5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cab8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cab8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cabbu, 6u, 0xaf08d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d4u));  /* 0060cabb MOV dword ptr [EAX],0xaf08d4 */
    s3_instruction(c, 0x0060cac1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cac5;  /* 0060cac1 JMP 0x60cac5 */
L_0060cac3: ;
    s3_instruction(c, 0x0060cac3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cac3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cac5: ;
    s3_instruction(c, 0x0060cac5u, 5u, 0xbf6a60a3ull, 0x0ull);
    wr32(0xbf6a60u, (uint32_t)(c->r[0]));  /* 0060cac5 MOV dword ptr [0xbf6a60],EAX */
    s3_instruction(c, 0x0060cacau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060caca RET */
}
void fn_0060cacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cacbu, 2u, 0x186aull, 0x0ull);
    {   /* 0060cacb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cacdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cacd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cad2u, 5u, 0xffdf658ee8ull, 0x0ull);
    {   /* 0060cad2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cad7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cad7u);
    TAIL_FN(0060cad7); return;
}
void fn_0060cad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cad7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cad7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cad9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cad9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cadbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cb02; }  /* 0060cadb JE 0x60cb02 */
    s3_instruction(c, 0x0060caddu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cadd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cae3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cae3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cae9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cae9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060caecu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060caec MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060caf1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060caf1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060caf4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060caf4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060caf7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060caf7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cafau, 6u, 0xaf08d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08d8u));  /* 0060cafa MOV dword ptr [EAX],0xaf08d8 */
    s3_instruction(c, 0x0060cb00u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cb04;  /* 0060cb00 JMP 0x60cb04 */
L_0060cb02: ;
    s3_instruction(c, 0x0060cb02u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cb02 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cb04: ;
    s3_instruction(c, 0x0060cb04u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 0060cb04 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x0060cb09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cb09 RET */
}
void fn_0060cb0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb0au, 2u, 0x186aull, 0x0ull);
    {   /* 0060cb0a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cb0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cb0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cb11u, 5u, 0xffdf654fe8ull, 0x0ull);
    {   /* 0060cb11 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cb16u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cb16u);
    TAIL_FN(0060cb16); return;
}
void fn_0060cb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb16u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cb16 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb18u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cb18 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb1au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cb41; }  /* 0060cb1a JE 0x60cb41 */
    s3_instruction(c, 0x0060cb1cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cb1c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cb22u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cb22 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cb28u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cb28 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cb2bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cb2b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cb30u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cb30 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cb33u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cb33 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cb36u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cb36 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cb39u, 6u, 0xaf08dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08dcu));  /* 0060cb39 MOV dword ptr [EAX],0xaf08dc */
    s3_instruction(c, 0x0060cb3fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cb43;  /* 0060cb3f JMP 0x60cb43 */
L_0060cb41: ;
    s3_instruction(c, 0x0060cb41u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cb41 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cb43: ;
    s3_instruction(c, 0x0060cb43u, 5u, 0xbf6a58a3ull, 0x0ull);
    wr32(0xbf6a58u, (uint32_t)(c->r[0]));  /* 0060cb43 MOV dword ptr [0xbf6a58],EAX */
    s3_instruction(c, 0x0060cb48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cb48 RET */
}
void fn_0060cb49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb49u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cb49 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cb4bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cb4b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cb50u, 5u, 0xffdf6510e8ull, 0x0ull);
    {   /* 0060cb50 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cb55u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cb55u);
    TAIL_FN(0060cb55); return;
}
void fn_0060cb55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb55u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cb55 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb57u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cb57 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb59u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cb80; }  /* 0060cb59 JE 0x60cb80 */
    s3_instruction(c, 0x0060cb5bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cb5b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cb61u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cb61 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cb67u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cb67 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cb6au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cb6a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cb6fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cb6f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cb72u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cb72 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cb75u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cb75 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cb78u, 6u, 0xaf08e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e0u));  /* 0060cb78 MOV dword ptr [EAX],0xaf08e0 */
    s3_instruction(c, 0x0060cb7eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cb82;  /* 0060cb7e JMP 0x60cb82 */
L_0060cb80: ;
    s3_instruction(c, 0x0060cb80u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cb80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cb82: ;
    s3_instruction(c, 0x0060cb82u, 5u, 0xbf6a54a3ull, 0x0ull);
    wr32(0xbf6a54u, (uint32_t)(c->r[0]));  /* 0060cb82 MOV dword ptr [0xbf6a54],EAX */
    s3_instruction(c, 0x0060cb87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cb87 RET */
}
void fn_0060cb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb88u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cb88 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cb8au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cb8a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cb8fu, 5u, 0xffdf64d1e8ull, 0x0ull);
    {   /* 0060cb8f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cb94u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cb94u);
    TAIL_FN(0060cb94); return;
}
void fn_0060cb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cb94u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cb94 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb96u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cb96 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cb98u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cbbf; }  /* 0060cb98 JE 0x60cbbf */
    s3_instruction(c, 0x0060cb9au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cb9a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cba0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cba0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cba6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cba6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cba9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cba9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cbaeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cbae MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cbb1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cbb1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cbb4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cbb4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cbb7u, 6u, 0xaf08e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e4u));  /* 0060cbb7 MOV dword ptr [EAX],0xaf08e4 */
    s3_instruction(c, 0x0060cbbdu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cbc1;  /* 0060cbbd JMP 0x60cbc1 */
L_0060cbbf: ;
    s3_instruction(c, 0x0060cbbfu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cbbf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cbc1: ;
    s3_instruction(c, 0x0060cbc1u, 5u, 0xbf6a50a3ull, 0x0ull);
    wr32(0xbf6a50u, (uint32_t)(c->r[0]));  /* 0060cbc1 MOV dword ptr [0xbf6a50],EAX */
    s3_instruction(c, 0x0060cbc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cbc6 RET */
}
void fn_0060cbc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cbc7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cbc7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cbc9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cbc9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cbceu, 5u, 0xffdf6492e8ull, 0x0ull);
    {   /* 0060cbce CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cbd3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cbd3u);
    TAIL_FN(0060cbd3); return;
}
void fn_0060cbd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cbd3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cbd3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cbd5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cbd5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cbd7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cbfe; }  /* 0060cbd7 JE 0x60cbfe */
    s3_instruction(c, 0x0060cbd9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cbd9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cbdfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cbdf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cbe5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cbe5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cbe8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cbe8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cbedu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cbed MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cbf0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cbf0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cbf3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cbf3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cbf6u, 6u, 0xaf08e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08e8u));  /* 0060cbf6 MOV dword ptr [EAX],0xaf08e8 */
    s3_instruction(c, 0x0060cbfcu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cc00;  /* 0060cbfc JMP 0x60cc00 */
L_0060cbfe: ;
    s3_instruction(c, 0x0060cbfeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cbfe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cc00: ;
    s3_instruction(c, 0x0060cc00u, 5u, 0xbf6a4ca3ull, 0x0ull);
    wr32(0xbf6a4cu, (uint32_t)(c->r[0]));  /* 0060cc00 MOV dword ptr [0xbf6a4c],EAX */
    s3_instruction(c, 0x0060cc05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cc05 RET */
}
void fn_0060cc06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc06u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cc06 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cc08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cc08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cc0du, 5u, 0xffdf6453e8ull, 0x0ull);
    {   /* 0060cc0d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cc12u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cc12u);
    TAIL_FN(0060cc12); return;
}
void fn_0060cc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc12u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cc12 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc14u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cc14 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc16u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cc3d; }  /* 0060cc16 JE 0x60cc3d */
    s3_instruction(c, 0x0060cc18u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cc18 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cc1eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cc1e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cc24u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cc24 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cc27u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cc27 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cc2cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cc2c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cc2fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cc2f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cc32u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cc32 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cc35u, 6u, 0xaf08ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08ecu));  /* 0060cc35 MOV dword ptr [EAX],0xaf08ec */
    s3_instruction(c, 0x0060cc3bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cc3f;  /* 0060cc3b JMP 0x60cc3f */
L_0060cc3d: ;
    s3_instruction(c, 0x0060cc3du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cc3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cc3f: ;
    s3_instruction(c, 0x0060cc3fu, 5u, 0xbf6a48a3ull, 0x0ull);
    wr32(0xbf6a48u, (uint32_t)(c->r[0]));  /* 0060cc3f MOV dword ptr [0xbf6a48],EAX */
    s3_instruction(c, 0x0060cc44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cc44 RET */
}
void fn_0060cc45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc45u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cc45 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cc47u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cc47 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cc4cu, 5u, 0xffdf6414e8ull, 0x0ull);
    {   /* 0060cc4c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cc51u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cc51u);
    TAIL_FN(0060cc51); return;
}
void fn_0060cc51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc51u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cc51 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc53u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cc53 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc55u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cc7c; }  /* 0060cc55 JE 0x60cc7c */
    s3_instruction(c, 0x0060cc57u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cc57 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cc5du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cc5d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cc63u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cc63 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cc66u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cc66 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cc6bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cc6b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cc6eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cc6e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cc71u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cc71 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cc74u, 6u, 0xaf08f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f0u));  /* 0060cc74 MOV dword ptr [EAX],0xaf08f0 */
    s3_instruction(c, 0x0060cc7au, 2u, 0x2ebull, 0x0ull);
    goto L_0060cc7e;  /* 0060cc7a JMP 0x60cc7e */
L_0060cc7c: ;
    s3_instruction(c, 0x0060cc7cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cc7c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cc7e: ;
    s3_instruction(c, 0x0060cc7eu, 5u, 0xbf6a44a3ull, 0x0ull);
    wr32(0xbf6a44u, (uint32_t)(c->r[0]));  /* 0060cc7e MOV dword ptr [0xbf6a44],EAX */
    s3_instruction(c, 0x0060cc83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cc83 RET */
}
void fn_0060cc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc84u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cc84 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cc86u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cc86 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cc8bu, 5u, 0xffdf63d5e8ull, 0x0ull);
    {   /* 0060cc8b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cc90u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cc90u);
    TAIL_FN(0060cc90); return;
}
void fn_0060cc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cc90u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cc90 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc92u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cc92 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cc94u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ccbb; }  /* 0060cc94 JE 0x60ccbb */
    s3_instruction(c, 0x0060cc96u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cc96 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cc9cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cc9c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cca2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cca2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cca5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cca5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ccaau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ccaa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ccadu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ccad MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ccb0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ccb0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ccb3u, 6u, 0xaf08f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f4u));  /* 0060ccb3 MOV dword ptr [EAX],0xaf08f4 */
    s3_instruction(c, 0x0060ccb9u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ccbd;  /* 0060ccb9 JMP 0x60ccbd */
L_0060ccbb: ;
    s3_instruction(c, 0x0060ccbbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ccbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ccbd: ;
    s3_instruction(c, 0x0060ccbdu, 5u, 0xbf6a40a3ull, 0x0ull);
    wr32(0xbf6a40u, (uint32_t)(c->r[0]));  /* 0060ccbd MOV dword ptr [0xbf6a40],EAX */
    s3_instruction(c, 0x0060ccc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ccc2 RET */
}
void fn_0060ccc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ccc3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060ccc3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ccc5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ccc5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cccau, 5u, 0xffdf6396e8ull, 0x0ull);
    {   /* 0060ccca CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cccfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cccfu);
    TAIL_FN(0060cccf); return;
}
void fn_0060cccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cccfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cccf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ccd1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ccd1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ccd3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ccfa; }  /* 0060ccd3 JE 0x60ccfa */
    s3_instruction(c, 0x0060ccd5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ccd5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ccdbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ccdb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cce1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cce1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cce4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cce4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cce9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cce9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ccecu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ccec MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ccefu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ccef MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ccf2u, 6u, 0xaf08f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f8u));  /* 0060ccf2 MOV dword ptr [EAX],0xaf08f8 */
    s3_instruction(c, 0x0060ccf8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ccfc;  /* 0060ccf8 JMP 0x60ccfc */
L_0060ccfa: ;
    s3_instruction(c, 0x0060ccfau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ccfa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ccfc: ;
    s3_instruction(c, 0x0060ccfcu, 5u, 0xbf6a3ca3ull, 0x0ull);
    wr32(0xbf6a3cu, (uint32_t)(c->r[0]));  /* 0060ccfc MOV dword ptr [0xbf6a3c],EAX */
    s3_instruction(c, 0x0060cd01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cd01 RET */
}
void fn_0060cd02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd02u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cd02 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cd04u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cd04 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cd09u, 5u, 0xffdf6357e8ull, 0x0ull);
    {   /* 0060cd09 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cd0eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cd0eu);
    TAIL_FN(0060cd0e); return;
}
void fn_0060cd0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd0eu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cd0e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd10u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cd10 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd12u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cd39; }  /* 0060cd12 JE 0x60cd39 */
    s3_instruction(c, 0x0060cd14u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cd14 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cd1au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cd1a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cd20u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cd20 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cd23u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cd23 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cd28u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cd28 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cd2bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cd2b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cd2eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cd2e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cd31u, 6u, 0xaf08fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08fcu));  /* 0060cd31 MOV dword ptr [EAX],0xaf08fc */
    s3_instruction(c, 0x0060cd37u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cd3b;  /* 0060cd37 JMP 0x60cd3b */
L_0060cd39: ;
    s3_instruction(c, 0x0060cd39u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cd39 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cd3b: ;
    s3_instruction(c, 0x0060cd3bu, 5u, 0xbf6a38a3ull, 0x0ull);
    wr32(0xbf6a38u, (uint32_t)(c->r[0]));  /* 0060cd3b MOV dword ptr [0xbf6a38],EAX */
    s3_instruction(c, 0x0060cd40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cd40 RET */
}
void fn_0060cd41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd41u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cd41 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cd43u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cd43 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cd48u, 5u, 0xffdf6318e8ull, 0x0ull);
    {   /* 0060cd48 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cd4du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cd4du);
    TAIL_FN(0060cd4d); return;
}
void fn_0060cd4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd4du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cd4d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd4fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cd4f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd51u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cd78; }  /* 0060cd51 JE 0x60cd78 */
    s3_instruction(c, 0x0060cd53u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cd53 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cd59u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cd59 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cd5fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cd5f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cd62u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cd62 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cd67u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cd67 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cd6au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cd6a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cd6du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cd6d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cd70u, 6u, 0xaf090000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0900u));  /* 0060cd70 MOV dword ptr [EAX],0xaf0900 */
    s3_instruction(c, 0x0060cd76u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cd7a;  /* 0060cd76 JMP 0x60cd7a */
L_0060cd78: ;
    s3_instruction(c, 0x0060cd78u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cd78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cd7a: ;
    s3_instruction(c, 0x0060cd7au, 5u, 0xbf6a34a3ull, 0x0ull);
    wr32(0xbf6a34u, (uint32_t)(c->r[0]));  /* 0060cd7a MOV dword ptr [0xbf6a34],EAX */
    s3_instruction(c, 0x0060cd7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cd7f RET */
}
void fn_0060cd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd80u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cd80 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cd82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cd82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cd87u, 5u, 0xffdf62d9e8ull, 0x0ull);
    {   /* 0060cd87 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cd8cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cd8cu);
    TAIL_FN(0060cd8c); return;
}
void fn_0060cd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cd8cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cd8c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd8eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cd8e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cd90u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cdb7; }  /* 0060cd90 JE 0x60cdb7 */
    s3_instruction(c, 0x0060cd92u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cd92 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cd98u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cd98 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cd9eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cd9e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cda1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cda1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cda6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cda6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cda9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cda9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cdacu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cdac MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cdafu, 6u, 0xaf090400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0904u));  /* 0060cdaf MOV dword ptr [EAX],0xaf0904 */
    s3_instruction(c, 0x0060cdb5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cdb9;  /* 0060cdb5 JMP 0x60cdb9 */
L_0060cdb7: ;
    s3_instruction(c, 0x0060cdb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cdb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cdb9: ;
    s3_instruction(c, 0x0060cdb9u, 5u, 0xbf6a30a3ull, 0x0ull);
    wr32(0xbf6a30u, (uint32_t)(c->r[0]));  /* 0060cdb9 MOV dword ptr [0xbf6a30],EAX */
    s3_instruction(c, 0x0060cdbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cdbe RET */
}
void fn_0060cdbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cdbfu, 2u, 0x186aull, 0x0ull);
    {   /* 0060cdbf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cdc1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cdc1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cdc6u, 5u, 0xffdf629ae8ull, 0x0ull);
    {   /* 0060cdc6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cdcbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cdcbu);
    TAIL_FN(0060cdcb); return;
}
void fn_0060cdcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cdcbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cdcb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cdcdu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cdcd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cdcfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cdf6; }  /* 0060cdcf JE 0x60cdf6 */
    s3_instruction(c, 0x0060cdd1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cdd1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cdd7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cdd7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cdddu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cddd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cde0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cde0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cde5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cde5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cde8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cde8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cdebu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cdeb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cdeeu, 6u, 0xaf0c8400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c84u));  /* 0060cdee MOV dword ptr [EAX],0xaf0c84 */
    s3_instruction(c, 0x0060cdf4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cdf8;  /* 0060cdf4 JMP 0x60cdf8 */
L_0060cdf6: ;
    s3_instruction(c, 0x0060cdf6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cdf6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cdf8: ;
    s3_instruction(c, 0x0060cdf8u, 5u, 0xbf69cca3ull, 0x0ull);
    wr32(0xbf69ccu, (uint32_t)(c->r[0]));  /* 0060cdf8 MOV dword ptr [0xbf69cc],EAX */
    s3_instruction(c, 0x0060cdfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cdfd RET */
}
void fn_0060cdfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cdfeu, 2u, 0x186aull, 0x0ull);
    {   /* 0060cdfe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ce00u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ce00 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ce05u, 5u, 0xffdf625be8ull, 0x0ull);
    {   /* 0060ce05 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ce0au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ce0au);
    TAIL_FN(0060ce0a); return;
}
void fn_0060ce0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ce0au, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ce0a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce0cu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ce0c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce0eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ce35; }  /* 0060ce0e JE 0x60ce35 */
    s3_instruction(c, 0x0060ce10u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ce10 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ce16u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ce16 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ce1cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ce1c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ce1fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ce1f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ce24u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ce24 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ce27u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ce27 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ce2au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ce2a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ce2du, 6u, 0xaf0c8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c88u));  /* 0060ce2d MOV dword ptr [EAX],0xaf0c88 */
    s3_instruction(c, 0x0060ce33u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ce37;  /* 0060ce33 JMP 0x60ce37 */
L_0060ce35: ;
    s3_instruction(c, 0x0060ce35u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ce35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ce37: ;
    s3_instruction(c, 0x0060ce37u, 5u, 0xbf69c8a3ull, 0x0ull);
    wr32(0xbf69c8u, (uint32_t)(c->r[0]));  /* 0060ce37 MOV dword ptr [0xbf69c8],EAX */
    s3_instruction(c, 0x0060ce3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ce3c RET */
}
void fn_0060ce3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ce3du, 2u, 0x186aull, 0x0ull);
    {   /* 0060ce3d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ce3fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ce3f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ce44u, 5u, 0xffdf621ce8ull, 0x0ull);
    {   /* 0060ce44 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ce49u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ce49u);
    TAIL_FN(0060ce49); return;
}
void fn_0060ce49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ce49u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ce49 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce4bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ce4b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce4du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ce74; }  /* 0060ce4d JE 0x60ce74 */
    s3_instruction(c, 0x0060ce4fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ce4f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ce55u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ce55 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ce5bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ce5b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ce5eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ce5e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060ce63u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060ce63 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060ce66u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060ce66 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060ce69u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060ce69 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ce6cu, 6u, 0xaf0c8c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c8cu));  /* 0060ce6c MOV dword ptr [EAX],0xaf0c8c */
    s3_instruction(c, 0x0060ce72u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ce76;  /* 0060ce72 JMP 0x60ce76 */
L_0060ce74: ;
    s3_instruction(c, 0x0060ce74u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ce74 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ce76: ;
    s3_instruction(c, 0x0060ce76u, 5u, 0xbf69c4a3ull, 0x0ull);
    wr32(0xbf69c4u, (uint32_t)(c->r[0]));  /* 0060ce76 MOV dword ptr [0xbf69c4],EAX */
    s3_instruction(c, 0x0060ce7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ce7b RET */
}
void fn_0060ce7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ce7cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060ce7c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ce7eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ce7e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ce83u, 5u, 0xffdf61dde8ull, 0x0ull);
    {   /* 0060ce83 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ce88u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060ce88u);
    TAIL_FN(0060ce88); return;
}
void fn_0060ce88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ce88u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060ce88 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce8au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060ce8a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ce8cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ceb3; }  /* 0060ce8c JE 0x60ceb3 */
    s3_instruction(c, 0x0060ce8eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060ce8e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ce94u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ce94 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ce9au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ce9a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060ce9du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060ce9d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cea2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cea2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cea5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cea5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cea8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cea8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ceabu, 6u, 0xaf0d1c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0d1cu));  /* 0060ceab MOV dword ptr [EAX],0xaf0d1c */
    s3_instruction(c, 0x0060ceb1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060ceb5;  /* 0060ceb1 JMP 0x60ceb5 */
L_0060ceb3: ;
    s3_instruction(c, 0x0060ceb3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ceb3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060ceb5: ;
    s3_instruction(c, 0x0060ceb5u, 5u, 0xbf6990a3ull, 0x0ull);
    wr32(0xbf6990u, (uint32_t)(c->r[0]));  /* 0060ceb5 MOV dword ptr [0xbf6990],EAX */
    s3_instruction(c, 0x0060cebau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ceba RET */
}
void fn_0060cebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cebbu, 2u, 0x186aull, 0x0ull);
    {   /* 0060cebb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cebdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cebd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cec2u, 5u, 0xffdf619ee8ull, 0x0ull);
    {   /* 0060cec2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cec7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cec7u);
    TAIL_FN(0060cec7); return;
}
void fn_0060cec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cec7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cec7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cec9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cec9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cecbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cef2; }  /* 0060cecb JE 0x60cef2 */
    s3_instruction(c, 0x0060cecdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cecd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060ced3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060ced3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060ced9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060ced9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cedcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cedc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cee1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cee1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cee4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cee4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cee7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cee7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060ceeau, 6u, 0xaf26d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf26d8u));  /* 0060ceea MOV dword ptr [EAX],0xaf26d8 */
    s3_instruction(c, 0x0060cef0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060cef4;  /* 0060cef0 JMP 0x60cef4 */
L_0060cef2: ;
    s3_instruction(c, 0x0060cef2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cef2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cef4: ;
    s3_instruction(c, 0x0060cef4u, 5u, 0xbf68bca3ull, 0x0ull);
    wr32(0xbf68bcu, (uint32_t)(c->r[0]));  /* 0060cef4 MOV dword ptr [0xbf68bc],EAX */
    s3_instruction(c, 0x0060cef9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cef9 RET */
}
void fn_0060cefa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cefau, 2u, 0x186aull, 0x0ull);
    {   /* 0060cefa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cefcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cefc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cf01u, 5u, 0xffdf615fe8ull, 0x0ull);
    {   /* 0060cf01 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cf06u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cf06u);
    TAIL_FN(0060cf06); return;
}
void fn_0060cf06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cf06u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cf06 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf08u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cf08 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf0au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cf31; }  /* 0060cf0a JE 0x60cf31 */
    s3_instruction(c, 0x0060cf0cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cf0c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cf12u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cf12 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cf18u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cf18 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cf1bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cf1b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cf20u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cf20 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cf23u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cf23 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cf26u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cf26 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cf29u, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 0060cf29 MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x0060cf2fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cf33;  /* 0060cf2f JMP 0x60cf33 */
L_0060cf31: ;
    s3_instruction(c, 0x0060cf31u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cf31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cf33: ;
    s3_instruction(c, 0x0060cf33u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 0060cf33 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x0060cf38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cf38 RET */
}
void fn_0060cf39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cf39u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cf39 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cf3bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cf3b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cf40u, 5u, 0xffdf6120e8ull, 0x0ull);
    {   /* 0060cf40 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cf45u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cf45u);
    TAIL_FN(0060cf45); return;
}
void fn_0060cf45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cf45u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cf45 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf47u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cf47 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf49u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cf70; }  /* 0060cf49 JE 0x60cf70 */
    s3_instruction(c, 0x0060cf4bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cf4b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cf51u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cf51 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cf57u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cf57 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cf5au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cf5a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cf5fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cf5f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cf62u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cf62 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cf65u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cf65 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cf68u, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 0060cf68 MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x0060cf6eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cf72;  /* 0060cf6e JMP 0x60cf72 */
L_0060cf70: ;
    s3_instruction(c, 0x0060cf70u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cf70 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cf72: ;
    s3_instruction(c, 0x0060cf72u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 0060cf72 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x0060cf77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cf77 RET */
}
void fn_0060cf78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cf78u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cf78 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cf7au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cf7a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cf7fu, 5u, 0xffdf60e1e8ull, 0x0ull);
    {   /* 0060cf7f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cf84u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cf84u);
    TAIL_FN(0060cf84); return;
}
void fn_0060cf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cf84u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cf84 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf86u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cf86 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cf88u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cfaf; }  /* 0060cf88 JE 0x60cfaf */
    s3_instruction(c, 0x0060cf8au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cf8a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cf90u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cf90 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cf96u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cf96 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cf99u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cf99 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cf9eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cf9e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cfa1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cfa1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cfa4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cfa4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cfa7u, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 0060cfa7 MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x0060cfadu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cfb1;  /* 0060cfad JMP 0x60cfb1 */
L_0060cfaf: ;
    s3_instruction(c, 0x0060cfafu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cfaf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cfb1: ;
    s3_instruction(c, 0x0060cfb1u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 0060cfb1 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x0060cfb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cfb6 RET */
}
void fn_0060cfb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cfb7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cfb7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cfb9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cfb9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cfbeu, 5u, 0xffdf60a2e8ull, 0x0ull);
    {   /* 0060cfbe CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60cfc3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060cfc3u);
    TAIL_FN(0060cfc3); return;
}
void fn_0060cfc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cfc3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060cfc3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cfc5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060cfc5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060cfc7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060cfee; }  /* 0060cfc7 JE 0x60cfee */
    s3_instruction(c, 0x0060cfc9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060cfc9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060cfcfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060cfcf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060cfd5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060cfd5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060cfd8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060cfd8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060cfddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060cfdd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060cfe0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060cfe0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060cfe3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060cfe3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060cfe6u, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 0060cfe6 MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x0060cfecu, 2u, 0x2ebull, 0x0ull);
    goto L_0060cff0;  /* 0060cfec JMP 0x60cff0 */
L_0060cfee: ;
    s3_instruction(c, 0x0060cfeeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060cfee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060cff0: ;
    s3_instruction(c, 0x0060cff0u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 0060cff0 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x0060cff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cff5 RET */
}
void fn_0060cff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060cff6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060cff6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060cff8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060cff8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060cffdu, 5u, 0xffdf6063e8ull, 0x0ull);
    {   /* 0060cffd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d002u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d002u);
    TAIL_FN(0060d002); return;
}
void fn_0060d002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d002u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d002 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d004u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d004 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d006u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d02d; }  /* 0060d006 JE 0x60d02d */
    s3_instruction(c, 0x0060d008u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d008 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d00eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d00e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d014u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d014 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d017u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d017 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d01cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d01c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d01fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d01f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d022u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d022 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d025u, 6u, 0xaf054400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0544u));  /* 0060d025 MOV dword ptr [EAX],0xaf0544 */
    s3_instruction(c, 0x0060d02bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d02f;  /* 0060d02b JMP 0x60d02f */
L_0060d02d: ;
    s3_instruction(c, 0x0060d02du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d02d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d02f: ;
    s3_instruction(c, 0x0060d02fu, 5u, 0xbf6b84a3ull, 0x0ull);
    wr32(0xbf6b84u, (uint32_t)(c->r[0]));  /* 0060d02f MOV dword ptr [0xbf6b84],EAX */
    s3_instruction(c, 0x0060d034u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d034 RET */
}
void fn_0060d035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d035u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d035 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d037u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d037 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d03cu, 5u, 0xffdf6024e8ull, 0x0ull);
    {   /* 0060d03c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d041u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d041u);
    TAIL_FN(0060d041); return;
}
void fn_0060d041(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d041u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d041 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d043u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d043 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d045u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d06c; }  /* 0060d045 JE 0x60d06c */
    s3_instruction(c, 0x0060d047u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d047 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d04du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d04d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d053u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d053 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d056u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d056 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d05bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d05b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d05eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d05e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d061u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d061 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d064u, 6u, 0xaf054800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0548u));  /* 0060d064 MOV dword ptr [EAX],0xaf0548 */
    s3_instruction(c, 0x0060d06au, 2u, 0x2ebull, 0x0ull);
    goto L_0060d06e;  /* 0060d06a JMP 0x60d06e */
L_0060d06c: ;
    s3_instruction(c, 0x0060d06cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d06c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d06e: ;
    s3_instruction(c, 0x0060d06eu, 5u, 0xbf6b80a3ull, 0x0ull);
    wr32(0xbf6b80u, (uint32_t)(c->r[0]));  /* 0060d06e MOV dword ptr [0xbf6b80],EAX */
    s3_instruction(c, 0x0060d073u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d073 RET */
}
void fn_0060d074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d074u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d074 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d076u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d076 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d07bu, 5u, 0xffdf5fe5e8ull, 0x0ull);
    {   /* 0060d07b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d080u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d080u);
    TAIL_FN(0060d080); return;
}
void fn_0060d080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d080u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d080 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d082u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d082 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d084u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d0ab; }  /* 0060d084 JE 0x60d0ab */
    s3_instruction(c, 0x0060d086u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d086 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d08cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d08c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d092u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d092 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d095u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d095 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d09au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d09a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d09du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d09d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d0a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d0a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d0a3u, 6u, 0xaf087000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0870u));  /* 0060d0a3 MOV dword ptr [EAX],0xaf0870 */
    s3_instruction(c, 0x0060d0a9u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d0ad;  /* 0060d0a9 JMP 0x60d0ad */
L_0060d0ab: ;
    s3_instruction(c, 0x0060d0abu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d0ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d0ad: ;
    s3_instruction(c, 0x0060d0adu, 5u, 0xbf6ac4a3ull, 0x0ull);
    wr32(0xbf6ac4u, (uint32_t)(c->r[0]));  /* 0060d0ad MOV dword ptr [0xbf6ac4],EAX */
    s3_instruction(c, 0x0060d0b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d0b2 RET */
}
void fn_0060d0b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d0b3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d0b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d0b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d0b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d0bau, 5u, 0xffdf5fa6e8ull, 0x0ull);
    {   /* 0060d0ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d0bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d0bfu);
    TAIL_FN(0060d0bf); return;
}
void fn_0060d0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d0bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d0bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d0c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d0c1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d0c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d0ea; }  /* 0060d0c3 JE 0x60d0ea */
    s3_instruction(c, 0x0060d0c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d0c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d0cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d0cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d0d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d0d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d0d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d0d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d0d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d0d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d0dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d0dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d0dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d0df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d0e2u, 6u, 0xaf087400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0874u));  /* 0060d0e2 MOV dword ptr [EAX],0xaf0874 */
    s3_instruction(c, 0x0060d0e8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d0ec;  /* 0060d0e8 JMP 0x60d0ec */
L_0060d0ea: ;
    s3_instruction(c, 0x0060d0eau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d0ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d0ec: ;
    s3_instruction(c, 0x0060d0ecu, 5u, 0xbf6ac0a3ull, 0x0ull);
    wr32(0xbf6ac0u, (uint32_t)(c->r[0]));  /* 0060d0ec MOV dword ptr [0xbf6ac0],EAX */
    s3_instruction(c, 0x0060d0f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d0f1 RET */
}
void fn_0060d0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d0f2u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d0f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d0f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d0f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d0f9u, 5u, 0xffdf5f67e8ull, 0x0ull);
    {   /* 0060d0f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d0feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d0feu);
    TAIL_FN(0060d0fe); return;
}
void fn_0060d0fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d0feu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d0fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d100u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d100 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d102u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d129; }  /* 0060d102 JE 0x60d129 */
    s3_instruction(c, 0x0060d104u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d104 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d10au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d10a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d110u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d110 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d113u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d113 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d118u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d118 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d11bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d11b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d11eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d11e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d121u, 6u, 0xaf087800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0878u));  /* 0060d121 MOV dword ptr [EAX],0xaf0878 */
    s3_instruction(c, 0x0060d127u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d12b;  /* 0060d127 JMP 0x60d12b */
L_0060d129: ;
    s3_instruction(c, 0x0060d129u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d129 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d12b: ;
    s3_instruction(c, 0x0060d12bu, 5u, 0xbf6abca3ull, 0x0ull);
    wr32(0xbf6abcu, (uint32_t)(c->r[0]));  /* 0060d12b MOV dword ptr [0xbf6abc],EAX */
    s3_instruction(c, 0x0060d130u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d130 RET */
}
void fn_0060d131(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d131u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d131 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d133u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d133 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d138u, 5u, 0xffdf5f28e8ull, 0x0ull);
    {   /* 0060d138 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d13du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d13du);
    TAIL_FN(0060d13d); return;
}
void fn_0060d13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d13du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d13d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d13fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d13f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d141u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d168; }  /* 0060d141 JE 0x60d168 */
    s3_instruction(c, 0x0060d143u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d143 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d149u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d149 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d14fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d14f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d152u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d152 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d157u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d157 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d15au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d15a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d15du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d15d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d160u, 6u, 0xaf087c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf087cu));  /* 0060d160 MOV dword ptr [EAX],0xaf087c */
    s3_instruction(c, 0x0060d166u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d16a;  /* 0060d166 JMP 0x60d16a */
L_0060d168: ;
    s3_instruction(c, 0x0060d168u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d168 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d16a: ;
    s3_instruction(c, 0x0060d16au, 5u, 0xbf6ab8a3ull, 0x0ull);
    wr32(0xbf6ab8u, (uint32_t)(c->r[0]));  /* 0060d16a MOV dword ptr [0xbf6ab8],EAX */
    s3_instruction(c, 0x0060d16fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d16f RET */
}
void fn_0060d170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d170u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d170 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d172u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d172 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d177u, 5u, 0xffdf5ee9e8ull, 0x0ull);
    {   /* 0060d177 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d17cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d17cu);
    TAIL_FN(0060d17c); return;
}
void fn_0060d17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d17cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d17c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d17eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d17e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d180u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d1a7; }  /* 0060d180 JE 0x60d1a7 */
    s3_instruction(c, 0x0060d182u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d182 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d188u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d188 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d18eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d18e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d191u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d191 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d196u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d196 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d199u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d199 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d19cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d19c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d19fu, 6u, 0xaf088000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0880u));  /* 0060d19f MOV dword ptr [EAX],0xaf0880 */
    s3_instruction(c, 0x0060d1a5u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d1a9;  /* 0060d1a5 JMP 0x60d1a9 */
L_0060d1a7: ;
    s3_instruction(c, 0x0060d1a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d1a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d1a9: ;
    s3_instruction(c, 0x0060d1a9u, 5u, 0xbf6ab4a3ull, 0x0ull);
    wr32(0xbf6ab4u, (uint32_t)(c->r[0]));  /* 0060d1a9 MOV dword ptr [0xbf6ab4],EAX */
    s3_instruction(c, 0x0060d1aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d1ae RET */
}
void fn_0060d1af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d1afu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d1af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d1b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d1b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d1b6u, 5u, 0xffdf5eaae8ull, 0x0ull);
    {   /* 0060d1b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d1bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d1bbu);
    TAIL_FN(0060d1bb); return;
}
void fn_0060d1bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d1bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d1bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d1bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d1bd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d1bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d1e6; }  /* 0060d1bf JE 0x60d1e6 */
    s3_instruction(c, 0x0060d1c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d1c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d1c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d1c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d1cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d1cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d1d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d1d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d1d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d1d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d1d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d1d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d1dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d1db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d1deu, 6u, 0xaf088400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0884u));  /* 0060d1de MOV dword ptr [EAX],0xaf0884 */
    s3_instruction(c, 0x0060d1e4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d1e8;  /* 0060d1e4 JMP 0x60d1e8 */
L_0060d1e6: ;
    s3_instruction(c, 0x0060d1e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d1e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d1e8: ;
    s3_instruction(c, 0x0060d1e8u, 5u, 0xbf6ab0a3ull, 0x0ull);
    wr32(0xbf6ab0u, (uint32_t)(c->r[0]));  /* 0060d1e8 MOV dword ptr [0xbf6ab0],EAX */
    s3_instruction(c, 0x0060d1edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d1ed RET */
}
void fn_0060d1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d1eeu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d1ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d1f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d1f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d1f5u, 5u, 0xffdf5e6be8ull, 0x0ull);
    {   /* 0060d1f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d1fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d1fau);
    TAIL_FN(0060d1fa); return;
}
void fn_0060d1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d1fau, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d1fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d1fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d1fc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d1feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d225; }  /* 0060d1fe JE 0x60d225 */
    s3_instruction(c, 0x0060d200u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d200 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d206u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d206 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d20cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d20c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d20fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d20f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d214u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d214 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d217u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d217 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d21au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d21a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d21du, 6u, 0xaf088800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0888u));  /* 0060d21d MOV dword ptr [EAX],0xaf0888 */
    s3_instruction(c, 0x0060d223u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d227;  /* 0060d223 JMP 0x60d227 */
L_0060d225: ;
    s3_instruction(c, 0x0060d225u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d225 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d227: ;
    s3_instruction(c, 0x0060d227u, 5u, 0xbf6aaca3ull, 0x0ull);
    wr32(0xbf6aacu, (uint32_t)(c->r[0]));  /* 0060d227 MOV dword ptr [0xbf6aac],EAX */
    s3_instruction(c, 0x0060d22cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d22c RET */
}
void fn_0060d22d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d22du, 2u, 0x186aull, 0x0ull);
    {   /* 0060d22d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d22fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d22f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d234u, 5u, 0xffdf5e2ce8ull, 0x0ull);
    {   /* 0060d234 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d239u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d239u);
    TAIL_FN(0060d239); return;
}
void fn_0060d239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d239u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d239 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d23bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d23b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d23du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d264; }  /* 0060d23d JE 0x60d264 */
    s3_instruction(c, 0x0060d23fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d23f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d245u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d245 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d24bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d24b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d24eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d24e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d253u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d253 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d256u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d256 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d259u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d259 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d25cu, 6u, 0xaf088c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf088cu));  /* 0060d25c MOV dword ptr [EAX],0xaf088c */
    s3_instruction(c, 0x0060d262u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d266;  /* 0060d262 JMP 0x60d266 */
L_0060d264: ;
    s3_instruction(c, 0x0060d264u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d264 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d266: ;
    s3_instruction(c, 0x0060d266u, 5u, 0xbf6aa8a3ull, 0x0ull);
    wr32(0xbf6aa8u, (uint32_t)(c->r[0]));  /* 0060d266 MOV dword ptr [0xbf6aa8],EAX */
    s3_instruction(c, 0x0060d26bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d26b RET */
}
void fn_0060d26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d26cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d26c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d26eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d26e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d273u, 5u, 0xffdf5dede8ull, 0x0ull);
    {   /* 0060d273 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d278u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d278u);
    TAIL_FN(0060d278); return;
}
void fn_0060d278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d278u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d278 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d27au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d27a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d27cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d2a3; }  /* 0060d27c JE 0x60d2a3 */
    s3_instruction(c, 0x0060d27eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d27e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d284u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d284 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d28au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d28a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d28du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d28d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d292u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d292 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d295u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d295 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d298u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d298 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d29bu, 6u, 0xaf089000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0890u));  /* 0060d29b MOV dword ptr [EAX],0xaf0890 */
    s3_instruction(c, 0x0060d2a1u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d2a5;  /* 0060d2a1 JMP 0x60d2a5 */
L_0060d2a3: ;
    s3_instruction(c, 0x0060d2a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d2a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d2a5: ;
    s3_instruction(c, 0x0060d2a5u, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 0060d2a5 MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x0060d2aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d2aa RET */
}
void fn_0060d2ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d2abu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d2ab PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d2adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d2ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d2b2u, 5u, 0xffdf5daee8ull, 0x0ull);
    {   /* 0060d2b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d2b7u);
    TAIL_FN(0060d2b7); return;
}
void fn_0060d2b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d2b7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d2b7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d2b9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d2b9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d2bbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d2e2; }  /* 0060d2bb JE 0x60d2e2 */
    s3_instruction(c, 0x0060d2bdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d2bd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d2c3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d2c3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d2c9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d2c9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d2ccu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d2cc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d2d1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d2d1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d2d4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d2d4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d2d7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d2d7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d2dau, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 0060d2da MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x0060d2e0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d2e4;  /* 0060d2e0 JMP 0x60d2e4 */
L_0060d2e2: ;
    s3_instruction(c, 0x0060d2e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d2e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d2e4: ;
    s3_instruction(c, 0x0060d2e4u, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 0060d2e4 MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x0060d2e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d2e9 RET */
}
void fn_0060d2ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d2eau, 2u, 0x186aull, 0x0ull);
    {   /* 0060d2ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d2ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d2ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d2f1u, 5u, 0xffdf5d6fe8ull, 0x0ull);
    {   /* 0060d2f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d2f6u);
    TAIL_FN(0060d2f6); return;
}
void fn_0060d2f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d2f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d2f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d2f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d2f8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d2fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d321; }  /* 0060d2fa JE 0x60d321 */
    s3_instruction(c, 0x0060d2fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d2fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d302u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d302 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d308u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d308 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d30bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d30b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d310u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d310 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d313u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d313 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d316u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d316 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d319u, 6u, 0xaf089800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0898u));  /* 0060d319 MOV dword ptr [EAX],0xaf0898 */
    s3_instruction(c, 0x0060d31fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d323;  /* 0060d31f JMP 0x60d323 */
L_0060d321: ;
    s3_instruction(c, 0x0060d321u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d321 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d323: ;
    s3_instruction(c, 0x0060d323u, 5u, 0xbf6a9ca3ull, 0x0ull);
    wr32(0xbf6a9cu, (uint32_t)(c->r[0]));  /* 0060d323 MOV dword ptr [0xbf6a9c],EAX */
    s3_instruction(c, 0x0060d328u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d328 RET */
}
void fn_0060d329(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d329u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d329 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d32bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d32b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d330u, 5u, 0xffdf5d30e8ull, 0x0ull);
    {   /* 0060d330 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d335u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d335u);
    TAIL_FN(0060d335); return;
}
void fn_0060d335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d335u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d335 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d337u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d337 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d339u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d360; }  /* 0060d339 JE 0x60d360 */
    s3_instruction(c, 0x0060d33bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d33b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d341u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d341 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d347u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d347 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d34au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d34a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d34fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d34f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d352u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d352 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d355u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d355 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d358u, 6u, 0xaf089c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf089cu));  /* 0060d358 MOV dword ptr [EAX],0xaf089c */
    s3_instruction(c, 0x0060d35eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d362;  /* 0060d35e JMP 0x60d362 */
L_0060d360: ;
    s3_instruction(c, 0x0060d360u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d360 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d362: ;
    s3_instruction(c, 0x0060d362u, 5u, 0xbf6a98a3ull, 0x0ull);
    wr32(0xbf6a98u, (uint32_t)(c->r[0]));  /* 0060d362 MOV dword ptr [0xbf6a98],EAX */
    s3_instruction(c, 0x0060d367u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d367 RET */
}
void fn_0060d368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d368u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d368 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d36au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d36a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d36fu, 5u, 0xffdf5cf1e8ull, 0x0ull);
    {   /* 0060d36f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d374u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d374u);
    TAIL_FN(0060d374); return;
}
void fn_0060d374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d374u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d374 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d376u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d376 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d378u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d39f; }  /* 0060d378 JE 0x60d39f */
    s3_instruction(c, 0x0060d37au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d37a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d380u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d380 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d386u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d386 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d389u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d389 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d38eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d38e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d391u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d391 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d394u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d394 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d397u, 6u, 0xaf08a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a0u));  /* 0060d397 MOV dword ptr [EAX],0xaf08a0 */
    s3_instruction(c, 0x0060d39du, 2u, 0x2ebull, 0x0ull);
    goto L_0060d3a1;  /* 0060d39d JMP 0x60d3a1 */
L_0060d39f: ;
    s3_instruction(c, 0x0060d39fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d39f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d3a1: ;
    s3_instruction(c, 0x0060d3a1u, 5u, 0xbf6a94a3ull, 0x0ull);
    wr32(0xbf6a94u, (uint32_t)(c->r[0]));  /* 0060d3a1 MOV dword ptr [0xbf6a94],EAX */
    s3_instruction(c, 0x0060d3a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d3a6 RET */
}
void fn_0060d3a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d3a7u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d3a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d3a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d3a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d3aeu, 5u, 0xffdf5cb2e8ull, 0x0ull);
    {   /* 0060d3ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d3b3u);
    TAIL_FN(0060d3b3); return;
}
void fn_0060d3b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d3b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d3b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d3b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d3b5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d3b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d3de; }  /* 0060d3b7 JE 0x60d3de */
    s3_instruction(c, 0x0060d3b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d3b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d3bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d3bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d3c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d3c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d3c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d3c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d3cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d3cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d3d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d3d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d3d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d3d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d3d6u, 6u, 0xaf08a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a4u));  /* 0060d3d6 MOV dword ptr [EAX],0xaf08a4 */
    s3_instruction(c, 0x0060d3dcu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d3e0;  /* 0060d3dc JMP 0x60d3e0 */
L_0060d3de: ;
    s3_instruction(c, 0x0060d3deu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d3de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d3e0: ;
    s3_instruction(c, 0x0060d3e0u, 5u, 0xbf6a90a3ull, 0x0ull);
    wr32(0xbf6a90u, (uint32_t)(c->r[0]));  /* 0060d3e0 MOV dword ptr [0xbf6a90],EAX */
    s3_instruction(c, 0x0060d3e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d3e5 RET */
}
void fn_0060d3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d3e6u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d3e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d3e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d3e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d3edu, 5u, 0xffdf5c73e8ull, 0x0ull);
    {   /* 0060d3ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d3f2u);
    TAIL_FN(0060d3f2); return;
}
void fn_0060d3f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d3f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d3f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d3f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d3f4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d3f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d41d; }  /* 0060d3f6 JE 0x60d41d */
    s3_instruction(c, 0x0060d3f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d3f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d3feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d3fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d404u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d404 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d407u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d407 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d40cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d40c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d40fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d40f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d412u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d412 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d415u, 6u, 0xaf08a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08a8u));  /* 0060d415 MOV dword ptr [EAX],0xaf08a8 */
    s3_instruction(c, 0x0060d41bu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d41f;  /* 0060d41b JMP 0x60d41f */
L_0060d41d: ;
    s3_instruction(c, 0x0060d41du, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d41d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d41f: ;
    s3_instruction(c, 0x0060d41fu, 5u, 0xbf6a8ca3ull, 0x0ull);
    wr32(0xbf6a8cu, (uint32_t)(c->r[0]));  /* 0060d41f MOV dword ptr [0xbf6a8c],EAX */
    s3_instruction(c, 0x0060d424u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d424 RET */
}
void fn_0060d425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d425u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d425 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d427u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d427 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d42cu, 5u, 0xffdf5c34e8ull, 0x0ull);
    {   /* 0060d42c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d431u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d431u);
    TAIL_FN(0060d431); return;
}
void fn_0060d431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d431u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d431 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d433u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d433 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d435u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d45c; }  /* 0060d435 JE 0x60d45c */
    s3_instruction(c, 0x0060d437u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d437 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d43du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d43d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d443u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d443 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d446u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d446 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d44bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d44b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d44eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d44e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d451u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d451 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d454u, 6u, 0xaf08ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08acu));  /* 0060d454 MOV dword ptr [EAX],0xaf08ac */
    s3_instruction(c, 0x0060d45au, 2u, 0x2ebull, 0x0ull);
    goto L_0060d45e;  /* 0060d45a JMP 0x60d45e */
L_0060d45c: ;
    s3_instruction(c, 0x0060d45cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d45c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d45e: ;
    s3_instruction(c, 0x0060d45eu, 5u, 0xbf6a88a3ull, 0x0ull);
    wr32(0xbf6a88u, (uint32_t)(c->r[0]));  /* 0060d45e MOV dword ptr [0xbf6a88],EAX */
    s3_instruction(c, 0x0060d463u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d463 RET */
}
void fn_0060d464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d464u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d464 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d466u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d466 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d46bu, 5u, 0xffdf5bf5e8ull, 0x0ull);
    {   /* 0060d46b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d470u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d470u);
    TAIL_FN(0060d470); return;
}
void fn_0060d470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d470u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d470 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d472u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d472 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d474u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d49b; }  /* 0060d474 JE 0x60d49b */
    s3_instruction(c, 0x0060d476u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d476 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d47cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d47c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d482u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d482 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d485u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d485 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d48au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d48a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d48du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d48d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d490u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d490 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d493u, 6u, 0xaf08b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b0u));  /* 0060d493 MOV dword ptr [EAX],0xaf08b0 */
    s3_instruction(c, 0x0060d499u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d49d;  /* 0060d499 JMP 0x60d49d */
L_0060d49b: ;
    s3_instruction(c, 0x0060d49bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d49b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d49d: ;
    s3_instruction(c, 0x0060d49du, 5u, 0xbf6a84a3ull, 0x0ull);
    wr32(0xbf6a84u, (uint32_t)(c->r[0]));  /* 0060d49d MOV dword ptr [0xbf6a84],EAX */
    s3_instruction(c, 0x0060d4a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d4a2 RET */
}
void fn_0060d4a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d4a3u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d4a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d4a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d4a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d4aau, 5u, 0xffdf5bb6e8ull, 0x0ull);
    {   /* 0060d4aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d4afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d4afu);
    TAIL_FN(0060d4af); return;
}
void fn_0060d4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d4afu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d4af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d4b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d4b1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d4b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d4da; }  /* 0060d4b3 JE 0x60d4da */
    s3_instruction(c, 0x0060d4b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d4b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d4bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d4bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d4c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d4c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d4c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d4c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d4c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d4c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d4ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d4cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d4cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d4cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d4d2u, 6u, 0xaf08b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b4u));  /* 0060d4d2 MOV dword ptr [EAX],0xaf08b4 */
    s3_instruction(c, 0x0060d4d8u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d4dc;  /* 0060d4d8 JMP 0x60d4dc */
L_0060d4da: ;
    s3_instruction(c, 0x0060d4dau, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d4da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d4dc: ;
    s3_instruction(c, 0x0060d4dcu, 5u, 0xbf6a80a3ull, 0x0ull);
    wr32(0xbf6a80u, (uint32_t)(c->r[0]));  /* 0060d4dc MOV dword ptr [0xbf6a80],EAX */
    s3_instruction(c, 0x0060d4e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d4e1 RET */
}
void fn_0060d4e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d4e2u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d4e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d4e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d4e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d4e9u, 5u, 0xffdf5b77e8ull, 0x0ull);
    {   /* 0060d4e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d4eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d4eeu);
    TAIL_FN(0060d4ee); return;
}
void fn_0060d4ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d4eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d4ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d4f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d4f0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d4f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d519; }  /* 0060d4f2 JE 0x60d519 */
    s3_instruction(c, 0x0060d4f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d4f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d4fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d4fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d500u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d500 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d503u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d503 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d508u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d508 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d50bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d50b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d50eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d50e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d511u, 6u, 0xaf08b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08b8u));  /* 0060d511 MOV dword ptr [EAX],0xaf08b8 */
    s3_instruction(c, 0x0060d517u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d51b;  /* 0060d517 JMP 0x60d51b */
L_0060d519: ;
    s3_instruction(c, 0x0060d519u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d519 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d51b: ;
    s3_instruction(c, 0x0060d51bu, 5u, 0xbf6a7ca3ull, 0x0ull);
    wr32(0xbf6a7cu, (uint32_t)(c->r[0]));  /* 0060d51b MOV dword ptr [0xbf6a7c],EAX */
    s3_instruction(c, 0x0060d520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d520 RET */
}
void fn_0060d521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d521u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d521 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d523u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d523 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d528u, 5u, 0xffdf5b38e8ull, 0x0ull);
    {   /* 0060d528 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d52du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d52du);
    TAIL_FN(0060d52d); return;
}
void fn_0060d52d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d52du, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d52d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d52fu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d52f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d531u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d558; }  /* 0060d531 JE 0x60d558 */
    s3_instruction(c, 0x0060d533u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d533 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d539u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d539 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d53fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d53f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d542u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d542 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d547u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d547 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d54au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d54a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d54du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d54d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d550u, 6u, 0xaf08bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08bcu));  /* 0060d550 MOV dword ptr [EAX],0xaf08bc */
    s3_instruction(c, 0x0060d556u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d55a;  /* 0060d556 JMP 0x60d55a */
L_0060d558: ;
    s3_instruction(c, 0x0060d558u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d558 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d55a: ;
    s3_instruction(c, 0x0060d55au, 5u, 0xbf6a78a3ull, 0x0ull);
    wr32(0xbf6a78u, (uint32_t)(c->r[0]));  /* 0060d55a MOV dword ptr [0xbf6a78],EAX */
    s3_instruction(c, 0x0060d55fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d55f RET */
}
void fn_0060d560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d560u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d560 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d562u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d562 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d567u, 5u, 0xffdf5af9e8ull, 0x0ull);
    {   /* 0060d567 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d56cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d56cu);
    TAIL_FN(0060d56c); return;
}
void fn_0060d56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d56cu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d56c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d56eu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d56e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d570u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d597; }  /* 0060d570 JE 0x60d597 */
    s3_instruction(c, 0x0060d572u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d572 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d578u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d578 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d57eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d57e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d581u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d581 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d586u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d586 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d589u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d589 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d58cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d58c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d58fu, 6u, 0xaf08c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08c0u));  /* 0060d58f MOV dword ptr [EAX],0xaf08c0 */
    s3_instruction(c, 0x0060d595u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d599;  /* 0060d595 JMP 0x60d599 */
L_0060d597: ;
    s3_instruction(c, 0x0060d597u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d597 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d599: ;
    s3_instruction(c, 0x0060d599u, 5u, 0xbf6a74a3ull, 0x0ull);
    wr32(0xbf6a74u, (uint32_t)(c->r[0]));  /* 0060d599 MOV dword ptr [0xbf6a74],EAX */
    s3_instruction(c, 0x0060d59eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d59e RET */
}
void fn_0060d59f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d59fu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d59f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d5a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d5a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d5a6u, 5u, 0xffdf5abae8ull, 0x0ull);
    {   /* 0060d5a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d5abu);
    TAIL_FN(0060d5ab); return;
}
void fn_0060d5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d5abu, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d5ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d5adu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d5ad CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d5afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d5d6; }  /* 0060d5af JE 0x60d5d6 */
    s3_instruction(c, 0x0060d5b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d5b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d5b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d5b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d5bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d5bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d5c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d5c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d5c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d5c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d5c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d5c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d5cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d5cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d5ceu, 6u, 0xaf0cbc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cbcu));  /* 0060d5ce MOV dword ptr [EAX],0xaf0cbc */
    s3_instruction(c, 0x0060d5d4u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d5d8;  /* 0060d5d4 JMP 0x60d5d8 */
L_0060d5d6: ;
    s3_instruction(c, 0x0060d5d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d5d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d5d8: ;
    s3_instruction(c, 0x0060d5d8u, 5u, 0xbf6994a3ull, 0x0ull);
    wr32(0xbf6994u, (uint32_t)(c->r[0]));  /* 0060d5d8 MOV dword ptr [0xbf6994],EAX */
    s3_instruction(c, 0x0060d5ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d5dd RET */
}
void fn_0060d5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d5deu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d5de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d5e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d5e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d5e5u, 5u, 0xffdf5a7be8ull, 0x0ull);
    {   /* 0060d5e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d5eau);
    TAIL_FN(0060d5ea); return;
}
void fn_0060d5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d5eau, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d5ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d5ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d5ec CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d5eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d615; }  /* 0060d5ee JE 0x60d615 */
    s3_instruction(c, 0x0060d5f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d5f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d5f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d5f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d5fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d5fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d5ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d5ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d604u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d604 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d607u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d607 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d60au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d60a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d60du, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 0060d60d MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x0060d613u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d617;  /* 0060d613 JMP 0x60d617 */
L_0060d615: ;
    s3_instruction(c, 0x0060d615u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d615 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d617: ;
    s3_instruction(c, 0x0060d617u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 0060d617 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x0060d61cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d61c RET */
}
void fn_0060d61d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d61du, 2u, 0x186aull, 0x0ull);
    {   /* 0060d61d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d61fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d61f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d624u, 5u, 0xffdf5a3ce8ull, 0x0ull);
    {   /* 0060d624 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d629u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d629u);
    TAIL_FN(0060d629); return;
}
void fn_0060d629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d629u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d629 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d62bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d62b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d62du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d654; }  /* 0060d62d JE 0x60d654 */
    s3_instruction(c, 0x0060d62fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d62f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d635u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d635 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d63bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d63b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d63eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d63e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d643u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d643 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d646u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d646 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d649u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d649 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d64cu, 6u, 0xaf163000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1630u));  /* 0060d64c MOV dword ptr [EAX],0xaf1630 */
    s3_instruction(c, 0x0060d652u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d656;  /* 0060d652 JMP 0x60d656 */
L_0060d654: ;
    s3_instruction(c, 0x0060d654u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d654 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d656: ;
    s3_instruction(c, 0x0060d656u, 5u, 0xbf68e0a3ull, 0x0ull);
    wr32(0xbf68e0u, (uint32_t)(c->r[0]));  /* 0060d656 MOV dword ptr [0xbf68e0],EAX */
    s3_instruction(c, 0x0060d65bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d65b RET */
}
void fn_0060d65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d65cu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d65c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d65eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d65e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d663u, 5u, 0xffdf59fde8ull, 0x0ull);
    {   /* 0060d663 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d668u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d668u);
    TAIL_FN(0060d668); return;
}
void fn_0060d668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d668u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d668 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d66au, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d66a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d66cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d693; }  /* 0060d66c JE 0x60d693 */
    s3_instruction(c, 0x0060d66eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d66e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d674u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d674 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d67au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d67a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d67du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d67d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d682u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d682 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d685u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d685 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d688u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d688 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d68bu, 6u, 0xaf163400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1634u));  /* 0060d68b MOV dword ptr [EAX],0xaf1634 */
    s3_instruction(c, 0x0060d691u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d695;  /* 0060d691 JMP 0x60d695 */
L_0060d693: ;
    s3_instruction(c, 0x0060d693u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d693 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d695: ;
    s3_instruction(c, 0x0060d695u, 5u, 0xbf68dca3ull, 0x0ull);
    wr32(0xbf68dcu, (uint32_t)(c->r[0]));  /* 0060d695 MOV dword ptr [0xbf68dc],EAX */
    s3_instruction(c, 0x0060d69au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d69a RET */
}
void fn_0060d69b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d69bu, 2u, 0x186aull, 0x0ull);
    {   /* 0060d69b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d69du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d69d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d6a2u, 5u, 0xffdf59bee8ull, 0x0ull);
    {   /* 0060d6a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d6a7u);
    TAIL_FN(0060d6a7); return;
}
void fn_0060d6a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d6a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d6a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d6a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d6a9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d6abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d6d2; }  /* 0060d6ab JE 0x60d6d2 */
    s3_instruction(c, 0x0060d6adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d6ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d6b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d6b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d6b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d6b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d6bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d6bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d6c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d6c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d6c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d6c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d6c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d6c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d6cau, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 0060d6ca MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x0060d6d0u, 2u, 0x2ebull, 0x0ull);
    goto L_0060d6d4;  /* 0060d6d0 JMP 0x60d6d4 */
L_0060d6d2: ;
    s3_instruction(c, 0x0060d6d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d6d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d6d4: ;
    s3_instruction(c, 0x0060d6d4u, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 0060d6d4 MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x0060d6d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d6d9 RET */
}
void fn_0060d6da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d6dau, 2u, 0x186aull, 0x0ull);
    {   /* 0060d6da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d6dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d6dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d6e1u, 5u, 0xffdf597fe8ull, 0x0ull);
    {   /* 0060d6e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d6e6u);
    TAIL_FN(0060d6e6); return;
}
void fn_0060d6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d6e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d6e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d6e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d6e8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d6eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d711; }  /* 0060d6ea JE 0x60d711 */
    s3_instruction(c, 0x0060d6ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d6ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d6f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d6f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d6f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d6f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d6fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d6fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d700u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d700 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d703u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d703 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d706u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d706 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d709u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 0060d709 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x0060d70fu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d713;  /* 0060d70f JMP 0x60d713 */
L_0060d711: ;
    s3_instruction(c, 0x0060d711u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d711 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d713: ;
    s3_instruction(c, 0x0060d713u, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 0060d713 MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x0060d718u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d718 RET */
}
void fn_0060d719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d719u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d719 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d71bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d71b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d720u, 5u, 0xffdf5940e8ull, 0x0ull);
    {   /* 0060d720 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d725u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d725u);
    TAIL_FN(0060d725); return;
}
void fn_0060d725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d725u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d725 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d727u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d727 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d729u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d750; }  /* 0060d729 JE 0x60d750 */
    s3_instruction(c, 0x0060d72bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d72b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d731u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d731 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d737u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d737 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d73au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d73a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d73fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d73f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d742u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d742 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d745u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d745 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d748u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 0060d748 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x0060d74eu, 2u, 0x2ebull, 0x0ull);
    goto L_0060d752;  /* 0060d74e JMP 0x60d752 */
L_0060d750: ;
    s3_instruction(c, 0x0060d750u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d750 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d752: ;
    s3_instruction(c, 0x0060d752u, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 0060d752 MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x0060d757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d757 RET */
}
void fn_0060d758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d758u, 2u, 0x186aull, 0x0ull);
    {   /* 0060d758 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060d75au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060d75a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060d75fu, 5u, 0xffdf5901e8ull, 0x0ull);
    {   /* 0060d75f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d764u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060d764u);
    TAIL_FN(0060d764); return;
}
void fn_0060d764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060d764u, 2u, 0xc933ull, 0x0ull);
    {   /* 0060d764 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d766u, 2u, 0xc13bull, 0x0ull);
    {   /* 0060d766 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060d768u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060d78f; }  /* 0060d768 JE 0x60d78f */
    s3_instruction(c, 0x0060d76au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 0060d76a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0060d770u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0060d770 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x0060d776u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0060d776 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0060d779u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 0060d779 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0060d77eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0060d77e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0060d781u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0060d781 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0060d784u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0060d784 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x0060d787u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 0060d787 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x0060d78du, 2u, 0x2ebull, 0x0ull);
    goto L_0060d791;  /* 0060d78d JMP 0x60d791 */
L_0060d78f: ;
    s3_instruction(c, 0x0060d78fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060d78f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060d791: ;
    s3_instruction(c, 0x0060d791u, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 0060d791 MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x0060d796u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d796 RET */
}
void fn_0060ec5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ec5eu, 1u, 0x56ull, 0x0ull);
    {   /* 0060ec5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ec5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060ec5f MOV ESI,ECX */
    s3_instruction(c, 0x0060ec61u, 5u, 0xfff10c21e8ull, 0x0ull);
    {   /* 0060ec61 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ec66u);
        CALL_FN(0051f887);
    }
    s3_verify_return(c, 0x0060ec66u);
    s3_instruction(c, 0x0060ec66u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060ec66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ec68u, 6u, 0xe48689ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[0]));  /* 0060ec68 MOV dword ptr [ESI + 0xe4],EAX */
    s3_instruction(c, 0x0060ec6eu, 6u, 0xec8689ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 0060ec6e MOV dword ptr [ESI + 0xec],EAX */
    s3_instruction(c, 0x0060ec74u, 6u, 0xf48689ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0060ec74 MOV dword ptr [ESI + 0xf4],EAX */
    s3_instruction(c, 0x0060ec7au, 6u, 0xfc8689ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 0060ec7a MOV dword ptr [ESI + 0xfc],EAX */
    s3_instruction(c, 0x0060ec80u, 6u, 0x1048689ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 0060ec80 MOV dword ptr [ESI + 0x104],EAX */
    s3_instruction(c, 0x0060ec86u, 6u, 0x1088689ull, 0x0ull);
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 0060ec86 MOV dword ptr [ESI + 0x108],EAX */
    s3_instruction(c, 0x0060ec8cu, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 0060ec8c MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x0060ec92u, 6u, 0xaf71f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf71f0u));  /* 0060ec92 MOV dword ptr [ESI],0xaf71f0 */
    s3_instruction(c, 0x0060ec98u, 7u, 0xaf71a40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf71a4u));  /* 0060ec98 MOV dword ptr [ESI + 0x4],0xaf71a4 */
    s3_instruction(c, 0x0060ec9fu, 7u, 0xaf71a00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf71a0u));  /* 0060ec9f MOV dword ptr [ESI + 0x8],0xaf71a0 */
    s3_instruction(c, 0x0060eca6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060eca6 MOV EAX,ESI */
    s3_instruction(c, 0x0060eca8u, 1u, 0x5eull, 0x0ull);
    {   /* 0060eca8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060eca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060eca9 RET */
}
void fn_0060f119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f119u, 5u, 0xa99d7eb8ull, 0x0ull);
    c->r[0] = 0xa99d7eu;  /* 0060f119 MOV EAX,0xa99d7e */
    s3_instruction(c, 0x0060f11eu, 5u, 0x451a75e8ull, 0x0ull);
    {   /* 0060f11e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f123u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0060f123u);
    s3_instruction(c, 0x0060f123u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0060f123 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0060f126u, 5u, 0x10c68ull, 0x0ull);
    {   /* 0060f126 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f12bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060f12b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060f130u, 5u, 0xffdf3f30e8ull, 0x0ull);
    {   /* 0060f130 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f135u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x0060f135u);
    TAIL_FN(0060f135); return;
}
void fn_0060f135(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f135u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f135 MOV ECX,EAX */
    s3_instruction(c, 0x0060f137u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0060f137 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0060f13au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060f13a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f13eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0060f13e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f140u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060f149; }  /* 0060f140 JE 0x60f149 */
    s3_instruction(c, 0x0060f142u, 5u, 0xfffffb17e8ull, 0x0ull);
    {   /* 0060f142 CALL 0x60ec5e */
        c->r[4] -= 4; wr32(c->r[4], 0x60f147u);
        CALL_FN(0060ec5e);
    }
    s3_verify_return(c, 0x0060f147u);
    s3_instruction(c, 0x0060f147u, 2u, 0x2ebull, 0x0ull);
    goto L_0060f14b;  /* 0060f147 JMP 0x60f14b */
L_0060f149: ;
    s3_instruction(c, 0x0060f149u, 2u, 0xc033ull, 0x0ull);
    {   /* 0060f149 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0060f14b: ;
    s3_instruction(c, 0x0060f14bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060f14b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f14fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0060f14f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0060f152u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060f152 NEG EAX */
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
    s3_instruction(c, 0x0060f154u, 2u, 0xc01bull, 0x0ull);
    {   /* 0060f154 SBB EAX,EAX */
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
    s3_instruction(c, 0x0060f156u, 2u, 0xc123ull, 0x0ull);
    {   /* 0060f156 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f158u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f158 MOV ECX,EAX */
    s3_instruction(c, 0x0060f15au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0060f15a ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0060f15du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0060f15d NEG ECX */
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
    s3_instruction(c, 0x0060f15fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0060f15f SBB ECX,ECX */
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
    s3_instruction(c, 0x0060f161u, 2u, 0xc823ull, 0x0ull);
    {   /* 0060f161 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f163u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0060f163 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0060f166u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f167u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060f167 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060f16au, 5u, 0x15eee8ull, 0x0ull);
    {   /* 0060f16a CALL 0x61075d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f16fu);
        CALL_FN(0061075d);
    }
    s3_verify_return(c, 0x0060f16fu);
    s3_instruction(c, 0x0060f16fu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0060f16f MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060f172u, 2u, 0xf685ull, 0x0ull);
    {   /* 0060f172 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f174u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060f174 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060f17bu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060f18d; }  /* 0060f17b JE 0x60f18d */
    s3_instruction(c, 0x0060f17du, 4u, 0x47e83ull, 0x0ull);
    {   /* 0060f17d CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0060f181u, 2u, 0x7275ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0060f1f5); return; }  /* 0060f181 JNE 0x60f1f5 */
    s3_instruction(c, 0x0060f183u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0060f183 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f186u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060f186 MOV ECX,ESI */
    s3_instruction(c, 0x0060f188u, 5u, 0xfffee6dee8ull, 0x0ull);
    {   /* 0060f188 CALL 0x5fd86b */
        c->r[4] -= 4; wr32(c->r[4], 0x60f18du);
        CALL_FN(005fd86b);
    }
    s3_verify_return(c, 0x0060f18du);
L_0060f18d: ;
    s3_instruction(c, 0x0060f18du, 3u, 0x875ffull, 0x0ull);
    {   /* 0060f18d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f190u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060f190 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f193u, 2u, 0x56aull, 0x0ull);
    {   /* 0060f193 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f195u, 5u, 0x5ffe8ull, 0x0ull);
    {   /* 0060f195 CALL 0x60f799 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f19au);
        CALL_FN(0060f799);
    }
    s3_verify_return(c, 0x0060f19au);
    s3_instruction(c, 0x0060f19au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0060f19a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060f19du, 5u, 0x52f68ull, 0x0ull);
    {   /* 0060f19d PUSH 0x52f */
        uint32_t v_ = 0x52fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1a3u, 5u, 0x18f65de8ull, 0x0ull);
    {   /* 0060f1a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1a8u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0060f1a8u);
    s3_instruction(c, 0x0060f1a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060f1a8 MOV ECX,EAX */
    s3_instruction(c, 0x0060f1aau, 5u, 0xffdf70c7e8ull, 0x0ull);
    {   /* 0060f1aa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1afu);
        CALL_FN(00406276);
    }
    s3_verify_return(c, 0x0060f1afu);
    s3_instruction(c, 0x0060f1afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0060f1af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0060f1b1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060f1b1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f1b4u, 2u, 0x6aull, 0x0ull);
    {   /* 0060f1b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1b6u, 2u, 0x16aull, 0x0ull);
    {   /* 0060f1b6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1b8u, 2u, 0xa6aull, 0x0ull);
    {   /* 0060f1b8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1bau, 1u, 0x50ull, 0x0ull);
    {   /* 0060f1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1bbu, 5u, 0xdb68ull, 0x0ull);
    {   /* 0060f1bb PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1c0u, 5u, 0x16a68ull, 0x0ull);
    {   /* 0060f1c0 PUSH 0x16a */
        uint32_t v_ = 0x16au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f1c5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060f1c5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060f1c9u, 5u, 0xfff107dfe8ull, 0x0ull);
    {   /* 0060f1c9 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1ceu);
        CALL_FN(0051f9ad);
    }
    s3_verify_return(c, 0x0060f1ceu);
    s3_instruction(c, 0x0060f1ceu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0060f1ce LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0060f1d1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060f1d1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060f1d5u, 5u, 0xffdf3484e8ull, 0x0ull);
    {   /* 0060f1d5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1dau);
        CALL_FN(0040265e);
    }
    s3_verify_return(c, 0x0060f1dau);
    s3_instruction(c, 0x0060f1dau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0060f1da MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060f1ddu, 5u, 0x529e8ull, 0x0ull);
    {   /* 0060f1dd CALL 0x60f70b */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1e2u);
        CALL_FN(0060f70b);
    }
    s3_verify_return(c, 0x0060f1e2u);
    s3_instruction(c, 0x0060f1e2u, 2u, 0xf685ull, 0x0ull);
    {   /* 0060f1e2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f1e4u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0060f1f5); return; }  /* 0060f1e4 JE 0x60f1f5 */
    s3_instruction(c, 0x0060f1e6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0060f1e6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0060f1e9u, 3u, 0xec453bull, 0x0ull);
    {   /* 0060f1e9 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f1ecu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0060f1f5); return; }  /* 0060f1ec JNE 0x60f1f5 */
    s3_instruction(c, 0x0060f1eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060f1ee MOV ECX,ESI */
    s3_instruction(c, 0x0060f1f0u, 5u, 0xffe1971ae8ull, 0x0ull);
    {   /* 0060f1f0 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x60f1f5u);
        CALL_FN(0042890f);
    }
    s3_verify_return(c, 0x0060f1f5u);
    TAIL_FN(0060f1f5); return;
}
void fn_0060f1f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f1f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060f1f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f1f9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060f1f9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060f1fcu, 5u, 0x1579e8ull, 0x0ull);
    {   /* 0060f1fc CALL 0x61077a */
        c->r[4] -= 4; wr32(c->r[4], 0x60f201u);
        CALL_FN(0061077a);
    }
    s3_verify_return(c, 0x0060f201u);
    s3_instruction(c, 0x0060f201u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060f201 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060f204u, 1u, 0x5eull, 0x0ull);
    {   /* 0060f204 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060f205u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060f205 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060f20cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060f20c LEAVE */
    s3_instruction(c, 0x0060f20du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060f20d RET */
}
void fn_0060f70b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f70bu, 5u, 0xa99e54b8ull, 0x0ull);
    c->r[0] = 0xa99e54u;  /* 0060f70b MOV EAX,0xa99e54 */
    s3_instruction(c, 0x0060f710u, 5u, 0x451483e8ull, 0x0ull);
    {   /* 0060f710 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f715u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0060f715u);
    s3_instruction(c, 0x0060f715u, 1u, 0x51ull, 0x0ull);
    {   /* 0060f715 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f716u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f717u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060f717 MOV ESI,ECX */
    s3_instruction(c, 0x0060f719u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f719 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f71au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060f71a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f71du, 5u, 0x37e8ull, 0x0ull);
    {   /* 0060f71d CALL 0x60f759 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f722u);
        CALL_FN(0060f759);
    }
    s3_verify_return(c, 0x0060f722u);
    s3_instruction(c, 0x0060f722u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 0060f722 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x0060f728u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060f728 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f72cu, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 0060f72c LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x0060f732u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f733u, 5u, 0x3e6518e8ull, 0x0ull);
    {   /* 0060f733 CALL 0x9f5c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f738u);
        CALL_FN(009f5c50);
    }
    s3_verify_return(c, 0x0060f738u);
    s3_instruction(c, 0x0060f738u, 6u, 0xd4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xd4u));  /* 0060f738 MOV ESI,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0060f73eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060f73e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f742u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060f742 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060f745u, 5u, 0x41e8ull, 0x0ull);
    {   /* 0060f745 CALL 0x60f78b */
        c->r[4] -= 4; wr32(c->r[4], 0x60f74au);
        CALL_FN(0060f78b);
    }
    s3_verify_return(c, 0x0060f74au);
    s3_instruction(c, 0x0060f74au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060f74a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060f74du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0060f74d MOV EAX,ESI */
    s3_instruction(c, 0x0060f74fu, 1u, 0x5eull, 0x0ull);
    {   /* 0060f74f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060f750u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060f750 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060f757u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060f757 LEAVE */
    s3_instruction(c, 0x0060f758u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060f758 RET */
}
void fn_0060f759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f759u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f759 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f75au, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0060f75a MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0060f75eu, 1u, 0x57ull, 0x0ull);
    {   /* 0060f75e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f75fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0060f75f MOV EDI,ECX */
    s3_instruction(c, 0x0060f761u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0060f761 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x0060f763u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0060f763 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0060f769u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0060f769 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0060f76cu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0060f76c NEG ESI */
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
    s3_instruction(c, 0x0060f76eu, 2u, 0xf61bull, 0x0ull);
    {   /* 0060f76e SBB ESI,ESI */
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
    s3_instruction(c, 0x0060f770u, 2u, 0xf023ull, 0x0ull);
    {   /* 0060f770 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060f772u, 1u, 0x56ull, 0x0ull);
    {   /* 0060f772 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f773u, 5u, 0x3d3c84e8ull, 0x0ull);
    {   /* 0060f773 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x60f778u);
        CALL_FN(009e33fc);
    }
    s3_verify_return(c, 0x0060f778u);
    s3_instruction(c, 0x0060f778u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0060f778 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0060f77eu, 1u, 0x56ull, 0x0ull);
    {   /* 0060f77e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f77fu, 5u, 0x3d3ae0e8ull, 0x0ull);
    {   /* 0060f77f CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f784u);
        CALL_FN(009e3264);
    }
    s3_verify_return(c, 0x0060f784u);
    s3_instruction(c, 0x0060f784u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0060f784 MOV EAX,EDI */
    s3_instruction(c, 0x0060f786u, 1u, 0x5full, 0x0ull);
    {   /* 0060f786 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060f787u, 1u, 0x5eull, 0x0ull);
    {   /* 0060f787 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060f788u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060f788 RET 0x4 */
}
void fn_0060f78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f78bu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0060f78b MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0060f78du, 4u, 0x147983ull, 0x0ull);
    {   /* 0060f78d CMP dword ptr [ECX + 0x14],0x0 */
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
    s3_instruction(c, 0x0060f791u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060f798; }  /* 0060f791 JE 0x60f798 */
    s3_instruction(c, 0x0060f793u, 5u, 0x3d0917e9ull, 0x0ull);
    TAIL_FN(009e00af); return;  /* 0060f793 JMP 0x9e00af */
L_0060f798: ;
    s3_instruction(c, 0x0060f798u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060f798 RET */
}
void fn_0060f799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060f799u, 1u, 0x53ull, 0x0ull);
    {   /* 0060f799 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f79au, 1u, 0x56ull, 0x0ull);
    {   /* 0060f79a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f79bu, 5u, 0x96b8ull, 0x0ull);
    c->r[0] = 0x96u;  /* 0060f79b MOV EAX,0x96 */
    s3_instruction(c, 0x0060f7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7a1u, 2u, 0x6aull, 0x0ull);
    {   /* 0060f7a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f7a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7a4u, 5u, 0xaabaull, 0x0ull);
    c->r[2] = 0xaau;  /* 0060f7a4 MOV EDX,0xaa */
    s3_instruction(c, 0x0060f7a9u, 1u, 0x52ull, 0x0ull);
    {   /* 0060f7a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060f7aa MOV ESI,ECX */
    s3_instruction(c, 0x0060f7acu, 5u, 0xdbb9ull, 0x0ull);
    c->r[1] = 0xdbu;  /* 0060f7ac MOV ECX,0xdb */
    s3_instruction(c, 0x0060f7b1u, 1u, 0x51ull, 0x0ull);
    {   /* 0060f7b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7b2u, 1u, 0x52ull, 0x0ull);
    {   /* 0060f7b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7b3u, 1u, 0x51ull, 0x0ull);
    {   /* 0060f7b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0060f7b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7b5u, 5u, 0xefbbull, 0x0ull);
    c->r[3] = 0xefu;  /* 0060f7b5 MOV EBX,0xef */
    s3_instruction(c, 0x0060f7bau, 1u, 0x53ull, 0x0ull);
    {   /* 0060f7ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7bbu, 2u, 0x6aull, 0x0ull);
    {   /* 0060f7bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7bdu, 5u, 0xff68ull, 0x0ull);
    {   /* 0060f7bd PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7c2u, 2u, 0x6aull, 0x0ull);
    {   /* 0060f7c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060f7c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060f7c4 MOV ECX,ESI */
    s3_instruction(c, 0x0060f7c6u, 5u, 0xfff10172e8ull, 0x0ull);
    {   /* 0060f7c6 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x60f7cbu);
        CALL_FN(0051f93d);
    }
    s3_verify_return(c, 0x0060f7cbu);
    s3_instruction(c, 0x0060f7cbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0060f7cb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0060f7cfu, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 0060f7cf MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x0060f7d5u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 0060f7d5 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0060f7d9u, 6u, 0xe08689ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 0060f7d9 MOV dword ptr [ESI + 0xe0],EAX */
    s3_instruction(c, 0x0060f7dfu, 1u, 0x5eull, 0x0ull);
    {   /* 0060f7df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060f7e0u, 1u, 0x5bull, 0x0ull);
    {   /* 0060f7e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060f7e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0060f7e1 RET 0x8 */
}
