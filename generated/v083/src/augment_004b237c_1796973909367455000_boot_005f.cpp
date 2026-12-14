#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_005f0034(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f004eu: goto L_005f004e;
    case 0x5f0053u: goto L_005f0053;
    default: break;
    }
    s3_instruction(c, 0x005f0034u, 1u, 0x50ull, 0x0ull);
    {   /* 005f0034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f0035u, 2u, 0xa304ull, 0x0ull);
    {   /* 005f0035 ADD AL,0xa3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xa3u;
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
    s3_instruction(c, 0x005f0037u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 005f0037 CWDE */
    s3_instruction(c, 0x005f0038u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 005f0038 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f003eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005f003e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005f0041u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005f0041 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x005f0044u, 6u, 0xaf08f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f4u));  /* 005f0044 MOV dword ptr [EAX],0xaf08f4 */
    s3_instruction(c, 0x005f004au, 2u, 0x2ebull, 0x0ull);
    goto L_005f004e;  /* 005f004a JMP 0x5f004e */
L_005f004e: ;
    s3_instruction(c, 0x005f004eu, 5u, 0xbf6a40a3ull, 0x0ull);
    wr32(0xbf6a40u, (uint32_t)(c->r[0]));  /* 005f004e MOV dword ptr [0xbf6a40],EAX */
