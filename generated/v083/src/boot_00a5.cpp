#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a50025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50025u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50025 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50027u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50027 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5002cu, 5u, 0xff9b3034e8ull, 0x0ull);
    {   /* 00a5002c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50031u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50031u);
    TAIL_FN(00a50031); return;
}
void fn_00a50031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50031u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50031 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50033u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50033 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50035u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5005c; }  /* 00a50035 JE 0xa5005c */
    s3_instruction(c, 0x00a50037u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50037 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5003du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5003d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50043u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50043 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50046u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50046 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5004bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5004b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5004eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5004e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50051u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50051 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50054u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 00a50054 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x00a5005au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5005e;  /* 00a5005a JMP 0xa5005e */
L_00a5005c: ;
    s3_instruction(c, 0x00a5005cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5005c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5005e: ;
    s3_instruction(c, 0x00a5005eu, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 00a5005e MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x00a50063u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50063 RET */
}
void fn_00a50064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50064u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50064 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50066u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50066 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5006bu, 5u, 0xff9b2ff5e8ull, 0x0ull);
    {   /* 00a5006b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50070u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50070u);
    TAIL_FN(00a50070); return;
}
void fn_00a50070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50070u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50070 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50072u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50072 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50074u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5009b; }  /* 00a50074 JE 0xa5009b */
    s3_instruction(c, 0x00a50076u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50076 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5007cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5007c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50082u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50082 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50085u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50085 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5008au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5008a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5008du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5008d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50090u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50090 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50093u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 00a50093 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x00a50099u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5009d;  /* 00a50099 JMP 0xa5009d */
L_00a5009b: ;
    s3_instruction(c, 0x00a5009bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5009b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5009d: ;
    s3_instruction(c, 0x00a5009du, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 00a5009d MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x00a500a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a500a2 RET */
}
void fn_00a500a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a500a3u, 2u, 0x186aull, 0x0ull);
    {   /* 00a500a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a500a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a500a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a500aau, 5u, 0xff9b2fb6e8ull, 0x0ull);
    {   /* 00a500aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa500afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a500afu);
    TAIL_FN(00a500af); return;
}
void fn_00a500af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a500afu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a500af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a500b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a500b1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a500b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a500da; }  /* 00a500b3 JE 0xa500da */
    s3_instruction(c, 0x00a500b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a500b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a500bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a500bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a500c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a500c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a500c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a500c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a500c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a500c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a500ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a500cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a500cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a500cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a500d2u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 00a500d2 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x00a500d8u, 2u, 0x2ebull, 0x0ull);
    goto L_00a500dc;  /* 00a500d8 JMP 0xa500dc */
L_00a500da: ;
    s3_instruction(c, 0x00a500dau, 2u, 0xc033ull, 0x0ull);
    {   /* 00a500da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a500dc: ;
    s3_instruction(c, 0x00a500dcu, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 00a500dc MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x00a500e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a500e1 RET */
}
void fn_00a500e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a500e2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a500e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a500e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a500e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a500e9u, 5u, 0xff9b2f77e8ull, 0x0ull);
    {   /* 00a500e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa500eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a500eeu);
    TAIL_FN(00a500ee); return;
}
void fn_00a500ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a500eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a500ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a500f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a500f0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a500f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50119; }  /* 00a500f2 JE 0xa50119 */
    s3_instruction(c, 0x00a500f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a500f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a500fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a500fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50100u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50100 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50103u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50103 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50108u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50108 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5010bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5010b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5010eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5010e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50111u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 00a50111 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x00a50117u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5011b;  /* 00a50117 JMP 0xa5011b */
L_00a50119: ;
    s3_instruction(c, 0x00a50119u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50119 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5011b: ;
    s3_instruction(c, 0x00a5011bu, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 00a5011b MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x00a50120u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50120 RET */
}
void fn_00a50121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50121u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50121 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50123u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50123 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50128u, 5u, 0xff9b2f38e8ull, 0x0ull);
    {   /* 00a50128 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5012du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5012du);
    TAIL_FN(00a5012d); return;
}
void fn_00a5012d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5012du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5012d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5012fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5012f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50131u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50158; }  /* 00a50131 JE 0xa50158 */
    s3_instruction(c, 0x00a50133u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50133 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50139u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50139 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5013fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5013f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50142u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50142 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50147u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50147 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5014au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5014a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5014du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5014d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50150u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 00a50150 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x00a50156u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5015a;  /* 00a50156 JMP 0xa5015a */
L_00a50158: ;
    s3_instruction(c, 0x00a50158u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50158 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5015a: ;
    s3_instruction(c, 0x00a5015au, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 00a5015a MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x00a5015fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5015f RET */
}
void fn_00a50160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50160u, 5u, 0x5ae8ull, 0x0ull);
    {   /* 00a50160 CALL 0xa501bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa50165u);
        CALL_FN(00a501bf);
    }
    s3_verify_return(c, 0x00a50165u);
    s3_instruction(c, 0x00a50165u, 5u, 0x94e8ull, 0x0ull);
    {   /* 00a50165 CALL 0xa501fe */
        c->r[4] -= 4; wr32(c->r[4], 0xa5016au);
        CALL_FN(00a501fe);
    }
    s3_verify_return(c, 0x00a5016au);
    s3_instruction(c, 0x00a5016au, 5u, 0xcee8ull, 0x0ull);
    {   /* 00a5016a CALL 0xa5023d */
        c->r[4] -= 4; wr32(c->r[4], 0xa5016fu);
        CALL_FN(00a5023d);
    }
    s3_verify_return(c, 0x00a5016fu);
    s3_instruction(c, 0x00a5016fu, 5u, 0x108e8ull, 0x0ull);
    {   /* 00a5016f CALL 0xa5027c */
        c->r[4] -= 4; wr32(c->r[4], 0xa50174u);
        CALL_FN(00a5027c);
    }
    s3_verify_return(c, 0x00a50174u);
    s3_instruction(c, 0x00a50174u, 5u, 0x142e8ull, 0x0ull);
    {   /* 00a50174 CALL 0xa502bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa50179u);
        CALL_FN(00a502bb);
    }
    s3_verify_return(c, 0x00a50179u);
    s3_instruction(c, 0x00a50179u, 5u, 0x17ce8ull, 0x0ull);
    {   /* 00a50179 CALL 0xa502fa */
        c->r[4] -= 4; wr32(c->r[4], 0xa5017eu);
        CALL_FN(00a502fa);
    }
    s3_verify_return(c, 0x00a5017eu);
    s3_instruction(c, 0x00a5017eu, 5u, 0x1b6e8ull, 0x0ull);
    {   /* 00a5017e CALL 0xa50339 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50183u);
        CALL_FN(00a50339);
    }
    s3_verify_return(c, 0x00a50183u);
    s3_instruction(c, 0x00a50183u, 5u, 0x1f0e8ull, 0x0ull);
    {   /* 00a50183 CALL 0xa50378 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50188u);
        CALL_FN(00a50378);
    }
    s3_verify_return(c, 0x00a50188u);
    s3_instruction(c, 0x00a50188u, 5u, 0x22ae8ull, 0x0ull);
    {   /* 00a50188 CALL 0xa503b7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5018du);
        CALL_FN(00a503b7);
    }
    s3_verify_return(c, 0x00a5018du);
    s3_instruction(c, 0x00a5018du, 5u, 0x264e8ull, 0x0ull);
    {   /* 00a5018d CALL 0xa503f6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50192u);
        CALL_FN(00a503f6);
    }
    s3_verify_return(c, 0x00a50192u);
    s3_instruction(c, 0x00a50192u, 5u, 0x29ee8ull, 0x0ull);
    {   /* 00a50192 CALL 0xa50435 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50197u);
        CALL_FN(00a50435);
    }
    s3_verify_return(c, 0x00a50197u);
    s3_instruction(c, 0x00a50197u, 5u, 0x2d8e8ull, 0x0ull);
    {   /* 00a50197 CALL 0xa50474 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5019cu);
        CALL_FN(00a50474);
    }
    s3_verify_return(c, 0x00a5019cu);
    s3_instruction(c, 0x00a5019cu, 5u, 0x312e8ull, 0x0ull);
    {   /* 00a5019c CALL 0xa504b3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa501a1u);
        CALL_FN(00a504b3);
    }
    s3_verify_return(c, 0x00a501a1u);
    s3_instruction(c, 0x00a501a1u, 5u, 0x34ce8ull, 0x0ull);
    {   /* 00a501a1 CALL 0xa504f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa501a6u);
        CALL_FN(00a504f2);
    }
    s3_verify_return(c, 0x00a501a6u);
    s3_instruction(c, 0x00a501a6u, 5u, 0x386e8ull, 0x0ull);
    {   /* 00a501a6 CALL 0xa50531 */
        c->r[4] -= 4; wr32(c->r[4], 0xa501abu);
        CALL_FN(00a50531);
    }
    s3_verify_return(c, 0x00a501abu);
    s3_instruction(c, 0x00a501abu, 5u, 0x3c0e8ull, 0x0ull);
    {   /* 00a501ab CALL 0xa50570 */
        c->r[4] -= 4; wr32(c->r[4], 0xa501b0u);
        CALL_FN(00a50570);
    }
    s3_verify_return(c, 0x00a501b0u);
    s3_instruction(c, 0x00a501b0u, 5u, 0x3fae8ull, 0x0ull);
    {   /* 00a501b0 CALL 0xa505af */
        c->r[4] -= 4; wr32(c->r[4], 0xa501b5u);
        CALL_FN(00a505af);
    }
    s3_verify_return(c, 0x00a501b5u);
    s3_instruction(c, 0x00a501b5u, 5u, 0x434e8ull, 0x0ull);
    {   /* 00a501b5 CALL 0xa505ee */
        c->r[4] -= 4; wr32(c->r[4], 0xa501bau);
        CALL_FN(00a505ee);
    }
    s3_verify_return(c, 0x00a501bau);
    s3_instruction(c, 0x00a501bau, 5u, 0x46ee9ull, 0x0ull);
    TAIL_FN(00a5062d); return;  /* 00a501ba JMP 0xa5062d */
}
void fn_00a501bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a501bfu, 2u, 0x186aull, 0x0ull);
    {   /* 00a501bf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a501c1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a501c1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a501c6u, 5u, 0xff9b2e9ae8ull, 0x0ull);
    {   /* 00a501c6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa501cbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a501cbu);
    TAIL_FN(00a501cb); return;
}
void fn_00a501cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a501cbu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a501cb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a501cdu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a501cd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a501cfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a501f6; }  /* 00a501cf JE 0xa501f6 */
    s3_instruction(c, 0x00a501d1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a501d1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a501d7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a501d7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a501ddu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a501dd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a501e0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a501e0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a501e5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a501e5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a501e8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a501e8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a501ebu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a501eb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a501eeu, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 00a501ee MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x00a501f4u, 2u, 0x2ebull, 0x0ull);
    goto L_00a501f8;  /* 00a501f4 JMP 0xa501f8 */
L_00a501f6: ;
    s3_instruction(c, 0x00a501f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a501f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a501f8: ;
    s3_instruction(c, 0x00a501f8u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 00a501f8 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x00a501fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a501fd RET */
}
void fn_00a501fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a501feu, 2u, 0x186aull, 0x0ull);
    {   /* 00a501fe PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50200u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50200 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50205u, 5u, 0xff9b2e5be8ull, 0x0ull);
    {   /* 00a50205 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5020au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5020au);
    TAIL_FN(00a5020a); return;
}
void fn_00a5020a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5020au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5020a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5020cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5020c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5020eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50235; }  /* 00a5020e JE 0xa50235 */
    s3_instruction(c, 0x00a50210u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50210 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50216u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50216 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5021cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5021c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5021fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5021f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50224u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50224 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50227u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50227 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5022au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5022a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5022du, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 00a5022d MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x00a50233u, 2u, 0x2ebull, 0x0ull);
    goto L_00a50237;  /* 00a50233 JMP 0xa50237 */
L_00a50235: ;
    s3_instruction(c, 0x00a50235u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50235 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50237: ;
    s3_instruction(c, 0x00a50237u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 00a50237 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x00a5023cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5023c RET */
}
void fn_00a5023d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5023du, 2u, 0x186aull, 0x0ull);
    {   /* 00a5023d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5023fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5023f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50244u, 5u, 0xff9b2e1ce8ull, 0x0ull);
    {   /* 00a50244 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50249u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50249u);
    TAIL_FN(00a50249); return;
}
void fn_00a50249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50249u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50249 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5024bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5024b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5024du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50274; }  /* 00a5024d JE 0xa50274 */
    s3_instruction(c, 0x00a5024fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5024f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50255u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50255 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5025bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5025b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5025eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5025e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50263u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50263 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50266u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50266 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50269u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50269 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5026cu, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 00a5026c MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x00a50272u, 2u, 0x2ebull, 0x0ull);
    goto L_00a50276;  /* 00a50272 JMP 0xa50276 */
L_00a50274: ;
    s3_instruction(c, 0x00a50274u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50274 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50276: ;
    s3_instruction(c, 0x00a50276u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 00a50276 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x00a5027bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5027b RET */
}
void fn_00a5027c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5027cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5027c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5027eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5027e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50283u, 5u, 0xff9b2ddde8ull, 0x0ull);
    {   /* 00a50283 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50288u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50288u);
    TAIL_FN(00a50288); return;
}
void fn_00a50288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50288u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50288 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5028au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5028a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5028cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a502b3; }  /* 00a5028c JE 0xa502b3 */
    s3_instruction(c, 0x00a5028eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5028e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50294u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50294 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5029au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5029a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5029du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5029d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a502a2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a502a2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a502a5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a502a5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a502a8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a502a8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a502abu, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00a502ab MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x00a502b1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a502b5;  /* 00a502b1 JMP 0xa502b5 */
L_00a502b3: ;
    s3_instruction(c, 0x00a502b3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a502b3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a502b5: ;
    s3_instruction(c, 0x00a502b5u, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 00a502b5 MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00a502bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a502ba RET */
}
void fn_00a502bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a502bbu, 2u, 0x186aull, 0x0ull);
    {   /* 00a502bb PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a502bdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a502bd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a502c2u, 5u, 0xff9b2d9ee8ull, 0x0ull);
    {   /* 00a502c2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa502c7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a502c7u);
    TAIL_FN(00a502c7); return;
}
void fn_00a502c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a502c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a502c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a502c9u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a502c9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a502cbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a502f2; }  /* 00a502cb JE 0xa502f2 */
    s3_instruction(c, 0x00a502cdu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a502cd MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a502d3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a502d3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a502d9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a502d9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a502dcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a502dc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a502e1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a502e1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a502e4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a502e4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a502e7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a502e7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a502eau, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00a502ea MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x00a502f0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a502f4;  /* 00a502f0 JMP 0xa502f4 */
L_00a502f2: ;
    s3_instruction(c, 0x00a502f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a502f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a502f4: ;
    s3_instruction(c, 0x00a502f4u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 00a502f4 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00a502f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a502f9 RET */
}
void fn_00a502fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a502fau, 2u, 0x186aull, 0x0ull);
    {   /* 00a502fa PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a502fcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a502fc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50301u, 5u, 0xff9b2d5fe8ull, 0x0ull);
    {   /* 00a50301 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50306u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50306u);
    TAIL_FN(00a50306); return;
}
void fn_00a50306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50306u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50306 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50308u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50308 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5030au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50331; }  /* 00a5030a JE 0xa50331 */
    s3_instruction(c, 0x00a5030cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5030c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50312u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50312 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50318u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50318 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5031bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5031b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50320u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50320 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50323u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50323 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50326u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50326 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50329u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00a50329 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x00a5032fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a50333;  /* 00a5032f JMP 0xa50333 */
L_00a50331: ;
    s3_instruction(c, 0x00a50331u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50331 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50333: ;
    s3_instruction(c, 0x00a50333u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 00a50333 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x00a50338u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50338 RET */
}
void fn_00a50339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50339u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50339 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5033bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5033b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50340u, 5u, 0xff9b2d20e8ull, 0x0ull);
    {   /* 00a50340 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50345u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50345u);
    TAIL_FN(00a50345); return;
}
void fn_00a50345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50345u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50345 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50347u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50347 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50349u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50370; }  /* 00a50349 JE 0xa50370 */
    s3_instruction(c, 0x00a5034bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5034b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50351u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50351 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50357u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50357 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5035au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5035a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5035fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5035f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50362u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50362 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50365u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50365 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50368u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 00a50368 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x00a5036eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a50372;  /* 00a5036e JMP 0xa50372 */
L_00a50370: ;
    s3_instruction(c, 0x00a50370u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50370 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50372: ;
    s3_instruction(c, 0x00a50372u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 00a50372 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x00a50377u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50377 RET */
}
void fn_00a50378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50378u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50378 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5037au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5037a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5037fu, 5u, 0xff9b2ce1e8ull, 0x0ull);
    {   /* 00a5037f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50384u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50384u);
    TAIL_FN(00a50384); return;
}
void fn_00a50384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50384u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50384 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50386u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50386 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50388u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a503af; }  /* 00a50388 JE 0xa503af */
    s3_instruction(c, 0x00a5038au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5038a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50390u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50390 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50396u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50396 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50399u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50399 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5039eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5039e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a503a1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a503a1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a503a4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a503a4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a503a7u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 00a503a7 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x00a503adu, 2u, 0x2ebull, 0x0ull);
    goto L_00a503b1;  /* 00a503ad JMP 0xa503b1 */
L_00a503af: ;
    s3_instruction(c, 0x00a503afu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a503af XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a503b1: ;
    s3_instruction(c, 0x00a503b1u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 00a503b1 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x00a503b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a503b6 RET */
}
void fn_00a503b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a503b7u, 2u, 0x186aull, 0x0ull);
    {   /* 00a503b7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a503b9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a503b9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a503beu, 5u, 0xff9b2ca2e8ull, 0x0ull);
    {   /* 00a503be CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa503c3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a503c3u);
    TAIL_FN(00a503c3); return;
}
void fn_00a503c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a503c3u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a503c3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a503c5u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a503c5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a503c7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a503ee; }  /* 00a503c7 JE 0xa503ee */
    s3_instruction(c, 0x00a503c9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a503c9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a503cfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a503cf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a503d5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a503d5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a503d8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a503d8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a503ddu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a503dd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a503e0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a503e0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a503e3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a503e3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a503e6u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 00a503e6 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x00a503ecu, 2u, 0x2ebull, 0x0ull);
    goto L_00a503f0;  /* 00a503ec JMP 0xa503f0 */
L_00a503ee: ;
    s3_instruction(c, 0x00a503eeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a503ee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a503f0: ;
    s3_instruction(c, 0x00a503f0u, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 00a503f0 MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x00a503f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a503f5 RET */
}
void fn_00a503f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a503f6u, 2u, 0x186aull, 0x0ull);
    {   /* 00a503f6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a503f8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a503f8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a503fdu, 5u, 0xff9b2c63e8ull, 0x0ull);
    {   /* 00a503fd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50402u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50402u);
    TAIL_FN(00a50402); return;
}
void fn_00a50402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50402u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50402 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50404u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50404 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50406u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5042d; }  /* 00a50406 JE 0xa5042d */
    s3_instruction(c, 0x00a50408u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50408 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5040eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5040e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50414u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50414 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50417u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50417 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5041cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5041c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5041fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5041f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50422u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50422 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50425u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 00a50425 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x00a5042bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a5042f;  /* 00a5042b JMP 0xa5042f */
L_00a5042d: ;
    s3_instruction(c, 0x00a5042du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5042d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5042f: ;
    s3_instruction(c, 0x00a5042fu, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 00a5042f MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x00a50434u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50434 RET */
}
void fn_00a50435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50435u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50435 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50437u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50437 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5043cu, 5u, 0xff9b2c24e8ull, 0x0ull);
    {   /* 00a5043c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50441u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50441u);
    TAIL_FN(00a50441); return;
}
void fn_00a50441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50441u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50441 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50443u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50443 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50445u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5046c; }  /* 00a50445 JE 0xa5046c */
    s3_instruction(c, 0x00a50447u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50447 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5044du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5044d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50453u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50453 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50456u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50456 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5045bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5045b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5045eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5045e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50461u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50461 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50464u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 00a50464 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x00a5046au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5046e;  /* 00a5046a JMP 0xa5046e */
L_00a5046c: ;
    s3_instruction(c, 0x00a5046cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5046c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5046e: ;
    s3_instruction(c, 0x00a5046eu, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 00a5046e MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x00a50473u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50473 RET */
}
void fn_00a50474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50474u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50474 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50476u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50476 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5047bu, 5u, 0xff9b2be5e8ull, 0x0ull);
    {   /* 00a5047b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50480u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50480u);
    TAIL_FN(00a50480); return;
}
void fn_00a50480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50480u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50480 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50482u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50482 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50484u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a504ab; }  /* 00a50484 JE 0xa504ab */
    s3_instruction(c, 0x00a50486u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50486 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5048cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5048c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50492u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50492 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50495u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50495 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5049au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5049a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5049du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5049d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a504a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a504a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a504a3u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 00a504a3 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x00a504a9u, 2u, 0x2ebull, 0x0ull);
    goto L_00a504ad;  /* 00a504a9 JMP 0xa504ad */
L_00a504ab: ;
    s3_instruction(c, 0x00a504abu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a504ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a504ad: ;
    s3_instruction(c, 0x00a504adu, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 00a504ad MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x00a504b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a504b2 RET */
}
void fn_00a504b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a504b3u, 2u, 0x186aull, 0x0ull);
    {   /* 00a504b3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a504b5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a504b5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a504bau, 5u, 0xff9b2ba6e8ull, 0x0ull);
    {   /* 00a504ba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa504bfu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a504bfu);
    TAIL_FN(00a504bf); return;
}
void fn_00a504bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a504bfu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a504bf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a504c1u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a504c1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a504c3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a504ea; }  /* 00a504c3 JE 0xa504ea */
    s3_instruction(c, 0x00a504c5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a504c5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a504cbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a504cb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a504d1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a504d1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a504d4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a504d4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a504d9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a504d9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a504dcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a504dc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a504dfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a504df MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a504e2u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 00a504e2 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x00a504e8u, 2u, 0x2ebull, 0x0ull);
    goto L_00a504ec;  /* 00a504e8 JMP 0xa504ec */
L_00a504ea: ;
    s3_instruction(c, 0x00a504eau, 2u, 0xc033ull, 0x0ull);
    {   /* 00a504ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a504ec: ;
    s3_instruction(c, 0x00a504ecu, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 00a504ec MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x00a504f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a504f1 RET */
}
void fn_00a504f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a504f2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a504f2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a504f4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a504f4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a504f9u, 5u, 0xff9b2b67e8ull, 0x0ull);
    {   /* 00a504f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa504feu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a504feu);
    TAIL_FN(00a504fe); return;
}
void fn_00a504fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a504feu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a504fe XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50500u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50500 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50502u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50529; }  /* 00a50502 JE 0xa50529 */
    s3_instruction(c, 0x00a50504u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50504 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5050au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5050a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a50510u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a50510 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50513u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50513 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50518u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50518 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5051bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5051b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5051eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5051e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50521u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 00a50521 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x00a50527u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5052b;  /* 00a50527 JMP 0xa5052b */
L_00a50529: ;
    s3_instruction(c, 0x00a50529u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50529 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5052b: ;
    s3_instruction(c, 0x00a5052bu, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 00a5052b MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x00a50530u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50530 RET */
}
void fn_00a50531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50531u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50531 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50533u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50533 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50538u, 5u, 0xff9b2b28e8ull, 0x0ull);
    {   /* 00a50538 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5053du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5053du);
    TAIL_FN(00a5053d); return;
}
void fn_00a5053d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5053du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5053d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5053fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5053f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50541u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50568; }  /* 00a50541 JE 0xa50568 */
    s3_instruction(c, 0x00a50543u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50543 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50549u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50549 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5054fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5054f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50552u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50552 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50557u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50557 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5055au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5055a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5055du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5055d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a50560u, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 00a50560 MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x00a50566u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5056a;  /* 00a50566 JMP 0xa5056a */
L_00a50568: ;
    s3_instruction(c, 0x00a50568u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50568 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5056a: ;
    s3_instruction(c, 0x00a5056au, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00a5056a MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x00a5056fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5056f RET */
}
void fn_00a50570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50570u, 2u, 0x186aull, 0x0ull);
    {   /* 00a50570 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50572u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50572 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50577u, 5u, 0xff9b2ae9e8ull, 0x0ull);
    {   /* 00a50577 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5057cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5057cu);
    TAIL_FN(00a5057c); return;
}
void fn_00a5057c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5057cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5057c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5057eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5057e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50580u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a505a7; }  /* 00a50580 JE 0xa505a7 */
    s3_instruction(c, 0x00a50582u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50582 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50588u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50588 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5058eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5058e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a50591u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a50591 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50596u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50596 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50599u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50599 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5059cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5059c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5059fu, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 00a5059f MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x00a505a5u, 2u, 0x2ebull, 0x0ull);
    goto L_00a505a9;  /* 00a505a5 JMP 0xa505a9 */
L_00a505a7: ;
    s3_instruction(c, 0x00a505a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a505a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a505a9: ;
    s3_instruction(c, 0x00a505a9u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 00a505a9 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x00a505aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a505ae RET */
}
void fn_00a505af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a505afu, 2u, 0x186aull, 0x0ull);
    {   /* 00a505af PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a505b1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a505b1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a505b6u, 5u, 0xff9b2aaae8ull, 0x0ull);
    {   /* 00a505b6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa505bbu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a505bbu);
    TAIL_FN(00a505bb); return;
}
void fn_00a505bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a505bbu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a505bb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a505bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a505bd CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a505bfu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a505e6; }  /* 00a505bf JE 0xa505e6 */
    s3_instruction(c, 0x00a505c1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a505c1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a505c7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a505c7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a505cdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a505cd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a505d0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a505d0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a505d5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a505d5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a505d8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a505d8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a505dbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a505db MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a505deu, 6u, 0xaf163000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1630u));  /* 00a505de MOV dword ptr [EAX],0xaf1630 */
    s3_instruction(c, 0x00a505e4u, 2u, 0x2ebull, 0x0ull);
    goto L_00a505e8;  /* 00a505e4 JMP 0xa505e8 */
L_00a505e6: ;
    s3_instruction(c, 0x00a505e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a505e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a505e8: ;
    s3_instruction(c, 0x00a505e8u, 5u, 0xbf68e0a3ull, 0x0ull);
    wr32(0xbf68e0u, (uint32_t)(c->r[0]));  /* 00a505e8 MOV dword ptr [0xbf68e0],EAX */
    s3_instruction(c, 0x00a505edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a505ed RET */
}
void fn_00a505ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a505eeu, 2u, 0x186aull, 0x0ull);
    {   /* 00a505ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a505f0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a505f0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a505f5u, 5u, 0xff9b2a6be8ull, 0x0ull);
    {   /* 00a505f5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa505fau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a505fau);
    TAIL_FN(00a505fa); return;
}
void fn_00a505fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a505fau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a505fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a505fcu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a505fc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a505feu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50625; }  /* 00a505fe JE 0xa50625 */
    s3_instruction(c, 0x00a50600u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a50600 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50606u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50606 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5060cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5060c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5060fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5060f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50614u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50614 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50617u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50617 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5061au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5061a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5061du, 6u, 0xaf163400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1634u));  /* 00a5061d MOV dword ptr [EAX],0xaf1634 */
    s3_instruction(c, 0x00a50623u, 2u, 0x2ebull, 0x0ull);
    goto L_00a50627;  /* 00a50623 JMP 0xa50627 */
L_00a50625: ;
    s3_instruction(c, 0x00a50625u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50625 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50627: ;
    s3_instruction(c, 0x00a50627u, 5u, 0xbf68dca3ull, 0x0ull);
    wr32(0xbf68dcu, (uint32_t)(c->r[0]));  /* 00a50627 MOV dword ptr [0xbf68dc],EAX */
    s3_instruction(c, 0x00a5062cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5062c RET */
}
void fn_00a5062d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5062du, 2u, 0x186aull, 0x0ull);
    {   /* 00a5062d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5062fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5062f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50634u, 5u, 0xff9b2a2ce8ull, 0x0ull);
    {   /* 00a50634 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50639u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a50639u);
    TAIL_FN(00a50639); return;
}
void fn_00a50639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50639u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a50639 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5063bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5063b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5063du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50664; }  /* 00a5063d JE 0xa50664 */
    s3_instruction(c, 0x00a5063fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5063f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a50645u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a50645 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5064bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5064b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5064eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5064e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a50653u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a50653 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a50656u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a50656 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a50659u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a50659 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5065cu, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 00a5065c MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x00a50662u, 2u, 0x2ebull, 0x0ull);
    goto L_00a50666;  /* 00a50662 JMP 0xa50666 */
L_00a50664: ;
    s3_instruction(c, 0x00a50664u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50664 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50666: ;
    s3_instruction(c, 0x00a50666u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 00a50666 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x00a5066bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5066b RET */
}
void fn_00a506cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a506cdu, 5u, 0xe9ull, 0x0ull);
    goto L_00a506d2;  /* 00a506cd JMP 0xa506d2 */
L_00a506d2: ;
    s3_instruction(c, 0x00a506d2u, 10u, 0xd61800bf55d405c7ull, 0xbeull);
    wr32(0xbf55d4u, (uint32_t)(0xbed618u));  /* 00a506d2 MOV dword ptr [0xbf55d4],0xbed618 */
    s3_instruction(c, 0x00a506dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a506dc RET */
}
void fn_00a51ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ab7u, 5u, 0x5e8ull, 0x0ull);
    {   /* 00a51ab7 CALL 0xa51ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51abcu);
        CALL_FN(00a51ac1);
    }
    s3_verify_return(c, 0x00a51abcu);
    s3_instruction(c, 0x00a51abcu, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(00a51ada); return;  /* 00a51abc JMP 0xa51ada */
}
void fn_00a51ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ac1u, 7u, 0xbf55d02583ull, 0x0ull);
    {   /* 00a51ac1 AND dword ptr [0xbf55d0],0x0 */
        uint32_t ad_ = 0xbf55d0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51ac8u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51ac8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51acau, 5u, 0xaf073868ull, 0x0ull);
    {   /* 00a51aca PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51acfu, 5u, 0xbf55d0b9ull, 0x0ull);
    c->r[1] = 0xbf55d0u;  /* 00a51acf MOV ECX,0xbf55d0 */
    s3_instruction(c, 0x00a51ad4u, 5u, 0xff9c2b3ee8ull, 0x0ull);
    {   /* 00a51ad4 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ad9u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x00a51ad9u);
    s3_instruction(c, 0x00a51ad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ad9 RET */
}
void fn_00a51ada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51adau, 5u, 0xa51ae668ull, 0x0ull);
    {   /* 00a51ada PUSH 0xa51ae6 */
        uint32_t v_ = 0xa51ae6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51adfu, 5u, 0xebcae8ull, 0x0ull);
    {   /* 00a51adf CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ae4u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a51ae4u);
    s3_instruction(c, 0x00a51ae4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a51ae4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a51ae5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ae5 RET */
}
void fn_00a51af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51af0u, 5u, 0xf0e8ull, 0x0ull);
    {   /* 00a51af0 CALL 0xa51be5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51af5u);
        CALL_FN(00a51be5);
    }
    s3_verify_return(c, 0x00a51af5u);
    s3_instruction(c, 0x00a51af5u, 5u, 0x12ae8ull, 0x0ull);
    {   /* 00a51af5 CALL 0xa51c24 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51afau);
        CALL_FN(00a51c24);
    }
    s3_verify_return(c, 0x00a51afau);
    s3_instruction(c, 0x00a51afau, 5u, 0x164e8ull, 0x0ull);
    {   /* 00a51afa CALL 0xa51c63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51affu);
        CALL_FN(00a51c63);
    }
    s3_verify_return(c, 0x00a51affu);
    s3_instruction(c, 0x00a51affu, 5u, 0x19ee8ull, 0x0ull);
    {   /* 00a51aff CALL 0xa51ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b04u);
        CALL_FN(00a51ca2);
    }
    s3_verify_return(c, 0x00a51b04u);
    s3_instruction(c, 0x00a51b04u, 5u, 0x1d8e8ull, 0x0ull);
    {   /* 00a51b04 CALL 0xa51ce1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b09u);
        CALL_FN(00a51ce1);
    }
    s3_verify_return(c, 0x00a51b09u);
    s3_instruction(c, 0x00a51b09u, 5u, 0x212e8ull, 0x0ull);
    {   /* 00a51b09 CALL 0xa51d20 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b0eu);
        CALL_FN(00a51d20);
    }
    s3_verify_return(c, 0x00a51b0eu);
    s3_instruction(c, 0x00a51b0eu, 5u, 0x24ce8ull, 0x0ull);
    {   /* 00a51b0e CALL 0xa51d5f */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b13u);
        CALL_FN(00a51d5f);
    }
    s3_verify_return(c, 0x00a51b13u);
    s3_instruction(c, 0x00a51b13u, 5u, 0x286e8ull, 0x0ull);
    {   /* 00a51b13 CALL 0xa51d9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b18u);
        CALL_FN(00a51d9e);
    }
    s3_verify_return(c, 0x00a51b18u);
    s3_instruction(c, 0x00a51b18u, 5u, 0x2c0e8ull, 0x0ull);
    {   /* 00a51b18 CALL 0xa51ddd */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b1du);
        CALL_FN(00a51ddd);
    }
    s3_verify_return(c, 0x00a51b1du);
    s3_instruction(c, 0x00a51b1du, 5u, 0x2fae8ull, 0x0ull);
    {   /* 00a51b1d CALL 0xa51e1c */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b22u);
        CALL_FN(00a51e1c);
    }
    s3_verify_return(c, 0x00a51b22u);
    s3_instruction(c, 0x00a51b22u, 5u, 0x334e8ull, 0x0ull);
    {   /* 00a51b22 CALL 0xa51e5b */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b27u);
        CALL_FN(00a51e5b);
    }
    s3_verify_return(c, 0x00a51b27u);
    s3_instruction(c, 0x00a51b27u, 5u, 0x36ee8ull, 0x0ull);
    {   /* 00a51b27 CALL 0xa51e9a */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b2cu);
        CALL_FN(00a51e9a);
    }
    s3_verify_return(c, 0x00a51b2cu);
    s3_instruction(c, 0x00a51b2cu, 5u, 0x3a8e8ull, 0x0ull);
    {   /* 00a51b2c CALL 0xa51ed9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b31u);
        CALL_FN(00a51ed9);
    }
    s3_verify_return(c, 0x00a51b31u);
    s3_instruction(c, 0x00a51b31u, 5u, 0x3e2e8ull, 0x0ull);
    {   /* 00a51b31 CALL 0xa51f18 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b36u);
        CALL_FN(00a51f18);
    }
    s3_verify_return(c, 0x00a51b36u);
    s3_instruction(c, 0x00a51b36u, 5u, 0x41ce8ull, 0x0ull);
    {   /* 00a51b36 CALL 0xa51f57 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b3bu);
        CALL_FN(00a51f57);
    }
    s3_verify_return(c, 0x00a51b3bu);
    s3_instruction(c, 0x00a51b3bu, 5u, 0x456e8ull, 0x0ull);
    {   /* 00a51b3b CALL 0xa51f96 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b40u);
        CALL_FN(00a51f96);
    }
    s3_verify_return(c, 0x00a51b40u);
    s3_instruction(c, 0x00a51b40u, 5u, 0x490e8ull, 0x0ull);
    {   /* 00a51b40 CALL 0xa51fd5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b45u);
        CALL_FN(00a51fd5);
    }
    s3_verify_return(c, 0x00a51b45u);
    s3_instruction(c, 0x00a51b45u, 5u, 0x4cae8ull, 0x0ull);
    {   /* 00a51b45 CALL 0xa52014 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b4au);
        CALL_FN(00a52014);
    }
    s3_verify_return(c, 0x00a51b4au);
    s3_instruction(c, 0x00a51b4au, 5u, 0x504e8ull, 0x0ull);
    {   /* 00a51b4a CALL 0xa52053 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b4fu);
        CALL_FN(00a52053);
    }
    s3_verify_return(c, 0x00a51b4fu);
    s3_instruction(c, 0x00a51b4fu, 5u, 0x53ee8ull, 0x0ull);
    {   /* 00a51b4f CALL 0xa52092 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b54u);
        CALL_FN(00a52092);
    }
    s3_verify_return(c, 0x00a51b54u);
    s3_instruction(c, 0x00a51b54u, 5u, 0x578e8ull, 0x0ull);
    {   /* 00a51b54 CALL 0xa520d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b59u);
        CALL_FN(00a520d1);
    }
    s3_verify_return(c, 0x00a51b59u);
    s3_instruction(c, 0x00a51b59u, 5u, 0x5b2e8ull, 0x0ull);
    {   /* 00a51b59 CALL 0xa52110 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b5eu);
        CALL_FN(00a52110);
    }
    s3_verify_return(c, 0x00a51b5eu);
    s3_instruction(c, 0x00a51b5eu, 5u, 0x5ece8ull, 0x0ull);
    {   /* 00a51b5e CALL 0xa5214f */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b63u);
        CALL_FN(00a5214f);
    }
    s3_verify_return(c, 0x00a51b63u);
    s3_instruction(c, 0x00a51b63u, 5u, 0x626e8ull, 0x0ull);
    {   /* 00a51b63 CALL 0xa5218e */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b68u);
        CALL_FN(00a5218e);
    }
    s3_verify_return(c, 0x00a51b68u);
    s3_instruction(c, 0x00a51b68u, 5u, 0x660e8ull, 0x0ull);
    {   /* 00a51b68 CALL 0xa521cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b6du);
        CALL_FN(00a521cd);
    }
    s3_verify_return(c, 0x00a51b6du);
    s3_instruction(c, 0x00a51b6du, 5u, 0x69ae8ull, 0x0ull);
    {   /* 00a51b6d CALL 0xa5220c */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b72u);
        CALL_FN(00a5220c);
    }
    s3_verify_return(c, 0x00a51b72u);
    s3_instruction(c, 0x00a51b72u, 5u, 0x6d4e8ull, 0x0ull);
    {   /* 00a51b72 CALL 0xa5224b */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b77u);
        CALL_FN(00a5224b);
    }
    s3_verify_return(c, 0x00a51b77u);
    s3_instruction(c, 0x00a51b77u, 5u, 0x70ee8ull, 0x0ull);
    {   /* 00a51b77 CALL 0xa5228a */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b7cu);
        CALL_FN(00a5228a);
    }
    s3_verify_return(c, 0x00a51b7cu);
    s3_instruction(c, 0x00a51b7cu, 5u, 0x748e8ull, 0x0ull);
    {   /* 00a51b7c CALL 0xa522c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b81u);
        CALL_FN(00a522c9);
    }
    s3_verify_return(c, 0x00a51b81u);
    s3_instruction(c, 0x00a51b81u, 5u, 0x782e8ull, 0x0ull);
    {   /* 00a51b81 CALL 0xa52308 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b86u);
        CALL_FN(00a52308);
    }
    s3_verify_return(c, 0x00a51b86u);
    s3_instruction(c, 0x00a51b86u, 5u, 0x7bce8ull, 0x0ull);
    {   /* 00a51b86 CALL 0xa52347 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b8bu);
        CALL_FN(00a52347);
    }
    s3_verify_return(c, 0x00a51b8bu);
    s3_instruction(c, 0x00a51b8bu, 5u, 0x7f6e8ull, 0x0ull);
    {   /* 00a51b8b CALL 0xa52386 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b90u);
        CALL_FN(00a52386);
    }
    s3_verify_return(c, 0x00a51b90u);
    s3_instruction(c, 0x00a51b90u, 5u, 0x830e8ull, 0x0ull);
    {   /* 00a51b90 CALL 0xa523c5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b95u);
        CALL_FN(00a523c5);
    }
    s3_verify_return(c, 0x00a51b95u);
    s3_instruction(c, 0x00a51b95u, 5u, 0x86ae8ull, 0x0ull);
    {   /* 00a51b95 CALL 0xa52404 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b9au);
        CALL_FN(00a52404);
    }
    s3_verify_return(c, 0x00a51b9au);
    s3_instruction(c, 0x00a51b9au, 5u, 0x8a4e8ull, 0x0ull);
    {   /* 00a51b9a CALL 0xa52443 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51b9fu);
        CALL_FN(00a52443);
    }
    s3_verify_return(c, 0x00a51b9fu);
    s3_instruction(c, 0x00a51b9fu, 5u, 0x8dee8ull, 0x0ull);
    {   /* 00a51b9f CALL 0xa52482 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ba4u);
        CALL_FN(00a52482);
    }
    s3_verify_return(c, 0x00a51ba4u);
    s3_instruction(c, 0x00a51ba4u, 5u, 0x918e8ull, 0x0ull);
    {   /* 00a51ba4 CALL 0xa524c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ba9u);
        CALL_FN(00a524c1);
    }
    s3_verify_return(c, 0x00a51ba9u);
    s3_instruction(c, 0x00a51ba9u, 5u, 0x952e8ull, 0x0ull);
    {   /* 00a51ba9 CALL 0xa52500 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51baeu);
        CALL_FN(00a52500);
    }
    s3_verify_return(c, 0x00a51baeu);
    TAIL_FN(00a51bae); return;
}
void fn_00a51bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51baeu, 5u, 0x98ce8ull, 0x0ull);
    {   /* 00a51bae CALL 0xa5253f */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bb3u);
        CALL_FN(00a5253f);
    }
    s3_verify_return(c, 0x00a51bb3u);
    s3_instruction(c, 0x00a51bb3u, 5u, 0x9c6e8ull, 0x0ull);
    {   /* 00a51bb3 CALL 0xa5257e */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bb8u);
        CALL_FN(00a5257e);
    }
    s3_verify_return(c, 0x00a51bb8u);
    s3_instruction(c, 0x00a51bb8u, 5u, 0xa00e8ull, 0x0ull);
    {   /* 00a51bb8 CALL 0xa525bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bbdu);
        CALL_FN(00a525bd);
    }
    s3_verify_return(c, 0x00a51bbdu);
    s3_instruction(c, 0x00a51bbdu, 5u, 0xa3ae8ull, 0x0ull);
    {   /* 00a51bbd CALL 0xa525fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bc2u);
        CALL_FN(00a525fc);
    }
    s3_verify_return(c, 0x00a51bc2u);
    s3_instruction(c, 0x00a51bc2u, 5u, 0xa74e8ull, 0x0ull);
    {   /* 00a51bc2 CALL 0xa5263b */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bc7u);
        CALL_FN(00a5263b);
    }
    s3_verify_return(c, 0x00a51bc7u);
    s3_instruction(c, 0x00a51bc7u, 5u, 0xaaee8ull, 0x0ull);
    {   /* 00a51bc7 CALL 0xa5267a */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bccu);
        CALL_FN(00a5267a);
    }
    s3_verify_return(c, 0x00a51bccu);
    s3_instruction(c, 0x00a51bccu, 5u, 0xae8e8ull, 0x0ull);
    {   /* 00a51bcc CALL 0xa526b9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bd1u);
        CALL_FN(00a526b9);
    }
    s3_verify_return(c, 0x00a51bd1u);
    s3_instruction(c, 0x00a51bd1u, 5u, 0xb22e8ull, 0x0ull);
    {   /* 00a51bd1 CALL 0xa526f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bd6u);
        CALL_FN(00a526f8);
    }
    s3_verify_return(c, 0x00a51bd6u);
    s3_instruction(c, 0x00a51bd6u, 5u, 0xb5ce8ull, 0x0ull);
    {   /* 00a51bd6 CALL 0xa52737 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bdbu);
        CALL_FN(00a52737);
    }
    s3_verify_return(c, 0x00a51bdbu);
    s3_instruction(c, 0x00a51bdbu, 5u, 0xb96e8ull, 0x0ull);
    {   /* 00a51bdb CALL 0xa52776 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51be0u);
        CALL_FN(00a52776);
    }
    s3_verify_return(c, 0x00a51be0u);
    s3_instruction(c, 0x00a51be0u, 5u, 0xbd0e9ull, 0x0ull);
    TAIL_FN(00a527b5); return;  /* 00a51be0 JMP 0xa527b5 */
}
void fn_00a51be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51be5u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51be5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51be7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51be7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51becu, 5u, 0xff9b1474e8ull, 0x0ull);
    {   /* 00a51bec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51bf1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51bf1u);
    TAIL_FN(00a51bf1); return;
}
void fn_00a51bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51bf1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51bf1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51bf3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51bf3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51bf5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51c1c; }  /* 00a51bf5 JE 0xa51c1c */
    s3_instruction(c, 0x00a51bf7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51bf7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51bfdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51bfd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51c03u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51c03 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51c06u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51c06 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51c0bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51c0b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51c0eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51c0e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51c11u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51c11 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51c14u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 00a51c14 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x00a51c1au, 2u, 0x2ebull, 0x0ull);
    goto L_00a51c1e;  /* 00a51c1a JMP 0xa51c1e */
L_00a51c1c: ;
    s3_instruction(c, 0x00a51c1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51c1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51c1e: ;
    s3_instruction(c, 0x00a51c1eu, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 00a51c1e MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x00a51c23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51c23 RET */
}
void fn_00a51c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51c24u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51c24 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51c26u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51c26 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51c2bu, 5u, 0xff9b1435e8ull, 0x0ull);
    {   /* 00a51c2b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51c30u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51c30u);
    TAIL_FN(00a51c30); return;
}
void fn_00a51c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51c30u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51c30 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51c32u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51c32 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51c34u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51c5b; }  /* 00a51c34 JE 0xa51c5b */
    s3_instruction(c, 0x00a51c36u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51c36 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51c3cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51c3c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51c42u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51c42 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51c45u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51c45 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51c4au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51c4a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51c4du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51c4d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51c50u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51c50 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51c53u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 00a51c53 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x00a51c59u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51c5d;  /* 00a51c59 JMP 0xa51c5d */
L_00a51c5b: ;
    s3_instruction(c, 0x00a51c5bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51c5b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51c5d: ;
    s3_instruction(c, 0x00a51c5du, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 00a51c5d MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x00a51c62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51c62 RET */
}
void fn_00a51c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51c63u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51c63 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51c65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51c65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51c6au, 5u, 0xff9b13f6e8ull, 0x0ull);
    {   /* 00a51c6a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51c6fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51c6fu);
    TAIL_FN(00a51c6f); return;
}
void fn_00a51c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51c6fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51c6f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51c71u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51c71 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51c73u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51c9a; }  /* 00a51c73 JE 0xa51c9a */
    s3_instruction(c, 0x00a51c75u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51c75 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51c7bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51c7b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51c81u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51c81 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51c84u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51c84 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51c89u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51c89 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51c8cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51c8c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51c8fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51c8f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51c92u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 00a51c92 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x00a51c98u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51c9c;  /* 00a51c98 JMP 0xa51c9c */
L_00a51c9a: ;
    s3_instruction(c, 0x00a51c9au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51c9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51c9c: ;
    s3_instruction(c, 0x00a51c9cu, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 00a51c9c MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x00a51ca1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ca1 RET */
}
void fn_00a51ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ca2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51ca2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51ca4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51ca4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51ca9u, 5u, 0xff9b13b7e8ull, 0x0ull);
    {   /* 00a51ca9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51caeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51caeu);
    TAIL_FN(00a51cae); return;
}
void fn_00a51cae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51caeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51cae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51cb0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51cb0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51cb2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51cd9; }  /* 00a51cb2 JE 0xa51cd9 */
    s3_instruction(c, 0x00a51cb4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51cb4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51cbau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51cba MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51cc0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51cc0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51cc3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51cc3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51cc8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51cc8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51ccbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51ccb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51cceu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51cce MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51cd1u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 00a51cd1 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x00a51cd7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51cdb;  /* 00a51cd7 JMP 0xa51cdb */
L_00a51cd9: ;
    s3_instruction(c, 0x00a51cd9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51cd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51cdb: ;
    s3_instruction(c, 0x00a51cdbu, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 00a51cdb MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x00a51ce0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ce0 RET */
}
void fn_00a51ce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ce1u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51ce1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51ce3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51ce3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51ce8u, 5u, 0xff9b1378e8ull, 0x0ull);
    {   /* 00a51ce8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51cedu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51cedu);
    TAIL_FN(00a51ced); return;
}
void fn_00a51ced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51cedu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51ced XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51cefu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51cef CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51cf1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51d18; }  /* 00a51cf1 JE 0xa51d18 */
    s3_instruction(c, 0x00a51cf3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51cf3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51cf9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51cf9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51cffu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51cff MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51d02u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51d02 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51d07u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51d07 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51d0au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51d0a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51d0du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51d0d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51d10u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 00a51d10 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x00a51d16u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51d1a;  /* 00a51d16 JMP 0xa51d1a */
L_00a51d18: ;
    s3_instruction(c, 0x00a51d18u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51d18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51d1a: ;
    s3_instruction(c, 0x00a51d1au, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 00a51d1a MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x00a51d1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51d1f RET */
}
void fn_00a51d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51d20u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51d20 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51d22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51d22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51d27u, 5u, 0xff9b1339e8ull, 0x0ull);
    {   /* 00a51d27 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51d2cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51d2cu);
    TAIL_FN(00a51d2c); return;
}
void fn_00a51d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51d2cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51d2c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51d2eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51d2e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51d30u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51d57; }  /* 00a51d30 JE 0xa51d57 */
    s3_instruction(c, 0x00a51d32u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51d32 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51d38u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51d38 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51d3eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51d3e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51d41u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51d41 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51d46u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51d46 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51d49u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51d49 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51d4cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51d4c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51d4fu, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 00a51d4f MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x00a51d55u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51d59;  /* 00a51d55 JMP 0xa51d59 */
L_00a51d57: ;
    s3_instruction(c, 0x00a51d57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51d57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51d59: ;
    s3_instruction(c, 0x00a51d59u, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 00a51d59 MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x00a51d5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51d5e RET */
}
void fn_00a51d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51d5fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a51d5f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51d61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51d61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51d66u, 5u, 0xff9b12fae8ull, 0x0ull);
    {   /* 00a51d66 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51d6bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51d6bu);
    TAIL_FN(00a51d6b); return;
}
void fn_00a51d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51d6bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51d6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51d6du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51d6d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51d6fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51d96; }  /* 00a51d6f JE 0xa51d96 */
    s3_instruction(c, 0x00a51d71u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51d71 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51d77u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51d77 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51d7du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51d7d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51d80u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51d80 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51d85u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51d85 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51d88u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51d88 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51d8bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51d8b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51d8eu, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 00a51d8e MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x00a51d94u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51d98;  /* 00a51d94 JMP 0xa51d98 */
L_00a51d96: ;
    s3_instruction(c, 0x00a51d96u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51d96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51d98: ;
    s3_instruction(c, 0x00a51d98u, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 00a51d98 MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x00a51d9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51d9d RET */
}
void fn_00a51d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51d9eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a51d9e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51da0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51da0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51da5u, 5u, 0xff9b12bbe8ull, 0x0ull);
    {   /* 00a51da5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51daau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51daau);
    TAIL_FN(00a51daa); return;
}
void fn_00a51daa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51daau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51daa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51dacu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51dac CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51daeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51dd5; }  /* 00a51dae JE 0xa51dd5 */
    s3_instruction(c, 0x00a51db0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51db0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51db6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51db6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51dbcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51dbc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51dbfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51dbf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51dc4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51dc4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51dc7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51dc7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51dcau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51dca MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51dcdu, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 00a51dcd MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x00a51dd3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51dd7;  /* 00a51dd3 JMP 0xa51dd7 */
L_00a51dd5: ;
    s3_instruction(c, 0x00a51dd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51dd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51dd7: ;
    s3_instruction(c, 0x00a51dd7u, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 00a51dd7 MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x00a51ddcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ddc RET */
}
void fn_00a51ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51dddu, 2u, 0x186aull, 0x0ull);
    {   /* 00a51ddd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51ddfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51ddf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51de4u, 5u, 0xff9b127ce8ull, 0x0ull);
    {   /* 00a51de4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51de9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51de9u);
    TAIL_FN(00a51de9); return;
}
void fn_00a51de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51de9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51de9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51debu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51deb CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51dedu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51e14; }  /* 00a51ded JE 0xa51e14 */
    s3_instruction(c, 0x00a51defu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51def MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51df5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51df5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51dfbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51dfb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51dfeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51dfe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51e03u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51e03 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51e06u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51e06 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51e09u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51e09 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51e0cu, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 00a51e0c MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x00a51e12u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51e16;  /* 00a51e12 JMP 0xa51e16 */
L_00a51e14: ;
    s3_instruction(c, 0x00a51e14u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51e14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51e16: ;
    s3_instruction(c, 0x00a51e16u, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 00a51e16 MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x00a51e1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51e1b RET */
}
void fn_00a51e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51e1cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a51e1c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51e1eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51e1e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51e23u, 5u, 0xff9b123de8ull, 0x0ull);
    {   /* 00a51e23 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51e28u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51e28u);
    TAIL_FN(00a51e28); return;
}
void fn_00a51e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51e28u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51e28 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51e2au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51e2a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51e2cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51e53; }  /* 00a51e2c JE 0xa51e53 */
    s3_instruction(c, 0x00a51e2eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51e2e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51e34u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51e34 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51e3au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51e3a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51e3du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51e3d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51e42u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51e42 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51e45u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51e45 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51e48u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51e48 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51e4bu, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 00a51e4b MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x00a51e51u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51e55;  /* 00a51e51 JMP 0xa51e55 */
L_00a51e53: ;
    s3_instruction(c, 0x00a51e53u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51e53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51e55: ;
    s3_instruction(c, 0x00a51e55u, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 00a51e55 MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x00a51e5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51e5a RET */
}
void fn_00a51e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51e5bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a51e5b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51e5du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51e5d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51e62u, 5u, 0xff9b11fee8ull, 0x0ull);
    {   /* 00a51e62 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51e67u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51e67u);
    TAIL_FN(00a51e67); return;
}
void fn_00a51e67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51e67u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51e67 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51e69u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51e69 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51e6bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51e92; }  /* 00a51e6b JE 0xa51e92 */
    s3_instruction(c, 0x00a51e6du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51e6d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51e73u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51e73 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51e79u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51e79 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51e7cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51e7c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51e81u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51e81 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51e84u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51e84 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51e87u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51e87 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51e8au, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 00a51e8a MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x00a51e90u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51e94;  /* 00a51e90 JMP 0xa51e94 */
L_00a51e92: ;
    s3_instruction(c, 0x00a51e92u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51e92 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51e94: ;
    s3_instruction(c, 0x00a51e94u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 00a51e94 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x00a51e99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51e99 RET */
}
void fn_00a51e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51e9au, 2u, 0x186aull, 0x0ull);
    {   /* 00a51e9a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51e9cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51e9c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51ea1u, 5u, 0xff9b11bfe8ull, 0x0ull);
    {   /* 00a51ea1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ea6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51ea6u);
    TAIL_FN(00a51ea6); return;
}
void fn_00a51ea6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ea6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51ea6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51ea8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51ea8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51eaau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51ed1; }  /* 00a51eaa JE 0xa51ed1 */
    s3_instruction(c, 0x00a51eacu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51eac MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51eb2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51eb2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51eb8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51eb8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51ebbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51ebb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51ec0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51ec0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51ec3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51ec3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51ec6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51ec6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51ec9u, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 00a51ec9 MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x00a51ecfu, 2u, 0x2ebull, 0x0ull);
    goto L_00a51ed3;  /* 00a51ecf JMP 0xa51ed3 */
L_00a51ed1: ;
    s3_instruction(c, 0x00a51ed1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51ed1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51ed3: ;
    s3_instruction(c, 0x00a51ed3u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 00a51ed3 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x00a51ed8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51ed8 RET */
}
void fn_00a51ed9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ed9u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51ed9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51edbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51edb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51ee0u, 5u, 0xff9b1180e8ull, 0x0ull);
    {   /* 00a51ee0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51ee5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51ee5u);
    TAIL_FN(00a51ee5); return;
}
void fn_00a51ee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ee5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51ee5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51ee7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51ee7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51ee9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51f10; }  /* 00a51ee9 JE 0xa51f10 */
    s3_instruction(c, 0x00a51eebu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51eeb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51ef1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51ef1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51ef7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51ef7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51efau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51efa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51effu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51eff MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51f02u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51f02 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51f05u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51f05 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51f08u, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 00a51f08 MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x00a51f0eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a51f12;  /* 00a51f0e JMP 0xa51f12 */
L_00a51f10: ;
    s3_instruction(c, 0x00a51f10u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51f10 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51f12: ;
    s3_instruction(c, 0x00a51f12u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 00a51f12 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x00a51f17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51f17 RET */
}
void fn_00a51f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51f18u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51f18 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51f1au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51f1a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51f1fu, 5u, 0xff9b1141e8ull, 0x0ull);
    {   /* 00a51f1f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51f24u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51f24u);
    TAIL_FN(00a51f24); return;
}
void fn_00a51f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51f24u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51f24 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51f26u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51f26 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51f28u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51f4f; }  /* 00a51f28 JE 0xa51f4f */
    s3_instruction(c, 0x00a51f2au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51f2a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51f30u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51f30 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51f36u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51f36 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51f39u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51f39 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51f3eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51f3e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51f41u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51f41 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51f44u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51f44 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51f47u, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 00a51f47 MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x00a51f4du, 2u, 0x2ebull, 0x0ull);
    goto L_00a51f51;  /* 00a51f4d JMP 0xa51f51 */
L_00a51f4f: ;
    s3_instruction(c, 0x00a51f4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51f4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51f51: ;
    s3_instruction(c, 0x00a51f51u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 00a51f51 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x00a51f56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51f56 RET */
}
void fn_00a51f57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51f57u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51f57 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51f59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51f59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51f5eu, 5u, 0xff9b1102e8ull, 0x0ull);
    {   /* 00a51f5e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51f63u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51f63u);
    TAIL_FN(00a51f63); return;
}
void fn_00a51f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51f63u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51f63 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51f65u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51f65 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51f67u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51f8e; }  /* 00a51f67 JE 0xa51f8e */
    s3_instruction(c, 0x00a51f69u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51f69 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51f6fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51f6f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51f75u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51f75 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51f78u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51f78 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51f7du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51f7d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51f80u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51f80 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51f83u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51f83 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51f86u, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 00a51f86 MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x00a51f8cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a51f90;  /* 00a51f8c JMP 0xa51f90 */
L_00a51f8e: ;
    s3_instruction(c, 0x00a51f8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51f8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51f90: ;
    s3_instruction(c, 0x00a51f90u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 00a51f90 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x00a51f95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51f95 RET */
}
void fn_00a51f96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51f96u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51f96 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51f98u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51f98 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51f9du, 5u, 0xff9b10c3e8ull, 0x0ull);
    {   /* 00a51f9d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51fa2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51fa2u);
    TAIL_FN(00a51fa2); return;
}
void fn_00a51fa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51fa2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51fa2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51fa4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51fa4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51fa6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51fcd; }  /* 00a51fa6 JE 0xa51fcd */
    s3_instruction(c, 0x00a51fa8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51fa8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51faeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51fae MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51fb4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51fb4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51fb7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51fb7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51fbcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51fbc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51fbfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51fbf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a51fc2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a51fc2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a51fc5u, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 00a51fc5 MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x00a51fcbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a51fcf;  /* 00a51fcb JMP 0xa51fcf */
L_00a51fcd: ;
    s3_instruction(c, 0x00a51fcdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51fcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51fcf: ;
    s3_instruction(c, 0x00a51fcfu, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 00a51fcf MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x00a51fd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51fd4 RET */
}
void fn_00a51fd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51fd5u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51fd5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51fd7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a51fd7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a51fdcu, 5u, 0xff9b1084e8ull, 0x0ull);
    {   /* 00a51fdc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51fe1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a51fe1u);
    TAIL_FN(00a51fe1); return;
}
void fn_00a51fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51fe1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51fe1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51fe3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51fe3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51fe5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5200c; }  /* 00a51fe5 JE 0xa5200c */
    s3_instruction(c, 0x00a51fe7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a51fe7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a51fedu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a51fed MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a51ff3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a51ff3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a51ff6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a51ff6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a51ffbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a51ffb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a51ffeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a51ffe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52001u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52001 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52004u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 00a52004 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x00a5200au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5200e;  /* 00a5200a JMP 0xa5200e */
L_00a5200c: ;
    s3_instruction(c, 0x00a5200cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5200c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5200e: ;
    s3_instruction(c, 0x00a5200eu, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 00a5200e MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x00a52013u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52013 RET */
}
void fn_00a52014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52014u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52014 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52016u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52016 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5201bu, 5u, 0xff9b1045e8ull, 0x0ull);
    {   /* 00a5201b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52020u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52020u);
    TAIL_FN(00a52020); return;
}
void fn_00a52020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52020u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52020 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52022u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52022 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52024u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5204b; }  /* 00a52024 JE 0xa5204b */
    s3_instruction(c, 0x00a52026u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52026 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5202cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5202c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52032u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52032 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52035u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52035 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5203au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5203a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5203du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5203d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52040u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52040 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52043u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 00a52043 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x00a52049u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5204d;  /* 00a52049 JMP 0xa5204d */
L_00a5204b: ;
    s3_instruction(c, 0x00a5204bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5204b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5204d: ;
    s3_instruction(c, 0x00a5204du, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 00a5204d MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x00a52052u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52052 RET */
}
void fn_00a52053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52053u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52053 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52055u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52055 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5205au, 5u, 0xff9b1006e8ull, 0x0ull);
    {   /* 00a5205a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5205fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5205fu);
    TAIL_FN(00a5205f); return;
}
void fn_00a5205f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5205fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5205f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52061u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52061 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52063u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5208a; }  /* 00a52063 JE 0xa5208a */
    s3_instruction(c, 0x00a52065u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52065 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5206bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5206b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52071u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52071 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52074u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52074 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52079u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52079 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5207cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5207c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5207fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5207f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52082u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 00a52082 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x00a52088u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5208c;  /* 00a52088 JMP 0xa5208c */
L_00a5208a: ;
    s3_instruction(c, 0x00a5208au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5208a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5208c: ;
    s3_instruction(c, 0x00a5208cu, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 00a5208c MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x00a52091u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52091 RET */
}
void fn_00a52092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52092u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52092 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52094u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52094 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52099u, 5u, 0xff9b0fc7e8ull, 0x0ull);
    {   /* 00a52099 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5209eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5209eu);
    TAIL_FN(00a5209e); return;
}
void fn_00a5209e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5209eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5209e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a520a0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a520a0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a520a2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a520c9; }  /* 00a520a2 JE 0xa520c9 */
    s3_instruction(c, 0x00a520a4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a520a4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a520aau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a520aa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a520b0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a520b0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a520b3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a520b3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a520b8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a520b8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a520bbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a520bb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a520beu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a520be MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a520c1u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 00a520c1 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x00a520c7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a520cb;  /* 00a520c7 JMP 0xa520cb */
L_00a520c9: ;
    s3_instruction(c, 0x00a520c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a520c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a520cb: ;
    s3_instruction(c, 0x00a520cbu, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 00a520cb MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x00a520d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a520d0 RET */
}
void fn_00a520d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a520d1u, 2u, 0x186aull, 0x0ull);
    {   /* 00a520d1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a520d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a520d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a520d8u, 5u, 0xff9b0f88e8ull, 0x0ull);
    {   /* 00a520d8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa520ddu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a520ddu);
    TAIL_FN(00a520dd); return;
}
void fn_00a520dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a520ddu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a520dd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a520dfu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a520df CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a520e1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52108; }  /* 00a520e1 JE 0xa52108 */
    s3_instruction(c, 0x00a520e3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a520e3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a520e9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a520e9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a520efu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a520ef MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a520f2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a520f2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a520f7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a520f7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a520fau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a520fa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a520fdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a520fd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52100u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 00a52100 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x00a52106u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5210a;  /* 00a52106 JMP 0xa5210a */
L_00a52108: ;
    s3_instruction(c, 0x00a52108u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52108 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5210a: ;
    s3_instruction(c, 0x00a5210au, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 00a5210a MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x00a5210fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5210f RET */
}
void fn_00a52110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52110u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52110 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52112u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52112 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52117u, 5u, 0xff9b0f49e8ull, 0x0ull);
    {   /* 00a52117 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5211cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5211cu);
    TAIL_FN(00a5211c); return;
}
void fn_00a5211c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5211cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5211c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5211eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5211e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52120u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52147; }  /* 00a52120 JE 0xa52147 */
    s3_instruction(c, 0x00a52122u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52122 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52128u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52128 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5212eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5212e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52131u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52131 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52136u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52136 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52139u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52139 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5213cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5213c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5213fu, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 00a5213f MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x00a52145u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52149;  /* 00a52145 JMP 0xa52149 */
L_00a52147: ;
    s3_instruction(c, 0x00a52147u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52147 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52149: ;
    s3_instruction(c, 0x00a52149u, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 00a52149 MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x00a5214eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5214e RET */
}
void fn_00a5214f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5214fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5214f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52151u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52151 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52156u, 5u, 0xff9b0f0ae8ull, 0x0ull);
    {   /* 00a52156 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5215bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5215bu);
    TAIL_FN(00a5215b); return;
}
void fn_00a5215b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5215bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5215b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5215du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5215d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5215fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52186; }  /* 00a5215f JE 0xa52186 */
    s3_instruction(c, 0x00a52161u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52161 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52167u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52167 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5216du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5216d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52170u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52170 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52175u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52175 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52178u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52178 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5217bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5217b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5217eu, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 00a5217e MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x00a52184u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52188;  /* 00a52184 JMP 0xa52188 */
L_00a52186: ;
    s3_instruction(c, 0x00a52186u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52186 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52188: ;
    s3_instruction(c, 0x00a52188u, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 00a52188 MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x00a5218du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5218d RET */
}
void fn_00a5218e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5218eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5218e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52190u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52190 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52195u, 5u, 0xff9b0ecbe8ull, 0x0ull);
    {   /* 00a52195 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5219au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5219au);
    TAIL_FN(00a5219a); return;
}
void fn_00a5219a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5219au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5219a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5219cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5219c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5219eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a521c5; }  /* 00a5219e JE 0xa521c5 */
    s3_instruction(c, 0x00a521a0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a521a0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a521a6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a521a6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a521acu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a521ac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a521afu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a521af MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a521b4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a521b4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a521b7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a521b7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a521bau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a521ba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a521bdu, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 00a521bd MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x00a521c3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a521c7;  /* 00a521c3 JMP 0xa521c7 */
L_00a521c5: ;
    s3_instruction(c, 0x00a521c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a521c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a521c7: ;
    s3_instruction(c, 0x00a521c7u, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 00a521c7 MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x00a521ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a521cc RET */
}
void fn_00a521cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a521cdu, 2u, 0x186aull, 0x0ull);
    {   /* 00a521cd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a521cfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a521cf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a521d4u, 5u, 0xff9b0e8ce8ull, 0x0ull);
    {   /* 00a521d4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa521d9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a521d9u);
    TAIL_FN(00a521d9); return;
}
void fn_00a521d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a521d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a521d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a521dbu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a521db CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a521ddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52204; }  /* 00a521dd JE 0xa52204 */
    s3_instruction(c, 0x00a521dfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a521df MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a521e5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a521e5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a521ebu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a521eb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a521eeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a521ee MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a521f3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a521f3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a521f6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a521f6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a521f9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a521f9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a521fcu, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 00a521fc MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x00a52202u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52206;  /* 00a52202 JMP 0xa52206 */
L_00a52204: ;
    s3_instruction(c, 0x00a52204u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52204 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52206: ;
    s3_instruction(c, 0x00a52206u, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 00a52206 MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x00a5220bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5220b RET */
}
void fn_00a5220c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5220cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5220c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5220eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5220e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52213u, 5u, 0xff9b0e4de8ull, 0x0ull);
    {   /* 00a52213 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52218u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52218u);
    TAIL_FN(00a52218); return;
}
void fn_00a52218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52218u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52218 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5221au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5221a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5221cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52243; }  /* 00a5221c JE 0xa52243 */
    s3_instruction(c, 0x00a5221eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5221e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52224u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52224 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5222au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5222a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5222du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5222d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52232u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52232 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52235u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52235 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52238u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52238 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5223bu, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 00a5223b MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x00a52241u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52245;  /* 00a52241 JMP 0xa52245 */
L_00a52243: ;
    s3_instruction(c, 0x00a52243u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52243 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52245: ;
    s3_instruction(c, 0x00a52245u, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 00a52245 MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x00a5224au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5224a RET */
}
void fn_00a5224b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5224bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5224b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5224du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5224d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52252u, 5u, 0xff9b0e0ee8ull, 0x0ull);
    {   /* 00a52252 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52257u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52257u);
    TAIL_FN(00a52257); return;
}
void fn_00a52257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52257u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52257 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52259u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52259 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5225bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52282; }  /* 00a5225b JE 0xa52282 */
    s3_instruction(c, 0x00a5225du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5225d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52263u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52263 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52269u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52269 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5226cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5226c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52271u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52271 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52274u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52274 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52277u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52277 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5227au, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 00a5227a MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x00a52280u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52284;  /* 00a52280 JMP 0xa52284 */
L_00a52282: ;
    s3_instruction(c, 0x00a52282u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52282 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52284: ;
    s3_instruction(c, 0x00a52284u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 00a52284 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x00a52289u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52289 RET */
}
void fn_00a5228a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5228au, 2u, 0x186aull, 0x0ull);
    {   /* 00a5228a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5228cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5228c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52291u, 5u, 0xff9b0dcfe8ull, 0x0ull);
    {   /* 00a52291 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52296u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52296u);
    TAIL_FN(00a52296); return;
}
void fn_00a52296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52296u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52296 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52298u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52298 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5229au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a522c1; }  /* 00a5229a JE 0xa522c1 */
    s3_instruction(c, 0x00a5229cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5229c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a522a2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a522a2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a522a8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a522a8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a522abu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a522ab MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a522b0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a522b0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a522b3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a522b3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a522b6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a522b6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a522b9u, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 00a522b9 MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x00a522bfu, 2u, 0x2ebull, 0x0ull);
    goto L_00a522c3;  /* 00a522bf JMP 0xa522c3 */
L_00a522c1: ;
    s3_instruction(c, 0x00a522c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a522c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a522c3: ;
    s3_instruction(c, 0x00a522c3u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 00a522c3 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x00a522c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a522c8 RET */
}
void fn_00a522c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a522c9u, 2u, 0x186aull, 0x0ull);
    {   /* 00a522c9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a522cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a522cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a522d0u, 5u, 0xff9b0d90e8ull, 0x0ull);
    {   /* 00a522d0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa522d5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a522d5u);
    TAIL_FN(00a522d5); return;
}
void fn_00a522d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a522d5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a522d5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a522d7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a522d7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a522d9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52300; }  /* 00a522d9 JE 0xa52300 */
    s3_instruction(c, 0x00a522dbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a522db MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a522e1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a522e1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a522e7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a522e7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a522eau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a522ea MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a522efu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a522ef MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a522f2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a522f2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a522f5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a522f5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a522f8u, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 00a522f8 MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x00a522feu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52302;  /* 00a522fe JMP 0xa52302 */
L_00a52300: ;
    s3_instruction(c, 0x00a52300u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52300 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52302: ;
    s3_instruction(c, 0x00a52302u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 00a52302 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x00a52307u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52307 RET */
}
void fn_00a52308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52308u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52308 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5230au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5230a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5230fu, 5u, 0xff9b0d51e8ull, 0x0ull);
    {   /* 00a5230f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52314u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52314u);
    TAIL_FN(00a52314); return;
}
void fn_00a52314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52314u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52314 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52316u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52316 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52318u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5233f; }  /* 00a52318 JE 0xa5233f */
    s3_instruction(c, 0x00a5231au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5231a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52320u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52320 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52326u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52326 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52329u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52329 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5232eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5232e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52331u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52331 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52334u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52334 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52337u, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 00a52337 MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x00a5233du, 2u, 0x2ebull, 0x0ull);
    goto L_00a52341;  /* 00a5233d JMP 0xa52341 */
L_00a5233f: ;
    s3_instruction(c, 0x00a5233fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5233f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52341: ;
    s3_instruction(c, 0x00a52341u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 00a52341 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x00a52346u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52346 RET */
}
void fn_00a52347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52347u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52347 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52349u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52349 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5234eu, 5u, 0xff9b0d12e8ull, 0x0ull);
    {   /* 00a5234e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52353u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52353u);
    TAIL_FN(00a52353); return;
}
void fn_00a52353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52353u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52353 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52355u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52355 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52357u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5237e; }  /* 00a52357 JE 0xa5237e */
    s3_instruction(c, 0x00a52359u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52359 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5235fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5235f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52365u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52365 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52368u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52368 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5236du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5236d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52370u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52370 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52373u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52373 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52376u, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 00a52376 MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x00a5237cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52380;  /* 00a5237c JMP 0xa52380 */
L_00a5237e: ;
    s3_instruction(c, 0x00a5237eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5237e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52380: ;
    s3_instruction(c, 0x00a52380u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 00a52380 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x00a52385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52385 RET */
}
void fn_00a52386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52386u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52386 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52388u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52388 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5238du, 5u, 0xff9b0cd3e8ull, 0x0ull);
    {   /* 00a5238d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52392u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52392u);
    TAIL_FN(00a52392); return;
}
void fn_00a52392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52392u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52392 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52394u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52394 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52396u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a523bd; }  /* 00a52396 JE 0xa523bd */
    s3_instruction(c, 0x00a52398u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52398 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5239eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5239e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a523a4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a523a4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a523a7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a523a7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a523acu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a523ac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a523afu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a523af MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a523b2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a523b2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a523b5u, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 00a523b5 MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x00a523bbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a523bf;  /* 00a523bb JMP 0xa523bf */
L_00a523bd: ;
    s3_instruction(c, 0x00a523bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a523bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a523bf: ;
    s3_instruction(c, 0x00a523bfu, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 00a523bf MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x00a523c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a523c4 RET */
}
void fn_00a523c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a523c5u, 2u, 0x186aull, 0x0ull);
    {   /* 00a523c5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a523c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a523c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a523ccu, 5u, 0xff9b0c94e8ull, 0x0ull);
    {   /* 00a523cc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa523d1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a523d1u);
    TAIL_FN(00a523d1); return;
}
void fn_00a523d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a523d1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a523d1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a523d3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a523d3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a523d5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a523fc; }  /* 00a523d5 JE 0xa523fc */
    s3_instruction(c, 0x00a523d7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a523d7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a523ddu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a523dd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a523e3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a523e3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a523e6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a523e6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a523ebu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a523eb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a523eeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a523ee MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a523f1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a523f1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a523f4u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 00a523f4 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x00a523fau, 2u, 0x2ebull, 0x0ull);
    goto L_00a523fe;  /* 00a523fa JMP 0xa523fe */
L_00a523fc: ;
    s3_instruction(c, 0x00a523fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a523fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a523fe: ;
    s3_instruction(c, 0x00a523feu, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 00a523fe MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x00a52403u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52403 RET */
}
void fn_00a52404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52404u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52404 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52406u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52406 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5240bu, 5u, 0xff9b0c55e8ull, 0x0ull);
    {   /* 00a5240b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52410u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52410u);
    TAIL_FN(00a52410); return;
}
void fn_00a52410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52410u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52410 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52412u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52412 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52414u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5243b; }  /* 00a52414 JE 0xa5243b */
    s3_instruction(c, 0x00a52416u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52416 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5241cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5241c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52422u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52422 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52425u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52425 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5242au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5242a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5242du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5242d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52430u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52430 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52433u, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 00a52433 MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x00a52439u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5243d;  /* 00a52439 JMP 0xa5243d */
L_00a5243b: ;
    s3_instruction(c, 0x00a5243bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5243b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5243d: ;
    s3_instruction(c, 0x00a5243du, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 00a5243d MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x00a52442u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52442 RET */
}
void fn_00a52443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52443u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52443 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52445u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52445 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5244au, 5u, 0xff9b0c16e8ull, 0x0ull);
    {   /* 00a5244a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5244fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5244fu);
    TAIL_FN(00a5244f); return;
}
void fn_00a5244f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5244fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5244f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52451u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52451 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52453u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5247a; }  /* 00a52453 JE 0xa5247a */
    s3_instruction(c, 0x00a52455u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52455 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5245bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5245b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52461u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52461 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52464u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52464 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52469u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52469 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5246cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5246c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5246fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5246f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52472u, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 00a52472 MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x00a52478u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5247c;  /* 00a52478 JMP 0xa5247c */
L_00a5247a: ;
    s3_instruction(c, 0x00a5247au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5247a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5247c: ;
    s3_instruction(c, 0x00a5247cu, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 00a5247c MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x00a52481u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52481 RET */
}
void fn_00a52482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52482u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52482 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52484u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52484 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52489u, 5u, 0xff9b0bd7e8ull, 0x0ull);
    {   /* 00a52489 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5248eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5248eu);
    TAIL_FN(00a5248e); return;
}
void fn_00a5248e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5248eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5248e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52490u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52490 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52492u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a524b9; }  /* 00a52492 JE 0xa524b9 */
    s3_instruction(c, 0x00a52494u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52494 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5249au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5249a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a524a0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a524a0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a524a3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a524a3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a524a8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a524a8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a524abu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a524ab MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a524aeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a524ae MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a524b1u, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 00a524b1 MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x00a524b7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a524bb;  /* 00a524b7 JMP 0xa524bb */
L_00a524b9: ;
    s3_instruction(c, 0x00a524b9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a524b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a524bb: ;
    s3_instruction(c, 0x00a524bbu, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 00a524bb MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x00a524c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a524c0 RET */
}
void fn_00a524c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a524c1u, 2u, 0x186aull, 0x0ull);
    {   /* 00a524c1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a524c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a524c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a524c8u, 5u, 0xff9b0b98e8ull, 0x0ull);
    {   /* 00a524c8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa524cdu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a524cdu);
    TAIL_FN(00a524cd); return;
}
void fn_00a524cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a524cdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a524cd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a524cfu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a524cf CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a524d1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a524f8; }  /* 00a524d1 JE 0xa524f8 */
    s3_instruction(c, 0x00a524d3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a524d3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a524d9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a524d9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a524dfu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a524df MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a524e2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a524e2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a524e7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a524e7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a524eau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a524ea MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a524edu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a524ed MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a524f0u, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 00a524f0 MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x00a524f6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a524fa;  /* 00a524f6 JMP 0xa524fa */
L_00a524f8: ;
    s3_instruction(c, 0x00a524f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a524f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a524fa: ;
    s3_instruction(c, 0x00a524fau, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 00a524fa MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x00a524ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a524ff RET */
}
void fn_00a52500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52500u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52500 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52502u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52502 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52507u, 5u, 0xff9b0b59e8ull, 0x0ull);
    {   /* 00a52507 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5250cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5250cu);
    TAIL_FN(00a5250c); return;
}
void fn_00a5250c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5250cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5250c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5250eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5250e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52510u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52537; }  /* 00a52510 JE 0xa52537 */
    s3_instruction(c, 0x00a52512u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52512 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52518u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52518 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5251eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5251e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52521u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52521 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52526u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52526 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52529u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52529 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5252cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5252c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5252fu, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 00a5252f MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x00a52535u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52539;  /* 00a52535 JMP 0xa52539 */
L_00a52537: ;
    s3_instruction(c, 0x00a52537u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52537 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52539: ;
    s3_instruction(c, 0x00a52539u, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 00a52539 MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x00a5253eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5253e RET */
}
void fn_00a5253f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5253fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5253f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52541u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52541 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52546u, 5u, 0xff9b0b1ae8ull, 0x0ull);
    {   /* 00a52546 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5254bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5254bu);
    TAIL_FN(00a5254b); return;
}
void fn_00a5254b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5254bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5254b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5254du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5254d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5254fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52576; }  /* 00a5254f JE 0xa52576 */
    s3_instruction(c, 0x00a52551u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52551 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52557u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52557 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5255du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5255d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52560u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52560 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52565u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52565 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52568u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52568 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5256bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5256b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5256eu, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 00a5256e MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x00a52574u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52578;  /* 00a52574 JMP 0xa52578 */
L_00a52576: ;
    s3_instruction(c, 0x00a52576u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52576 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52578: ;
    s3_instruction(c, 0x00a52578u, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 00a52578 MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x00a5257du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5257d RET */
}
void fn_00a5257e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5257eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5257e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52580u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52580 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52585u, 5u, 0xff9b0adbe8ull, 0x0ull);
    {   /* 00a52585 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5258au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5258au);
    TAIL_FN(00a5258a); return;
}
void fn_00a5258a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5258au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5258a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5258cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5258c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5258eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a525b5; }  /* 00a5258e JE 0xa525b5 */
    s3_instruction(c, 0x00a52590u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52590 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52596u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52596 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5259cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5259c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5259fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5259f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a525a4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a525a4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a525a7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a525a7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a525aau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a525aa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a525adu, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 00a525ad MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x00a525b3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a525b7;  /* 00a525b3 JMP 0xa525b7 */
L_00a525b5: ;
    s3_instruction(c, 0x00a525b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a525b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a525b7: ;
    s3_instruction(c, 0x00a525b7u, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 00a525b7 MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x00a525bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a525bc RET */
}
void fn_00a525bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a525bdu, 2u, 0x186aull, 0x0ull);
    {   /* 00a525bd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a525bfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a525bf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a525c4u, 5u, 0xff9b0a9ce8ull, 0x0ull);
    {   /* 00a525c4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa525c9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a525c9u);
    TAIL_FN(00a525c9); return;
}
void fn_00a525c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a525c9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a525c9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a525cbu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a525cb CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a525cdu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a525f4; }  /* 00a525cd JE 0xa525f4 */
    s3_instruction(c, 0x00a525cfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a525cf MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a525d5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a525d5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a525dbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a525db MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a525deu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a525de MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a525e3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a525e3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a525e6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a525e6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a525e9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a525e9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a525ecu, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 00a525ec MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x00a525f2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a525f6;  /* 00a525f2 JMP 0xa525f6 */
L_00a525f4: ;
    s3_instruction(c, 0x00a525f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a525f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a525f6: ;
    s3_instruction(c, 0x00a525f6u, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 00a525f6 MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x00a525fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a525fb RET */
}
void fn_00a525fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a525fcu, 2u, 0x186aull, 0x0ull);
    {   /* 00a525fc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a525feu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a525fe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52603u, 5u, 0xff9b0a5de8ull, 0x0ull);
    {   /* 00a52603 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52608u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52608u);
    TAIL_FN(00a52608); return;
}
void fn_00a52608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52608u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52608 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5260au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5260a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5260cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52633; }  /* 00a5260c JE 0xa52633 */
    s3_instruction(c, 0x00a5260eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5260e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52614u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52614 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5261au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5261a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5261du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5261d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52622u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52622 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52625u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52625 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52628u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52628 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5262bu, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00a5262b MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x00a52631u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52635;  /* 00a52631 JMP 0xa52635 */
L_00a52633: ;
    s3_instruction(c, 0x00a52633u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52633 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52635: ;
    s3_instruction(c, 0x00a52635u, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00a52635 MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x00a5263au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5263a RET */
}
void fn_00a5263b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5263bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5263b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5263du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5263d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52642u, 5u, 0xff9b0a1ee8ull, 0x0ull);
    {   /* 00a52642 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52647u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52647u);
    TAIL_FN(00a52647); return;
}
void fn_00a52647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52647u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52647 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52649u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52649 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5264bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52672; }  /* 00a5264b JE 0xa52672 */
    s3_instruction(c, 0x00a5264du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5264d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52653u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52653 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52659u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52659 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5265cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5265c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52661u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52661 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52664u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52664 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52667u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52667 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5266au, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 00a5266a MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x00a52670u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52674;  /* 00a52670 JMP 0xa52674 */
L_00a52672: ;
    s3_instruction(c, 0x00a52672u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52672 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52674: ;
    s3_instruction(c, 0x00a52674u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 00a52674 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x00a52679u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52679 RET */
}
void fn_00a5267a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5267au, 2u, 0x186aull, 0x0ull);
    {   /* 00a5267a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5267cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5267c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52681u, 5u, 0xff9b09dfe8ull, 0x0ull);
    {   /* 00a52681 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52686u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52686u);
    TAIL_FN(00a52686); return;
}
void fn_00a52686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52686u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52686 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52688u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52688 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5268au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a526b1; }  /* 00a5268a JE 0xa526b1 */
    s3_instruction(c, 0x00a5268cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5268c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52692u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52692 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52698u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52698 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5269bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5269b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a526a0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a526a0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a526a3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a526a3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a526a6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a526a6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a526a9u, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 00a526a9 MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x00a526afu, 2u, 0x2ebull, 0x0ull);
    goto L_00a526b3;  /* 00a526af JMP 0xa526b3 */
L_00a526b1: ;
    s3_instruction(c, 0x00a526b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a526b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a526b3: ;
    s3_instruction(c, 0x00a526b3u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 00a526b3 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x00a526b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a526b8 RET */
}
void fn_00a526b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a526b9u, 2u, 0x186aull, 0x0ull);
    {   /* 00a526b9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a526bbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a526bb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a526c0u, 5u, 0xff9b09a0e8ull, 0x0ull);
    {   /* 00a526c0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa526c5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a526c5u);
    TAIL_FN(00a526c5); return;
}
void fn_00a526c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a526c5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a526c5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a526c7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a526c7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a526c9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a526f0; }  /* 00a526c9 JE 0xa526f0 */
    s3_instruction(c, 0x00a526cbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a526cb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a526d1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a526d1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a526d7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a526d7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a526dau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a526da MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a526dfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a526df MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a526e2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a526e2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a526e5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a526e5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a526e8u, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 00a526e8 MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x00a526eeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a526f2;  /* 00a526ee JMP 0xa526f2 */
L_00a526f0: ;
    s3_instruction(c, 0x00a526f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a526f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a526f2: ;
    s3_instruction(c, 0x00a526f2u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 00a526f2 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x00a526f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a526f7 RET */
}
void fn_00a526f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a526f8u, 2u, 0x186aull, 0x0ull);
    {   /* 00a526f8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a526fau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a526fa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a526ffu, 5u, 0xff9b0961e8ull, 0x0ull);
    {   /* 00a526ff CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52704u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52704u);
    TAIL_FN(00a52704); return;
}
void fn_00a52704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52704u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52704 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52706u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52706 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52708u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5272f; }  /* 00a52708 JE 0xa5272f */
    s3_instruction(c, 0x00a5270au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5270a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52710u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52710 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52716u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52716 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52719u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52719 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5271eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5271e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52721u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52721 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52724u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52724 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52727u, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 00a52727 MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x00a5272du, 2u, 0x2ebull, 0x0ull);
    goto L_00a52731;  /* 00a5272d JMP 0xa52731 */
L_00a5272f: ;
    s3_instruction(c, 0x00a5272fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5272f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52731: ;
    s3_instruction(c, 0x00a52731u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 00a52731 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x00a52736u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52736 RET */
}
void fn_00a52737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52737u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52737 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52739u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52739 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5273eu, 5u, 0xff9b0922e8ull, 0x0ull);
    {   /* 00a5273e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52743u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52743u);
    TAIL_FN(00a52743); return;
}
void fn_00a52743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52743u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52743 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52745u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52745 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52747u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5276e; }  /* 00a52747 JE 0xa5276e */
    s3_instruction(c, 0x00a52749u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52749 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5274fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5274f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52755u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52755 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52758u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52758 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5275du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5275d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52760u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52760 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52763u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52763 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52766u, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 00a52766 MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x00a5276cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52770;  /* 00a5276c JMP 0xa52770 */
L_00a5276e: ;
    s3_instruction(c, 0x00a5276eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5276e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52770: ;
    s3_instruction(c, 0x00a52770u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 00a52770 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x00a52775u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52775 RET */
}
void fn_00a52776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52776u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52776 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52778u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52778 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5277du, 5u, 0xff9b08e3e8ull, 0x0ull);
    {   /* 00a5277d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52782u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52782u);
    TAIL_FN(00a52782); return;
}
void fn_00a52782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52782u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52782 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52784u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52784 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52786u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a527ad; }  /* 00a52786 JE 0xa527ad */
    s3_instruction(c, 0x00a52788u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52788 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5278eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5278e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52794u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52794 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52797u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52797 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5279cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5279c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5279fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5279f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a527a2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a527a2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a527a5u, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 00a527a5 MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x00a527abu, 2u, 0x2ebull, 0x0ull);
    goto L_00a527af;  /* 00a527ab JMP 0xa527af */
L_00a527ad: ;
    s3_instruction(c, 0x00a527adu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a527ad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a527af: ;
    s3_instruction(c, 0x00a527afu, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 00a527af MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x00a527b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a527b4 RET */
}
void fn_00a527b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a527b5u, 2u, 0x186aull, 0x0ull);
    {   /* 00a527b5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a527b7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a527b7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a527bcu, 5u, 0xff9b08a4e8ull, 0x0ull);
    {   /* 00a527bc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa527c1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a527c1u);
    TAIL_FN(00a527c1); return;
}
void fn_00a527c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a527c1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a527c1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a527c3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a527c3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a527c5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a527ec; }  /* 00a527c5 JE 0xa527ec */
    s3_instruction(c, 0x00a527c7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a527c7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a527cdu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a527cd MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a527d3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a527d3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a527d6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a527d6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a527dbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a527db MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a527deu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a527de MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a527e1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a527e1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a527e4u, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 00a527e4 MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x00a527eau, 2u, 0x2ebull, 0x0ull);
    goto L_00a527ee;  /* 00a527ea JMP 0xa527ee */
L_00a527ec: ;
    s3_instruction(c, 0x00a527ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a527ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a527ee: ;
    s3_instruction(c, 0x00a527eeu, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 00a527ee MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x00a527f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a527f3 RET */
}
void fn_00a527f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a527f4u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 00a527f4 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a527fbu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5280b; }  /* 00a527fb JNE 0xa5280b */
    s3_instruction(c, 0x00a527fdu, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 00a527fd OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52804u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 00a52804 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5280b: ;
    s3_instruction(c, 0x00a5280bu, 5u, 0x7de8ull, 0x0ull);
    {   /* 00a5280b CALL 0xa5288d */
        c->r[4] -= 4; wr32(c->r[4], 0xa52810u);
        CALL_FN(00a5288d);
    }
    s3_verify_return(c, 0x00a52810u);
    s3_instruction(c, 0x00a52810u, 5u, 0x84e8ull, 0x0ull);
    {   /* 00a52810 CALL 0xa52899 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52815u);
        CALL_FN(00a52899);
    }
    s3_verify_return(c, 0x00a52815u);
    s3_instruction(c, 0x00a52815u, 5u, 0xbee8ull, 0x0ull);
    {   /* 00a52815 CALL 0xa528d8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5281au);
        CALL_FN(00a528d8);
    }
    s3_verify_return(c, 0x00a5281au);
    s3_instruction(c, 0x00a5281au, 5u, 0xf8e8ull, 0x0ull);
    {   /* 00a5281a CALL 0xa52917 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5281fu);
        CALL_FN(00a52917);
    }
    s3_verify_return(c, 0x00a5281fu);
    s3_instruction(c, 0x00a5281fu, 5u, 0x132e8ull, 0x0ull);
    {   /* 00a5281f CALL 0xa52956 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52824u);
        CALL_FN(00a52956);
    }
    s3_verify_return(c, 0x00a52824u);
    s3_instruction(c, 0x00a52824u, 5u, 0x16ce8ull, 0x0ull);
    {   /* 00a52824 CALL 0xa52995 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52829u);
        CALL_FN(00a52995);
    }
    s3_verify_return(c, 0x00a52829u);
    s3_instruction(c, 0x00a52829u, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 00a52829 CALL 0xa529d4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5282eu);
        CALL_FN(00a529d4);
    }
    s3_verify_return(c, 0x00a5282eu);
    s3_instruction(c, 0x00a5282eu, 5u, 0x1e0e8ull, 0x0ull);
    {   /* 00a5282e CALL 0xa52a13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52833u);
        CALL_FN(00a52a13);
    }
    s3_verify_return(c, 0x00a52833u);
    s3_instruction(c, 0x00a52833u, 5u, 0x21ae8ull, 0x0ull);
    {   /* 00a52833 CALL 0xa52a52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52838u);
        CALL_FN(00a52a52);
    }
    s3_verify_return(c, 0x00a52838u);
    s3_instruction(c, 0x00a52838u, 5u, 0x254e8ull, 0x0ull);
    {   /* 00a52838 CALL 0xa52a91 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5283du);
        CALL_FN(00a52a91);
    }
    s3_verify_return(c, 0x00a5283du);
    s3_instruction(c, 0x00a5283du, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00a5283d CALL 0xa52ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52842u);
        CALL_FN(00a52ad0);
    }
    s3_verify_return(c, 0x00a52842u);
    s3_instruction(c, 0x00a52842u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00a52842 CALL 0xa52b0f */
        c->r[4] -= 4; wr32(c->r[4], 0xa52847u);
        CALL_FN(00a52b0f);
    }
    s3_verify_return(c, 0x00a52847u);
    s3_instruction(c, 0x00a52847u, 5u, 0x302e8ull, 0x0ull);
    {   /* 00a52847 CALL 0xa52b4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa5284cu);
        CALL_FN(00a52b4e);
    }
    s3_verify_return(c, 0x00a5284cu);
    s3_instruction(c, 0x00a5284cu, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00a5284c CALL 0xa52b8d */
        c->r[4] -= 4; wr32(c->r[4], 0xa52851u);
        CALL_FN(00a52b8d);
    }
    s3_verify_return(c, 0x00a52851u);
    s3_instruction(c, 0x00a52851u, 5u, 0x376e8ull, 0x0ull);
    {   /* 00a52851 CALL 0xa52bcc */
        c->r[4] -= 4; wr32(c->r[4], 0xa52856u);
        CALL_FN(00a52bcc);
    }
    s3_verify_return(c, 0x00a52856u);
    s3_instruction(c, 0x00a52856u, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 00a52856 CALL 0xa52c0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa5285bu);
        CALL_FN(00a52c0b);
    }
    s3_verify_return(c, 0x00a5285bu);
    s3_instruction(c, 0x00a5285bu, 5u, 0x3eae8ull, 0x0ull);
    {   /* 00a5285b CALL 0xa52c4a */
        c->r[4] -= 4; wr32(c->r[4], 0xa52860u);
        CALL_FN(00a52c4a);
    }
    s3_verify_return(c, 0x00a52860u);
    s3_instruction(c, 0x00a52860u, 5u, 0x424e8ull, 0x0ull);
    {   /* 00a52860 CALL 0xa52c89 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52865u);
        CALL_FN(00a52c89);
    }
    s3_verify_return(c, 0x00a52865u);
    s3_instruction(c, 0x00a52865u, 5u, 0x45ee8ull, 0x0ull);
    {   /* 00a52865 CALL 0xa52cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5286au);
        CALL_FN(00a52cc8);
    }
    s3_verify_return(c, 0x00a5286au);
    s3_instruction(c, 0x00a5286au, 5u, 0x498e8ull, 0x0ull);
    {   /* 00a5286a CALL 0xa52d07 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5286fu);
        CALL_FN(00a52d07);
    }
    s3_verify_return(c, 0x00a5286fu);
    s3_instruction(c, 0x00a5286fu, 5u, 0x4d2e8ull, 0x0ull);
    {   /* 00a5286f CALL 0xa52d46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52874u);
        CALL_FN(00a52d46);
    }
    s3_verify_return(c, 0x00a52874u);
    s3_instruction(c, 0x00a52874u, 5u, 0x50ce8ull, 0x0ull);
    {   /* 00a52874 CALL 0xa52d85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52879u);
        CALL_FN(00a52d85);
    }
    s3_verify_return(c, 0x00a52879u);
    s3_instruction(c, 0x00a52879u, 5u, 0x546e8ull, 0x0ull);
    {   /* 00a52879 CALL 0xa52dc4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5287eu);
        CALL_FN(00a52dc4);
    }
    s3_verify_return(c, 0x00a5287eu);
    s3_instruction(c, 0x00a5287eu, 5u, 0x580e8ull, 0x0ull);
    {   /* 00a5287e CALL 0xa52e03 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52883u);
        CALL_FN(00a52e03);
    }
    s3_verify_return(c, 0x00a52883u);
    s3_instruction(c, 0x00a52883u, 5u, 0x5bae8ull, 0x0ull);
    {   /* 00a52883 CALL 0xa52e42 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52888u);
        CALL_FN(00a52e42);
    }
    s3_verify_return(c, 0x00a52888u);
    s3_instruction(c, 0x00a52888u, 5u, 0x5f4e9ull, 0x0ull);
    TAIL_FN(00a52e81); return;  /* 00a52888 JMP 0xa52e81 */
}
void fn_00a5288d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5288du, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 00a5288d PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52892u, 5u, 0xde17e8ull, 0x0ull);
    {   /* 00a52892 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa52897u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a52897u);
    s3_instruction(c, 0x00a52897u, 1u, 0x59ull, 0x0ull);
    {   /* 00a52897 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a52898u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52898 RET */
}
void fn_00a52899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52899u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52899 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5289bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5289b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a528a0u, 5u, 0xff9b07c0e8ull, 0x0ull);
    {   /* 00a528a0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa528a5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a528a5u);
    TAIL_FN(00a528a5); return;
}
void fn_00a528a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a528a5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a528a5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a528a7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a528a7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a528a9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a528d0; }  /* 00a528a9 JE 0xa528d0 */
    s3_instruction(c, 0x00a528abu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a528ab MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a528b1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a528b1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a528b7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a528b7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a528bau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a528ba MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a528bfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a528bf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a528c2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a528c2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a528c5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a528c5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a528c8u, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 00a528c8 MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x00a528ceu, 2u, 0x2ebull, 0x0ull);
    goto L_00a528d2;  /* 00a528ce JMP 0xa528d2 */
L_00a528d0: ;
    s3_instruction(c, 0x00a528d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a528d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a528d2: ;
    s3_instruction(c, 0x00a528d2u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 00a528d2 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x00a528d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a528d7 RET */
}
void fn_00a528d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a528d8u, 2u, 0x186aull, 0x0ull);
    {   /* 00a528d8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a528dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a528da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a528dfu, 5u, 0xff9b0781e8ull, 0x0ull);
    {   /* 00a528df CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa528e4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a528e4u);
    TAIL_FN(00a528e4); return;
}
void fn_00a528e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a528e4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a528e4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a528e6u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a528e6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a528e8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5290f; }  /* 00a528e8 JE 0xa5290f */
    s3_instruction(c, 0x00a528eau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a528ea MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a528f0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a528f0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a528f6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a528f6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a528f9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a528f9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a528feu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a528fe MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52901u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52901 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52904u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52904 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52907u, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 00a52907 MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x00a5290du, 2u, 0x2ebull, 0x0ull);
    goto L_00a52911;  /* 00a5290d JMP 0xa52911 */
L_00a5290f: ;
    s3_instruction(c, 0x00a5290fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5290f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52911: ;
    s3_instruction(c, 0x00a52911u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 00a52911 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x00a52916u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52916 RET */
}
void fn_00a52917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52917u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52917 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52919u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52919 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5291eu, 5u, 0xff9b0742e8ull, 0x0ull);
    {   /* 00a5291e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52923u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52923u);
    TAIL_FN(00a52923); return;
}
void fn_00a52923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52923u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52923 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52925u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52925 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52927u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5294e; }  /* 00a52927 JE 0xa5294e */
    s3_instruction(c, 0x00a52929u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52929 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5292fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5292f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52935u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52935 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52938u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52938 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5293du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5293d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52940u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52940 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52943u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52943 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52946u, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 00a52946 MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x00a5294cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52950;  /* 00a5294c JMP 0xa52950 */
L_00a5294e: ;
    s3_instruction(c, 0x00a5294eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5294e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52950: ;
    s3_instruction(c, 0x00a52950u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 00a52950 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x00a52955u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52955 RET */
}
void fn_00a52956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52956u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52956 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52958u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52958 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5295du, 5u, 0xff9b0703e8ull, 0x0ull);
    {   /* 00a5295d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52962u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52962u);
    TAIL_FN(00a52962); return;
}
void fn_00a52962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52962u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52962 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52964u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52964 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52966u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5298d; }  /* 00a52966 JE 0xa5298d */
    s3_instruction(c, 0x00a52968u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52968 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5296eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5296e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52974u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52974 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52977u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52977 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5297cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5297c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5297fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5297f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52982u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52982 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52985u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00a52985 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x00a5298bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a5298f;  /* 00a5298b JMP 0xa5298f */
L_00a5298d: ;
    s3_instruction(c, 0x00a5298du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5298d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5298f: ;
    s3_instruction(c, 0x00a5298fu, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 00a5298f MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00a52994u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52994 RET */
}
void fn_00a52995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52995u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52995 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52997u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52997 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5299cu, 5u, 0xff9b06c4e8ull, 0x0ull);
    {   /* 00a5299c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa529a1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a529a1u);
    TAIL_FN(00a529a1); return;
}
void fn_00a529a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a529a1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a529a1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a529a3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a529a3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a529a5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a529cc; }  /* 00a529a5 JE 0xa529cc */
    s3_instruction(c, 0x00a529a7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a529a7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a529adu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a529ad MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a529b3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a529b3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a529b6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a529b6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a529bbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a529bb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a529beu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a529be MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a529c1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a529c1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a529c4u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00a529c4 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x00a529cau, 2u, 0x2ebull, 0x0ull);
    goto L_00a529ce;  /* 00a529ca JMP 0xa529ce */
L_00a529cc: ;
    s3_instruction(c, 0x00a529ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a529cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a529ce: ;
    s3_instruction(c, 0x00a529ceu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 00a529ce MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00a529d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a529d3 RET */
}
void fn_00a529d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a529d4u, 2u, 0x186aull, 0x0ull);
    {   /* 00a529d4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a529d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a529d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a529dbu, 5u, 0xff9b0685e8ull, 0x0ull);
    {   /* 00a529db CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa529e0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a529e0u);
    TAIL_FN(00a529e0); return;
}
void fn_00a529e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a529e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a529e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a529e2u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a529e2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a529e4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52a0b; }  /* 00a529e4 JE 0xa52a0b */
    s3_instruction(c, 0x00a529e6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a529e6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a529ecu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a529ec MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a529f2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a529f2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a529f5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a529f5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a529fau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a529fa MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a529fdu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a529fd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52a00u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52a00 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52a03u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00a52a03 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x00a52a09u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52a0d;  /* 00a52a09 JMP 0xa52a0d */
L_00a52a0b: ;
    s3_instruction(c, 0x00a52a0bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52a0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52a0d: ;
    s3_instruction(c, 0x00a52a0du, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 00a52a0d MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x00a52a12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52a12 RET */
}
void fn_00a52a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a13u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52a13 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52a15u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52a15 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52a1au, 5u, 0xff9b0646e8ull, 0x0ull);
    {   /* 00a52a1a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52a1fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52a1fu);
    TAIL_FN(00a52a1f); return;
}
void fn_00a52a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a1fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52a1f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52a21u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52a21 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52a23u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52a4a; }  /* 00a52a23 JE 0xa52a4a */
    s3_instruction(c, 0x00a52a25u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52a25 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52a2bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52a2b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52a31u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52a31 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52a34u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52a34 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52a39u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52a39 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52a3cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52a3c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52a3fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52a3f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52a42u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 00a52a42 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x00a52a48u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52a4c;  /* 00a52a48 JMP 0xa52a4c */
L_00a52a4a: ;
    s3_instruction(c, 0x00a52a4au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52a4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52a4c: ;
    s3_instruction(c, 0x00a52a4cu, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 00a52a4c MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x00a52a51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52a51 RET */
}
void fn_00a52a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a52u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52a52 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52a54u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52a54 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52a59u, 5u, 0xff9b0607e8ull, 0x0ull);
    {   /* 00a52a59 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52a5eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52a5eu);
    TAIL_FN(00a52a5e); return;
}
void fn_00a52a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a5eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52a5e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52a60u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52a60 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52a62u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52a89; }  /* 00a52a62 JE 0xa52a89 */
    s3_instruction(c, 0x00a52a64u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52a64 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52a6au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52a6a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52a70u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52a70 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52a73u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52a73 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52a78u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52a78 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52a7bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52a7b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52a7eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52a7e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52a81u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 00a52a81 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x00a52a87u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52a8b;  /* 00a52a87 JMP 0xa52a8b */
L_00a52a89: ;
    s3_instruction(c, 0x00a52a89u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52a89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52a8b: ;
    s3_instruction(c, 0x00a52a8bu, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 00a52a8b MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x00a52a90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52a90 RET */
}
void fn_00a52a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a91u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52a91 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52a93u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52a93 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52a98u, 5u, 0xff9b05c8e8ull, 0x0ull);
    {   /* 00a52a98 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52a9du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52a9du);
    TAIL_FN(00a52a9d); return;
}
void fn_00a52a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52a9du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52a9d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52a9fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52a9f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52aa1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52ac8; }  /* 00a52aa1 JE 0xa52ac8 */
    s3_instruction(c, 0x00a52aa3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52aa3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52aa9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52aa9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52aafu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52aaf MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52ab2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52ab2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52ab7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52ab7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52abau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52aba MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52abdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52abd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52ac0u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 00a52ac0 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x00a52ac6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52aca;  /* 00a52ac6 JMP 0xa52aca */
L_00a52ac8: ;
    s3_instruction(c, 0x00a52ac8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52ac8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52aca: ;
    s3_instruction(c, 0x00a52acau, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 00a52aca MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x00a52acfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52acf RET */
}
void fn_00a52ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52ad0u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52ad0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52ad2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52ad2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52ad7u, 5u, 0xff9b0589e8ull, 0x0ull);
    {   /* 00a52ad7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52adcu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52adcu);
    TAIL_FN(00a52adc); return;
}
void fn_00a52adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52adcu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52adc XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52adeu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52ade CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52ae0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52b07; }  /* 00a52ae0 JE 0xa52b07 */
    s3_instruction(c, 0x00a52ae2u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52ae2 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52ae8u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52ae8 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52aeeu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52aee MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52af1u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52af1 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52af6u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52af6 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52af9u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52af9 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52afcu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52afc MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52affu, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 00a52aff MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x00a52b05u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52b09;  /* 00a52b05 JMP 0xa52b09 */
L_00a52b07: ;
    s3_instruction(c, 0x00a52b07u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52b07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52b09: ;
    s3_instruction(c, 0x00a52b09u, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 00a52b09 MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x00a52b0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52b0e RET */
}
void fn_00a52b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b0fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a52b0f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52b11u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52b11 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52b16u, 5u, 0xff9b054ae8ull, 0x0ull);
    {   /* 00a52b16 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52b1bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52b1bu);
    TAIL_FN(00a52b1b); return;
}
void fn_00a52b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b1bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52b1b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b1du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52b1d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b1fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52b46; }  /* 00a52b1f JE 0xa52b46 */
    s3_instruction(c, 0x00a52b21u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52b21 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52b27u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52b27 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52b2du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52b2d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52b30u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52b30 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52b35u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52b35 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52b38u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52b38 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52b3bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52b3b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52b3eu, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 00a52b3e MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x00a52b44u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52b48;  /* 00a52b44 JMP 0xa52b48 */
L_00a52b46: ;
    s3_instruction(c, 0x00a52b46u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52b46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52b48: ;
    s3_instruction(c, 0x00a52b48u, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 00a52b48 MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x00a52b4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52b4d RET */
}
void fn_00a52b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b4eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a52b4e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52b50u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52b50 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52b55u, 5u, 0xff9b050be8ull, 0x0ull);
    {   /* 00a52b55 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52b5au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52b5au);
    TAIL_FN(00a52b5a); return;
}
void fn_00a52b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b5au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52b5a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b5cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52b5c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b5eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52b85; }  /* 00a52b5e JE 0xa52b85 */
    s3_instruction(c, 0x00a52b60u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52b60 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52b66u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52b66 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52b6cu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52b6c MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52b6fu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52b6f MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52b74u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52b74 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52b77u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52b77 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52b7au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52b7a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52b7du, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 00a52b7d MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x00a52b83u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52b87;  /* 00a52b83 JMP 0xa52b87 */
L_00a52b85: ;
    s3_instruction(c, 0x00a52b85u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52b85 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52b87: ;
    s3_instruction(c, 0x00a52b87u, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 00a52b87 MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x00a52b8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52b8c RET */
}
void fn_00a52b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b8du, 2u, 0x186aull, 0x0ull);
    {   /* 00a52b8d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52b8fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52b8f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52b94u, 5u, 0xff9b04cce8ull, 0x0ull);
    {   /* 00a52b94 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52b99u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52b99u);
    TAIL_FN(00a52b99); return;
}
void fn_00a52b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52b99u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52b99 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b9bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52b9b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52b9du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52bc4; }  /* 00a52b9d JE 0xa52bc4 */
    s3_instruction(c, 0x00a52b9fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52b9f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52ba5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52ba5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52babu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52bab MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52baeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52bae MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52bb3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52bb3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52bb6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52bb6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52bb9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52bb9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52bbcu, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 00a52bbc MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x00a52bc2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52bc6;  /* 00a52bc2 JMP 0xa52bc6 */
L_00a52bc4: ;
    s3_instruction(c, 0x00a52bc4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52bc4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52bc6: ;
    s3_instruction(c, 0x00a52bc6u, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 00a52bc6 MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x00a52bcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52bcb RET */
}
void fn_00a52bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52bccu, 2u, 0x186aull, 0x0ull);
    {   /* 00a52bcc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52bceu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52bce MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52bd3u, 5u, 0xff9b048de8ull, 0x0ull);
    {   /* 00a52bd3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52bd8u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52bd8u);
    TAIL_FN(00a52bd8); return;
}
void fn_00a52bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52bd8u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52bd8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52bdau, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52bda CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52bdcu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52c03; }  /* 00a52bdc JE 0xa52c03 */
    s3_instruction(c, 0x00a52bdeu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52bde MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52be4u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52be4 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52beau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52bea MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52bedu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52bed MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52bf2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52bf2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52bf5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52bf5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52bf8u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52bf8 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52bfbu, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 00a52bfb MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x00a52c01u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52c05;  /* 00a52c01 JMP 0xa52c05 */
L_00a52c03: ;
    s3_instruction(c, 0x00a52c03u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52c03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52c05: ;
    s3_instruction(c, 0x00a52c05u, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 00a52c05 MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x00a52c0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52c0a RET */
}
void fn_00a52c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c0bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a52c0b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52c0du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52c0d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52c12u, 5u, 0xff9b044ee8ull, 0x0ull);
    {   /* 00a52c12 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52c17u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52c17u);
    TAIL_FN(00a52c17); return;
}
void fn_00a52c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c17u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52c17 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c19u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52c19 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c1bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52c42; }  /* 00a52c1b JE 0xa52c42 */
    s3_instruction(c, 0x00a52c1du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52c1d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52c23u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52c23 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52c29u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52c29 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52c2cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52c2c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52c31u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52c31 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52c34u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52c34 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52c37u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52c37 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52c3au, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 00a52c3a MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x00a52c40u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52c44;  /* 00a52c40 JMP 0xa52c44 */
L_00a52c42: ;
    s3_instruction(c, 0x00a52c42u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52c42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52c44: ;
    s3_instruction(c, 0x00a52c44u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00a52c44 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x00a52c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52c49 RET */
}
void fn_00a52c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c4au, 2u, 0x186aull, 0x0ull);
    {   /* 00a52c4a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52c4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52c4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52c51u, 5u, 0xff9b040fe8ull, 0x0ull);
    {   /* 00a52c51 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52c56u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52c56u);
    TAIL_FN(00a52c56); return;
}
void fn_00a52c56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c56u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52c56 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c58u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52c58 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c5au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52c81; }  /* 00a52c5a JE 0xa52c81 */
    s3_instruction(c, 0x00a52c5cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52c5c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52c62u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52c62 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52c68u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52c68 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52c6bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52c6b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52c70u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52c70 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52c73u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52c73 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52c76u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52c76 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52c79u, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 00a52c79 MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x00a52c7fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52c83;  /* 00a52c7f JMP 0xa52c83 */
L_00a52c81: ;
    s3_instruction(c, 0x00a52c81u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52c81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52c83: ;
    s3_instruction(c, 0x00a52c83u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 00a52c83 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x00a52c88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52c88 RET */
}
void fn_00a52c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c89u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52c89 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52c8bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52c8b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52c90u, 5u, 0xff9b03d0e8ull, 0x0ull);
    {   /* 00a52c90 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52c95u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52c95u);
    TAIL_FN(00a52c95); return;
}
void fn_00a52c95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52c95u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52c95 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c97u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52c97 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52c99u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52cc0; }  /* 00a52c99 JE 0xa52cc0 */
    s3_instruction(c, 0x00a52c9bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52c9b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52ca1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52ca1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52ca7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52ca7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52caau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52caa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52cafu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52caf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52cb2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52cb2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52cb5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52cb5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52cb8u, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 00a52cb8 MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x00a52cbeu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52cc2;  /* 00a52cbe JMP 0xa52cc2 */
L_00a52cc0: ;
    s3_instruction(c, 0x00a52cc0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52cc0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52cc2: ;
    s3_instruction(c, 0x00a52cc2u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 00a52cc2 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x00a52cc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52cc7 RET */
}
void fn_00a52cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52cc8u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52cc8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52ccau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52cca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52ccfu, 5u, 0xff9b0391e8ull, 0x0ull);
    {   /* 00a52ccf CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52cd4u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52cd4u);
    TAIL_FN(00a52cd4); return;
}
void fn_00a52cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52cd4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52cd4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52cd6u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52cd6 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52cd8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52cff; }  /* 00a52cd8 JE 0xa52cff */
    s3_instruction(c, 0x00a52cdau, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52cda MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52ce0u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52ce0 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52ce6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52ce6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52ce9u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52ce9 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52ceeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52cee MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52cf1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52cf1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52cf4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52cf4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52cf7u, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 00a52cf7 MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x00a52cfdu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52d01;  /* 00a52cfd JMP 0xa52d01 */
L_00a52cff: ;
    s3_instruction(c, 0x00a52cffu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52cff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52d01: ;
    s3_instruction(c, 0x00a52d01u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 00a52d01 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x00a52d06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52d06 RET */
}
void fn_00a52d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d07u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52d07 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52d09u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52d09 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52d0eu, 5u, 0xff9b0352e8ull, 0x0ull);
    {   /* 00a52d0e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52d13u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52d13u);
    TAIL_FN(00a52d13); return;
}
void fn_00a52d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d13u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52d13 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d15u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52d15 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d17u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52d3e; }  /* 00a52d17 JE 0xa52d3e */
    s3_instruction(c, 0x00a52d19u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52d19 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52d1fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52d1f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52d25u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52d25 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52d28u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52d28 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52d2du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52d2d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52d30u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52d30 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52d33u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52d33 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52d36u, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 00a52d36 MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x00a52d3cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52d40;  /* 00a52d3c JMP 0xa52d40 */
L_00a52d3e: ;
    s3_instruction(c, 0x00a52d3eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52d3e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52d40: ;
    s3_instruction(c, 0x00a52d40u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 00a52d40 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x00a52d45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52d45 RET */
}
void fn_00a52d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d46u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52d46 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52d48u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52d48 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52d4du, 5u, 0xff9b0313e8ull, 0x0ull);
    {   /* 00a52d4d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52d52u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52d52u);
    TAIL_FN(00a52d52); return;
}
void fn_00a52d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d52u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52d52 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d54u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52d54 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d56u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52d7d; }  /* 00a52d56 JE 0xa52d7d */
    s3_instruction(c, 0x00a52d58u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52d58 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52d5eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52d5e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52d64u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52d64 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52d67u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52d67 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52d6cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52d6c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52d6fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52d6f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52d72u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52d72 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52d75u, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 00a52d75 MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x00a52d7bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a52d7f;  /* 00a52d7b JMP 0xa52d7f */
L_00a52d7d: ;
    s3_instruction(c, 0x00a52d7du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52d7d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52d7f: ;
    s3_instruction(c, 0x00a52d7fu, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 00a52d7f MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x00a52d84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52d84 RET */
}
void fn_00a52d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d85u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52d85 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52d87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52d87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52d8cu, 5u, 0xff9b02d4e8ull, 0x0ull);
    {   /* 00a52d8c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52d91u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52d91u);
    TAIL_FN(00a52d91); return;
}
void fn_00a52d91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52d91u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52d91 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d93u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52d93 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52d95u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52dbc; }  /* 00a52d95 JE 0xa52dbc */
    s3_instruction(c, 0x00a52d97u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52d97 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52d9du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52d9d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52da3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52da3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52da6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52da6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52dabu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52dab MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52daeu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52dae MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52db1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52db1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52db4u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 00a52db4 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x00a52dbau, 2u, 0x2ebull, 0x0ull);
    goto L_00a52dbe;  /* 00a52dba JMP 0xa52dbe */
L_00a52dbc: ;
    s3_instruction(c, 0x00a52dbcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52dbc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52dbe: ;
    s3_instruction(c, 0x00a52dbeu, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 00a52dbe MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x00a52dc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52dc3 RET */
}
void fn_00a52dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52dc4u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52dc4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52dc6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52dc6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52dcbu, 5u, 0xff9b0295e8ull, 0x0ull);
    {   /* 00a52dcb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52dd0u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52dd0u);
    TAIL_FN(00a52dd0); return;
}
void fn_00a52dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52dd0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52dd0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52dd2u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52dd2 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52dd4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52dfb; }  /* 00a52dd4 JE 0xa52dfb */
    s3_instruction(c, 0x00a52dd6u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52dd6 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52ddcu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52ddc MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52de2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52de2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52de5u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52de5 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52deau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52dea MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52dedu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52ded MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52df0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52df0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52df3u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 00a52df3 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x00a52df9u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52dfd;  /* 00a52df9 JMP 0xa52dfd */
L_00a52dfb: ;
    s3_instruction(c, 0x00a52dfbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52dfb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52dfd: ;
    s3_instruction(c, 0x00a52dfdu, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 00a52dfd MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x00a52e02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52e02 RET */
}
void fn_00a52e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e03u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52e03 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52e05u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52e05 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52e0au, 5u, 0xff9b0256e8ull, 0x0ull);
    {   /* 00a52e0a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52e0fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52e0fu);
    TAIL_FN(00a52e0f); return;
}
void fn_00a52e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e0fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52e0f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e11u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52e11 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e13u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52e3a; }  /* 00a52e13 JE 0xa52e3a */
    s3_instruction(c, 0x00a52e15u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52e15 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52e1bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52e1b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52e21u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52e21 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52e24u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52e24 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52e29u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52e29 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52e2cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52e2c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52e2fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52e2f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52e32u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 00a52e32 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x00a52e38u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52e3c;  /* 00a52e38 JMP 0xa52e3c */
L_00a52e3a: ;
    s3_instruction(c, 0x00a52e3au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52e3a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52e3c: ;
    s3_instruction(c, 0x00a52e3cu, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 00a52e3c MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x00a52e41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52e41 RET */
}
void fn_00a52e42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e42u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52e42 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52e44u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52e44 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52e49u, 5u, 0xff9b0217e8ull, 0x0ull);
    {   /* 00a52e49 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52e4eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52e4eu);
    TAIL_FN(00a52e4e); return;
}
void fn_00a52e4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e4eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52e4e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e50u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52e50 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e52u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52e79; }  /* 00a52e52 JE 0xa52e79 */
    s3_instruction(c, 0x00a52e54u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52e54 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52e5au, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52e5a MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52e60u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52e60 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52e63u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52e63 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52e68u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52e68 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52e6bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52e6b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52e6eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52e6e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52e71u, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 00a52e71 MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x00a52e77u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52e7b;  /* 00a52e77 JMP 0xa52e7b */
L_00a52e79: ;
    s3_instruction(c, 0x00a52e79u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52e79 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52e7b: ;
    s3_instruction(c, 0x00a52e7bu, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 00a52e7b MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x00a52e80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52e80 RET */
}
void fn_00a52e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e81u, 2u, 0x186aull, 0x0ull);
    {   /* 00a52e81 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a52e83u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a52e83 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a52e88u, 5u, 0xff9b01d8e8ull, 0x0ull);
    {   /* 00a52e88 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa52e8du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a52e8du);
    TAIL_FN(00a52e8d); return;
}
void fn_00a52e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52e8du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a52e8d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e8fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a52e8f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a52e91u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a52eb8; }  /* 00a52e91 JE 0xa52eb8 */
    s3_instruction(c, 0x00a52e93u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a52e93 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a52e99u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a52e99 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a52e9fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a52e9f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a52ea2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a52ea2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a52ea7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a52ea7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a52eaau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a52eaa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a52eadu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a52ead MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a52eb0u, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 00a52eb0 MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x00a52eb6u, 2u, 0x2ebull, 0x0ull);
    goto L_00a52eba;  /* 00a52eb6 JMP 0xa52eba */
L_00a52eb8: ;
    s3_instruction(c, 0x00a52eb8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a52eb8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a52eba: ;
    s3_instruction(c, 0x00a52ebau, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 00a52eba MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x00a52ebfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52ebf RET */
}
void fn_00a52f21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a52f21u, 5u, 0xe9ull, 0x0ull);
    goto L_00a52f26;  /* 00a52f21 JMP 0xa52f26 */
L_00a52f26: ;
    s3_instruction(c, 0x00a52f26u, 10u, 0xd61800bf55e005c7ull, 0xbeull);
    wr32(0xbf55e0u, (uint32_t)(0xbed618u));  /* 00a52f26 MOV dword ptr [0xbf55e0],0xbed618 */
    s3_instruction(c, 0x00a52f30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a52f30 RET */
}
void fn_00a534bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534bcu, 5u, 0x5e8ull, 0x0ull);
    {   /* 00a534bc CALL 0xa534c6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa534c1u);
        CALL_FN(00a534c6);
    }
    s3_verify_return(c, 0x00a534c1u);
    s3_instruction(c, 0x00a534c1u, 5u, 0x19e9ull, 0x0ull);
    TAIL_FN(00a534df); return;  /* 00a534c1 JMP 0xa534df */
}
void fn_00a534c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534c6u, 7u, 0xbf55dc2583ull, 0x0ull);
    {   /* 00a534c6 AND dword ptr [0xbf55dc],0x0 */
        uint32_t ad_ = 0xbf55dcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a534cdu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a534cd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a534cfu, 5u, 0xaf073868ull, 0x0ull);
    {   /* 00a534cf PUSH 0xaf0738 */
        uint32_t v_ = 0xaf0738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a534d4u, 5u, 0xbf55dcb9ull, 0x0ull);
    c->r[1] = 0xbf55dcu;  /* 00a534d4 MOV ECX,0xbf55dc */
    s3_instruction(c, 0x00a534d9u, 5u, 0xff9c1139e8ull, 0x0ull);
    {   /* 00a534d9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa534deu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x00a534deu);
    s3_instruction(c, 0x00a534deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a534de RET */
}
void fn_00a534df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534dfu, 5u, 0xa534eb68ull, 0x0ull);
    {   /* 00a534df PUSH 0xa534eb */
        uint32_t v_ = 0xa534ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a534e4u, 5u, 0xd1c5e8ull, 0x0ull);
    {   /* 00a534e4 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa534e9u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a534e9u);
    s3_instruction(c, 0x00a534e9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a534e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a534eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a534ea RET */
}
void fn_00a534f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534f5u, 5u, 0xf0e8ull, 0x0ull);
    {   /* 00a534f5 CALL 0xa535ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa534fau);
        CALL_FN(00a535ea);
    }
    s3_verify_return(c, 0x00a534fau);
    s3_instruction(c, 0x00a534fau, 5u, 0x12ae8ull, 0x0ull);
    {   /* 00a534fa CALL 0xa53629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa534ffu);
        CALL_FN(00a53629);
    }
    s3_verify_return(c, 0x00a534ffu);
    s3_instruction(c, 0x00a534ffu, 5u, 0x164e8ull, 0x0ull);
    {   /* 00a534ff CALL 0xa53668 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53504u);
        CALL_FN(00a53668);
    }
    s3_verify_return(c, 0x00a53504u);
    s3_instruction(c, 0x00a53504u, 5u, 0x19ee8ull, 0x0ull);
    {   /* 00a53504 CALL 0xa536a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53509u);
        CALL_FN(00a536a7);
    }
    s3_verify_return(c, 0x00a53509u);
    s3_instruction(c, 0x00a53509u, 5u, 0x1d8e8ull, 0x0ull);
    {   /* 00a53509 CALL 0xa536e6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5350eu);
        CALL_FN(00a536e6);
    }
    s3_verify_return(c, 0x00a5350eu);
    s3_instruction(c, 0x00a5350eu, 5u, 0x212e8ull, 0x0ull);
    {   /* 00a5350e CALL 0xa53725 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53513u);
        CALL_FN(00a53725);
    }
    s3_verify_return(c, 0x00a53513u);
    s3_instruction(c, 0x00a53513u, 5u, 0x24ce8ull, 0x0ull);
    {   /* 00a53513 CALL 0xa53764 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53518u);
        CALL_FN(00a53764);
    }
    s3_verify_return(c, 0x00a53518u);
    s3_instruction(c, 0x00a53518u, 5u, 0x286e8ull, 0x0ull);
    {   /* 00a53518 CALL 0xa537a3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5351du);
        CALL_FN(00a537a3);
    }
    s3_verify_return(c, 0x00a5351du);
    s3_instruction(c, 0x00a5351du, 5u, 0x2c0e8ull, 0x0ull);
    {   /* 00a5351d CALL 0xa537e2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53522u);
        CALL_FN(00a537e2);
    }
    s3_verify_return(c, 0x00a53522u);
    s3_instruction(c, 0x00a53522u, 5u, 0x2fae8ull, 0x0ull);
    {   /* 00a53522 CALL 0xa53821 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53527u);
        CALL_FN(00a53821);
    }
    s3_verify_return(c, 0x00a53527u);
    s3_instruction(c, 0x00a53527u, 5u, 0x334e8ull, 0x0ull);
    {   /* 00a53527 CALL 0xa53860 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5352cu);
        CALL_FN(00a53860);
    }
    s3_verify_return(c, 0x00a5352cu);
    s3_instruction(c, 0x00a5352cu, 5u, 0x36ee8ull, 0x0ull);
    {   /* 00a5352c CALL 0xa5389f */
        c->r[4] -= 4; wr32(c->r[4], 0xa53531u);
        CALL_FN(00a5389f);
    }
    s3_verify_return(c, 0x00a53531u);
    s3_instruction(c, 0x00a53531u, 5u, 0x3a8e8ull, 0x0ull);
    {   /* 00a53531 CALL 0xa538de */
        c->r[4] -= 4; wr32(c->r[4], 0xa53536u);
        CALL_FN(00a538de);
    }
    s3_verify_return(c, 0x00a53536u);
    s3_instruction(c, 0x00a53536u, 5u, 0x3e2e8ull, 0x0ull);
    {   /* 00a53536 CALL 0xa5391d */
        c->r[4] -= 4; wr32(c->r[4], 0xa5353bu);
        CALL_FN(00a5391d);
    }
    s3_verify_return(c, 0x00a5353bu);
    s3_instruction(c, 0x00a5353bu, 5u, 0x41ce8ull, 0x0ull);
    {   /* 00a5353b CALL 0xa5395c */
        c->r[4] -= 4; wr32(c->r[4], 0xa53540u);
        CALL_FN(00a5395c);
    }
    s3_verify_return(c, 0x00a53540u);
    s3_instruction(c, 0x00a53540u, 5u, 0x456e8ull, 0x0ull);
    {   /* 00a53540 CALL 0xa5399b */
        c->r[4] -= 4; wr32(c->r[4], 0xa53545u);
        CALL_FN(00a5399b);
    }
    s3_verify_return(c, 0x00a53545u);
    s3_instruction(c, 0x00a53545u, 5u, 0x490e8ull, 0x0ull);
    {   /* 00a53545 CALL 0xa539da */
        c->r[4] -= 4; wr32(c->r[4], 0xa5354au);
        CALL_FN(00a539da);
    }
    s3_verify_return(c, 0x00a5354au);
    s3_instruction(c, 0x00a5354au, 5u, 0x4cae8ull, 0x0ull);
    {   /* 00a5354a CALL 0xa53a19 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5354fu);
        CALL_FN(00a53a19);
    }
    s3_verify_return(c, 0x00a5354fu);
    s3_instruction(c, 0x00a5354fu, 5u, 0x504e8ull, 0x0ull);
    {   /* 00a5354f CALL 0xa53a58 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53554u);
        CALL_FN(00a53a58);
    }
    s3_verify_return(c, 0x00a53554u);
    s3_instruction(c, 0x00a53554u, 5u, 0x53ee8ull, 0x0ull);
    {   /* 00a53554 CALL 0xa53a97 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53559u);
        CALL_FN(00a53a97);
    }
    s3_verify_return(c, 0x00a53559u);
    s3_instruction(c, 0x00a53559u, 5u, 0x578e8ull, 0x0ull);
    {   /* 00a53559 CALL 0xa53ad6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5355eu);
        CALL_FN(00a53ad6);
    }
    s3_verify_return(c, 0x00a5355eu);
    s3_instruction(c, 0x00a5355eu, 5u, 0x5b2e8ull, 0x0ull);
    {   /* 00a5355e CALL 0xa53b15 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53563u);
        CALL_FN(00a53b15);
    }
    s3_verify_return(c, 0x00a53563u);
    s3_instruction(c, 0x00a53563u, 5u, 0x5ece8ull, 0x0ull);
    {   /* 00a53563 CALL 0xa53b54 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53568u);
        CALL_FN(00a53b54);
    }
    s3_verify_return(c, 0x00a53568u);
    s3_instruction(c, 0x00a53568u, 5u, 0x626e8ull, 0x0ull);
    {   /* 00a53568 CALL 0xa53b93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5356du);
        CALL_FN(00a53b93);
    }
    s3_verify_return(c, 0x00a5356du);
    s3_instruction(c, 0x00a5356du, 5u, 0x660e8ull, 0x0ull);
    {   /* 00a5356d CALL 0xa53bd2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53572u);
        CALL_FN(00a53bd2);
    }
    s3_verify_return(c, 0x00a53572u);
    s3_instruction(c, 0x00a53572u, 5u, 0x69ae8ull, 0x0ull);
    {   /* 00a53572 CALL 0xa53c11 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53577u);
        CALL_FN(00a53c11);
    }
    s3_verify_return(c, 0x00a53577u);
    s3_instruction(c, 0x00a53577u, 5u, 0x6d4e8ull, 0x0ull);
    {   /* 00a53577 CALL 0xa53c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5357cu);
        CALL_FN(00a53c50);
    }
    s3_verify_return(c, 0x00a5357cu);
    s3_instruction(c, 0x00a5357cu, 5u, 0x70ee8ull, 0x0ull);
    {   /* 00a5357c CALL 0xa53c8f */
        c->r[4] -= 4; wr32(c->r[4], 0xa53581u);
        CALL_FN(00a53c8f);
    }
    s3_verify_return(c, 0x00a53581u);
    s3_instruction(c, 0x00a53581u, 5u, 0x748e8ull, 0x0ull);
    {   /* 00a53581 CALL 0xa53cce */
        c->r[4] -= 4; wr32(c->r[4], 0xa53586u);
        CALL_FN(00a53cce);
    }
    s3_verify_return(c, 0x00a53586u);
    s3_instruction(c, 0x00a53586u, 5u, 0x782e8ull, 0x0ull);
    {   /* 00a53586 CALL 0xa53d0d */
        c->r[4] -= 4; wr32(c->r[4], 0xa5358bu);
        CALL_FN(00a53d0d);
    }
    s3_verify_return(c, 0x00a5358bu);
    s3_instruction(c, 0x00a5358bu, 5u, 0x7bce8ull, 0x0ull);
    {   /* 00a5358b CALL 0xa53d4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa53590u);
        CALL_FN(00a53d4c);
    }
    s3_verify_return(c, 0x00a53590u);
    s3_instruction(c, 0x00a53590u, 5u, 0x7f6e8ull, 0x0ull);
    {   /* 00a53590 CALL 0xa53d8b */
        c->r[4] -= 4; wr32(c->r[4], 0xa53595u);
        CALL_FN(00a53d8b);
    }
    s3_verify_return(c, 0x00a53595u);
    s3_instruction(c, 0x00a53595u, 5u, 0x830e8ull, 0x0ull);
    {   /* 00a53595 CALL 0xa53dca */
        c->r[4] -= 4; wr32(c->r[4], 0xa5359au);
        CALL_FN(00a53dca);
    }
    s3_verify_return(c, 0x00a5359au);
    s3_instruction(c, 0x00a5359au, 5u, 0x86ae8ull, 0x0ull);
    {   /* 00a5359a CALL 0xa53e09 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5359fu);
        CALL_FN(00a53e09);
    }
    s3_verify_return(c, 0x00a5359fu);
    s3_instruction(c, 0x00a5359fu, 5u, 0x8a4e8ull, 0x0ull);
    {   /* 00a5359f CALL 0xa53e48 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535a4u);
        CALL_FN(00a53e48);
    }
    s3_verify_return(c, 0x00a535a4u);
    s3_instruction(c, 0x00a535a4u, 5u, 0x8dee8ull, 0x0ull);
    {   /* 00a535a4 CALL 0xa53e87 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535a9u);
        CALL_FN(00a53e87);
    }
    s3_verify_return(c, 0x00a535a9u);
    s3_instruction(c, 0x00a535a9u, 5u, 0x918e8ull, 0x0ull);
    {   /* 00a535a9 CALL 0xa53ec6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535aeu);
        CALL_FN(00a53ec6);
    }
    s3_verify_return(c, 0x00a535aeu);
    s3_instruction(c, 0x00a535aeu, 5u, 0x952e8ull, 0x0ull);
    {   /* 00a535ae CALL 0xa53f05 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535b3u);
        CALL_FN(00a53f05);
    }
    s3_verify_return(c, 0x00a535b3u);
    TAIL_FN(00a535b3); return;
}
void fn_00a535b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a535b3u, 5u, 0x98ce8ull, 0x0ull);
    {   /* 00a535b3 CALL 0xa53f44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535b8u);
        CALL_FN(00a53f44);
    }
    s3_verify_return(c, 0x00a535b8u);
    s3_instruction(c, 0x00a535b8u, 5u, 0x9c6e8ull, 0x0ull);
    {   /* 00a535b8 CALL 0xa53f83 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535bdu);
        CALL_FN(00a53f83);
    }
    s3_verify_return(c, 0x00a535bdu);
    s3_instruction(c, 0x00a535bdu, 5u, 0xa00e8ull, 0x0ull);
    {   /* 00a535bd CALL 0xa53fc2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535c2u);
        CALL_FN(00a53fc2);
    }
    s3_verify_return(c, 0x00a535c2u);
    s3_instruction(c, 0x00a535c2u, 5u, 0xa3ae8ull, 0x0ull);
    {   /* 00a535c2 CALL 0xa54001 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535c7u);
        CALL_FN(00a54001);
    }
    s3_verify_return(c, 0x00a535c7u);
    s3_instruction(c, 0x00a535c7u, 5u, 0xa74e8ull, 0x0ull);
    {   /* 00a535c7 CALL 0xa54040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535ccu);
        CALL_FN(00a54040);
    }
    s3_verify_return(c, 0x00a535ccu);
    s3_instruction(c, 0x00a535ccu, 5u, 0xaaee8ull, 0x0ull);
    {   /* 00a535cc CALL 0xa5407f */
        c->r[4] -= 4; wr32(c->r[4], 0xa535d1u);
        CALL_FN(00a5407f);
    }
    s3_verify_return(c, 0x00a535d1u);
    s3_instruction(c, 0x00a535d1u, 5u, 0xae8e8ull, 0x0ull);
    {   /* 00a535d1 CALL 0xa540be */
        c->r[4] -= 4; wr32(c->r[4], 0xa535d6u);
        CALL_FN(00a540be);
    }
    s3_verify_return(c, 0x00a535d6u);
    s3_instruction(c, 0x00a535d6u, 5u, 0xb22e8ull, 0x0ull);
    {   /* 00a535d6 CALL 0xa540fd */
        c->r[4] -= 4; wr32(c->r[4], 0xa535dbu);
        CALL_FN(00a540fd);
    }
    s3_verify_return(c, 0x00a535dbu);
    s3_instruction(c, 0x00a535dbu, 5u, 0xb5ce8ull, 0x0ull);
    {   /* 00a535db CALL 0xa5413c */
        c->r[4] -= 4; wr32(c->r[4], 0xa535e0u);
        CALL_FN(00a5413c);
    }
    s3_verify_return(c, 0x00a535e0u);
    s3_instruction(c, 0x00a535e0u, 5u, 0xb96e8ull, 0x0ull);
    {   /* 00a535e0 CALL 0xa5417b */
        c->r[4] -= 4; wr32(c->r[4], 0xa535e5u);
        CALL_FN(00a5417b);
    }
    s3_verify_return(c, 0x00a535e5u);
    s3_instruction(c, 0x00a535e5u, 5u, 0xbd0e9ull, 0x0ull);
    TAIL_FN(00a541ba); return;  /* 00a535e5 JMP 0xa541ba */
}
void fn_00a535ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a535eau, 2u, 0x186aull, 0x0ull);
    {   /* 00a535ea PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a535ecu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a535ec MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a535f1u, 5u, 0xff9afa6fe8ull, 0x0ull);
    {   /* 00a535f1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa535f6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a535f6u);
    TAIL_FN(00a535f6); return;
}
void fn_00a535f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a535f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a535f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a535f8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a535f8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a535fau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53621; }  /* 00a535fa JE 0xa53621 */
    s3_instruction(c, 0x00a535fcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a535fc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53602u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53602 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53608u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53608 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5360bu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5360b MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53610u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53610 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53613u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53613 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53616u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53616 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53619u, 6u, 0xaf044400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0444u));  /* 00a53619 MOV dword ptr [EAX],0xaf0444 */
    s3_instruction(c, 0x00a5361fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53623;  /* 00a5361f JMP 0xa53623 */
L_00a53621: ;
    s3_instruction(c, 0x00a53621u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53621 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53623: ;
    s3_instruction(c, 0x00a53623u, 5u, 0xbf6c68a3ull, 0x0ull);
    wr32(0xbf6c68u, (uint32_t)(c->r[0]));  /* 00a53623 MOV dword ptr [0xbf6c68],EAX */
    s3_instruction(c, 0x00a53628u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53628 RET */
}
void fn_00a53629(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53629u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53629 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5362bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5362b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53630u, 5u, 0xff9afa30e8ull, 0x0ull);
    {   /* 00a53630 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53635u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53635u);
    TAIL_FN(00a53635); return;
}
void fn_00a53635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53635u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53635 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53637u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53637 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53639u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53660; }  /* 00a53639 JE 0xa53660 */
    s3_instruction(c, 0x00a5363bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5363b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53641u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53641 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53647u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53647 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5364au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5364a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5364fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5364f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53652u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53652 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53655u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53655 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53658u, 6u, 0xaf044c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf044cu));  /* 00a53658 MOV dword ptr [EAX],0xaf044c */
    s3_instruction(c, 0x00a5365eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53662;  /* 00a5365e JMP 0xa53662 */
L_00a53660: ;
    s3_instruction(c, 0x00a53660u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53660 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53662: ;
    s3_instruction(c, 0x00a53662u, 5u, 0xbf6c64a3ull, 0x0ull);
    wr32(0xbf6c64u, (uint32_t)(c->r[0]));  /* 00a53662 MOV dword ptr [0xbf6c64],EAX */
    s3_instruction(c, 0x00a53667u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53667 RET */
}
void fn_00a53668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53668u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53668 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5366au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5366a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5366fu, 5u, 0xff9af9f1e8ull, 0x0ull);
    {   /* 00a5366f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53674u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53674u);
    TAIL_FN(00a53674); return;
}
void fn_00a53674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53674u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53674 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53676u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53676 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53678u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5369f; }  /* 00a53678 JE 0xa5369f */
    s3_instruction(c, 0x00a5367au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5367a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53680u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53680 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53686u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53686 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53689u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53689 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5368eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5368e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53691u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53691 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53694u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53694 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53697u, 6u, 0xaf045000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0450u));  /* 00a53697 MOV dword ptr [EAX],0xaf0450 */
    s3_instruction(c, 0x00a5369du, 2u, 0x2ebull, 0x0ull);
    goto L_00a536a1;  /* 00a5369d JMP 0xa536a1 */
L_00a5369f: ;
    s3_instruction(c, 0x00a5369fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5369f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a536a1: ;
    s3_instruction(c, 0x00a536a1u, 5u, 0xbf6c60a3ull, 0x0ull);
    wr32(0xbf6c60u, (uint32_t)(c->r[0]));  /* 00a536a1 MOV dword ptr [0xbf6c60],EAX */
    s3_instruction(c, 0x00a536a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a536a6 RET */
}
void fn_00a536a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a536a7u, 2u, 0x186aull, 0x0ull);
    {   /* 00a536a7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a536a9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a536a9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a536aeu, 5u, 0xff9af9b2e8ull, 0x0ull);
    {   /* 00a536ae CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa536b3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a536b3u);
    TAIL_FN(00a536b3); return;
}
void fn_00a536b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a536b3u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a536b3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a536b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a536b5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a536b7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a536de; }  /* 00a536b7 JE 0xa536de */
    s3_instruction(c, 0x00a536b9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a536b9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a536bfu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a536bf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a536c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a536c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a536c8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a536c8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a536cdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a536cd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a536d0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a536d0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a536d3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a536d3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a536d6u, 6u, 0xaf045400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0454u));  /* 00a536d6 MOV dword ptr [EAX],0xaf0454 */
    s3_instruction(c, 0x00a536dcu, 2u, 0x2ebull, 0x0ull);
    goto L_00a536e0;  /* 00a536dc JMP 0xa536e0 */
L_00a536de: ;
    s3_instruction(c, 0x00a536deu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a536de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a536e0: ;
    s3_instruction(c, 0x00a536e0u, 5u, 0xbf6c5ca3ull, 0x0ull);
    wr32(0xbf6c5cu, (uint32_t)(c->r[0]));  /* 00a536e0 MOV dword ptr [0xbf6c5c],EAX */
    s3_instruction(c, 0x00a536e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a536e5 RET */
}
void fn_00a536e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a536e6u, 2u, 0x186aull, 0x0ull);
    {   /* 00a536e6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a536e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a536e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a536edu, 5u, 0xff9af973e8ull, 0x0ull);
    {   /* 00a536ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa536f2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a536f2u);
    TAIL_FN(00a536f2); return;
}
void fn_00a536f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a536f2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a536f2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a536f4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a536f4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a536f6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5371d; }  /* 00a536f6 JE 0xa5371d */
    s3_instruction(c, 0x00a536f8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a536f8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a536feu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a536fe MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53704u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53704 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53707u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53707 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5370cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5370c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5370fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5370f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53712u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53712 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53715u, 6u, 0xaf045800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0458u));  /* 00a53715 MOV dword ptr [EAX],0xaf0458 */
    s3_instruction(c, 0x00a5371bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a5371f;  /* 00a5371b JMP 0xa5371f */
L_00a5371d: ;
    s3_instruction(c, 0x00a5371du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5371d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5371f: ;
    s3_instruction(c, 0x00a5371fu, 5u, 0xbf6c58a3ull, 0x0ull);
    wr32(0xbf6c58u, (uint32_t)(c->r[0]));  /* 00a5371f MOV dword ptr [0xbf6c58],EAX */
    s3_instruction(c, 0x00a53724u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53724 RET */
}
void fn_00a53725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53725u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53725 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53727u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53727 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5372cu, 5u, 0xff9af934e8ull, 0x0ull);
    {   /* 00a5372c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53731u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53731u);
    TAIL_FN(00a53731); return;
}
void fn_00a53731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53731u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53731 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53733u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53733 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53735u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5375c; }  /* 00a53735 JE 0xa5375c */
    s3_instruction(c, 0x00a53737u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53737 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5373du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5373d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53743u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53743 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53746u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53746 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5374bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5374b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5374eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5374e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53751u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53751 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53754u, 6u, 0xaf045c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf045cu));  /* 00a53754 MOV dword ptr [EAX],0xaf045c */
    s3_instruction(c, 0x00a5375au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5375e;  /* 00a5375a JMP 0xa5375e */
L_00a5375c: ;
    s3_instruction(c, 0x00a5375cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5375c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5375e: ;
    s3_instruction(c, 0x00a5375eu, 5u, 0xbf6c54a3ull, 0x0ull);
    wr32(0xbf6c54u, (uint32_t)(c->r[0]));  /* 00a5375e MOV dword ptr [0xbf6c54],EAX */
    s3_instruction(c, 0x00a53763u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53763 RET */
}
void fn_00a53764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53764u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53764 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53766u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53766 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5376bu, 5u, 0xff9af8f5e8ull, 0x0ull);
    {   /* 00a5376b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53770u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53770u);
    TAIL_FN(00a53770); return;
}
void fn_00a53770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53770u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53770 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53772u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53772 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53774u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5379b; }  /* 00a53774 JE 0xa5379b */
    s3_instruction(c, 0x00a53776u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53776 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5377cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5377c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53782u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53782 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53785u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53785 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5378au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5378a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5378du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5378d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53790u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53790 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53793u, 6u, 0xaf046000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0460u));  /* 00a53793 MOV dword ptr [EAX],0xaf0460 */
    s3_instruction(c, 0x00a53799u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5379d;  /* 00a53799 JMP 0xa5379d */
L_00a5379b: ;
    s3_instruction(c, 0x00a5379bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5379b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5379d: ;
    s3_instruction(c, 0x00a5379du, 5u, 0xbf6c50a3ull, 0x0ull);
    wr32(0xbf6c50u, (uint32_t)(c->r[0]));  /* 00a5379d MOV dword ptr [0xbf6c50],EAX */
    s3_instruction(c, 0x00a537a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a537a2 RET */
}
void fn_00a537a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a537a3u, 2u, 0x186aull, 0x0ull);
    {   /* 00a537a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a537a5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a537a5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a537aau, 5u, 0xff9af8b6e8ull, 0x0ull);
    {   /* 00a537aa CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa537afu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a537afu);
    TAIL_FN(00a537af); return;
}
void fn_00a537af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a537afu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a537af XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a537b1u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a537b1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a537b3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a537da; }  /* 00a537b3 JE 0xa537da */
    s3_instruction(c, 0x00a537b5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a537b5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a537bbu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a537bb MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a537c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a537c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a537c4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a537c4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a537c9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a537c9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a537ccu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a537cc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a537cfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a537cf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a537d2u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 00a537d2 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x00a537d8u, 2u, 0x2ebull, 0x0ull);
    goto L_00a537dc;  /* 00a537d8 JMP 0xa537dc */
L_00a537da: ;
    s3_instruction(c, 0x00a537dau, 2u, 0xc033ull, 0x0ull);
    {   /* 00a537da XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a537dc: ;
    s3_instruction(c, 0x00a537dcu, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 00a537dc MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x00a537e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a537e1 RET */
}
void fn_00a537e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a537e2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a537e2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a537e4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a537e4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a537e9u, 5u, 0xff9af877e8ull, 0x0ull);
    {   /* 00a537e9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa537eeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a537eeu);
    TAIL_FN(00a537ee); return;
}
void fn_00a537ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a537eeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a537ee XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a537f0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a537f0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a537f2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53819; }  /* 00a537f2 JE 0xa53819 */
    s3_instruction(c, 0x00a537f4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a537f4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a537fau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a537fa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53800u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53800 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53803u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53803 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53808u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53808 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5380bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5380b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5380eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5380e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53811u, 6u, 0xaf046800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0468u));  /* 00a53811 MOV dword ptr [EAX],0xaf0468 */
    s3_instruction(c, 0x00a53817u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5381b;  /* 00a53817 JMP 0xa5381b */
L_00a53819: ;
    s3_instruction(c, 0x00a53819u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53819 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5381b: ;
    s3_instruction(c, 0x00a5381bu, 5u, 0xbf6c48a3ull, 0x0ull);
    wr32(0xbf6c48u, (uint32_t)(c->r[0]));  /* 00a5381b MOV dword ptr [0xbf6c48],EAX */
    s3_instruction(c, 0x00a53820u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53820 RET */
}
void fn_00a53821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53821u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53821 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53823u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53823 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53828u, 5u, 0xff9af838e8ull, 0x0ull);
    {   /* 00a53828 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5382du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5382du);
    TAIL_FN(00a5382d); return;
}
void fn_00a5382d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5382du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5382d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5382fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5382f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53831u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53858; }  /* 00a53831 JE 0xa53858 */
    s3_instruction(c, 0x00a53833u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53833 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53839u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53839 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5383fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5383f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53842u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53842 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53847u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53847 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5384au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5384a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5384du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5384d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53850u, 6u, 0xaf046c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf046cu));  /* 00a53850 MOV dword ptr [EAX],0xaf046c */
    s3_instruction(c, 0x00a53856u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5385a;  /* 00a53856 JMP 0xa5385a */
L_00a53858: ;
    s3_instruction(c, 0x00a53858u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53858 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5385a: ;
    s3_instruction(c, 0x00a5385au, 5u, 0xbf6c44a3ull, 0x0ull);
    wr32(0xbf6c44u, (uint32_t)(c->r[0]));  /* 00a5385a MOV dword ptr [0xbf6c44],EAX */
    s3_instruction(c, 0x00a5385fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5385f RET */
}
void fn_00a53860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53860u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53860 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53862u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53862 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53867u, 5u, 0xff9af7f9e8ull, 0x0ull);
    {   /* 00a53867 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5386cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5386cu);
    TAIL_FN(00a5386c); return;
}
void fn_00a5386c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5386cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5386c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5386eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5386e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53870u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53897; }  /* 00a53870 JE 0xa53897 */
    s3_instruction(c, 0x00a53872u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53872 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53878u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53878 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5387eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5387e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53881u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53881 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53886u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53886 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53889u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53889 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5388cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5388c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5388fu, 6u, 0xaf047000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0470u));  /* 00a5388f MOV dword ptr [EAX],0xaf0470 */
    s3_instruction(c, 0x00a53895u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53899;  /* 00a53895 JMP 0xa53899 */
L_00a53897: ;
    s3_instruction(c, 0x00a53897u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53897 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53899: ;
    s3_instruction(c, 0x00a53899u, 5u, 0xbf6c40a3ull, 0x0ull);
    wr32(0xbf6c40u, (uint32_t)(c->r[0]));  /* 00a53899 MOV dword ptr [0xbf6c40],EAX */
    s3_instruction(c, 0x00a5389eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5389e RET */
}
void fn_00a5389f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5389fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5389f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a538a1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a538a1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a538a6u, 5u, 0xff9af7bae8ull, 0x0ull);
    {   /* 00a538a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa538abu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a538abu);
    TAIL_FN(00a538ab); return;
}
void fn_00a538ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a538abu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a538ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a538adu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a538ad CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a538afu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a538d6; }  /* 00a538af JE 0xa538d6 */
    s3_instruction(c, 0x00a538b1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a538b1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a538b7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a538b7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a538bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a538bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a538c0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a538c0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a538c5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a538c5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a538c8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a538c8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a538cbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a538cb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a538ceu, 6u, 0xaf047400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0474u));  /* 00a538ce MOV dword ptr [EAX],0xaf0474 */
    s3_instruction(c, 0x00a538d4u, 2u, 0x2ebull, 0x0ull);
    goto L_00a538d8;  /* 00a538d4 JMP 0xa538d8 */
L_00a538d6: ;
    s3_instruction(c, 0x00a538d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a538d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a538d8: ;
    s3_instruction(c, 0x00a538d8u, 5u, 0xbf6c3ca3ull, 0x0ull);
    wr32(0xbf6c3cu, (uint32_t)(c->r[0]));  /* 00a538d8 MOV dword ptr [0xbf6c3c],EAX */
    s3_instruction(c, 0x00a538ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a538dd RET */
}
void fn_00a538de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a538deu, 2u, 0x186aull, 0x0ull);
    {   /* 00a538de PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a538e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a538e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a538e5u, 5u, 0xff9af77be8ull, 0x0ull);
    {   /* 00a538e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa538eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a538eau);
    TAIL_FN(00a538ea); return;
}
void fn_00a538ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a538eau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a538ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a538ecu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a538ec CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a538eeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53915; }  /* 00a538ee JE 0xa53915 */
    s3_instruction(c, 0x00a538f0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a538f0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a538f6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a538f6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a538fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a538fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a538ffu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a538ff MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53904u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53904 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53907u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53907 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5390au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5390a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5390du, 6u, 0xaf047800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0478u));  /* 00a5390d MOV dword ptr [EAX],0xaf0478 */
    s3_instruction(c, 0x00a53913u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53917;  /* 00a53913 JMP 0xa53917 */
L_00a53915: ;
    s3_instruction(c, 0x00a53915u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53915 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53917: ;
    s3_instruction(c, 0x00a53917u, 5u, 0xbf6c38a3ull, 0x0ull);
    wr32(0xbf6c38u, (uint32_t)(c->r[0]));  /* 00a53917 MOV dword ptr [0xbf6c38],EAX */
    s3_instruction(c, 0x00a5391cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5391c RET */
}
void fn_00a5391d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5391du, 2u, 0x186aull, 0x0ull);
    {   /* 00a5391d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5391fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5391f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53924u, 5u, 0xff9af73ce8ull, 0x0ull);
    {   /* 00a53924 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53929u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53929u);
    TAIL_FN(00a53929); return;
}
void fn_00a53929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53929u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53929 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5392bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5392b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5392du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53954; }  /* 00a5392d JE 0xa53954 */
    s3_instruction(c, 0x00a5392fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5392f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53935u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53935 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5393bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5393b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5393eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5393e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53943u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53943 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53946u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53946 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53949u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53949 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5394cu, 6u, 0xaf047c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf047cu));  /* 00a5394c MOV dword ptr [EAX],0xaf047c */
    s3_instruction(c, 0x00a53952u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53956;  /* 00a53952 JMP 0xa53956 */
L_00a53954: ;
    s3_instruction(c, 0x00a53954u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53954 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53956: ;
    s3_instruction(c, 0x00a53956u, 5u, 0xbf6c34a3ull, 0x0ull);
    wr32(0xbf6c34u, (uint32_t)(c->r[0]));  /* 00a53956 MOV dword ptr [0xbf6c34],EAX */
    s3_instruction(c, 0x00a5395bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5395b RET */
}
void fn_00a5395c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5395cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5395c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5395eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5395e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53963u, 5u, 0xff9af6fde8ull, 0x0ull);
    {   /* 00a53963 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53968u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53968u);
    TAIL_FN(00a53968); return;
}
void fn_00a53968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53968u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53968 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5396au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5396a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5396cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53993; }  /* 00a5396c JE 0xa53993 */
    s3_instruction(c, 0x00a5396eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5396e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53974u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53974 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5397au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5397a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5397du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5397d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53982u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53982 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53985u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53985 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53988u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53988 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5398bu, 6u, 0xaf048000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0480u));  /* 00a5398b MOV dword ptr [EAX],0xaf0480 */
    s3_instruction(c, 0x00a53991u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53995;  /* 00a53991 JMP 0xa53995 */
L_00a53993: ;
    s3_instruction(c, 0x00a53993u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53993 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53995: ;
    s3_instruction(c, 0x00a53995u, 5u, 0xbf6c30a3ull, 0x0ull);
    wr32(0xbf6c30u, (uint32_t)(c->r[0]));  /* 00a53995 MOV dword ptr [0xbf6c30],EAX */
    s3_instruction(c, 0x00a5399au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5399a RET */
}
void fn_00a5399b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5399bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5399b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5399du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5399d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a539a2u, 5u, 0xff9af6bee8ull, 0x0ull);
    {   /* 00a539a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa539a7u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a539a7u);
    TAIL_FN(00a539a7); return;
}
void fn_00a539a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a539a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a539a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a539a9u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a539a9 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a539abu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a539d2; }  /* 00a539ab JE 0xa539d2 */
    s3_instruction(c, 0x00a539adu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a539ad MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a539b3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a539b3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a539b9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a539b9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a539bcu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a539bc MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a539c1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a539c1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a539c4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a539c4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a539c7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a539c7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a539cau, 6u, 0xaf048400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0484u));  /* 00a539ca MOV dword ptr [EAX],0xaf0484 */
    s3_instruction(c, 0x00a539d0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a539d4;  /* 00a539d0 JMP 0xa539d4 */
L_00a539d2: ;
    s3_instruction(c, 0x00a539d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a539d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a539d4: ;
    s3_instruction(c, 0x00a539d4u, 5u, 0xbf6c2ca3ull, 0x0ull);
    wr32(0xbf6c2cu, (uint32_t)(c->r[0]));  /* 00a539d4 MOV dword ptr [0xbf6c2c],EAX */
    s3_instruction(c, 0x00a539d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a539d9 RET */
}
void fn_00a539da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a539dau, 2u, 0x186aull, 0x0ull);
    {   /* 00a539da PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a539dcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a539dc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a539e1u, 5u, 0xff9af67fe8ull, 0x0ull);
    {   /* 00a539e1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa539e6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a539e6u);
    TAIL_FN(00a539e6); return;
}
void fn_00a539e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a539e6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a539e6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a539e8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a539e8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a539eau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53a11; }  /* 00a539ea JE 0xa53a11 */
    s3_instruction(c, 0x00a539ecu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a539ec MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a539f2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a539f2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a539f8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a539f8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a539fbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a539fb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53a00u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53a00 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53a03u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53a03 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53a06u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53a06 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53a09u, 6u, 0xaf048800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0488u));  /* 00a53a09 MOV dword ptr [EAX],0xaf0488 */
    s3_instruction(c, 0x00a53a0fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53a13;  /* 00a53a0f JMP 0xa53a13 */
L_00a53a11: ;
    s3_instruction(c, 0x00a53a11u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53a11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53a13: ;
    s3_instruction(c, 0x00a53a13u, 5u, 0xbf6c28a3ull, 0x0ull);
    wr32(0xbf6c28u, (uint32_t)(c->r[0]));  /* 00a53a13 MOV dword ptr [0xbf6c28],EAX */
    s3_instruction(c, 0x00a53a18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53a18 RET */
}
void fn_00a53a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53a19u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53a19 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53a1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53a1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53a20u, 5u, 0xff9af640e8ull, 0x0ull);
    {   /* 00a53a20 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53a25u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53a25u);
    TAIL_FN(00a53a25); return;
}
void fn_00a53a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53a25u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53a25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53a27u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53a27 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53a29u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53a50; }  /* 00a53a29 JE 0xa53a50 */
    s3_instruction(c, 0x00a53a2bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53a2b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53a31u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53a31 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53a37u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53a37 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53a3au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53a3a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53a3fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53a3f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53a42u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53a42 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53a45u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53a45 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53a48u, 6u, 0xaf048c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf048cu));  /* 00a53a48 MOV dword ptr [EAX],0xaf048c */
    s3_instruction(c, 0x00a53a4eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53a52;  /* 00a53a4e JMP 0xa53a52 */
L_00a53a50: ;
    s3_instruction(c, 0x00a53a50u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53a50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53a52: ;
    s3_instruction(c, 0x00a53a52u, 5u, 0xbf6c24a3ull, 0x0ull);
    wr32(0xbf6c24u, (uint32_t)(c->r[0]));  /* 00a53a52 MOV dword ptr [0xbf6c24],EAX */
    s3_instruction(c, 0x00a53a57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53a57 RET */
}
void fn_00a53a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53a58u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53a58 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53a5au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53a5a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53a5fu, 5u, 0xff9af601e8ull, 0x0ull);
    {   /* 00a53a5f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53a64u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53a64u);
    TAIL_FN(00a53a64); return;
}
void fn_00a53a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53a64u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53a64 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53a66u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53a66 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53a68u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53a8f; }  /* 00a53a68 JE 0xa53a8f */
    s3_instruction(c, 0x00a53a6au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53a6a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53a70u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53a70 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53a76u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53a76 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53a79u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53a79 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53a7eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53a7e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53a81u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53a81 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53a84u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53a84 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53a87u, 6u, 0xaf049000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0490u));  /* 00a53a87 MOV dword ptr [EAX],0xaf0490 */
    s3_instruction(c, 0x00a53a8du, 2u, 0x2ebull, 0x0ull);
    goto L_00a53a91;  /* 00a53a8d JMP 0xa53a91 */
L_00a53a8f: ;
    s3_instruction(c, 0x00a53a8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53a8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53a91: ;
    s3_instruction(c, 0x00a53a91u, 5u, 0xbf6c20a3ull, 0x0ull);
    wr32(0xbf6c20u, (uint32_t)(c->r[0]));  /* 00a53a91 MOV dword ptr [0xbf6c20],EAX */
    s3_instruction(c, 0x00a53a96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53a96 RET */
}
void fn_00a53a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53a97u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53a97 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53a99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53a99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53a9eu, 5u, 0xff9af5c2e8ull, 0x0ull);
    {   /* 00a53a9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53aa3u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53aa3u);
    TAIL_FN(00a53aa3); return;
}
void fn_00a53aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53aa3u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53aa3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53aa5u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53aa5 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53aa7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53ace; }  /* 00a53aa7 JE 0xa53ace */
    s3_instruction(c, 0x00a53aa9u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53aa9 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53aafu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53aaf MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53ab5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53ab5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53ab8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53ab8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53abdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53abd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53ac0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53ac0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53ac3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53ac3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53ac6u, 6u, 0xaf049400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0494u));  /* 00a53ac6 MOV dword ptr [EAX],0xaf0494 */
    s3_instruction(c, 0x00a53accu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53ad0;  /* 00a53acc JMP 0xa53ad0 */
L_00a53ace: ;
    s3_instruction(c, 0x00a53aceu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53ace XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53ad0: ;
    s3_instruction(c, 0x00a53ad0u, 5u, 0xbf6c1ca3ull, 0x0ull);
    wr32(0xbf6c1cu, (uint32_t)(c->r[0]));  /* 00a53ad0 MOV dword ptr [0xbf6c1c],EAX */
    s3_instruction(c, 0x00a53ad5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53ad5 RET */
}
void fn_00a53ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53ad6u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53ad6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53ad8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53ad8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53addu, 5u, 0xff9af583e8ull, 0x0ull);
    {   /* 00a53add CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53ae2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53ae2u);
    TAIL_FN(00a53ae2); return;
}
void fn_00a53ae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53ae2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53ae2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ae4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53ae4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ae6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53b0d; }  /* 00a53ae6 JE 0xa53b0d */
    s3_instruction(c, 0x00a53ae8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ae8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53aeeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53aee MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53af4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53af4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53af7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53af7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53afcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53afc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53affu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53aff MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53b02u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53b02 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53b05u, 6u, 0xaf049800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0498u));  /* 00a53b05 MOV dword ptr [EAX],0xaf0498 */
    s3_instruction(c, 0x00a53b0bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53b0f;  /* 00a53b0b JMP 0xa53b0f */
L_00a53b0d: ;
    s3_instruction(c, 0x00a53b0du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53b0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53b0f: ;
    s3_instruction(c, 0x00a53b0fu, 5u, 0xbf6c18a3ull, 0x0ull);
    wr32(0xbf6c18u, (uint32_t)(c->r[0]));  /* 00a53b0f MOV dword ptr [0xbf6c18],EAX */
    s3_instruction(c, 0x00a53b14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53b14 RET */
}
void fn_00a53b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b15u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53b15 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53b17u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53b17 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53b1cu, 5u, 0xff9af544e8ull, 0x0ull);
    {   /* 00a53b1c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53b21u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53b21u);
    TAIL_FN(00a53b21); return;
}
void fn_00a53b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b21u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53b21 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53b23u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53b23 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53b25u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53b4c; }  /* 00a53b25 JE 0xa53b4c */
    s3_instruction(c, 0x00a53b27u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53b27 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53b2du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53b2d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53b33u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53b33 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53b36u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53b36 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53b3bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53b3b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53b3eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53b3e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53b41u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53b41 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53b44u, 6u, 0xaf049c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf049cu));  /* 00a53b44 MOV dword ptr [EAX],0xaf049c */
    s3_instruction(c, 0x00a53b4au, 2u, 0x2ebull, 0x0ull);
    goto L_00a53b4e;  /* 00a53b4a JMP 0xa53b4e */
L_00a53b4c: ;
    s3_instruction(c, 0x00a53b4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53b4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53b4e: ;
    s3_instruction(c, 0x00a53b4eu, 5u, 0xbf6c14a3ull, 0x0ull);
    wr32(0xbf6c14u, (uint32_t)(c->r[0]));  /* 00a53b4e MOV dword ptr [0xbf6c14],EAX */
    s3_instruction(c, 0x00a53b53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53b53 RET */
}
void fn_00a53b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b54u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53b54 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53b56u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53b56 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53b5bu, 5u, 0xff9af505e8ull, 0x0ull);
    {   /* 00a53b5b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53b60u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53b60u);
    TAIL_FN(00a53b60); return;
}
void fn_00a53b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b60u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53b60 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53b62u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53b62 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53b64u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53b8b; }  /* 00a53b64 JE 0xa53b8b */
    s3_instruction(c, 0x00a53b66u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53b66 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53b6cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53b6c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53b72u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53b72 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53b75u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53b75 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53b7au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53b7a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53b7du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53b7d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53b80u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53b80 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53b83u, 6u, 0xaf04a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a0u));  /* 00a53b83 MOV dword ptr [EAX],0xaf04a0 */
    s3_instruction(c, 0x00a53b89u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53b8d;  /* 00a53b89 JMP 0xa53b8d */
L_00a53b8b: ;
    s3_instruction(c, 0x00a53b8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53b8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53b8d: ;
    s3_instruction(c, 0x00a53b8du, 5u, 0xbf6c10a3ull, 0x0ull);
    wr32(0xbf6c10u, (uint32_t)(c->r[0]));  /* 00a53b8d MOV dword ptr [0xbf6c10],EAX */
    s3_instruction(c, 0x00a53b92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53b92 RET */
}
void fn_00a53b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b93u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53b93 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53b95u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53b95 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53b9au, 5u, 0xff9af4c6e8ull, 0x0ull);
    {   /* 00a53b9a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53b9fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53b9fu);
    TAIL_FN(00a53b9f); return;
}
void fn_00a53b9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53b9fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53b9f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ba1u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53ba1 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ba3u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53bca; }  /* 00a53ba3 JE 0xa53bca */
    s3_instruction(c, 0x00a53ba5u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ba5 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53babu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53bab MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53bb1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53bb1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53bb4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53bb4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53bb9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53bb9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53bbcu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53bbc MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53bbfu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53bbf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53bc2u, 6u, 0xaf04a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a4u));  /* 00a53bc2 MOV dword ptr [EAX],0xaf04a4 */
    s3_instruction(c, 0x00a53bc8u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53bcc;  /* 00a53bc8 JMP 0xa53bcc */
L_00a53bca: ;
    s3_instruction(c, 0x00a53bcau, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53bca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53bcc: ;
    s3_instruction(c, 0x00a53bccu, 5u, 0xbf6c0ca3ull, 0x0ull);
    wr32(0xbf6c0cu, (uint32_t)(c->r[0]));  /* 00a53bcc MOV dword ptr [0xbf6c0c],EAX */
    s3_instruction(c, 0x00a53bd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53bd1 RET */
}
void fn_00a53bd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53bd2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53bd2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53bd4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53bd4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53bd9u, 5u, 0xff9af487e8ull, 0x0ull);
    {   /* 00a53bd9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53bdeu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53bdeu);
    TAIL_FN(00a53bde); return;
}
void fn_00a53bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53bdeu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53bde XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53be0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53be0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53be2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53c09; }  /* 00a53be2 JE 0xa53c09 */
    s3_instruction(c, 0x00a53be4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53be4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53beau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53bea MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53bf0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53bf0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53bf3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53bf3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53bf8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53bf8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53bfbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53bfb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53bfeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53bfe MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53c01u, 6u, 0xaf04a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04a8u));  /* 00a53c01 MOV dword ptr [EAX],0xaf04a8 */
    s3_instruction(c, 0x00a53c07u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53c0b;  /* 00a53c07 JMP 0xa53c0b */
L_00a53c09: ;
    s3_instruction(c, 0x00a53c09u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53c09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53c0b: ;
    s3_instruction(c, 0x00a53c0bu, 5u, 0xbf6c08a3ull, 0x0ull);
    wr32(0xbf6c08u, (uint32_t)(c->r[0]));  /* 00a53c0b MOV dword ptr [0xbf6c08],EAX */
    s3_instruction(c, 0x00a53c10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53c10 RET */
}
void fn_00a53c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c11u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53c11 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53c13u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53c13 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53c18u, 5u, 0xff9af448e8ull, 0x0ull);
    {   /* 00a53c18 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53c1du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53c1du);
    TAIL_FN(00a53c1d); return;
}
void fn_00a53c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c1du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53c1d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c1fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53c1f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c21u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53c48; }  /* 00a53c21 JE 0xa53c48 */
    s3_instruction(c, 0x00a53c23u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53c23 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53c29u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53c29 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53c2fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53c2f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53c32u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53c32 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53c37u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53c37 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53c3au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53c3a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53c3du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53c3d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53c40u, 6u, 0xaf04ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04acu));  /* 00a53c40 MOV dword ptr [EAX],0xaf04ac */
    s3_instruction(c, 0x00a53c46u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53c4a;  /* 00a53c46 JMP 0xa53c4a */
L_00a53c48: ;
    s3_instruction(c, 0x00a53c48u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53c48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53c4a: ;
    s3_instruction(c, 0x00a53c4au, 5u, 0xbf6c04a3ull, 0x0ull);
    wr32(0xbf6c04u, (uint32_t)(c->r[0]));  /* 00a53c4a MOV dword ptr [0xbf6c04],EAX */
    s3_instruction(c, 0x00a53c4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53c4f RET */
}
void fn_00a53c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c50u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53c50 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53c52u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53c52 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53c57u, 5u, 0xff9af409e8ull, 0x0ull);
    {   /* 00a53c57 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53c5cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53c5cu);
    TAIL_FN(00a53c5c); return;
}
void fn_00a53c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53c5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53c5e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c60u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53c87; }  /* 00a53c60 JE 0xa53c87 */
    s3_instruction(c, 0x00a53c62u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53c62 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53c68u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53c68 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53c6eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53c6e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53c71u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53c71 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53c76u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53c76 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53c79u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53c79 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53c7cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53c7c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53c7fu, 6u, 0xaf04b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b0u));  /* 00a53c7f MOV dword ptr [EAX],0xaf04b0 */
    s3_instruction(c, 0x00a53c85u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53c89;  /* 00a53c85 JMP 0xa53c89 */
L_00a53c87: ;
    s3_instruction(c, 0x00a53c87u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53c87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53c89: ;
    s3_instruction(c, 0x00a53c89u, 5u, 0xbf6c00a3ull, 0x0ull);
    wr32(0xbf6c00u, (uint32_t)(c->r[0]));  /* 00a53c89 MOV dword ptr [0xbf6c00],EAX */
    s3_instruction(c, 0x00a53c8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53c8e RET */
}
void fn_00a53c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c8fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a53c8f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53c91u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53c91 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53c96u, 5u, 0xff9af3cae8ull, 0x0ull);
    {   /* 00a53c96 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53c9bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53c9bu);
    TAIL_FN(00a53c9b); return;
}
void fn_00a53c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53c9bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53c9b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c9du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53c9d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53c9fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53cc6; }  /* 00a53c9f JE 0xa53cc6 */
    s3_instruction(c, 0x00a53ca1u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ca1 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53ca7u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53ca7 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53cadu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53cad MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53cb0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53cb0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53cb5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53cb5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53cb8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53cb8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53cbbu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53cbb MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53cbeu, 6u, 0xaf04b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b4u));  /* 00a53cbe MOV dword ptr [EAX],0xaf04b4 */
    s3_instruction(c, 0x00a53cc4u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53cc8;  /* 00a53cc4 JMP 0xa53cc8 */
L_00a53cc6: ;
    s3_instruction(c, 0x00a53cc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53cc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53cc8: ;
    s3_instruction(c, 0x00a53cc8u, 5u, 0xbf6bfca3ull, 0x0ull);
    wr32(0xbf6bfcu, (uint32_t)(c->r[0]));  /* 00a53cc8 MOV dword ptr [0xbf6bfc],EAX */
    s3_instruction(c, 0x00a53ccdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53ccd RET */
}
void fn_00a53cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53cceu, 2u, 0x186aull, 0x0ull);
    {   /* 00a53cce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53cd0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53cd0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53cd5u, 5u, 0xff9af38be8ull, 0x0ull);
    {   /* 00a53cd5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53cdau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53cdau);
    TAIL_FN(00a53cda); return;
}
void fn_00a53cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53cdau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53cda XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53cdcu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53cdc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53cdeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53d05; }  /* 00a53cde JE 0xa53d05 */
    s3_instruction(c, 0x00a53ce0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ce0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53ce6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53ce6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53cecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53cec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53cefu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53cef MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53cf4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53cf4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53cf7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53cf7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53cfau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53cfa MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53cfdu, 6u, 0xaf04b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04b8u));  /* 00a53cfd MOV dword ptr [EAX],0xaf04b8 */
    s3_instruction(c, 0x00a53d03u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53d07;  /* 00a53d03 JMP 0xa53d07 */
L_00a53d05: ;
    s3_instruction(c, 0x00a53d05u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53d05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53d07: ;
    s3_instruction(c, 0x00a53d07u, 5u, 0xbf6bf8a3ull, 0x0ull);
    wr32(0xbf6bf8u, (uint32_t)(c->r[0]));  /* 00a53d07 MOV dword ptr [0xbf6bf8],EAX */
    s3_instruction(c, 0x00a53d0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53d0c RET */
}
void fn_00a53d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d0du, 2u, 0x186aull, 0x0ull);
    {   /* 00a53d0d PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53d0fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53d0f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53d14u, 5u, 0xff9af34ce8ull, 0x0ull);
    {   /* 00a53d14 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53d19u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53d19u);
    TAIL_FN(00a53d19); return;
}
void fn_00a53d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d19u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53d19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d1bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53d1b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d1du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53d44; }  /* 00a53d1d JE 0xa53d44 */
    s3_instruction(c, 0x00a53d1fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53d1f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53d25u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53d25 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53d2bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53d2b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53d2eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53d2e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53d33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53d33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53d36u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53d36 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53d39u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53d39 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53d3cu, 6u, 0xaf04bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04bcu));  /* 00a53d3c MOV dword ptr [EAX],0xaf04bc */
    s3_instruction(c, 0x00a53d42u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53d46;  /* 00a53d42 JMP 0xa53d46 */
L_00a53d44: ;
    s3_instruction(c, 0x00a53d44u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53d44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53d46: ;
    s3_instruction(c, 0x00a53d46u, 5u, 0xbf6bf4a3ull, 0x0ull);
    wr32(0xbf6bf4u, (uint32_t)(c->r[0]));  /* 00a53d46 MOV dword ptr [0xbf6bf4],EAX */
    s3_instruction(c, 0x00a53d4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53d4b RET */
}
void fn_00a53d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d4cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a53d4c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53d4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53d4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53d53u, 5u, 0xff9af30de8ull, 0x0ull);
    {   /* 00a53d53 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53d58u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53d58u);
    TAIL_FN(00a53d58); return;
}
void fn_00a53d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d58u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53d58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d5au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53d5a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d5cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53d83; }  /* 00a53d5c JE 0xa53d83 */
    s3_instruction(c, 0x00a53d5eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53d5e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53d64u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53d64 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53d6au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53d6a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53d6du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53d6d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53d72u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53d72 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53d75u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53d75 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53d78u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53d78 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53d7bu, 6u, 0xaf04c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c0u));  /* 00a53d7b MOV dword ptr [EAX],0xaf04c0 */
    s3_instruction(c, 0x00a53d81u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53d85;  /* 00a53d81 JMP 0xa53d85 */
L_00a53d83: ;
    s3_instruction(c, 0x00a53d83u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53d83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53d85: ;
    s3_instruction(c, 0x00a53d85u, 5u, 0xbf6bf0a3ull, 0x0ull);
    wr32(0xbf6bf0u, (uint32_t)(c->r[0]));  /* 00a53d85 MOV dword ptr [0xbf6bf0],EAX */
    s3_instruction(c, 0x00a53d8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53d8a RET */
}
void fn_00a53d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d8bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a53d8b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53d8du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53d8d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53d92u, 5u, 0xff9af2cee8ull, 0x0ull);
    {   /* 00a53d92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53d97u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53d97u);
    TAIL_FN(00a53d97); return;
}
void fn_00a53d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53d97u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53d97 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d99u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53d99 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53d9bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53dc2; }  /* 00a53d9b JE 0xa53dc2 */
    s3_instruction(c, 0x00a53d9du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53d9d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53da3u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53da3 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53da9u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53da9 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53dacu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53dac MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53db1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53db1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53db4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53db4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53db7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53db7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53dbau, 6u, 0xaf083800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0838u));  /* 00a53dba MOV dword ptr [EAX],0xaf0838 */
    s3_instruction(c, 0x00a53dc0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53dc4;  /* 00a53dc0 JMP 0xa53dc4 */
L_00a53dc2: ;
    s3_instruction(c, 0x00a53dc2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53dc2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53dc4: ;
    s3_instruction(c, 0x00a53dc4u, 5u, 0xbf6ae4a3ull, 0x0ull);
    wr32(0xbf6ae4u, (uint32_t)(c->r[0]));  /* 00a53dc4 MOV dword ptr [0xbf6ae4],EAX */
    s3_instruction(c, 0x00a53dc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53dc9 RET */
}
void fn_00a53dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53dcau, 2u, 0x186aull, 0x0ull);
    {   /* 00a53dca PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53dccu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53dcc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53dd1u, 5u, 0xff9af28fe8ull, 0x0ull);
    {   /* 00a53dd1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53dd6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53dd6u);
    TAIL_FN(00a53dd6); return;
}
void fn_00a53dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53dd6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53dd6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53dd8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53dd8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ddau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53e01; }  /* 00a53dda JE 0xa53e01 */
    s3_instruction(c, 0x00a53ddcu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ddc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53de2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53de2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53de8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53de8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53debu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53deb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53df0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53df0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53df3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53df3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53df6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53df6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53df9u, 6u, 0xaf07c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07c4u));  /* 00a53df9 MOV dword ptr [EAX],0xaf07c4 */
    s3_instruction(c, 0x00a53dffu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53e03;  /* 00a53dff JMP 0xa53e03 */
L_00a53e01: ;
    s3_instruction(c, 0x00a53e01u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53e01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53e03: ;
    s3_instruction(c, 0x00a53e03u, 5u, 0xbf6b18a3ull, 0x0ull);
    wr32(0xbf6b18u, (uint32_t)(c->r[0]));  /* 00a53e03 MOV dword ptr [0xbf6b18],EAX */
    s3_instruction(c, 0x00a53e08u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53e08 RET */
}
void fn_00a53e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e09u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53e09 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53e0bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53e0b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53e10u, 5u, 0xff9af250e8ull, 0x0ull);
    {   /* 00a53e10 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53e15u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53e15u);
    TAIL_FN(00a53e15); return;
}
void fn_00a53e15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e15u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53e15 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e17u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53e17 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e19u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53e40; }  /* 00a53e19 JE 0xa53e40 */
    s3_instruction(c, 0x00a53e1bu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53e1b MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53e21u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53e21 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53e27u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53e27 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53e2au, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53e2a MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53e2fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53e2f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53e32u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53e32 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53e35u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53e35 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53e38u, 6u, 0xaf083c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf083cu));  /* 00a53e38 MOV dword ptr [EAX],0xaf083c */
    s3_instruction(c, 0x00a53e3eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53e42;  /* 00a53e3e JMP 0xa53e42 */
L_00a53e40: ;
    s3_instruction(c, 0x00a53e40u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53e40 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53e42: ;
    s3_instruction(c, 0x00a53e42u, 5u, 0xbf6ae0a3ull, 0x0ull);
    wr32(0xbf6ae0u, (uint32_t)(c->r[0]));  /* 00a53e42 MOV dword ptr [0xbf6ae0],EAX */
    s3_instruction(c, 0x00a53e47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53e47 RET */
}
void fn_00a53e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e48u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53e48 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53e4au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53e4a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53e4fu, 5u, 0xff9af211e8ull, 0x0ull);
    {   /* 00a53e4f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53e54u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53e54u);
    TAIL_FN(00a53e54); return;
}
void fn_00a53e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e54u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53e54 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e56u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53e56 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e58u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53e7f; }  /* 00a53e58 JE 0xa53e7f */
    s3_instruction(c, 0x00a53e5au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53e5a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53e60u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53e60 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53e66u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53e66 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53e69u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53e69 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53e6eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53e6e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53e71u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53e71 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53e74u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53e74 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53e77u, 6u, 0xaf084000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0840u));  /* 00a53e77 MOV dword ptr [EAX],0xaf0840 */
    s3_instruction(c, 0x00a53e7du, 2u, 0x2ebull, 0x0ull);
    goto L_00a53e81;  /* 00a53e7d JMP 0xa53e81 */
L_00a53e7f: ;
    s3_instruction(c, 0x00a53e7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53e7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53e81: ;
    s3_instruction(c, 0x00a53e81u, 5u, 0xbf6adca3ull, 0x0ull);
    wr32(0xbf6adcu, (uint32_t)(c->r[0]));  /* 00a53e81 MOV dword ptr [0xbf6adc],EAX */
    s3_instruction(c, 0x00a53e86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53e86 RET */
}
void fn_00a53e87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e87u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53e87 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53e89u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53e89 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53e8eu, 5u, 0xff9af1d2e8ull, 0x0ull);
    {   /* 00a53e8e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53e93u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53e93u);
    TAIL_FN(00a53e93); return;
}
void fn_00a53e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53e93u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53e93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e95u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53e95 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53e97u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53ebe; }  /* 00a53e97 JE 0xa53ebe */
    s3_instruction(c, 0x00a53e99u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53e99 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53e9fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53e9f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53ea5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53ea5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53ea8u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53ea8 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53eadu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53ead MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53eb0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53eb0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53eb3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53eb3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53eb6u, 6u, 0xaf084400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0844u));  /* 00a53eb6 MOV dword ptr [EAX],0xaf0844 */
    s3_instruction(c, 0x00a53ebcu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53ec0;  /* 00a53ebc JMP 0xa53ec0 */
L_00a53ebe: ;
    s3_instruction(c, 0x00a53ebeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53ebe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53ec0: ;
    s3_instruction(c, 0x00a53ec0u, 5u, 0xbf6ad8a3ull, 0x0ull);
    wr32(0xbf6ad8u, (uint32_t)(c->r[0]));  /* 00a53ec0 MOV dword ptr [0xbf6ad8],EAX */
    s3_instruction(c, 0x00a53ec5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53ec5 RET */
}
void fn_00a53ec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53ec6u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53ec6 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53ec8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53ec8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53ecdu, 5u, 0xff9af193e8ull, 0x0ull);
    {   /* 00a53ecd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53ed2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53ed2u);
    TAIL_FN(00a53ed2); return;
}
void fn_00a53ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53ed2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53ed2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ed4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53ed4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53ed6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53efd; }  /* 00a53ed6 JE 0xa53efd */
    s3_instruction(c, 0x00a53ed8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53ed8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53edeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53ede MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53ee4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53ee4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53ee7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53ee7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53eecu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53eec MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53eefu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53eef MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53ef2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53ef2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53ef5u, 6u, 0xaf0c5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c58u));  /* 00a53ef5 MOV dword ptr [EAX],0xaf0c58 */
    s3_instruction(c, 0x00a53efbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a53eff;  /* 00a53efb JMP 0xa53eff */
L_00a53efd: ;
    s3_instruction(c, 0x00a53efdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53efd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53eff: ;
    s3_instruction(c, 0x00a53effu, 5u, 0xbf69e4a3ull, 0x0ull);
    wr32(0xbf69e4u, (uint32_t)(c->r[0]));  /* 00a53eff MOV dword ptr [0xbf69e4],EAX */
    s3_instruction(c, 0x00a53f04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53f04 RET */
}
void fn_00a53f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f05u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53f05 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53f07u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53f07 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53f0cu, 5u, 0xff9af154e8ull, 0x0ull);
    {   /* 00a53f0c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53f11u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53f11u);
    TAIL_FN(00a53f11); return;
}
void fn_00a53f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f11u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53f11 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f13u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53f13 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f15u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53f3c; }  /* 00a53f15 JE 0xa53f3c */
    s3_instruction(c, 0x00a53f17u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53f17 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53f1du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53f1d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53f23u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53f23 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53f26u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53f26 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53f2bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53f2b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53f2eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53f2e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53f31u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53f31 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53f34u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 00a53f34 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x00a53f3au, 2u, 0x2ebull, 0x0ull);
    goto L_00a53f3e;  /* 00a53f3a JMP 0xa53f3e */
L_00a53f3c: ;
    s3_instruction(c, 0x00a53f3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53f3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53f3e: ;
    s3_instruction(c, 0x00a53f3eu, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 00a53f3e MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x00a53f43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53f43 RET */
}
void fn_00a53f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f44u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53f44 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53f46u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53f46 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53f4bu, 5u, 0xff9af115e8ull, 0x0ull);
    {   /* 00a53f4b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53f50u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53f50u);
    TAIL_FN(00a53f50); return;
}
void fn_00a53f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f50u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53f50 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f52u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53f52 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f54u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53f7b; }  /* 00a53f54 JE 0xa53f7b */
    s3_instruction(c, 0x00a53f56u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53f56 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53f5cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53f5c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53f62u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53f62 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53f65u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53f65 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53f6au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53f6a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53f6du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53f6d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53f70u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53f70 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53f73u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 00a53f73 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x00a53f79u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53f7d;  /* 00a53f79 JMP 0xa53f7d */
L_00a53f7b: ;
    s3_instruction(c, 0x00a53f7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53f7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53f7d: ;
    s3_instruction(c, 0x00a53f7du, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 00a53f7d MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x00a53f82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53f82 RET */
}
void fn_00a53f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f83u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53f83 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53f85u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53f85 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53f8au, 5u, 0xff9af0d6e8ull, 0x0ull);
    {   /* 00a53f8a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53f8fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53f8fu);
    TAIL_FN(00a53f8f); return;
}
void fn_00a53f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53f8fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53f8f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f91u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53f91 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53f93u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53fba; }  /* 00a53f93 JE 0xa53fba */
    s3_instruction(c, 0x00a53f95u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53f95 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53f9bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53f9b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53fa1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53fa1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53fa4u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53fa4 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53fa9u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53fa9 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53facu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53fac MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53fafu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53faf MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53fb2u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 00a53fb2 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x00a53fb8u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53fbc;  /* 00a53fb8 JMP 0xa53fbc */
L_00a53fba: ;
    s3_instruction(c, 0x00a53fbau, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53fba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53fbc: ;
    s3_instruction(c, 0x00a53fbcu, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 00a53fbc MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x00a53fc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a53fc1 RET */
}
void fn_00a53fc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53fc2u, 2u, 0x186aull, 0x0ull);
    {   /* 00a53fc2 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a53fc4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a53fc4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53fc9u, 5u, 0xff9af097e8ull, 0x0ull);
    {   /* 00a53fc9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53fceu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a53fceu);
    TAIL_FN(00a53fce); return;
}
void fn_00a53fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a53fceu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a53fce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53fd0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a53fd0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53fd2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53ff9; }  /* 00a53fd2 JE 0xa53ff9 */
    s3_instruction(c, 0x00a53fd4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a53fd4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a53fdau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a53fda MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a53fe0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a53fe0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a53fe3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a53fe3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a53fe8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a53fe8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a53febu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a53feb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a53feeu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a53fee MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a53ff1u, 6u, 0xaf04d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d4u));  /* 00a53ff1 MOV dword ptr [EAX],0xaf04d4 */
    s3_instruction(c, 0x00a53ff7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a53ffb;  /* 00a53ff7 JMP 0xa53ffb */
L_00a53ff9: ;
    s3_instruction(c, 0x00a53ff9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a53ff9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a53ffb: ;
    s3_instruction(c, 0x00a53ffbu, 5u, 0xbf6be0a3ull, 0x0ull);
    wr32(0xbf6be0u, (uint32_t)(c->r[0]));  /* 00a53ffb MOV dword ptr [0xbf6be0],EAX */
    s3_instruction(c, 0x00a54000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54000 RET */
}
void fn_00a54001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54001u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54001 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54003u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54003 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54008u, 5u, 0xff9af058e8ull, 0x0ull);
    {   /* 00a54008 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5400du);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5400du);
    TAIL_FN(00a5400d); return;
}
void fn_00a5400d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5400du, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5400d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5400fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5400f CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54011u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54038; }  /* 00a54011 JE 0xa54038 */
    s3_instruction(c, 0x00a54013u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54013 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54019u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54019 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5401fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5401f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54022u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54022 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54027u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54027 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5402au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5402a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5402du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5402d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54030u, 6u, 0xaf04d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d8u));  /* 00a54030 MOV dword ptr [EAX],0xaf04d8 */
    s3_instruction(c, 0x00a54036u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5403a;  /* 00a54036 JMP 0xa5403a */
L_00a54038: ;
    s3_instruction(c, 0x00a54038u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54038 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5403a: ;
    s3_instruction(c, 0x00a5403au, 5u, 0xbf6bdca3ull, 0x0ull);
    wr32(0xbf6bdcu, (uint32_t)(c->r[0]));  /* 00a5403a MOV dword ptr [0xbf6bdc],EAX */
    s3_instruction(c, 0x00a5403fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5403f RET */
}
void fn_00a54040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54040u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54040 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54042u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54042 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54047u, 5u, 0xff9af019e8ull, 0x0ull);
    {   /* 00a54047 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5404cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5404cu);
    TAIL_FN(00a5404c); return;
}
void fn_00a5404c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5404cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5404c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5404eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5404e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54050u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54077; }  /* 00a54050 JE 0xa54077 */
    s3_instruction(c, 0x00a54052u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54052 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54058u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54058 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5405eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5405e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54061u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54061 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54066u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54066 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54069u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54069 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5406cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5406c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5406fu, 6u, 0xaf04dc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04dcu));  /* 00a5406f MOV dword ptr [EAX],0xaf04dc */
    s3_instruction(c, 0x00a54075u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54079;  /* 00a54075 JMP 0xa54079 */
L_00a54077: ;
    s3_instruction(c, 0x00a54077u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54077 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54079: ;
    s3_instruction(c, 0x00a54079u, 5u, 0xbf6bd8a3ull, 0x0ull);
    wr32(0xbf6bd8u, (uint32_t)(c->r[0]));  /* 00a54079 MOV dword ptr [0xbf6bd8],EAX */
    s3_instruction(c, 0x00a5407eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5407e RET */
}
void fn_00a5407f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5407fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5407f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54081u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54081 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54086u, 5u, 0xff9aefdae8ull, 0x0ull);
    {   /* 00a54086 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5408bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5408bu);
    TAIL_FN(00a5408b); return;
}
void fn_00a5408b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5408bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5408b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5408du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5408d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5408fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a540b6; }  /* 00a5408f JE 0xa540b6 */
    s3_instruction(c, 0x00a54091u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54091 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54097u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54097 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5409du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5409d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a540a0u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a540a0 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a540a5u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a540a5 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a540a8u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a540a8 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a540abu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a540ab MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a540aeu, 6u, 0xaf04e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e0u));  /* 00a540ae MOV dword ptr [EAX],0xaf04e0 */
    s3_instruction(c, 0x00a540b4u, 2u, 0x2ebull, 0x0ull);
    goto L_00a540b8;  /* 00a540b4 JMP 0xa540b8 */
L_00a540b6: ;
    s3_instruction(c, 0x00a540b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a540b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a540b8: ;
    s3_instruction(c, 0x00a540b8u, 5u, 0xbf6bd4a3ull, 0x0ull);
    wr32(0xbf6bd4u, (uint32_t)(c->r[0]));  /* 00a540b8 MOV dword ptr [0xbf6bd4],EAX */
    s3_instruction(c, 0x00a540bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a540bd RET */
}
void fn_00a540be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a540beu, 2u, 0x186aull, 0x0ull);
    {   /* 00a540be PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a540c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a540c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a540c5u, 5u, 0xff9aef9be8ull, 0x0ull);
    {   /* 00a540c5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa540cau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a540cau);
    TAIL_FN(00a540ca); return;
}
void fn_00a540ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a540cau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a540ca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a540ccu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a540cc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a540ceu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a540f5; }  /* 00a540ce JE 0xa540f5 */
    s3_instruction(c, 0x00a540d0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a540d0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a540d6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a540d6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a540dcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a540dc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a540dfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a540df MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a540e4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a540e4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a540e7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a540e7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a540eau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a540ea MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a540edu, 6u, 0xaf04e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e4u));  /* 00a540ed MOV dword ptr [EAX],0xaf04e4 */
    s3_instruction(c, 0x00a540f3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a540f7;  /* 00a540f3 JMP 0xa540f7 */
L_00a540f5: ;
    s3_instruction(c, 0x00a540f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a540f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a540f7: ;
    s3_instruction(c, 0x00a540f7u, 5u, 0xbf6bd0a3ull, 0x0ull);
    wr32(0xbf6bd0u, (uint32_t)(c->r[0]));  /* 00a540f7 MOV dword ptr [0xbf6bd0],EAX */
    s3_instruction(c, 0x00a540fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a540fc RET */
}
void fn_00a540fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a540fdu, 2u, 0x186aull, 0x0ull);
    {   /* 00a540fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a540ffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a540ff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54104u, 5u, 0xff9aef5ce8ull, 0x0ull);
    {   /* 00a54104 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54109u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54109u);
    TAIL_FN(00a54109); return;
}
void fn_00a54109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54109u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54109 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5410bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5410b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5410du, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54134; }  /* 00a5410d JE 0xa54134 */
    s3_instruction(c, 0x00a5410fu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5410f MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54115u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54115 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5411bu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5411b MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5411eu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5411e MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54123u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54123 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54126u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54126 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54129u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54129 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5412cu, 6u, 0xaf04e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04e8u));  /* 00a5412c MOV dword ptr [EAX],0xaf04e8 */
    s3_instruction(c, 0x00a54132u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54136;  /* 00a54132 JMP 0xa54136 */
L_00a54134: ;
    s3_instruction(c, 0x00a54134u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54134 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54136: ;
    s3_instruction(c, 0x00a54136u, 5u, 0xbf6bcca3ull, 0x0ull);
    wr32(0xbf6bccu, (uint32_t)(c->r[0]));  /* 00a54136 MOV dword ptr [0xbf6bcc],EAX */
    s3_instruction(c, 0x00a5413bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5413b RET */
}
void fn_00a5413c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5413cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5413c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5413eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5413e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54143u, 5u, 0xff9aef1de8ull, 0x0ull);
    {   /* 00a54143 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54148u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54148u);
    TAIL_FN(00a54148); return;
}
void fn_00a54148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54148u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54148 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5414au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5414a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5414cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54173; }  /* 00a5414c JE 0xa54173 */
    s3_instruction(c, 0x00a5414eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5414e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54154u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54154 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5415au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5415a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5415du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5415d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54162u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54162 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54165u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54165 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54168u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54168 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5416bu, 6u, 0xaf04ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ecu));  /* 00a5416b MOV dword ptr [EAX],0xaf04ec */
    s3_instruction(c, 0x00a54171u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54175;  /* 00a54171 JMP 0xa54175 */
L_00a54173: ;
    s3_instruction(c, 0x00a54173u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54173 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54175: ;
    s3_instruction(c, 0x00a54175u, 5u, 0xbf6bc8a3ull, 0x0ull);
    wr32(0xbf6bc8u, (uint32_t)(c->r[0]));  /* 00a54175 MOV dword ptr [0xbf6bc8],EAX */
    s3_instruction(c, 0x00a5417au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5417a RET */
}
void fn_00a5417b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5417bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5417b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5417du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5417d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54182u, 5u, 0xff9aeedee8ull, 0x0ull);
    {   /* 00a54182 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54187u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54187u);
    TAIL_FN(00a54187); return;
}
void fn_00a54187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54187u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54187 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54189u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54189 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5418bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a541b2; }  /* 00a5418b JE 0xa541b2 */
    s3_instruction(c, 0x00a5418du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5418d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54193u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54193 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54199u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54199 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5419cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5419c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a541a1u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a541a1 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a541a4u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a541a4 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a541a7u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a541a7 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a541aau, 6u, 0xaf04f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04f0u));  /* 00a541aa MOV dword ptr [EAX],0xaf04f0 */
    s3_instruction(c, 0x00a541b0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a541b4;  /* 00a541b0 JMP 0xa541b4 */
L_00a541b2: ;
    s3_instruction(c, 0x00a541b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a541b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a541b4: ;
    s3_instruction(c, 0x00a541b4u, 5u, 0xbf6bc4a3ull, 0x0ull);
    wr32(0xbf6bc4u, (uint32_t)(c->r[0]));  /* 00a541b4 MOV dword ptr [0xbf6bc4],EAX */
    s3_instruction(c, 0x00a541b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a541b9 RET */
}
void fn_00a541ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a541bau, 2u, 0x186aull, 0x0ull);
    {   /* 00a541ba PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a541bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a541bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a541c1u, 5u, 0xff9aee9fe8ull, 0x0ull);
    {   /* 00a541c1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa541c6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a541c6u);
    TAIL_FN(00a541c6); return;
}
void fn_00a541c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a541c6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a541c6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a541c8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a541c8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a541cau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a541f1; }  /* 00a541ca JE 0xa541f1 */
    s3_instruction(c, 0x00a541ccu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a541cc MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a541d2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a541d2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a541d8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a541d8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a541dbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a541db MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a541e0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a541e0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a541e3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a541e3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a541e6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a541e6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a541e9u, 6u, 0xaf084800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0848u));  /* 00a541e9 MOV dword ptr [EAX],0xaf0848 */
    s3_instruction(c, 0x00a541efu, 2u, 0x2ebull, 0x0ull);
    goto L_00a541f3;  /* 00a541ef JMP 0xa541f3 */
L_00a541f1: ;
    s3_instruction(c, 0x00a541f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a541f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a541f3: ;
    s3_instruction(c, 0x00a541f3u, 5u, 0xbf6ad4a3ull, 0x0ull);
    wr32(0xbf6ad4u, (uint32_t)(c->r[0]));  /* 00a541f3 MOV dword ptr [0xbf6ad4],EAX */
    s3_instruction(c, 0x00a541f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a541f8 RET */
}
void fn_00a541f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a541f9u, 7u, 0x100bf6ad005f6ull, 0x0ull);
    {   /* 00a541f9 TEST byte ptr [0xbf6ad0],0x1 */
        uint32_t r_ = (rd8(0xbf6ad0u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54200u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a54210; }  /* 00a54200 JNE 0xa54210 */
    s3_instruction(c, 0x00a54202u, 7u, 0x100bf6ad00d80ull, 0x0ull);
    {   /* 00a54202 OR byte ptr [0xbf6ad0],0x1 */
        uint32_t ad_ = 0xbf6ad0u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54209u, 7u, 0xbf6b442583ull, 0x0ull);
    {   /* 00a54209 AND dword ptr [0xbf6b44],0x0 */
        uint32_t ad_ = 0xbf6b44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54210: ;
    s3_instruction(c, 0x00a54210u, 5u, 0x7de8ull, 0x0ull);
    {   /* 00a54210 CALL 0xa54292 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54215u);
        CALL_FN(00a54292);
    }
    s3_verify_return(c, 0x00a54215u);
    s3_instruction(c, 0x00a54215u, 5u, 0x84e8ull, 0x0ull);
    {   /* 00a54215 CALL 0xa5429e */
        c->r[4] -= 4; wr32(c->r[4], 0xa5421au);
        CALL_FN(00a5429e);
    }
    s3_verify_return(c, 0x00a5421au);
    s3_instruction(c, 0x00a5421au, 5u, 0xbee8ull, 0x0ull);
    {   /* 00a5421a CALL 0xa542dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa5421fu);
        CALL_FN(00a542dd);
    }
    s3_verify_return(c, 0x00a5421fu);
    s3_instruction(c, 0x00a5421fu, 5u, 0xf8e8ull, 0x0ull);
    {   /* 00a5421f CALL 0xa5431c */
        c->r[4] -= 4; wr32(c->r[4], 0xa54224u);
        CALL_FN(00a5431c);
    }
    s3_verify_return(c, 0x00a54224u);
    s3_instruction(c, 0x00a54224u, 5u, 0x132e8ull, 0x0ull);
    {   /* 00a54224 CALL 0xa5435b */
        c->r[4] -= 4; wr32(c->r[4], 0xa54229u);
        CALL_FN(00a5435b);
    }
    s3_verify_return(c, 0x00a54229u);
    s3_instruction(c, 0x00a54229u, 5u, 0x16ce8ull, 0x0ull);
    {   /* 00a54229 CALL 0xa5439a */
        c->r[4] -= 4; wr32(c->r[4], 0xa5422eu);
        CALL_FN(00a5439a);
    }
    s3_verify_return(c, 0x00a5422eu);
    s3_instruction(c, 0x00a5422eu, 5u, 0x1a6e8ull, 0x0ull);
    {   /* 00a5422e CALL 0xa543d9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54233u);
        CALL_FN(00a543d9);
    }
    s3_verify_return(c, 0x00a54233u);
    s3_instruction(c, 0x00a54233u, 5u, 0x1e0e8ull, 0x0ull);
    {   /* 00a54233 CALL 0xa54418 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54238u);
        CALL_FN(00a54418);
    }
    s3_verify_return(c, 0x00a54238u);
    s3_instruction(c, 0x00a54238u, 5u, 0x21ae8ull, 0x0ull);
    {   /* 00a54238 CALL 0xa54457 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5423du);
        CALL_FN(00a54457);
    }
    s3_verify_return(c, 0x00a5423du);
    s3_instruction(c, 0x00a5423du, 5u, 0x254e8ull, 0x0ull);
    {   /* 00a5423d CALL 0xa54496 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54242u);
        CALL_FN(00a54496);
    }
    s3_verify_return(c, 0x00a54242u);
    s3_instruction(c, 0x00a54242u, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00a54242 CALL 0xa544d5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54247u);
        CALL_FN(00a544d5);
    }
    s3_verify_return(c, 0x00a54247u);
    s3_instruction(c, 0x00a54247u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00a54247 CALL 0xa54514 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5424cu);
        CALL_FN(00a54514);
    }
    s3_verify_return(c, 0x00a5424cu);
    s3_instruction(c, 0x00a5424cu, 5u, 0x302e8ull, 0x0ull);
    {   /* 00a5424c CALL 0xa54553 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54251u);
        CALL_FN(00a54553);
    }
    s3_verify_return(c, 0x00a54251u);
    s3_instruction(c, 0x00a54251u, 5u, 0x33ce8ull, 0x0ull);
    {   /* 00a54251 CALL 0xa54592 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54256u);
        CALL_FN(00a54592);
    }
    s3_verify_return(c, 0x00a54256u);
    s3_instruction(c, 0x00a54256u, 5u, 0x376e8ull, 0x0ull);
    {   /* 00a54256 CALL 0xa545d1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5425bu);
        CALL_FN(00a545d1);
    }
    s3_verify_return(c, 0x00a5425bu);
    s3_instruction(c, 0x00a5425bu, 5u, 0x3b0e8ull, 0x0ull);
    {   /* 00a5425b CALL 0xa54610 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54260u);
        CALL_FN(00a54610);
    }
    s3_verify_return(c, 0x00a54260u);
    s3_instruction(c, 0x00a54260u, 5u, 0x3eae8ull, 0x0ull);
    {   /* 00a54260 CALL 0xa5464f */
        c->r[4] -= 4; wr32(c->r[4], 0xa54265u);
        CALL_FN(00a5464f);
    }
    s3_verify_return(c, 0x00a54265u);
    s3_instruction(c, 0x00a54265u, 5u, 0x424e8ull, 0x0ull);
    {   /* 00a54265 CALL 0xa5468e */
        c->r[4] -= 4; wr32(c->r[4], 0xa5426au);
        CALL_FN(00a5468e);
    }
    s3_verify_return(c, 0x00a5426au);
    s3_instruction(c, 0x00a5426au, 5u, 0x45ee8ull, 0x0ull);
    {   /* 00a5426a CALL 0xa546cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa5426fu);
        CALL_FN(00a546cd);
    }
    s3_verify_return(c, 0x00a5426fu);
    s3_instruction(c, 0x00a5426fu, 5u, 0x498e8ull, 0x0ull);
    {   /* 00a5426f CALL 0xa5470c */
        c->r[4] -= 4; wr32(c->r[4], 0xa54274u);
        CALL_FN(00a5470c);
    }
    s3_verify_return(c, 0x00a54274u);
    s3_instruction(c, 0x00a54274u, 5u, 0x4d2e8ull, 0x0ull);
    {   /* 00a54274 CALL 0xa5474b */
        c->r[4] -= 4; wr32(c->r[4], 0xa54279u);
        CALL_FN(00a5474b);
    }
    s3_verify_return(c, 0x00a54279u);
    s3_instruction(c, 0x00a54279u, 5u, 0x50ce8ull, 0x0ull);
    {   /* 00a54279 CALL 0xa5478a */
        c->r[4] -= 4; wr32(c->r[4], 0xa5427eu);
        CALL_FN(00a5478a);
    }
    s3_verify_return(c, 0x00a5427eu);
    s3_instruction(c, 0x00a5427eu, 5u, 0x546e8ull, 0x0ull);
    {   /* 00a5427e CALL 0xa547c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54283u);
        CALL_FN(00a547c9);
    }
    s3_verify_return(c, 0x00a54283u);
    s3_instruction(c, 0x00a54283u, 5u, 0x580e8ull, 0x0ull);
    {   /* 00a54283 CALL 0xa54808 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54288u);
        CALL_FN(00a54808);
    }
    s3_verify_return(c, 0x00a54288u);
    s3_instruction(c, 0x00a54288u, 5u, 0x5bae8ull, 0x0ull);
    {   /* 00a54288 CALL 0xa54847 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5428du);
        CALL_FN(00a54847);
    }
    s3_verify_return(c, 0x00a5428du);
    s3_instruction(c, 0x00a5428du, 5u, 0x5f4e9ull, 0x0ull);
    TAIL_FN(00a54886); return;  /* 00a5428d JMP 0xa54886 */
}
void fn_00a54292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54292u, 5u, 0x41fe4e68ull, 0x0ull);
    {   /* 00a54292 PUSH 0x41fe4e */
        uint32_t v_ = 0x41fe4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54297u, 5u, 0xc412e8ull, 0x0ull);
    {   /* 00a54297 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa5429cu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a5429cu);
    s3_instruction(c, 0x00a5429cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a5429c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5429du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5429d RET */
}
void fn_00a5429e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5429eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5429e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a542a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a542a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a542a5u, 5u, 0xff9aedbbe8ull, 0x0ull);
    {   /* 00a542a5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa542aau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a542aau);
    TAIL_FN(00a542aa); return;
}
void fn_00a542aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a542aau, 2u, 0xc933ull, 0x0ull);
    {   /* 00a542aa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a542acu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a542ac CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a542aeu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a542d5; }  /* 00a542ae JE 0xa542d5 */
    s3_instruction(c, 0x00a542b0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a542b0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a542b6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a542b6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a542bcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a542bc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a542bfu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a542bf MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a542c4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a542c4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a542c7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a542c7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a542cau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a542ca MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a542cdu, 6u, 0xaf050800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0508u));  /* 00a542cd MOV dword ptr [EAX],0xaf0508 */
    s3_instruction(c, 0x00a542d3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a542d7;  /* 00a542d3 JMP 0xa542d7 */
L_00a542d5: ;
    s3_instruction(c, 0x00a542d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a542d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a542d7: ;
    s3_instruction(c, 0x00a542d7u, 5u, 0xbf6bc0a3ull, 0x0ull);
    wr32(0xbf6bc0u, (uint32_t)(c->r[0]));  /* 00a542d7 MOV dword ptr [0xbf6bc0],EAX */
    s3_instruction(c, 0x00a542dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a542dc RET */
}
void fn_00a542dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a542ddu, 2u, 0x186aull, 0x0ull);
    {   /* 00a542dd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a542dfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a542df MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a542e4u, 5u, 0xff9aed7ce8ull, 0x0ull);
    {   /* 00a542e4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa542e9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a542e9u);
    TAIL_FN(00a542e9); return;
}
void fn_00a542e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a542e9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a542e9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a542ebu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a542eb CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a542edu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54314; }  /* 00a542ed JE 0xa54314 */
    s3_instruction(c, 0x00a542efu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a542ef MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a542f5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a542f5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a542fbu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a542fb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a542feu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a542fe MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54303u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54303 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54306u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54306 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54309u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54309 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5430cu, 6u, 0xaf050c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf050cu));  /* 00a5430c MOV dword ptr [EAX],0xaf050c */
    s3_instruction(c, 0x00a54312u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54316;  /* 00a54312 JMP 0xa54316 */
L_00a54314: ;
    s3_instruction(c, 0x00a54314u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54314 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54316: ;
    s3_instruction(c, 0x00a54316u, 5u, 0xbf6bbca3ull, 0x0ull);
    wr32(0xbf6bbcu, (uint32_t)(c->r[0]));  /* 00a54316 MOV dword ptr [0xbf6bbc],EAX */
    s3_instruction(c, 0x00a5431bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5431b RET */
}
void fn_00a5431c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5431cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5431c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5431eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5431e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54323u, 5u, 0xff9aed3de8ull, 0x0ull);
    {   /* 00a54323 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54328u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54328u);
    TAIL_FN(00a54328); return;
}
void fn_00a54328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54328u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54328 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5432au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5432a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5432cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54353; }  /* 00a5432c JE 0xa54353 */
    s3_instruction(c, 0x00a5432eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5432e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54334u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54334 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5433au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5433a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5433du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5433d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54342u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54342 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54345u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54345 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54348u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54348 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5434bu, 6u, 0xaf051000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0510u));  /* 00a5434b MOV dword ptr [EAX],0xaf0510 */
    s3_instruction(c, 0x00a54351u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54355;  /* 00a54351 JMP 0xa54355 */
L_00a54353: ;
    s3_instruction(c, 0x00a54353u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54353 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54355: ;
    s3_instruction(c, 0x00a54355u, 5u, 0xbf6bb8a3ull, 0x0ull);
    wr32(0xbf6bb8u, (uint32_t)(c->r[0]));  /* 00a54355 MOV dword ptr [0xbf6bb8],EAX */
    s3_instruction(c, 0x00a5435au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5435a RET */
}
void fn_00a5435b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5435bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5435b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5435du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5435d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54362u, 5u, 0xff9aecfee8ull, 0x0ull);
    {   /* 00a54362 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54367u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54367u);
    TAIL_FN(00a54367); return;
}
void fn_00a54367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54367u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54367 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54369u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54369 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5436bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54392; }  /* 00a5436b JE 0xa54392 */
    s3_instruction(c, 0x00a5436du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5436d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54373u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54373 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54379u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54379 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5437cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5437c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54381u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54381 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54384u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54384 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54387u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54387 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5438au, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00a5438a MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x00a54390u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54394;  /* 00a54390 JMP 0xa54394 */
L_00a54392: ;
    s3_instruction(c, 0x00a54392u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54392 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54394: ;
    s3_instruction(c, 0x00a54394u, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 00a54394 MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00a54399u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54399 RET */
}
void fn_00a5439a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5439au, 2u, 0x186aull, 0x0ull);
    {   /* 00a5439a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5439cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5439c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a543a1u, 5u, 0xff9aecbfe8ull, 0x0ull);
    {   /* 00a543a1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa543a6u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a543a6u);
    TAIL_FN(00a543a6); return;
}
void fn_00a543a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a543a6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a543a6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a543a8u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a543a8 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a543aau, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a543d1; }  /* 00a543aa JE 0xa543d1 */
    s3_instruction(c, 0x00a543acu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a543ac MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a543b2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a543b2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a543b8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a543b8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a543bbu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a543bb MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a543c0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a543c0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a543c3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a543c3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a543c6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a543c6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a543c9u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00a543c9 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x00a543cfu, 2u, 0x2ebull, 0x0ull);
    goto L_00a543d3;  /* 00a543cf JMP 0xa543d3 */
L_00a543d1: ;
    s3_instruction(c, 0x00a543d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a543d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a543d3: ;
    s3_instruction(c, 0x00a543d3u, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 00a543d3 MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00a543d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a543d8 RET */
}
void fn_00a543d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a543d9u, 2u, 0x186aull, 0x0ull);
    {   /* 00a543d9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a543dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a543db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a543e0u, 5u, 0xff9aec80e8ull, 0x0ull);
    {   /* 00a543e0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa543e5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a543e5u);
    TAIL_FN(00a543e5); return;
}
void fn_00a543e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a543e5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a543e5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a543e7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a543e7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a543e9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54410; }  /* 00a543e9 JE 0xa54410 */
    s3_instruction(c, 0x00a543ebu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a543eb MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a543f1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a543f1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a543f7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a543f7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a543fau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a543fa MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a543ffu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a543ff MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54402u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54402 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54405u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54405 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54408u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00a54408 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x00a5440eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a54412;  /* 00a5440e JMP 0xa54412 */
L_00a54410: ;
    s3_instruction(c, 0x00a54410u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54410 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54412: ;
    s3_instruction(c, 0x00a54412u, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 00a54412 MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x00a54417u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54417 RET */
}
void fn_00a54418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54418u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54418 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5441au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5441a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5441fu, 5u, 0xff9aec41e8ull, 0x0ull);
    {   /* 00a5441f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54424u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54424u);
    TAIL_FN(00a54424); return;
}
void fn_00a54424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54424u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54424 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54426u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54426 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54428u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5444f; }  /* 00a54428 JE 0xa5444f */
    s3_instruction(c, 0x00a5442au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5442a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54430u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54430 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54436u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54436 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54439u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54439 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5443eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5443e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54441u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54441 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54444u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54444 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54447u, 6u, 0xaf052000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0520u));  /* 00a54447 MOV dword ptr [EAX],0xaf0520 */
    s3_instruction(c, 0x00a5444du, 2u, 0x2ebull, 0x0ull);
    goto L_00a54451;  /* 00a5444d JMP 0xa54451 */
L_00a5444f: ;
    s3_instruction(c, 0x00a5444fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5444f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54451: ;
    s3_instruction(c, 0x00a54451u, 5u, 0xbf6ba8a3ull, 0x0ull);
    wr32(0xbf6ba8u, (uint32_t)(c->r[0]));  /* 00a54451 MOV dword ptr [0xbf6ba8],EAX */
    s3_instruction(c, 0x00a54456u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54456 RET */
}
void fn_00a54457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54457u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54457 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54459u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54459 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5445eu, 5u, 0xff9aec02e8ull, 0x0ull);
    {   /* 00a5445e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54463u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54463u);
    TAIL_FN(00a54463); return;
}
void fn_00a54463(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54463u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54463 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54465u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54465 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54467u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5448e; }  /* 00a54467 JE 0xa5448e */
    s3_instruction(c, 0x00a54469u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54469 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5446fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5446f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54475u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54475 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54478u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54478 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5447du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5447d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54480u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54480 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54483u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54483 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54486u, 6u, 0xaf052400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0524u));  /* 00a54486 MOV dword ptr [EAX],0xaf0524 */
    s3_instruction(c, 0x00a5448cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a54490;  /* 00a5448c JMP 0xa54490 */
L_00a5448e: ;
    s3_instruction(c, 0x00a5448eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5448e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54490: ;
    s3_instruction(c, 0x00a54490u, 5u, 0xbf6ba4a3ull, 0x0ull);
    wr32(0xbf6ba4u, (uint32_t)(c->r[0]));  /* 00a54490 MOV dword ptr [0xbf6ba4],EAX */
    s3_instruction(c, 0x00a54495u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54495 RET */
}
void fn_00a54496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54496u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54496 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54498u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54498 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5449du, 5u, 0xff9aebc3e8ull, 0x0ull);
    {   /* 00a5449d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa544a2u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a544a2u);
    TAIL_FN(00a544a2); return;
}
void fn_00a544a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a544a2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a544a2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a544a4u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a544a4 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a544a6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a544cd; }  /* 00a544a6 JE 0xa544cd */
    s3_instruction(c, 0x00a544a8u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a544a8 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a544aeu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a544ae MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a544b4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a544b4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a544b7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a544b7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a544bcu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a544bc MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a544bfu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a544bf MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a544c2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a544c2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a544c5u, 6u, 0xaf052800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0528u));  /* 00a544c5 MOV dword ptr [EAX],0xaf0528 */
    s3_instruction(c, 0x00a544cbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a544cf;  /* 00a544cb JMP 0xa544cf */
L_00a544cd: ;
    s3_instruction(c, 0x00a544cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a544cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a544cf: ;
    s3_instruction(c, 0x00a544cfu, 5u, 0xbf6ba0a3ull, 0x0ull);
    wr32(0xbf6ba0u, (uint32_t)(c->r[0]));  /* 00a544cf MOV dword ptr [0xbf6ba0],EAX */
    s3_instruction(c, 0x00a544d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a544d4 RET */
}
void fn_00a544d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a544d5u, 2u, 0x186aull, 0x0ull);
    {   /* 00a544d5 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a544d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a544d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a544dcu, 5u, 0xff9aeb84e8ull, 0x0ull);
    {   /* 00a544dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa544e1u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a544e1u);
    TAIL_FN(00a544e1); return;
}
void fn_00a544e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a544e1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a544e1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a544e3u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a544e3 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a544e5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5450c; }  /* 00a544e5 JE 0xa5450c */
    s3_instruction(c, 0x00a544e7u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a544e7 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a544edu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a544ed MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a544f3u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a544f3 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a544f6u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a544f6 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a544fbu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a544fb MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a544feu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a544fe MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54501u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54501 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54504u, 6u, 0xaf052c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf052cu));  /* 00a54504 MOV dword ptr [EAX],0xaf052c */
    s3_instruction(c, 0x00a5450au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5450e;  /* 00a5450a JMP 0xa5450e */
L_00a5450c: ;
    s3_instruction(c, 0x00a5450cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5450c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5450e: ;
    s3_instruction(c, 0x00a5450eu, 5u, 0xbf6b9ca3ull, 0x0ull);
    wr32(0xbf6b9cu, (uint32_t)(c->r[0]));  /* 00a5450e MOV dword ptr [0xbf6b9c],EAX */
    s3_instruction(c, 0x00a54513u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54513 RET */
}
void fn_00a54514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54514u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54514 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54516u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54516 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5451bu, 5u, 0xff9aeb45e8ull, 0x0ull);
    {   /* 00a5451b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54520u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54520u);
    TAIL_FN(00a54520); return;
}
void fn_00a54520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54520u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54520 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54522u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54522 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54524u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5454b; }  /* 00a54524 JE 0xa5454b */
    s3_instruction(c, 0x00a54526u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54526 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5452cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5452c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54532u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54532 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54535u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54535 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5453au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5453a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5453du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5453d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54540u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54540 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54543u, 6u, 0xaf053000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0530u));  /* 00a54543 MOV dword ptr [EAX],0xaf0530 */
    s3_instruction(c, 0x00a54549u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5454d;  /* 00a54549 JMP 0xa5454d */
L_00a5454b: ;
    s3_instruction(c, 0x00a5454bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5454b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5454d: ;
    s3_instruction(c, 0x00a5454du, 5u, 0xbf6b98a3ull, 0x0ull);
    wr32(0xbf6b98u, (uint32_t)(c->r[0]));  /* 00a5454d MOV dword ptr [0xbf6b98],EAX */
    s3_instruction(c, 0x00a54552u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54552 RET */
}
void fn_00a54553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54553u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54553 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54555u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54555 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5455au, 5u, 0xff9aeb06e8ull, 0x0ull);
    {   /* 00a5455a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5455fu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5455fu);
    TAIL_FN(00a5455f); return;
}
void fn_00a5455f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5455fu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5455f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54561u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54561 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54563u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5458a; }  /* 00a54563 JE 0xa5458a */
    s3_instruction(c, 0x00a54565u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54565 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5456bu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5456b MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54571u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54571 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54574u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54574 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54579u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54579 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a5457cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a5457c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5457fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5457f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54582u, 6u, 0xaf053400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0534u));  /* 00a54582 MOV dword ptr [EAX],0xaf0534 */
    s3_instruction(c, 0x00a54588u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5458c;  /* 00a54588 JMP 0xa5458c */
L_00a5458a: ;
    s3_instruction(c, 0x00a5458au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5458a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5458c: ;
    s3_instruction(c, 0x00a5458cu, 5u, 0xbf6b94a3ull, 0x0ull);
    wr32(0xbf6b94u, (uint32_t)(c->r[0]));  /* 00a5458c MOV dword ptr [0xbf6b94],EAX */
    s3_instruction(c, 0x00a54591u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54591 RET */
}
void fn_00a54592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54592u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54592 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54594u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54594 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54599u, 5u, 0xff9aeac7e8ull, 0x0ull);
    {   /* 00a54599 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5459eu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5459eu);
    TAIL_FN(00a5459e); return;
}
void fn_00a5459e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5459eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5459e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a545a0u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a545a0 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a545a2u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a545c9; }  /* 00a545a2 JE 0xa545c9 */
    s3_instruction(c, 0x00a545a4u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a545a4 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a545aau, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a545aa MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a545b0u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a545b0 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a545b3u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a545b3 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a545b8u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a545b8 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a545bbu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a545bb MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a545beu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a545be MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a545c1u, 6u, 0xaf053800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0538u));  /* 00a545c1 MOV dword ptr [EAX],0xaf0538 */
    s3_instruction(c, 0x00a545c7u, 2u, 0x2ebull, 0x0ull);
    goto L_00a545cb;  /* 00a545c7 JMP 0xa545cb */
L_00a545c9: ;
    s3_instruction(c, 0x00a545c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a545c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a545cb: ;
    s3_instruction(c, 0x00a545cbu, 5u, 0xbf6b90a3ull, 0x0ull);
    wr32(0xbf6b90u, (uint32_t)(c->r[0]));  /* 00a545cb MOV dword ptr [0xbf6b90],EAX */
    s3_instruction(c, 0x00a545d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a545d0 RET */
}
void fn_00a545d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a545d1u, 2u, 0x186aull, 0x0ull);
    {   /* 00a545d1 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a545d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a545d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a545d8u, 5u, 0xff9aea88e8ull, 0x0ull);
    {   /* 00a545d8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa545ddu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a545ddu);
    TAIL_FN(00a545dd); return;
}
void fn_00a545dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a545ddu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a545dd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a545dfu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a545df CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a545e1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54608; }  /* 00a545e1 JE 0xa54608 */
    s3_instruction(c, 0x00a545e3u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a545e3 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a545e9u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a545e9 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a545efu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a545ef MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a545f2u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a545f2 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a545f7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a545f7 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a545fau, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a545fa MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a545fdu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a545fd MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54600u, 6u, 0xaf053c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf053cu));  /* 00a54600 MOV dword ptr [EAX],0xaf053c */
    s3_instruction(c, 0x00a54606u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5460a;  /* 00a54606 JMP 0xa5460a */
L_00a54608: ;
    s3_instruction(c, 0x00a54608u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54608 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5460a: ;
    s3_instruction(c, 0x00a5460au, 5u, 0xbf6b8ca3ull, 0x0ull);
    wr32(0xbf6b8cu, (uint32_t)(c->r[0]));  /* 00a5460a MOV dword ptr [0xbf6b8c],EAX */
    s3_instruction(c, 0x00a5460fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5460f RET */
}
void fn_00a54610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54610u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54610 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54612u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54612 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54617u, 5u, 0xff9aea49e8ull, 0x0ull);
    {   /* 00a54617 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5461cu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5461cu);
    TAIL_FN(00a5461c); return;
}
void fn_00a5461c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5461cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5461c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5461eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5461e CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54620u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54647; }  /* 00a54620 JE 0xa54647 */
    s3_instruction(c, 0x00a54622u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54622 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54628u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54628 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5462eu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5462e MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54631u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54631 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54636u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54636 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54639u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54639 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5463cu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5463c MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5463fu, 6u, 0xaf054000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0540u));  /* 00a5463f MOV dword ptr [EAX],0xaf0540 */
    s3_instruction(c, 0x00a54645u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54649;  /* 00a54645 JMP 0xa54649 */
L_00a54647: ;
    s3_instruction(c, 0x00a54647u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54647 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54649: ;
    s3_instruction(c, 0x00a54649u, 5u, 0xbf6b88a3ull, 0x0ull);
    wr32(0xbf6b88u, (uint32_t)(c->r[0]));  /* 00a54649 MOV dword ptr [0xbf6b88],EAX */
    s3_instruction(c, 0x00a5464eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5464e RET */
}
void fn_00a5464f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5464fu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5464f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54651u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54651 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54656u, 5u, 0xff9aea0ae8ull, 0x0ull);
    {   /* 00a54656 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5465bu);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5465bu);
    TAIL_FN(00a5465b); return;
}
void fn_00a5465b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5465bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5465b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5465du, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5465d CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5465fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54686; }  /* 00a5465f JE 0xa54686 */
    s3_instruction(c, 0x00a54661u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54661 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54667u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54667 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5466du, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5466d MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54670u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54670 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54675u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54675 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54678u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54678 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a5467bu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a5467b MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5467eu, 6u, 0xaf0c7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0c70u));  /* 00a5467e MOV dword ptr [EAX],0xaf0c70 */
    s3_instruction(c, 0x00a54684u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54688;  /* 00a54684 JMP 0xa54688 */
L_00a54686: ;
    s3_instruction(c, 0x00a54686u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54686 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54688: ;
    s3_instruction(c, 0x00a54688u, 5u, 0xbf69e0a3ull, 0x0ull);
    wr32(0xbf69e0u, (uint32_t)(c->r[0]));  /* 00a54688 MOV dword ptr [0xbf69e0],EAX */
    s3_instruction(c, 0x00a5468du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5468d RET */
}
void fn_00a5468e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5468eu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5468e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54690u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54690 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54695u, 5u, 0xff9ae9cbe8ull, 0x0ull);
    {   /* 00a54695 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5469au);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a5469au);
    TAIL_FN(00a5469a); return;
}
void fn_00a5469a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5469au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5469a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5469cu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5469c CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5469eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a546c5; }  /* 00a5469e JE 0xa546c5 */
    s3_instruction(c, 0x00a546a0u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a546a0 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a546a6u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a546a6 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a546acu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a546ac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a546afu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a546af MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a546b4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a546b4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a546b7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a546b7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a546bau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a546ba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a546bdu, 6u, 0xaf091800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0918u));  /* 00a546bd MOV dword ptr [EAX],0xaf0918 */
    s3_instruction(c, 0x00a546c3u, 2u, 0x2ebull, 0x0ull);
    goto L_00a546c7;  /* 00a546c3 JMP 0xa546c7 */
L_00a546c5: ;
    s3_instruction(c, 0x00a546c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a546c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a546c7: ;
    s3_instruction(c, 0x00a546c7u, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 00a546c7 MOV dword ptr [0xbf6a1c],EAX */
    s3_instruction(c, 0x00a546ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a546cc RET */
}
void fn_00a546cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a546cdu, 2u, 0x186aull, 0x0ull);
    {   /* 00a546cd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a546cfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a546cf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a546d4u, 5u, 0xff9ae98ce8ull, 0x0ull);
    {   /* 00a546d4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa546d9u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a546d9u);
    TAIL_FN(00a546d9); return;
}
void fn_00a546d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a546d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a546d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a546dbu, 2u, 0xc13bull, 0x0ull);
    {   /* 00a546db CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a546ddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54704; }  /* 00a546dd JE 0xa54704 */
    s3_instruction(c, 0x00a546dfu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a546df MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a546e5u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a546e5 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a546ebu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a546eb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a546eeu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a546ee MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a546f3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a546f3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a546f6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a546f6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a546f9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a546f9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a546fcu, 6u, 0xaf0cb000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb0u));  /* 00a546fc MOV dword ptr [EAX],0xaf0cb0 */
    s3_instruction(c, 0x00a54702u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54706;  /* 00a54702 JMP 0xa54706 */
L_00a54704: ;
    s3_instruction(c, 0x00a54704u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54704 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54706: ;
    s3_instruction(c, 0x00a54706u, 5u, 0xbf69a0a3ull, 0x0ull);
    wr32(0xbf69a0u, (uint32_t)(c->r[0]));  /* 00a54706 MOV dword ptr [0xbf69a0],EAX */
    s3_instruction(c, 0x00a5470bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5470b RET */
}
void fn_00a5470c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5470cu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5470c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5470eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5470e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54713u, 5u, 0xff9ae94de8ull, 0x0ull);
    {   /* 00a54713 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54718u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54718u);
    TAIL_FN(00a54718); return;
}
void fn_00a54718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54718u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54718 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5471au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a5471a CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5471cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54743; }  /* 00a5471c JE 0xa54743 */
    s3_instruction(c, 0x00a5471eu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5471e MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54724u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54724 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a5472au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a5472a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5472du, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5472d MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54732u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54732 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54735u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54735 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54738u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54738 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5473bu, 6u, 0xaf086800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0868u));  /* 00a5473b MOV dword ptr [EAX],0xaf0868 */
    s3_instruction(c, 0x00a54741u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54745;  /* 00a54741 JMP 0xa54745 */
L_00a54743: ;
    s3_instruction(c, 0x00a54743u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54743 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54745: ;
    s3_instruction(c, 0x00a54745u, 5u, 0xbf6acca3ull, 0x0ull);
    wr32(0xbf6accu, (uint32_t)(c->r[0]));  /* 00a54745 MOV dword ptr [0xbf6acc],EAX */
    s3_instruction(c, 0x00a5474au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5474a RET */
}
void fn_00a5474b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5474bu, 2u, 0x186aull, 0x0ull);
    {   /* 00a5474b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5474du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5474d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54752u, 5u, 0xff9ae90ee8ull, 0x0ull);
    {   /* 00a54752 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54757u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54757u);
    TAIL_FN(00a54757); return;
}
void fn_00a54757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54757u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54757 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54759u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54759 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5475bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54782; }  /* 00a5475b JE 0xa54782 */
    s3_instruction(c, 0x00a5475du, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5475d MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54763u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54763 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54769u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54769 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a5476cu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a5476c MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a54771u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a54771 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54774u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54774 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54777u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54777 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a5477au, 6u, 0xaf091c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf091cu));  /* 00a5477a MOV dword ptr [EAX],0xaf091c */
    s3_instruction(c, 0x00a54780u, 2u, 0x2ebull, 0x0ull);
    goto L_00a54784;  /* 00a54780 JMP 0xa54784 */
L_00a54782: ;
    s3_instruction(c, 0x00a54782u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54782 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54784: ;
    s3_instruction(c, 0x00a54784u, 5u, 0xbf6a18a3ull, 0x0ull);
    wr32(0xbf6a18u, (uint32_t)(c->r[0]));  /* 00a54784 MOV dword ptr [0xbf6a18],EAX */
    s3_instruction(c, 0x00a54789u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54789 RET */
}
void fn_00a5478a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5478au, 2u, 0x186aull, 0x0ull);
    {   /* 00a5478a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5478cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5478c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a54791u, 5u, 0xff9ae8cfe8ull, 0x0ull);
    {   /* 00a54791 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54796u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54796u);
    TAIL_FN(00a54796); return;
}
void fn_00a54796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54796u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54796 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54798u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54798 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5479au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a547c1; }  /* 00a5479a JE 0xa547c1 */
    s3_instruction(c, 0x00a5479cu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5479c MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a547a2u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a547a2 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a547a8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a547a8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a547abu, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a547ab MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a547b0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a547b0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a547b3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a547b3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a547b6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a547b6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a547b9u, 6u, 0xaf092000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0920u));  /* 00a547b9 MOV dword ptr [EAX],0xaf0920 */
    s3_instruction(c, 0x00a547bfu, 2u, 0x2ebull, 0x0ull);
    goto L_00a547c3;  /* 00a547bf JMP 0xa547c3 */
L_00a547c1: ;
    s3_instruction(c, 0x00a547c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a547c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a547c3: ;
    s3_instruction(c, 0x00a547c3u, 5u, 0xbf6a14a3ull, 0x0ull);
    wr32(0xbf6a14u, (uint32_t)(c->r[0]));  /* 00a547c3 MOV dword ptr [0xbf6a14],EAX */
    s3_instruction(c, 0x00a547c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a547c8 RET */
}
void fn_00a547c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a547c9u, 2u, 0x186aull, 0x0ull);
    {   /* 00a547c9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a547cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a547cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a547d0u, 5u, 0xff9ae890e8ull, 0x0ull);
    {   /* 00a547d0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa547d5u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a547d5u);
    TAIL_FN(00a547d5); return;
}
void fn_00a547d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a547d5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a547d5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a547d7u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a547d7 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a547d9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a54800; }  /* 00a547d9 JE 0xa54800 */
    s3_instruction(c, 0x00a547dbu, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a547db MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a547e1u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a547e1 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a547e7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a547e7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a547eau, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a547ea MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a547efu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a547ef MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a547f2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a547f2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a547f5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a547f5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a547f8u, 6u, 0xaf092400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0924u));  /* 00a547f8 MOV dword ptr [EAX],0xaf0924 */
    s3_instruction(c, 0x00a547feu, 2u, 0x2ebull, 0x0ull);
    goto L_00a54802;  /* 00a547fe JMP 0xa54802 */
L_00a54800: ;
    s3_instruction(c, 0x00a54800u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a54800 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54802: ;
    s3_instruction(c, 0x00a54802u, 5u, 0xbf6a10a3ull, 0x0ull);
    wr32(0xbf6a10u, (uint32_t)(c->r[0]));  /* 00a54802 MOV dword ptr [0xbf6a10],EAX */
    s3_instruction(c, 0x00a54807u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54807 RET */
}
void fn_00a54808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54808u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54808 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5480au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5480a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5480fu, 5u, 0xff9ae851e8ull, 0x0ull);
    {   /* 00a5480f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54814u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54814u);
    TAIL_FN(00a54814); return;
}
void fn_00a54814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54814u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54814 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54816u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54816 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54818u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5483f; }  /* 00a54818 JE 0xa5483f */
    s3_instruction(c, 0x00a5481au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a5481a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a54820u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a54820 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54826u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54826 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54829u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54829 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5482eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5482e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54831u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54831 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54834u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54834 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54837u, 6u, 0xaf092800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0928u));  /* 00a54837 MOV dword ptr [EAX],0xaf0928 */
    s3_instruction(c, 0x00a5483du, 2u, 0x2ebull, 0x0ull);
    goto L_00a54841;  /* 00a5483d JMP 0xa54841 */
L_00a5483f: ;
    s3_instruction(c, 0x00a5483fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5483f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54841: ;
    s3_instruction(c, 0x00a54841u, 5u, 0xbf6a0ca3ull, 0x0ull);
    wr32(0xbf6a0cu, (uint32_t)(c->r[0]));  /* 00a54841 MOV dword ptr [0xbf6a0c],EAX */
    s3_instruction(c, 0x00a54846u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54846 RET */
}
void fn_00a54847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54847u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54847 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54849u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54849 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5484eu, 5u, 0xff9ae812e8ull, 0x0ull);
    {   /* 00a5484e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54853u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54853u);
    TAIL_FN(00a54853); return;
}
void fn_00a54853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54853u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54853 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54855u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54855 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54857u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5487e; }  /* 00a54857 JE 0xa5487e */
    s3_instruction(c, 0x00a54859u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54859 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5485fu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5485f MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a54865u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a54865 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a54868u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a54868 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a5486du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a5486d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a54870u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a54870 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a54873u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a54873 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a54876u, 6u, 0xaf0cb400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb4u));  /* 00a54876 MOV dword ptr [EAX],0xaf0cb4 */
    s3_instruction(c, 0x00a5487cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a54880;  /* 00a5487c JMP 0xa54880 */
L_00a5487e: ;
    s3_instruction(c, 0x00a5487eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5487e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a54880: ;
    s3_instruction(c, 0x00a54880u, 5u, 0xbf699ca3ull, 0x0ull);
    wr32(0xbf699cu, (uint32_t)(c->r[0]));  /* 00a54880 MOV dword ptr [0xbf699c],EAX */
    s3_instruction(c, 0x00a54885u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a54885 RET */
}
void fn_00a54886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54886u, 2u, 0x186aull, 0x0ull);
    {   /* 00a54886 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a54888u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a54888 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a5488du, 5u, 0xff9ae7d3e8ull, 0x0ull);
    {   /* 00a5488d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa54892u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x00a54892u);
    TAIL_FN(00a54892); return;
}
void fn_00a54892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a54892u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a54892 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54894u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a54894 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a54896u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a548bd; }  /* 00a54896 JE 0xa548bd */
    s3_instruction(c, 0x00a54898u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00a54898 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x00a5489eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 00a5489e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00a548a4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00a548a4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00a548a7u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00a548a7 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x00a548acu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00a548ac MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00a548afu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00a548af MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00a548b2u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00a548b2 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00a548b5u, 6u, 0xaf0cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0cb8u));  /* 00a548b5 MOV dword ptr [EAX],0xaf0cb8 */
    s3_instruction(c, 0x00a548bbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a548bf;  /* 00a548bb JMP 0xa548bf */
L_00a548bd: ;
    s3_instruction(c, 0x00a548bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a548bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a548bf: ;
    s3_instruction(c, 0x00a548bfu, 5u, 0xbf6998a3ull, 0x0ull);
    wr32(0xbf6998u, (uint32_t)(c->r[0]));  /* 00a548bf MOV dword ptr [0xbf6998],EAX */
    s3_instruction(c, 0x00a548c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a548c4 RET */
}
void fn_00a54b6c(X86 *RECOMP_CTX c) {
L_00a54b6c: ;
    s3_instruction(c, 0x00a54b6cu, 6u, 0xaf038025ffull, 0x0ull);
    {   /* 00a54b6c JMP dword ptr [0xaf0380] */
        uint32_t t_ = rd32(0xaf0380u);
        if (t_ >= 0xa54b6cu && t_ < 0xa54b72u) {
        switch (t_) {
        case 0xa54b6cu: RECOMP_BACKEDGE(c); goto L_00a54b6c;
        default: break;
        }
        }
        c->eip = 0xa54b6cu; recomp_jump(c, t_); return;
    }
}
void fn_00a54b72(X86 *RECOMP_CTX c) {
L_00a54b72: ;
    s3_instruction(c, 0x00a54b72u, 6u, 0xaf038c25ffull, 0x0ull);
    {   /* 00a54b72 JMP dword ptr [0xaf038c] */
        uint32_t t_ = rd32(0xaf038cu);
        if (t_ >= 0xa54b72u && t_ < 0xa54b78u) {
        switch (t_) {
        case 0xa54b72u: RECOMP_BACKEDGE(c); goto L_00a54b72;
        default: break;
        }
        }
        c->eip = 0xa54b72u; recomp_jump(c, t_); return;
    }
}
void fn_00a54b78(X86 *RECOMP_CTX c) {
L_00a54b78: ;
    s3_instruction(c, 0x00a54b78u, 6u, 0xaf038825ffull, 0x0ull);
    {   /* 00a54b78 JMP dword ptr [0xaf0388] */
        uint32_t t_ = rd32(0xaf0388u);
        if (t_ >= 0xa54b78u && t_ < 0xa54b7eu) {
        switch (t_) {
        case 0xa54b78u: RECOMP_BACKEDGE(c); goto L_00a54b78;
        default: break;
        }
        }
        c->eip = 0xa54b78u; recomp_jump(c, t_); return;
    }
}
void fn_00a54b7e(X86 *RECOMP_CTX c) {
L_00a54b7e: ;
    s3_instruction(c, 0x00a54b7eu, 6u, 0xaf038425ffull, 0x0ull);
    {   /* 00a54b7e JMP dword ptr [0xaf0384] */
        uint32_t t_ = rd32(0xaf0384u);
        if (t_ >= 0xa54b7eu && t_ < 0xa54b84u) {
        switch (t_) {
        case 0xa54b7eu: RECOMP_BACKEDGE(c); goto L_00a54b7e;
        default: break;
        }
        }
        c->eip = 0xa54b7eu; recomp_jump(c, t_); return;
    }
}
void fn_00a562b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a562b0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a562b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a562b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a562b1 MOV EBP,ESP */
    s3_instruction(c, 0x00a562b3u, 5u, 0x7e8ull, 0x0ull);
    {   /* 00a562b3 CALL 0xa562bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa562b8u);
        CALL_FN(00a562bf);
    }
    s3_verify_return(c, 0x00a562b8u);
    s3_instruction(c, 0x00a562b8u, 5u, 0x11e8ull, 0x0ull);
    {   /* 00a562b8 CALL 0xa562ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa562bdu);
        CALL_FN(00a562ce);
    }
    s3_verify_return(c, 0x00a562bdu);
    s3_instruction(c, 0x00a562bdu, 1u, 0x5dull, 0x0ull);
    {   /* 00a562bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a562beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a562be RET */
}
void fn_00a562bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a562bfu, 1u, 0x55ull, 0x0ull);
    {   /* 00a562bf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a562c0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a562c0 MOV EBP,ESP */
    s3_instruction(c, 0x00a562c2u, 5u, 0xbf55f0b9ull, 0x0ull);
    c->r[1] = 0xbf55f0u;  /* 00a562c2 MOV ECX,0xbf55f0 */
    s3_instruction(c, 0x00a562c7u, 5u, 0x2023e8ull, 0x0ull);
    {   /* 00a562c7 CALL 0xa582ef */
        c->r[4] -= 4; wr32(c->r[4], 0xa562ccu);
        CALL_FN(00a582ef);
    }
    s3_verify_return(c, 0x00a562ccu);
    s3_instruction(c, 0x00a562ccu, 1u, 0x5dull, 0x0ull);
    {   /* 00a562cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a562cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a562cd RET */
}
void fn_00a562ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a562ceu, 1u, 0x55ull, 0x0ull);
    {   /* 00a562ce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a562cfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a562cf MOV EBP,ESP */
    s3_instruction(c, 0x00a562d1u, 5u, 0xa562e068ull, 0x0ull);
    {   /* 00a562d1 PUSH 0xa562e0 */
        uint32_t v_ = 0xa562e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a562d6u, 5u, 0xa3d3e8ull, 0x0ull);
    {   /* 00a562d6 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa562dbu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a562dbu);
    s3_instruction(c, 0x00a562dbu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00a562db ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00a562deu, 1u, 0x5dull, 0x0ull);
    {   /* 00a562de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a562dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a562df RET */
}
void fn_00a582b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a582b0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a582b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a582b1 MOV EBP,ESP */
    s3_instruction(c, 0x00a582b3u, 5u, 0x7e8ull, 0x0ull);
    {   /* 00a582b3 CALL 0xa582bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa582b8u);
        CALL_FN(00a582bf);
    }
    s3_verify_return(c, 0x00a582b8u);
    s3_instruction(c, 0x00a582b8u, 5u, 0x11e8ull, 0x0ull);
    {   /* 00a582b8 CALL 0xa582ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa582bdu);
        CALL_FN(00a582ce);
    }
    s3_verify_return(c, 0x00a582bdu);
    s3_instruction(c, 0x00a582bdu, 1u, 0x5dull, 0x0ull);
    {   /* 00a582bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a582beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a582be RET */
}
void fn_00a582bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a582bfu, 1u, 0x55ull, 0x0ull);
    {   /* 00a582bf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582c0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a582c0 MOV EBP,ESP */
    s3_instruction(c, 0x00a582c2u, 5u, 0xbf5b50b9ull, 0x0ull);
    c->r[1] = 0xbf5b50u;  /* 00a582c2 MOV ECX,0xbf5b50 */
    s3_instruction(c, 0x00a582c7u, 5u, 0x23e8ull, 0x0ull);
    {   /* 00a582c7 CALL 0xa582ef */
        c->r[4] -= 4; wr32(c->r[4], 0xa582ccu);
        CALL_FN(00a582ef);
    }
    s3_verify_return(c, 0x00a582ccu);
    s3_instruction(c, 0x00a582ccu, 1u, 0x5dull, 0x0ull);
    {   /* 00a582cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a582cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a582cd RET */
}
void fn_00a582ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a582ceu, 1u, 0x55ull, 0x0ull);
    {   /* 00a582ce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582cfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a582cf MOV EBP,ESP */
    s3_instruction(c, 0x00a582d1u, 5u, 0xa582e068ull, 0x0ull);
    {   /* 00a582d1 PUSH 0xa582e0 */
        uint32_t v_ = 0xa582e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582d6u, 5u, 0x83d3e8ull, 0x0ull);
    {   /* 00a582d6 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa582dbu);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a582dbu);
    s3_instruction(c, 0x00a582dbu, 3u, 0x4c483ull, 0x0ull);
    {   /* 00a582db ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00a582deu, 1u, 0x5dull, 0x0ull);
    {   /* 00a582de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a582dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a582df RET */
}
void fn_00a582ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a582efu, 1u, 0x55ull, 0x0ull);
    {   /* 00a582ef PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582f0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a582f0 MOV EBP,ESP */
    s3_instruction(c, 0x00a582f2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a582f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582f3u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a582f3 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a582f6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a582f6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a582f9u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 00a582f9 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x00a582ffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a582ff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58302u, 7u, 0x841c7ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(0x0u));  /* 00a58302 MOV dword ptr [ECX + 0x8],0x0 */
    s3_instruction(c, 0x00a58309u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58309 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5830cu, 9u, 0x52082c766ull, 0x0ull);
    wr16((c->r[2] + 0x520u), (uint16_t)(0x0u));  /* 00a5830c MOV word ptr [EDX + 0x520],0x0 */
    s3_instruction(c, 0x00a58315u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58315 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58318u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00a58318 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00a5831fu, 5u, 0x10468ull, 0x0ull);
    {   /* 00a5831f PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58324u, 2u, 0x6aull, 0x0ull);
    {   /* 00a58324 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58326u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58326 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58329u, 6u, 0x318c181ull, 0x0ull);
    {   /* 00a58329 ADD ECX,0x318 */
        uint32_t a_ = c->r[1], b_ = 0x318u;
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
    s3_instruction(c, 0x00a5832fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5832f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58330u, 5u, 0x8d0be8ull, 0x0ull);
    {   /* 00a58330 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa58335u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00a58335u);
    s3_instruction(c, 0x00a58335u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a58335 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a58338u, 5u, 0x10468ull, 0x0ull);
    {   /* 00a58338 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5833du, 2u, 0x6aull, 0x0ull);
    {   /* 00a5833d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5833fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5833f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58342u, 3u, 0xcc283ull, 0x0ull);
    {   /* 00a58342 ADD EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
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
    s3_instruction(c, 0x00a58345u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58345 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58346u, 5u, 0x8cf5e8ull, 0x0ull);
    {   /* 00a58346 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5834bu);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00a5834bu);
    s3_instruction(c, 0x00a5834bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a5834b ADD ESP,0xc */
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
    s3_instruction(c, 0x00a5834eu, 5u, 0x10468ull, 0x0ull);
    {   /* 00a5834e PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58353u, 2u, 0x6aull, 0x0ull);
    {   /* 00a58353 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58355u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58355 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58358u, 5u, 0x11005ull, 0x0ull);
    {   /* 00a58358 ADD EAX,0x110 */
        uint32_t a_ = c->r[0], b_ = 0x110u;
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
    s3_instruction(c, 0x00a5835du, 1u, 0x50ull, 0x0ull);
    {   /* 00a5835d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5835eu, 5u, 0x8cdde8ull, 0x0ull);
    {   /* 00a5835e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa58363u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00a58363u);
    s3_instruction(c, 0x00a58363u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a58363 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a58366u, 5u, 0x10468ull, 0x0ull);
    {   /* 00a58366 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5836bu, 2u, 0x6aull, 0x0ull);
    {   /* 00a5836b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5836du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5836d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58370u, 6u, 0x214c181ull, 0x0ull);
    {   /* 00a58370 ADD ECX,0x214 */
        uint32_t a_ = c->r[1], b_ = 0x214u;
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
    s3_instruction(c, 0x00a58376u, 1u, 0x51ull, 0x0ull);
    {   /* 00a58376 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58377u, 5u, 0x8cc4e8ull, 0x0ull);
    {   /* 00a58377 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5837cu);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00a5837cu);
    s3_instruction(c, 0x00a5837cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a5837c ADD ESP,0xc */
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
    s3_instruction(c, 0x00a5837fu, 5u, 0x10468ull, 0x0ull);
    {   /* 00a5837f PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58384u, 2u, 0x6aull, 0x0ull);
    {   /* 00a58384 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58386u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58386 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58389u, 6u, 0x41cc281ull, 0x0ull);
    {   /* 00a58389 ADD EDX,0x41c */
        uint32_t a_ = c->r[2], b_ = 0x41cu;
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
    s3_instruction(c, 0x00a5838fu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5838f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58390u, 5u, 0x8cabe8ull, 0x0ull);
    {   /* 00a58390 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa58395u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x00a58395u);
    s3_instruction(c, 0x00a58395u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a58395 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a58398u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58398 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5839bu, 10u, 0x52480c7ull, 0x0ull);
    wr32((c->r[0] + 0x524u), (uint32_t)(0x0u));  /* 00a5839b MOV dword ptr [EAX + 0x524],0x0 */
    s3_instruction(c, 0x00a583a5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583a5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583a8u, 10u, 0x52881c7ull, 0x0ull);
    wr32((c->r[1] + 0x528u), (uint32_t)(0x0u));  /* 00a583a8 MOV dword ptr [ECX + 0x528],0x0 */
    s3_instruction(c, 0x00a583b2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583b2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583b5u, 10u, 0x52c82c7ull, 0x0ull);
    wr32((c->r[2] + 0x52cu), (uint32_t)(0x0u));  /* 00a583b5 MOV dword ptr [EDX + 0x52c],0x0 */
    s3_instruction(c, 0x00a583bfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583bf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583c2u, 10u, 0x53080c7ull, 0x0ull);
    wr32((c->r[0] + 0x530u), (uint32_t)(0x0u));  /* 00a583c2 MOV dword ptr [EAX + 0x530],0x0 */
    s3_instruction(c, 0x00a583ccu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583cc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583cfu, 10u, 0x53481c7ull, 0x0ull);
    wr32((c->r[1] + 0x534u), (uint32_t)(0x0u));  /* 00a583cf MOV dword ptr [ECX + 0x534],0x0 */
    s3_instruction(c, 0x00a583d9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583d9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583dcu, 10u, 0x53882c7ull, 0x0ull);
    wr32((c->r[2] + 0x538u), (uint32_t)(0x0u));  /* 00a583dc MOV dword ptr [EDX + 0x538],0x0 */
    s3_instruction(c, 0x00a583e6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583e6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583e9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a583e9 MOV ESP,EBP */
    s3_instruction(c, 0x00a583ebu, 1u, 0x5dull, 0x0ull);
    {   /* 00a583eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a583ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a583ec RET */
}
void fn_00a5eb91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5eb91u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5eb91 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5eb92u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5eb92 MOV EBP,ESP */
    s3_instruction(c, 0x00a5eb94u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a5eb94 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a5eb97u, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 00a5eb97 MOV dword ptr [EBP + -0x10],0x0 */
    s3_instruction(c, 0x00a5eb9eu, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5eb9e CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5eba5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5ebb0; }  /* 00a5eba5 JE 0xa5ebb0 */
    s3_instruction(c, 0x00a5eba7u, 7u, 0xbf62ac3d83ull, 0x0ull);
    {   /* 00a5eba7 CMP dword ptr [0xbf62ac],0x0 */
        uint32_t ad_ = 0xbf62acu;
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
    s3_instruction(c, 0x00a5ebaeu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5ebb9; }  /* 00a5ebae JNE 0xa5ebb9 */
L_00a5ebb0: ;
    s3_instruction(c, 0x00a5ebb0u, 7u, 0x3f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x3u));  /* 00a5ebb0 MOV dword ptr [EBP + -0x10],0x3 */
    s3_instruction(c, 0x00a5ebb7u, 2u, 0x6bebull, 0x0ull);
    goto L_00a5ec24;  /* 00a5ebb7 JMP 0xa5ec24 */
L_00a5ebb9: ;
    s3_instruction(c, 0x00a5ebb9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a5ebb9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5ebbcu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00a5ebbc MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00a5ebbfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a5ebbf MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5ebc2u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00a5ebc2 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00a5ebc5u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 00a5ebc5 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a5ebc8u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00a5ebc8 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00a5ebcbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a5ebcb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5ebceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5ebce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ebcfu, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 00a5ebcf LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5ebd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5ebd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ebd3u, 2u, 0xd6aull, 0x0ull);
    {   /* 00a5ebd3 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ebd5u, 6u, 0xbf62ac15ffull, 0x0ull);
    {   /* 00a5ebd5 CALL dword ptr [0xbf62ac] */
        uint32_t t_ = rd32(0xbf62acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5ebdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5ebdbu);
    s3_instruction(c, 0x00a5ebdbu, 5u, 0xff25ull, 0x0ull);
    {   /* 00a5ebdb AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5ebe0u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a5ebe0 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5ebe3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5ebec; }  /* 00a5ebe3 JE 0xa5ebec */
    s3_instruction(c, 0x00a5ebe5u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00a5ebe5 MOV dword ptr [EBP + -0x10],0x1 */
L_00a5ebec: ;
    s3_instruction(c, 0x00a5ebecu, 7u, 0xbf62a03d83ull, 0x0ull);
    {   /* 00a5ebec CMP dword ptr [0xbf62a0],0x0 */
        uint32_t ad_ = 0xbf62a0u;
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
    s3_instruction(c, 0x00a5ebf3u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5ec1f; }  /* 00a5ebf3 JE 0xa5ec1f */
    s3_instruction(c, 0x00a5ebf5u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00a5ebf5 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00a5ebf9u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5ec1f; }  /* 00a5ebf9 JE 0xa5ec1f */
    s3_instruction(c, 0x00a5ebfbu, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 00a5ebfb MOV dword ptr [EBP + -0x14],0x0 */
    s3_instruction(c, 0x00a5ec02u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00a5ec02 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5ec05u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00a5ec05 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00a5ec08u, 7u, 0xbf62d8e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0xbf62d8u));  /* 00a5ec08 MOV dword ptr [EBP + -0x18],0xbf62d8 */
    s3_instruction(c, 0x00a5ec0fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a5ec0f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5ec12u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5ec12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ec13u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a5ec13 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a5ec16u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5ec16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ec17u, 2u, 0x126aull, 0x0ull);
    {   /* 00a5ec17 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5ec19u, 6u, 0xbf62ac15ffull, 0x0ull);
    {   /* 00a5ec19 CALL dword ptr [0xbf62ac] */
        uint32_t t_ = rd32(0xbf62acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5ec1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5ec1fu);
L_00a5ec1f: ;
    s3_instruction(c, 0x00a5ec1fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a5ec1f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5ec22u, 2u, 0x2ebull, 0x0ull);
    goto L_00a5ec26;  /* 00a5ec22 JMP 0xa5ec26 */
L_00a5ec24: ;
    s3_instruction(c, 0x00a5ec24u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5ebec;  /* 00a5ec24 JMP 0xa5ebec */
L_00a5ec26: ;
    s3_instruction(c, 0x00a5ec26u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5ec26 MOV ESP,EBP */
    s3_instruction(c, 0x00a5ec28u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5ec28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5ec29u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a5ec29 RET 0xc */
}
void fn_00a5fda1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fda1u, 7u, 0x100bf67b805f6ull, 0x0ull);
    {   /* 00a5fda1 TEST byte ptr [0xbf67b8],0x1 */
        uint32_t r_ = (rd8(0xbf67b8u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fda8u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5fdb1; }  /* 00a5fda8 JNE 0xa5fdb1 */
    s3_instruction(c, 0x00a5fdaau, 7u, 0x100bf67b80d80ull, 0x0ull);
    {   /* 00a5fdaa OR byte ptr [0xbf67b8],0x1 */
        uint32_t ad_ = 0xbf67b8u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5fdb1: ;
    s3_instruction(c, 0x00a5fdb1u, 5u, 0x15e8ull, 0x0ull);
    {   /* 00a5fdb1 CALL 0xa5fdcb */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fdb6u);
        CALL_FN(00a5fdcb);
    }
    s3_verify_return(c, 0x00a5fdb6u);
    s3_instruction(c, 0x00a5fdb6u, 7u, 0x100bf6c7405f6ull, 0x0ull);
    {   /* 00a5fdb6 TEST byte ptr [0xbf6c74],0x1 */
        uint32_t r_ = (rd8(0xbf6c74u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fdbdu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5fdc6; }  /* 00a5fdbd JNE 0xa5fdc6 */
    s3_instruction(c, 0x00a5fdbfu, 7u, 0x100bf6c740d80ull, 0x0ull);
    {   /* 00a5fdbf OR byte ptr [0xbf6c74],0x1 */
        uint32_t ad_ = 0xbf6c74u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5fdc6: ;
    s3_instruction(c, 0x00a5fdc6u, 5u, 0xce9ull, 0x0ull);
    TAIL_FN(00a5fdd7); return;  /* 00a5fdc6 JMP 0xa5fdd7 */
}
void fn_00a5fdcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fdcbu, 5u, 0x6cd65868ull, 0x0ull);
    {   /* 00a5fdcb PUSH 0x6cd658 */
        uint32_t v_ = 0x6cd658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fdd0u, 5u, 0x8d9e8ull, 0x0ull);
    {   /* 00a5fdd0 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fdd5u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a5fdd5u);
    s3_instruction(c, 0x00a5fdd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fdd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5fdd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fdd6 RET */
}
void fn_00a5fdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fdd7u, 5u, 0xa5fde368ull, 0x0ull);
    {   /* 00a5fdd7 PUSH 0xa5fde3 */
        uint32_t v_ = 0xa5fde3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fddcu, 5u, 0x8cde8ull, 0x0ull);
    {   /* 00a5fddc CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fde1u);
        CALL_FN(00a606ae);
    }
    s3_verify_return(c, 0x00a5fde1u);
    s3_instruction(c, 0x00a5fde1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a5fde1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5fde2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fde2 RET */
}
void fn_00a5fde4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fde4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5fde4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fde6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a5fde6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fdeau, 5u, 0x7d4e8ull, 0x0ull);
    {   /* 00a5fdea CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fdefu);
        CALL_FN(00a605c3);
    }
    s3_verify_return(c, 0x00a5fdefu);
    s3_instruction(c, 0x00a5fdefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5fdef RET 0x4 */
}
void fn_00a5fdf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fdf2u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5fdf2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fdf3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5fdf3 MOV EBP,ESP */
    s3_instruction(c, 0x00a5fdf5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a5fdf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fdf6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a5fdf6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5fdf9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fdf9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fdfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5fdfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fdffu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5fe44; }  /* 00a5fdff JE 0xa5fe44 */
    s3_instruction(c, 0x00a5fe01u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5fe01 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5fe03u, 3u, 0xc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xcu);  /* 00a5fe03 LEA EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5fe06u, 1u, 0x52ull, 0x0ull);
    {   /* 00a5fe06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe07u, 5u, 0xbe3c9868ull, 0x0ull);
    {   /* 00a5fe07 PUSH 0xbe3c98 */
        uint32_t v_ = 0xbe3c98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fe0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe0du, 2u, 0x11ffull, 0x0ull);
    {   /* 00a5fe0d CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0xa5fe0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5fe0fu);
    s3_instruction(c, 0x00a5fe0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5fe0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fe11u, 2u, 0x317cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a5fe44; }  /* 00a5fe11 JL 0xa5fe44 */
    s3_instruction(c, 0x00a5fe13u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a5fe13 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5fe16u, 1u, 0x56ull, 0x0ull);
    {   /* 00a5fe16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe17u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a5fe17 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5fe1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5fe1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fe1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe1du, 3u, 0xc51ffull, 0x0ull);
    {   /* 00a5fe1d CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0xa5fe20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5fe20u);
    s3_instruction(c, 0x00a5fe20u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a5fe20 MOV ESI,EAX */
    s3_instruction(c, 0x00a5fe22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a5fe22 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5fe25u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fe25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5fe26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5fe28u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5fe28 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5fe2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5fe2bu);
    s3_instruction(c, 0x00a5fe2bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a5fe2b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fe2du, 1u, 0x5eull, 0x0ull);
    {   /* 00a5fe2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5fe2eu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5fe44; }  /* 00a5fe2e JNE 0xa5fe44 */
    s3_instruction(c, 0x00a5fe30u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00a5fe30 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5fe33u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5fe33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe34u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5fe34 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe36u, 6u, 0xaf028415ffull, 0x0ull);
    {   /* 00a5fe36 CALL dword ptr [0xaf0284] */
        uint32_t t_ = rd32(0xaf0284u);
        c->r[4] -= 4; wr32(c->r[4], 0xa5fe3cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5fe3cu);
    s3_instruction(c, 0x00a5fe3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5fe3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5fe3eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5fe44; }  /* 00a5fe3e JE 0xa5fe44 */
    s3_instruction(c, 0x00a5fe40u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a5fe40 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5fe44: ;
    s3_instruction(c, 0x00a5fe44u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00a5fe44 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe47u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a5fe47 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5fe4au, 5u, 0x774e8ull, 0x0ull);
    {   /* 00a5fe4a CALL 0xa605c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5fe4fu);
        CALL_FN(00a605c3);
    }
    s3_verify_return(c, 0x00a5fe4fu);
    s3_instruction(c, 0x00a5fe4fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5fe4f LEAVE */
    s3_instruction(c, 0x00a5fe50u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a5fe50 RET 0xc */
}
