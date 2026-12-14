#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004d0000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0000u, 3u, 0x33fff3ull, 0x0ull);
    {   /* 004d0000 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0003u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d0003 LEAVE */
    s3_instruction(c, 0x004d0004u, 2u, 0xc13bull, 0x0ull);
    {   /* 004d0004 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0006u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d002d; }  /* 004d0006 JE 0x4d002d */
    s3_instruction(c, 0x004d0008u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 004d0008 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x004d000eu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 004d000e MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x004d0014u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004d0014 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004d0017u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 004d0017 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x004d001cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004d001c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004d001fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004d001f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004d0022u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 004d0022 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x004d0025u, 6u, 0xaf04c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04c8u));  /* 004d0025 MOV dword ptr [EAX],0xaf04c8 */
    s3_instruction(c, 0x004d002bu, 2u, 0x2ebull, 0x0ull);
    goto L_004d002f;  /* 004d002b JMP 0x4d002f */
L_004d002d: ;
    s3_instruction(c, 0x004d002du, 2u, 0xc033ull, 0x0ull);
    {   /* 004d002d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d002f: ;
    s3_instruction(c, 0x004d002fu, 5u, 0xbf6beca3ull, 0x0ull);
    wr32(0xbf6becu, (uint32_t)(c->r[0]));  /* 004d002f MOV dword ptr [0xbf6bec],EAX */
    s3_instruction(c, 0x004d0034u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d0034 RET */
}
static void body_004d004f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4d0064u: goto L_004d0064;
    case 0x4d006eu: goto L_004d006e;
    default: break;
    }
    s3_instruction(c, 0x004d004fu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 004d004f CWDE */
    s3_instruction(c, 0x004d0050u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 004d0050 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0056u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 004d0056 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x004d005bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004d005b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004d005eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004d005e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004d0061u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 004d0061 MOV dword ptr [EAX + 0x14],ECX */
L_004d0064: ;
    s3_instruction(c, 0x004d0064u, 6u, 0xaf04cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04ccu));  /* 004d0064 MOV dword ptr [EAX],0xaf04cc */
    s3_instruction(c, 0x004d006au, 2u, 0x2ebull, 0x0ull);
    goto L_004d006e;  /* 004d006a JMP 0x4d006e */
L_004d006e: ;
    s3_instruction(c, 0x004d006eu, 5u, 0xbf6be8a3ull, 0x0ull);
    wr32(0xbf6be8u, (uint32_t)(c->r[0]));  /* 004d006e MOV dword ptr [0xbf6be8],EAX */
    s3_instruction(c, 0x004d0073u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d0073 RET */
}
void fn_004d004f(X86 *RECOMP_CTX c) { body_004d004f(c, 0u); }
void fn_004d0064(X86 *RECOMP_CTX c) { body_004d004f(c, 0x4d0064u); }
void fn_004d006e(X86 *RECOMP_CTX c) { body_004d004f(c, 0x4d006eu); }
void fn_004d0062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0062u, 1u, 0x48ull, 0x0ull);
    {   /* 004d0062 DEC EAX */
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
    s3_instruction(c, 0x004d0063u, 2u, 0xc714ull, 0x0ull);
    {   /* 004d0063 ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0065u, 2u, 0xcc00ull, 0x0ull);
    {   /* 004d0065 ADD AH,CL */
        uint32_t a_ = (uint8_t)(c->r[0] >> 8), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0067u, 2u, 0xaf04ull, 0x0ull);
    {   /* 004d0067 ADD AL,0xaf */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xafu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0069u, 2u, 0xeb00ull, 0x0ull);
    {   /* 004d0069 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d006bu, 2u, 0x3302ull, 0x0ull);
    {   /* 004d006b ADD DH,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)(c->r[2] >> 8), b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d006du, 7u, 0xc300bf6be8a3c0ull, 0x0ull);
    {   /* 004d006d SHL byte ptr [EBX + 0xbf6be8],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6be8u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x4d006du; recomp_jump(c, 0x4d0074u); return;
}
void fn_004d0066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0066u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 004d0066 INT3 */
}
void fn_004d006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d006cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d006c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(004d006e); return;
}
void fn_004d0072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0072u, 2u, 0xc300ull, 0x0ull);
    {   /* 004d0072 ADD BL,AL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4d0072u; recomp_jump(c, 0x4d0074u); return;
}
void fn_004d0079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0079u, 5u, 0x2fe5e800bfull, 0x0ull);
    c->r[7] = 0x2fe5e800u;  /* 004d0079 MOV EDI,0x2fe5e800 */
    TAIL_FN(004d007e); return;
}
static void body_004d007e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4d0082u: goto L_004d0082;
    default: break;
    }
    s3_instruction(c, 0x004d007eu, 3u, 0x33fff3ull, 0x0ull);
    {   /* 004d007e PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0081u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d0081 LEAVE */
L_004d0082: ;
    s3_instruction(c, 0x004d0082u, 2u, 0xc13bull, 0x0ull);
    {   /* 004d0082 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0084u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d00ab; }  /* 004d0084 JE 0x4d00ab */
    s3_instruction(c, 0x004d0086u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 004d0086 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x004d008cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 004d008c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x004d0092u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 004d0092 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x004d0095u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 004d0095 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x004d009au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004d009a MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004d009du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004d009d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004d00a0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 004d00a0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x004d00a3u, 6u, 0xaf04d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf04d0u));  /* 004d00a3 MOV dword ptr [EAX],0xaf04d0 */
    s3_instruction(c, 0x004d00a9u, 2u, 0x2ebull, 0x0ull);
    goto L_004d00ad;  /* 004d00a9 JMP 0x4d00ad */
L_004d00ab: ;
    s3_instruction(c, 0x004d00abu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d00ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d00ad: ;
    s3_instruction(c, 0x004d00adu, 5u, 0xbf6be4a3ull, 0x0ull);
    wr32(0xbf6be4u, (uint32_t)(c->r[0]));  /* 004d00ad MOV dword ptr [0xbf6be4],EAX */
    s3_instruction(c, 0x004d00b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d00b2 RET */
}
void fn_004d007e(X86 *RECOMP_CTX c) { body_004d007e(c, 0u); }
void fn_004d0082(X86 *RECOMP_CTX c) { body_004d007e(c, 0x4d0082u); }
void fn_004d07bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d07bbu, 5u, 0xbed5f4b8ull, 0x0ull);
    c->r[0] = 0xbed5f4u;  /* 004d07bb MOV EAX,0xbed5f4 */
    s3_instruction(c, 0x004d07c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d07c0 RET */
}
void fn_004d07c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d07c1u, 5u, 0xbed5f4b8ull, 0x0ull);
    c->r[0] = 0xbed5f4u;  /* 004d07c1 MOV EAX,0xbed5f4 */
    s3_instruction(c, 0x004d07c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d07c6 MOV ECX,EAX */
    s3_instruction(c, 0x004d07c8u, 2u, 0xc985ull, 0x0ull);
    {   /* 004d07c8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d07cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d07d8; }  /* 004d07ca JE 0x4d07d8 */
L_004d07cc: ;
    s3_instruction(c, 0x004d07ccu, 4u, 0x424443bull, 0x0ull);
    {   /* 004d07cc CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004d07d0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d07dd; }  /* 004d07d0 JE 0x4d07dd */
    s3_instruction(c, 0x004d07d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d07d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d07d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d07d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d07d6u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d07cc; }  /* 004d07d6 JNE 0x4d07cc */
L_004d07d8: ;
    s3_instruction(c, 0x004d07d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d07d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d07da: ;
    s3_instruction(c, 0x004d07dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d07da RET 0x4 */
L_004d07dd: ;
    s3_instruction(c, 0x004d07ddu, 2u, 0x16aull, 0x0ull);
    {   /* 004d07dd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d07dfu, 1u, 0x58ull, 0x0ull);
    {   /* 004d07df POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d07e0u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d07da;  /* 004d07e0 JMP 0x4d07da */
}
void fn_004d1f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1f48u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004d1f48 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d1f4du, 1u, 0x56ull, 0x0ull);
    {   /* 004d1f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d1f4e MOV ESI,ECX */
    s3_instruction(c, 0x004d1f50u, 6u, 0xaf2d4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2d4cu));  /* 004d1f50 MOV dword ptr [ESI],0xaf2d4c */
    s3_instruction(c, 0x004d1f56u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d1f64; }  /* 004d1f56 JE 0x4d1f64 */
    s3_instruction(c, 0x004d1f58u, 6u, 0xbf68b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b0u);  /* 004d1f58 MOV ECX,dword ptr [0xbf68b0] */
    s3_instruction(c, 0x004d1f5eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d1f5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1f5fu, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 004d1f5f CALL 0x4d1eef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1f64u);
        recomp_call(c, 0x4d1eefu);
    }
    s3_verify_return(c, 0x004d1f64u);
L_004d1f64: ;
    s3_instruction(c, 0x004d1f64u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d1f64 MOV EAX,ESI */
    s3_instruction(c, 0x004d1f66u, 1u, 0x5eull, 0x0ull);
    {   /* 004d1f66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d1f67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d1f67 RET 0x4 */
}
void fn_004d2027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2027u, 3u, 0xce983ull, 0x0ull);
    {   /* 004d2027 SUB ECX,0xc */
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
    s3_instruction(c, 0x004d202au, 5u, 0xffffff3be9ull, 0x0ull);
    c->eip = 0x4d202au; recomp_jump(c, 0x4d1f6au); return;  /* 004d202a JMP 0x4d1f6a */
}
void fn_004d25d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d25d0u, 1u, 0x56ull, 0x0ull);
    {   /* 004d25d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d25d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d25d1 MOV ESI,ECX */
    s3_instruction(c, 0x004d25d3u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004d25d3 CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d25d7u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d25f2; }  /* 004d25d7 JE 0x4d25f2 */
    s3_instruction(c, 0x004d25d9u, 4u, 0x147e83ull, 0x0ull);
    {   /* 004d25d9 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004d25ddu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d25e9; }  /* 004d25dd JNE 0x4d25e9 */
    s3_instruction(c, 0x004d25dfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d25df PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d25e4u, 5u, 0x58d7fbe8ull, 0x0ull);
    {   /* 004d25e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d25e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d25e9u);
L_004d25e9: ;
    s3_instruction(c, 0x004d25e9u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004d25e9 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d25ecu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d25ec MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d25eeu, 2u, 0x6aull, 0x0ull);
    {   /* 004d25ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d25f0u, 2u, 0x1aebull, 0x0ull);
    goto L_004d260c;  /* 004d25f0 JMP 0x4d260c */
L_004d25f2: ;
    s3_instruction(c, 0x004d25f2u, 4u, 0x147e83ull, 0x0ull);
    {   /* 004d25f2 CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x004d25f6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2602; }  /* 004d25f6 JNE 0x4d2602 */
    s3_instruction(c, 0x004d25f8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d25f8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d25fdu, 5u, 0x58d7e2e8ull, 0x0ull);
    {   /* 004d25fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2602u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2602u);
L_004d2602: ;
    s3_instruction(c, 0x004d2602u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 004d2602 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x004d2605u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d2605 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d2607u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 004d2607 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d260c: ;
    s3_instruction(c, 0x004d260cu, 1u, 0x56ull, 0x0ull);
    {   /* 004d260c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d260du, 6u, 0xe090ffull, 0x0ull);
    {   /* 004d260d CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2613u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2613u);
    s3_instruction(c, 0x004d2613u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2613 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2615u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2623; }  /* 004d2615 JGE 0x4d2623 */
    s3_instruction(c, 0x004d2617u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004d2617 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d261cu, 1u, 0x56ull, 0x0ull);
    {   /* 004d261c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d261du, 1u, 0x50ull, 0x0ull);
    {   /* 004d261d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d261eu, 5u, 0x58d7cfe8ull, 0x0ull);
    {   /* 004d261e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2623u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2623u);
L_004d2623: ;
    s3_instruction(c, 0x004d2623u, 1u, 0x5eull, 0x0ull);
    {   /* 004d2623 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d2624u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d2624 RET */
}
void fn_004d2fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2fefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d2fef RET 0x4 */
}
void fn_004d2ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2ff2u, 5u, 0xbed5f8b8ull, 0x0ull);
    c->r[0] = 0xbed5f8u;  /* 004d2ff2 MOV EAX,0xbed5f8 */
    s3_instruction(c, 0x004d2ff7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d2ff7 RET */
}
void fn_004d2ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2ff8u, 5u, 0xbed5f8b8ull, 0x0ull);
    c->r[0] = 0xbed5f8u;  /* 004d2ff8 MOV EAX,0xbed5f8 */
    s3_instruction(c, 0x004d2ffdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2ffd MOV ECX,EAX */
    s3_instruction(c, 0x004d2fffu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d2fff TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3001u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d300f; }  /* 004d3001 JE 0x4d300f */
L_004d3003: ;
    s3_instruction(c, 0x004d3003u, 4u, 0x424443bull, 0x0ull);
    {   /* 004d3003 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x004d3007u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3014; }  /* 004d3007 JE 0x4d3014 */
    s3_instruction(c, 0x004d3009u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3009 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d300bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d300b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d300du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d3003; }  /* 004d300d JNE 0x4d3003 */
L_004d300f: ;
    s3_instruction(c, 0x004d300fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d300f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3011: ;
    s3_instruction(c, 0x004d3011u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d3011 RET 0x4 */
L_004d3014: ;
    s3_instruction(c, 0x004d3014u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3014 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3016u, 1u, 0x58ull, 0x0ull);
    {   /* 004d3016 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d3017u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d3011;  /* 004d3017 JMP 0x4d3011 */
}
void fn_004d32ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d32abu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 004d32ab CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004d32b0u, 1u, 0x56ull, 0x0ull);
    {   /* 004d32b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d32b1 MOV ESI,ECX */
    s3_instruction(c, 0x004d32b3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d32ba; }  /* 004d32b3 JE 0x4d32ba */
    s3_instruction(c, 0x004d32b5u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004d32b5 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d32b8u, 2u, 0x3ebull, 0x0ull);
    goto L_004d32bd;  /* 004d32b8 JMP 0x4d32bd */
L_004d32ba: ;
    s3_instruction(c, 0x004d32bau, 2u, 0x16aull, 0x0ull);
    {   /* 004d32ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32bcu, 1u, 0x58ull, 0x0ull);
    {   /* 004d32bc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004d32bd: ;
    s3_instruction(c, 0x004d32bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d32bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d32bfu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d32f8; }  /* 004d32bf JE 0x4d32f8 */
    s3_instruction(c, 0x004d32c1u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 004d32c1 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004d32c6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d32e2; }  /* 004d32c6 JE 0x4d32e2 */
    s3_instruction(c, 0x004d32c8u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d32c8 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d32ceu, 5u, 0x515314e8ull, 0x0ull);
    {   /* 004d32ce CALL 0x9e85e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d32d3u);
        recomp_call(c, 0x9e85e7u);
    }
    s3_verify_return(c, 0x004d32d3u);
    s3_instruction(c, 0x004d32d3u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d32d3 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d32d9u, 2u, 0x6aull, 0x0ull);
    {   /* 004d32d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32dbu, 5u, 0x515313e8ull, 0x0ull);
    {   /* 004d32db CALL 0x9e85f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d32e0u);
        recomp_call(c, 0x9e85f3u);
    }
    s3_verify_return(c, 0x004d32e0u);
    s3_instruction(c, 0x004d32e0u, 2u, 0xcebull, 0x0ull);
    goto L_004d32ee;  /* 004d32e0 JMP 0x4d32ee */
L_004d32e2: ;
    s3_instruction(c, 0x004d32e2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d32e2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d32e4u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004d32e4 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d32e9 MOV ECX,ESI */
    s3_instruction(c, 0x004d32ebu, 3u, 0x3c50ffull, 0x0ull);
    {   /* 004d32eb CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d32eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d32eeu);
L_004d32ee: ;
    s3_instruction(c, 0x004d32eeu, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004d32ee MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d32f1u, 2u, 0x6aull, 0x0ull);
    {   /* 004d32f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32f3u, 5u, 0x50d1d1e8ull, 0x0ull);
    {   /* 004d32f3 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d32f8u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x004d32f8u);
L_004d32f8: ;
    s3_instruction(c, 0x004d32f8u, 2u, 0x16aull, 0x0ull);
    {   /* 004d32f8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d32fau, 1u, 0x58ull, 0x0ull);
    {   /* 004d32fa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d32fbu, 1u, 0x5eull, 0x0ull);
    {   /* 004d32fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d32fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d32fc RET 0x4 */
}
void fn_004d3344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3344u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004d3344 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3348u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d3348 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d334bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004d334b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d334fu, 5u, 0x2277e8ull, 0x0ull);
    {   /* 004d334f CALL 0x4d55cb */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3354u);
        CALL_FN(004d55cb);
    }
    s3_verify_return(c, 0x004d3354u);
    s3_instruction(c, 0x004d3354u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3354 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3356u, 1u, 0x58ull, 0x0ull);
    {   /* 004d3356 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d3357u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d3357 RET 0x8 */
}
void fn_004d335a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d335au, 4u, 0x42474ffull, 0x0ull);
    {   /* 004d335a PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d335eu, 5u, 0xcb4ce8ull, 0x0ull);
    {   /* 004d335e CALL 0x4dfeaf */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3363u);
        recomp_call(c, 0x4dfeafu);
    }
    s3_verify_return(c, 0x004d3363u);
    s3_instruction(c, 0x004d3363u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d3363 RET 0x4 */
}
void fn_004d3a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3a9fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d3a9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3aa0u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3aa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3aa1u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004d3aa1 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d3aa5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d3aa5 MOV ESI,ECX */
    s3_instruction(c, 0x004d3aa7u, 3u, 0x287e39ull, 0x0ull);
    {   /* 004d3aa7 CMP dword ptr [ESI + 0x28],EDI */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x004d3aaau, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3ac5; }  /* 004d3aaa JE 0x4d3ac5 */
    s3_instruction(c, 0x004d3aacu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d3aac MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d3aaeu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004d3aae PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ab3u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 004d3ab3 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ab6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d3ab6u);
    s3_instruction(c, 0x004d3ab6u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d3ab6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3ab8u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3ac5; }  /* 004d3ab8 JNE 0x4d3ac5 */
    s3_instruction(c, 0x004d3abau, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 004d3aba LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x004d3ac0u, 5u, 0xffffeb0be8ull, 0x0ull);
    {   /* 004d3ac0 CALL 0x4d25d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ac5u);
        CALL_FN(004d25d0);
    }
    s3_verify_return(c, 0x004d3ac5u);
L_004d3ac5: ;
    s3_instruction(c, 0x004d3ac5u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3ac5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ac6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3ac6 MOV ECX,ESI */
    s3_instruction(c, 0x004d3ac8u, 5u, 0xc729e8ull, 0x0ull);
    {   /* 004d3ac8 CALL 0x4e01f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3acdu);
        recomp_call(c, 0x4e01f6u);
    }
    s3_verify_return(c, 0x004d3acdu);
    s3_instruction(c, 0x004d3acdu, 1u, 0x5full, 0x0ull);
    {   /* 004d3acd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d3aceu, 1u, 0x5eull, 0x0ull);
    {   /* 004d3ace POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3acfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d3acf RET 0x4 */
}
void fn_004d3ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3ad2u, 6u, 0xc4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc4u));  /* 004d3ad2 MOV EAX,dword ptr [ECX + 0xc4] */
    s3_instruction(c, 0x004d3ad8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3ad8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3adau, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3afc; }  /* 004d3ada JE 0x4d3afc */
    s3_instruction(c, 0x004d3adcu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004d3adc MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d3adfu, 1u, 0x56ull, 0x0ull);
    {   /* 004d3adf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ae0u, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d3ae0 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ae4u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 004d3ae4 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d3ae8u, 6u, 0x90b12bull, 0x0ull);
    {   /* 004d3ae8 SUB ESI,dword ptr [ECX + 0x90] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x90u));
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
    s3_instruction(c, 0x004d3aeeu, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d3aee PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3af2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004d3af2 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x004d3af5u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3af5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3af6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d3af6 MOV ECX,EAX */
    s3_instruction(c, 0x004d3af8u, 3u, 0x1052ffull, 0x0ull);
    {   /* 004d3af8 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d3afbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d3afbu);
    s3_instruction(c, 0x004d3afbu, 1u, 0x5eull, 0x0ull);
    {   /* 004d3afb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_004d3afc: ;
    s3_instruction(c, 0x004d3afcu, 2u, 0x16aull, 0x0ull);
    {   /* 004d3afc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3afeu, 1u, 0x58ull, 0x0ull);
    {   /* 004d3afe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d3affu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d3aff RET 0xc */
}
void fn_004d55cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d55cbu, 1u, 0x56ull, 0x0ull);
    {   /* 004d55cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d55cc MOV ESI,ECX */
    s3_instruction(c, 0x004d55ceu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004d55ce MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004d55d4u, 2u, 0x16aull, 0x0ull);
    {   /* 004d55d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55d6u, 5u, 0xc4c7fe8ull, 0x0ull);
    {   /* 004d55d6 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55dbu);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004d55dbu);
    s3_instruction(c, 0x004d55dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d55db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d55ddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5604; }  /* 004d55dd JE 0x4d5604 */
    s3_instruction(c, 0x004d55dfu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d55df PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55e3 MOV ECX,ESI */
    s3_instruction(c, 0x004d55e5u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d55e5 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55e9u, 5u, 0xfffffd2fe8ull, 0x0ull);
    {   /* 004d55e9 CALL 0x4d531d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55eeu);
        recomp_call(c, 0x4d531du);
    }
    s3_verify_return(c, 0x004d55eeu);
    s3_instruction(c, 0x004d55eeu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d55ee MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d55f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d55f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d55f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d55f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d55f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55f6 MOV ECX,ESI */
    s3_instruction(c, 0x004d55f8u, 5u, 0xfffff856e8ull, 0x0ull);
    {   /* 004d55f8 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d55fdu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d55fdu);
    s3_instruction(c, 0x004d55fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d55fd MOV ECX,ESI */
    s3_instruction(c, 0x004d55ffu, 5u, 0xab1ce8ull, 0x0ull);
    {   /* 004d55ff CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5604u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d5604u);
L_004d5604: ;
    s3_instruction(c, 0x004d5604u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5604 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5605u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d5605 RET 0x8 */
}