L_005f0053: ;
    s3_instruction(c, 0x005f0053u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f0053 RET */
}
void fn_005f0034(X86 *RECOMP_CTX c) { body_005f0034(c, 0u); }
void fn_005f004e(X86 *RECOMP_CTX c) { body_005f0034(c, 0x5f004eu); }
void fn_005f0053(X86 *RECOMP_CTX c) { body_005f0034(c, 0x5f0053u); }
void fn_005f004d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f004du, 7u, 0xc300bf6a40a3c0ull, 0x0ull);
    {   /* 005f004d SHL byte ptr [EBX + 0xbf6a40],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6a40u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x5f004du; recomp_jump(c, 0x5f0054u); return;
}
void fn_005f0057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f0057u, 2u, 0xb00ull, 0x0ull);
    {   /* 005f0057 ADD byte ptr [EBX],CL */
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
    s3_instruction(c, 0x005f0059u, 5u, 0x3005e800bfull, 0x0ull);
    c->r[7] = 0x3005e800u;  /* 005f0059 MOV EDI,0x3005e800 */
    s3_instruction(c, 0x005f005eu, 2u, 0xffe1ull, 0x0ull);
    recomp_unmodelled(c, 0x005f005eu);  /* 005f005e LOOPE 0x5f005f */
    c->eip = 0x5f005eu; recomp_jump(c, 0x5f0060u); return;
}
static void body_005f0065(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f007du: goto L_005f007d;
    case 0x5f008du: goto L_005f008d;
    default: break;
    }
    s3_instruction(c, 0x005f0065u, 5u, 0x44800c725ull, 0x0ull);
    {   /* 005f0065 AND EAX,0x44800c7 */
        uint32_t r_ = (c->r[0] & 0x44800c7u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f006au, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 005f006a SCASD */
    s3_instruction(c, 0x005f006bu, 6u, 0xbf0998158b00ull, 0x0ull);
    {   /* 005f006b ADD byte ptr [EBX + -0x40f667eb],CL */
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
    s3_instruction(c, 0x005f0071u, 6u, 0x98a304508900ull, 0x0ull);
    {   /* 005f0071 ADD byte ptr [ECX + -0x675cfbb0],CL */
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
    s3_instruction(c, 0x005f0077u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 005f0077 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f007d: ;
    s3_instruction(c, 0x005f007du, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005f007d MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005f0080u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005f0080 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x005f0083u, 6u, 0xaf08f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf08f8u));  /* 005f0083 MOV dword ptr [EAX],0xaf08f8 */
    s3_instruction(c, 0x005f0089u, 2u, 0x2ebull, 0x0ull);
    goto L_005f008d;  /* 005f0089 JMP 0x5f008d */
L_005f008d: ;
    s3_instruction(c, 0x005f008du, 5u, 0xbf6a3ca3ull, 0x0ull);
    wr32(0xbf6a3cu, (uint32_t)(c->r[0]));  /* 005f008d MOV dword ptr [0xbf6a3c],EAX */
    s3_instruction(c, 0x005f0092u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f0092 RET */
}
void fn_005f0065(X86 *RECOMP_CTX c) { body_005f0065(c, 0u); }
void fn_005f007d(X86 *RECOMP_CTX c) { body_005f0065(c, 0x5f007du); }
void fn_005f008d(X86 *RECOMP_CTX c) { body_005f0065(c, 0x5f008du); }
void fn_005f025c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f025cu, 5u, 0xbf1578b8ull, 0x0ull);
    c->r[0] = 0xbf1578u;  /* 005f025c MOV EAX,0xbf1578 */
    s3_instruction(c, 0x005f0261u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f0261 RET */
}
void fn_005f0262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f0262u, 5u, 0xbf1578b8ull, 0x0ull);
    c->r[0] = 0xbf1578u;  /* 005f0262 MOV EAX,0xbf1578 */
    s3_instruction(c, 0x005f0267u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f0267 MOV ECX,EAX */
    s3_instruction(c, 0x005f0269u, 2u, 0xc985ull, 0x0ull);
    {   /* 005f0269 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f026bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f0279; }  /* 005f026b JE 0x5f0279 */
L_005f026d: ;
    s3_instruction(c, 0x005f026du, 4u, 0x424443bull, 0x0ull);
    {   /* 005f026d CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x005f0271u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f027e; }  /* 005f0271 JE 0x5f027e */
    s3_instruction(c, 0x005f0273u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005f0273 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005f0275u, 2u, 0xc085ull, 0x0ull);
    {   /* 005f0275 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f0277u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005f026d; }  /* 005f0277 JNE 0x5f026d */
L_005f0279: ;
    s3_instruction(c, 0x005f0279u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f0279 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f027b: ;
    s3_instruction(c, 0x005f027bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f027b RET 0x4 */
L_005f027e: ;
    s3_instruction(c, 0x005f027eu, 2u, 0x16aull, 0x0ull);
    {   /* 005f027e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f0280u, 1u, 0x58ull, 0x0ull);
    {   /* 005f0280 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005f0281u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f027b;  /* 005f0281 JMP 0x5f027b */
}
void fn_005f0283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f0283u, 5u, 0xbed9ecb8ull, 0x0ull);
    c->r[0] = 0xbed9ecu;  /* 005f0283 MOV EAX,0xbed9ec */
    s3_instruction(c, 0x005f0288u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f0288 RET */
}
void fn_005f0289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f0289u, 5u, 0xbed9ecb8ull, 0x0ull);
    c->r[0] = 0xbed9ecu;  /* 005f0289 MOV EAX,0xbed9ec */
    s3_instruction(c, 0x005f028eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005f028e MOV ECX,EAX */
    s3_instruction(c, 0x005f0290u, 2u, 0xc985ull, 0x0ull);
    {   /* 005f0290 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f0292u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f02a0; }  /* 005f0292 JE 0x5f02a0 */
L_005f0294: ;
    s3_instruction(c, 0x005f0294u, 4u, 0x424443bull, 0x0ull);
    {   /* 005f0294 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x005f0298u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f02a5; }  /* 005f0298 JE 0x5f02a5 */
    s3_instruction(c, 0x005f029au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005f029a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005f029cu, 2u, 0xc085ull, 0x0ull);
    {   /* 005f029c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f029eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005f0294; }  /* 005f029e JNE 0x5f0294 */
L_005f02a0: ;
    s3_instruction(c, 0x005f02a0u, 2u, 0xc033ull, 0x0ull);
    {   /* 005f02a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f02a2: ;
    s3_instruction(c, 0x005f02a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005f02a2 RET 0x4 */
L_005f02a5: ;
    s3_instruction(c, 0x005f02a5u, 2u, 0x16aull, 0x0ull);
    {   /* 005f02a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f02a7u, 1u, 0x58ull, 0x0ull);
    {   /* 005f02a7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005f02a8u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005f02a2;  /* 005f02a8 JMP 0x5f02a2 */
}
void fn_005f2503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f2503u, 1u, 0x48ull, 0x0ull);
    {   /* 005f2503 DEC EAX */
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
    s3_instruction(c, 0x005f2504u, 2u, 0x890cull, 0x0ull);
    {   /* 005f2504 OR AL,0x89 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x89u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f2506u, 1u, 0x48ull, 0x0ull);
    {   /* 005f2506 DEC EAX */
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
    s3_instruction(c, 0x005f2507u, 2u, 0xc714ull, 0x0ull);
    {   /* 005f2507 ADC AL,0xc7 */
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
    s3_instruction(c, 0x005f2509u, 3u, 0xc3c00ull, 0x0ull);
    {   /* 005f2509 ADD byte ptr [ESP + ECX*0x1],BH */
        uint32_t ad_ = (c->r[4] + c->r[1]);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x005f250cu, 1u, 0xafull, 0x0ull);
    scasd(c);  /* 005f250c SCASD */
    s3_instruction(c, 0x005f250du, 2u, 0xeb00ull, 0x0ull);
    {   /* 005f250d ADD BL,CH */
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
    s3_instruction(c, 0x005f250fu, 2u, 0x3302ull, 0x0ull);
    {   /* 005f250f ADD DH,byte ptr [EBX] */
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
    s3_instruction(c, 0x005f2511u, 7u, 0xc300bf6a00a3c0ull, 0x0ull);
    {   /* 005f2511 SHL byte ptr [EBX + 0xbf6a00],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6a00u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x5f2511u; recomp_jump(c, 0x5f2518u); return;
}
void fn_005f2514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005f2514u, 2u, 0xbf6aull, 0x0ull);
    {   /* 005f2514 PUSH -0x41 */
        uint32_t v_ = 0xffffffbfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005f2516u, 2u, 0xc300ull, 0x0ull);
    {   /* 005f2516 ADD BL,AL */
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
    c->eip = 0x5f2516u; recomp_jump(c, 0x5f2518u); return;
}
static void body_005f2525(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5f2526u: goto L_005f2526;
    default: break;
    }
    s3_instruction(c, 0x005f2525u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005f2525 LEAVE */
L_005f2526: ;
    s3_instruction(c, 0x005f2526u, 2u, 0xc13bull, 0x0ull);
    {   /* 005f2526 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005f2528u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005f254f; }  /* 005f2528 JE 0x5f254f */
    s3_instruction(c, 0x005f252au, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 005f252a MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x005f2530u, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 005f2530 MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x005f2536u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 005f2536 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x005f2539u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 005f2539 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x005f253eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005f253e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x005f2541u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005f2541 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005f2544u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005f2544 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x005f2547u, 6u, 0xaf07e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf07e4u));  /* 005f2547 MOV dword ptr [EAX],0xaf07e4 */
    s3_instruction(c, 0x005f254du, 2u, 0x2ebull, 0x0ull);
    goto L_005f2551;  /* 005f254d JMP 0x5f2551 */
L_005f254f: ;
    s3_instruction(c, 0x005f254fu, 2u, 0xc033ull, 0x0ull);
    {   /* 005f254f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005f2551: ;
    s3_instruction(c, 0x005f2551u, 5u, 0xbf6b5ca3ull, 0x0ull);
    wr32(0xbf6b5cu, (uint32_t)(c->r[0]));  /* 005f2551 MOV dword ptr [0xbf6b5c],EAX */
    s3_instruction(c, 0x005f2556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f2556 RET */
}
void fn_005f2525(X86 *RECOMP_CTX c) { body_005f2525(c, 0u); }
void fn_005f2526(X86 *RECOMP_CTX c) { body_005f2525(c, 0x5f2526u); }
