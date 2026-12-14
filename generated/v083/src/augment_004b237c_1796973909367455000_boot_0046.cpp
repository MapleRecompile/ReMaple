#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00460001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00460001u, 6u, 0x4508900bf09ull, 0x0ull);
    {   /* 00460001 OR dword ptr [EDI + 0x4508900],EDI */
        uint32_t ad_ = (c->r[7] + 0x4508900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460007u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00460007 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0046000cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0046000c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0046000fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0046000f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00460012u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00460012 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00460015u, 6u, 0xaf051400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0514u));  /* 00460015 MOV dword ptr [EAX],0xaf0514 */
    s3_instruction(c, 0x0046001bu, 2u, 0x2ebull, 0x0ull);
    goto L_0046001f;  /* 0046001b JMP 0x46001f */
L_0046001f: ;
    s3_instruction(c, 0x0046001fu, 5u, 0xbf6bb4a3ull, 0x0ull);
    wr32(0xbf6bb4u, (uint32_t)(c->r[0]));  /* 0046001f MOV dword ptr [0xbf6bb4],EAX */
    s3_instruction(c, 0x00460024u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00460024 RET */
}
void fn_00460020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00460020u, 2u, 0x6bb4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((0x6bu) & 0xffu) << 8);  /* 00460020 MOV AH,0x6b */
    s3_instruction(c, 0x00460022u, 5u, 0x186ac300bfull, 0x0ull);
    c->r[7] = 0x186ac300u;  /* 00460022 MOV EDI,0x186ac300 */
    c->eip = 0x460022u; recomp_jump(c, 0x460027u); return;
}
void fn_0046002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046002fu, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 0046002f CLI */
    TAIL_FN(00460030); return;
}
static void body_00460030(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x460033u: goto L_00460033;
    default: break;
    }
    s3_instruction(c, 0x00460030u, 2u, 0x33ffull, 0x0ull);
    {   /* 00460030 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00460032u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00460032 LEAVE */
L_00460033: ;
    s3_instruction(c, 0x00460033u, 2u, 0xc13bull, 0x0ull);
    {   /* 00460033 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460035u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046005c; }  /* 00460035 JE 0x46005c */
    s3_instruction(c, 0x00460037u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00460037 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0046003du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0046003d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00460043u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00460043 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00460046u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00460046 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0046004bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0046004b MOV dword ptr [EAX + 0x8],ECX */
    TAIL_FN2(0046004e); return;
L_0046005c: ;
    s3_instruction(c, 0x0046005cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046005c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(0046005e); return;
}
void fn_00460030(X86 *RECOMP_CTX c) { body_00460030(c, 0u); }
void fn_00460033(X86 *RECOMP_CTX c) { body_00460030(c, 0x460033u); }
static void body_00460042(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x46004eu: goto L_0046004e;
    case 0x46005eu: goto L_0046005e;
    default: break;
    }
    s3_instruction(c, 0x00460042u, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 00460042 ADD byte ptr [ECX + -0x675cfbb0],CL */
        uint32_t ad_ = (c->r[1] + 0x98a30450u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460048u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00460048 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046004e: ;
    s3_instruction(c, 0x0046004eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0046004e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00460051u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00460051 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00460054u, 6u, 0xaf051800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0518u));  /* 00460054 MOV dword ptr [EAX],0xaf0518 */
    s3_instruction(c, 0x0046005au, 2u, 0x2ebull, 0x0ull);
    goto L_0046005e;  /* 0046005a JMP 0x46005e */
L_0046005e: ;
    s3_instruction(c, 0x0046005eu, 5u, 0xbf6bb0a3ull, 0x0ull);
    wr32(0xbf6bb0u, (uint32_t)(c->r[0]));  /* 0046005e MOV dword ptr [0xbf6bb0],EAX */
    s3_instruction(c, 0x00460063u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00460063 RET */
}
void fn_00460042(X86 *RECOMP_CTX c) { body_00460042(c, 0u); }
void fn_0046004e(X86 *RECOMP_CTX c) { body_00460042(c, 0x46004eu); }
void fn_0046005e(X86 *RECOMP_CTX c) { body_00460042(c, 0x46005eu); }
void fn_00460067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00460067u, 2u, 0xb00ull, 0x0ull);
    {   /* 00460067 ADD byte ptr [EBX],CL */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460069u, 5u, 0x2ff5e800bfull, 0x0ull);
    c->r[7] = 0x2ff5e800u;  /* 00460069 MOV EDI,0x2ff5e800 */
    s3_instruction(c, 0x0046006eu, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 0046006e CLI */
    TAIL_FN(0046006f); return;
}
void fn_0046006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046006cu, 1u, 0xf5ull, 0x0ull);
    c->eflags_cf = !c->eflags_cf;  /* 0046006c CMC */
    s3_instruction(c, 0x0046006du, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x0046006du);  /* 0046006d DAS */
    s3_instruction(c, 0x0046006eu, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 0046006e CLI */
    TAIL_FN(0046006f); return;
}
void fn_0046006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046006eu, 1u, 0xfaull, 0x0ull);
    recomp_cli(c);  /* 0046006e CLI */
    TAIL_FN(0046006f); return;
}
void fn_0046006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046006fu, 2u, 0x33ffull, 0x0ull);
    {   /* 0046006f PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00460071u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00460071 LEAVE */
    TAIL_FN(00460072); return;
}
static void body_00460072(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x460074u: goto L_00460074;
    case 0x46008du: goto L_0046008d;
    default: break;
    }
    s3_instruction(c, 0x00460072u, 2u, 0xc13bull, 0x0ull);
    {   /* 00460072 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00460074: ;
    s3_instruction(c, 0x00460074u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046009b; }  /* 00460074 JE 0x46009b */
    s3_instruction(c, 0x00460076u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00460076 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0046007cu, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0046007c MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00460082u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00460082 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00460085u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00460085 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0046008au, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0046008a MOV dword ptr [EAX + 0x8],ECX */
L_0046008d: ;
    s3_instruction(c, 0x0046008du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0046008d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00460090u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00460090 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00460093u, 6u, 0xaf051c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf051cu));  /* 00460093 MOV dword ptr [EAX],0xaf051c */
    s3_instruction(c, 0x00460099u, 2u, 0x2ebull, 0x0ull);
    goto L_0046009d;  /* 00460099 JMP 0x46009d */
L_0046009b: ;
    s3_instruction(c, 0x0046009bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0046009b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046009d: ;
    s3_instruction(c, 0x0046009du, 5u, 0xbf6baca3ull, 0x0ull);
    wr32(0xbf6bacu, (uint32_t)(c->r[0]));  /* 0046009d MOV dword ptr [0xbf6bac],EAX */
    s3_instruction(c, 0x004600a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004600a2 RET */
}
void fn_00460072(X86 *RECOMP_CTX c) { body_00460072(c, 0u); }
void fn_00460074(X86 *RECOMP_CTX c) { body_00460072(c, 0x460074u); }
void fn_0046008d(X86 *RECOMP_CTX c) { body_00460072(c, 0x46008du); }
static void body_00460078(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x460079u: goto L_00460079;
    default: break;
    }
    s3_instruction(c, 0x00460078u, 1u, 0x48ull, 0x0ull);
    {   /* 00460078 DEC EAX */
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
L_00460079: ;
    s3_instruction(c, 0x00460079u, 2u, 0xaf04ull, 0x0ull);
    {   /* 00460079 ADD AL,0xaf */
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
    s3_instruction(c, 0x0046007bu, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 0046007b ADD byte ptr [EBX + -0x40f667eb],CL */
        uint32_t ad_ = (c->r[3] + 0xbf099815u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460081u, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 00460081 ADD byte ptr [ECX + -0x675cfbb0],CL */
        uint32_t ad_ = (c->r[1] + 0x98a30450u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00460087u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00460087 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(0046008d); return;
}
void fn_00460078(X86 *RECOMP_CTX c) { body_00460078(c, 0u); }
void fn_00460079(X86 *RECOMP_CTX c) { body_00460078(c, 0x460079u); }
void fn_00465deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465debu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00465deb MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00465defu, 5u, 0x424364703dull, 0x0ull);
    {   /* 00465def CMP EAX,0x42436470 */
        uint32_t a_ = c->r[0], b_ = 0x42436470u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465df4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e0b; }  /* 00465df4 JE 0x465e0b */
    s3_instruction(c, 0x00465df6u, 5u, 0x4243666c3dull, 0x0ull);
    {   /* 00465df6 CMP EAX,0x4243666c */
        uint32_t a_ = c->r[0], b_ = 0x4243666cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465dfbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00465e10; }  /* 00465dfb JE 0x465e10 */
    s3_instruction(c, 0x00465dfdu, 2u, 0xc933ull, 0x0ull);
    {   /* 00465dfd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465dffu, 5u, 0x4243746f3dull, 0x0ull);
    {   /* 00465dff CMP EAX,0x4243746f */
        uint32_t a_ = c->r[0], b_ = 0x4243746fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00465e04u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00465e04 SETE CL */
    s3_instruction(c, 0x00465e07u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00465e07 MOV EAX,ECX */
    s3_instruction(c, 0x00465e09u, 2u, 0x8ebull, 0x0ull);
    goto L_00465e13;  /* 00465e09 JMP 0x465e13 */
L_00465e0b: ;
    s3_instruction(c, 0x00465e0bu, 5u, 0xfffffd2fe8ull, 0x0ull);
    {   /* 00465e0b CALL 0x465b3f */
        c->r[4] -= 4; wr32(c->r[4], 0x465e10u);
        recomp_call(c, 0x465b3fu);
    }
    s3_verify_return(c, 0x00465e10u);
L_00465e10: ;
    s3_instruction(c, 0x00465e10u, 2u, 0x16aull, 0x0ull);
    {   /* 00465e10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e12u, 1u, 0x58ull, 0x0ull);
    {   /* 00465e12 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00465e13: ;
    s3_instruction(c, 0x00465e13u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00465e13 RET 0xc */
}
void fn_00465e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00465e16u, 3u, 0x1471ffull, 0x0ull);
    {   /* 00465e16 PUSH dword ptr [ECX + 0x14] */
        uint32_t v_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00465e19u, 6u, 0xbf046815ffull, 0x0ull);
    {   /* 00465e19 CALL dword ptr [0xbf0468] */
        uint32_t t_ = rd32(0xbf0468u);
        c->r[4] -= 4; wr32(c->r[4], 0x465e1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00465e1fu);
    s3_instruction(c, 0x00465e1fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00465e1f RET 0x8 */
}
void fn_00468049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468049u, 5u, 0x404246c83ull, 0x0ull);
    {   /* 00468049 SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x0046804eu, 5u, 0xffffdf26e9ull, 0x0ull);
    c->eip = 0x46804eu; recomp_jump(c, 0x465f79u); return;  /* 0046804e JMP 0x465f79 */
}
void fn_00468053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468053u, 5u, 0x404246c83ull, 0x0ull);
    {   /* 00468053 SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00468058u, 5u, 0xffffe012e9ull, 0x0ull);
    c->eip = 0x468058u; recomp_jump(c, 0x46606fu); return;  /* 00468058 JMP 0x46606f */
}
void fn_0046805d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046805du, 5u, 0x404246c83ull, 0x0ull);
    {   /* 0046805d SUB dword ptr [ESP + 0x4],0x4 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00468062u, 5u, 0xffffe00ee9ull, 0x0ull);
    c->eip = 0x468062u; recomp_jump(c, 0x466075u); return;  /* 00468062 JMP 0x466075 */
}
void fn_00468067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468067u, 5u, 0x804246c83ull, 0x0ull);
    {   /* 00468067 SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x0046806cu, 5u, 0xffffdf08e9ull, 0x0ull);
    c->eip = 0x46806cu; recomp_jump(c, 0x465f79u); return;  /* 0046806c JMP 0x465f79 */
}
void fn_00468071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468071u, 5u, 0x804246c83ull, 0x0ull);
    {   /* 00468071 SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00468076u, 5u, 0xffffdff4e9ull, 0x0ull);
    c->eip = 0x468076u; recomp_jump(c, 0x46606fu); return;  /* 00468076 JMP 0x46606f */
}
void fn_0046807b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046807bu, 5u, 0x804246c83ull, 0x0ull);
    {   /* 0046807b SUB dword ptr [ESP + 0x4],0x8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00468080u, 5u, 0xffffdff0e9ull, 0x0ull);
    c->eip = 0x468080u; recomp_jump(c, 0x466075u); return;  /* 00468080 JMP 0x466075 */
}
void fn_00468085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468085u, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 00468085 SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x0046808au, 5u, 0xffffdeeae9ull, 0x0ull);
    c->eip = 0x46808au; recomp_jump(c, 0x465f79u); return;  /* 0046808a JMP 0x465f79 */
}
void fn_0046808f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046808fu, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 0046808f SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x00468094u, 5u, 0xffffdfd6e9ull, 0x0ull);
    c->eip = 0x468094u; recomp_jump(c, 0x46606fu); return;  /* 00468094 JMP 0x46606f */
}
void fn_00468099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468099u, 5u, 0xc04246c83ull, 0x0ull);
    {   /* 00468099 SUB dword ptr [ESP + 0x4],0xc */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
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
    s3_instruction(c, 0x0046809eu, 5u, 0xffffdfd2e9ull, 0x0ull);
    c->eip = 0x46809eu; recomp_jump(c, 0x466075u); return;  /* 0046809e JMP 0x466075 */
}
void fn_004680a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004680a3u, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004680a3 SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x004680a8u, 5u, 0xffffdecce9ull, 0x0ull);
    c->eip = 0x4680a8u; recomp_jump(c, 0x465f79u); return;  /* 004680a8 JMP 0x465f79 */
}
void fn_004680ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004680adu, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004680ad SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x004680b2u, 5u, 0xffffdfb8e9ull, 0x0ull);
    c->eip = 0x4680b2u; recomp_jump(c, 0x46606fu); return;  /* 004680b2 JMP 0x46606f */
}
void fn_004680b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004680b7u, 5u, 0x1004246c83ull, 0x0ull);
    {   /* 004680b7 SUB dword ptr [ESP + 0x4],0x10 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x004680bcu, 5u, 0xffffdfb4e9ull, 0x0ull);
    c->eip = 0x4680bcu; recomp_jump(c, 0x466075u); return;  /* 004680bc JMP 0x466075 */
}
void fn_0046d568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d568u, 5u, 0xbedbb8b8ull, 0x0ull);
    c->r[0] = 0xbedbb8u;  /* 0046d568 MOV EAX,0xbedbb8 */
    s3_instruction(c, 0x0046d56du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046d56d RET */
}
void fn_0046d56e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046d56eu, 5u, 0xbedbb8b8ull, 0x0ull);
    c->r[0] = 0xbedbb8u;  /* 0046d56e MOV EAX,0xbedbb8 */
    s3_instruction(c, 0x0046d573u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046d573 MOV ECX,EAX */
    s3_instruction(c, 0x0046d575u, 2u, 0xc985ull, 0x0ull);
    {   /* 0046d575 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d577u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d585; }  /* 0046d577 JE 0x46d585 */
L_0046d579: ;
    s3_instruction(c, 0x0046d579u, 4u, 0x424443bull, 0x0ull);
    {   /* 0046d579 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0046d57du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046d58a; }  /* 0046d57d JE 0x46d58a */
    s3_instruction(c, 0x0046d57fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046d57f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046d581u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046d581 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046d583u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0046d579; }  /* 0046d583 JNE 0x46d579 */
L_0046d585: ;
    s3_instruction(c, 0x0046d585u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046d585 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046d587: ;
    s3_instruction(c, 0x0046d587u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046d587 RET 0x4 */
L_0046d58a: ;
    s3_instruction(c, 0x0046d58au, 2u, 0x16aull, 0x0ull);
    {   /* 0046d58a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046d58cu, 1u, 0x58ull, 0x0ull);
    {   /* 0046d58c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0046d58du, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046d587;  /* 0046d58d JMP 0x46d587 */
}
